/**
 * Copyright (C) 2024 Jan Nowotsch
 * Author Jan Nowotsch	<jan.nowotsch@gmail.com>
 *
 * Released under the terms of the GNU GPL v2.0
 */



#include <sys/devtree.h>
#include <sys/errnums.h>
#include <sys/escape.h>
#include <sys/types.h>
#include <stdio.h>
#include <test/test.h>
#include "test.i.dts.h"


/* macros */
#define RESULT_EXT	".log"
#define ARRAY(...)	{ __VA_ARGS__ }

#define DFLT_COMP	"default"
#define DFLT_I		1
#define DFLT_P		0x10
#define DFLT_IARR	{ 0, 4, 2 }
#define DFLT_SARR	{ "f", "o", "o", " " }
#define DFLT_PARR	{ (void*)0xdead, (void*)0xbeef, 0x0 }

#define CHECK_DEV_SINGLE(_name, _compatible, _i, _p) \
	check_dev_single( \
		_name, \
		_compatible, \
		&((dev_single_payload_t){ \
			.i = _i, \
			.p = (void*)_p, \
		}) \
	)

#define CHECK_DEV_ARRAY(_name, _compatible, _i, _s, _p) \
	check_dev_array( \
		_name, \
		_compatible, \
		&((dev_array_payload_t){ \
			.i = _i, \
			.s = _s, \
			.p = _p, \
		}) \
	)

#define CHECK_DEV_ARITH(_i8, _i16, _i32, _p) \
	check_dev_arith( \
		"arith", \
		"", \
		&((dev_arith_payload_t){ \
			.i8 = _i8, \
			.i16 = _i16, \
			.i32 = _i32, \
			.p = _p, \
		}) \
	)


/* types */
typedef struct{
	uint8_t i;
	void *p;
} dev_single_payload_t;

typedef struct{
	uint16_t i[3];
	char *s[4];
	void *p[3];
} dev_array_payload_t;

typedef struct{
	uint8_t i8[5];
	uint16_t i16[1];
	uint32_t i32[1];
	void *p[1];
} dev_arith_payload_t;


/* local/static prototypes */
static int checks(void);
static int check_dev_single(char const *name, char const *compatible, dev_single_payload_t *payload);
static int check_dev_array(char const *name, char const *compatible, dev_array_payload_t *payload);
static int check_dev_arith(char const *name, char const *compatible, dev_arith_payload_t *payload);
static int check_memory(char const *name, void *base, uint32_t size);


/* global variables */
errno_t errno;
char const *errno_file;
unsigned int errno_line;


/* static variables */
static FILE *log = 0x0;


/* global functions */
int main(int argc, char **argv){
	int r = 0;
	char log_file[strlen(argv[0]) + strlen(RESULT_EXT) + 1];


	/* init */
	strcpy(log_file, argv[0]);
	strcpy(log_file + strlen(argv[0]), RESULT_EXT);

	log = fopen(log_file, "w");
	stderr = log;

	if(log == 0x0){
		fprintf(stderr, "open log-file \"%s\" failed with %s\n", log_file, strerror(errno));
		return 1;
	}

	/* tests */
	r = checks();

	/* cleanup */
	fclose(log);

	if(r != 0)
		printf("devtree test " FG("failed", RED) " (cf. " FG("%s", PURPLE)")\n", log_file);

	return -r;
}

void test_log(char const *fmt, ...){
	va_list arr;


	va_start(arr, fmt);
	vdprintf(fileno(log), fmt, arr);
	va_end(arr);
}


/* local functions */
static int checks(void){
	int r = 0;


	/* test included type */
	r |= check_memory("flash", (void*)0x10000000, 2097152);

	/* test type default attributes */
	r |= CHECK_DEV_SINGLE("def-0",	DFLT_COMP,	DFLT_I,	DFLT_P);
	r |= CHECK_DEV_SINGLE("def-1",	"def-1",	DFLT_I,	DFLT_P);
	r |= CHECK_DEV_SINGLE("def-2",	DFLT_COMP,	2,		DFLT_P);
	r |= CHECK_DEV_SINGLE("def-3",	DFLT_COMP,	DFLT_I,	0x20);
	r |= CHECK_DEV_SINGLE("def-4",	"def-4",	3,		0x30);

	r |= CHECK_DEV_ARRAY("def-5",	DFLT_COMP,	ARRAY(1, 2, 3),	DFLT_SARR,					DFLT_PARR);
	r |= CHECK_DEV_ARRAY("def-6",	DFLT_COMP,	DFLT_IARR,		ARRAY(" ", "b", "a", "r"),	DFLT_PARR);
	r |= CHECK_DEV_ARRAY("def-7",	DFLT_COMP,	DFLT_IARR,		DFLT_SARR,					ARRAY((void*)0xbad, (void*)0xe1, (void*)0xf));
	r |= CHECK_DEV_ARRAY("def-8",	"def-8",	ARRAY(3, 4, 5),	ARRAY("n", "o", "o", "p"),	ARRAY((void*)0x1, (void*)0x2, (void*)0x3));

	r |= CHECK_DEV_SINGLE("trailing-comma",	DFLT_COMP,	3,	DFLT_P);

	/* test attribute updates */
	r |= CHECK_DEV_SINGLE("upd",			"initial",	3,	0x1);
	r |= CHECK_DEV_SINGLE("update-consumer",	"default",	2,	0x2);

	/* test child relation */
	// TODO add

	/* test arithmetics */
	r |= CHECK_DEV_SINGLE("donor-single",		"donation0",						42,	0xbe00);
	r |= CHECK_DEV_SINGLE("donor-child-single",	"donation1",						1,	0xef);
	r |= CHECK_DEV_SINGLE("arith-const-single",	"some-arith",						6,	0xbeef);
	r |= CHECK_DEV_SINGLE("bare-ref-single",	"donation0",						42,	0xbe00);
	r |= CHECK_DEV_SINGLE("arith-ref-single",	"pre,donation0-arith-donation1",	46,	0xef + 42 + 0x2);

	r |= CHECK_DEV_ARRAY("donor-array",			"donation0",	ARRAY(1, 3, 4),		ARRAY("d", "o", "n", "o"),		ARRAY((void*)0x0, (void*)0xbe, (void*)0xef));
	r |= CHECK_DEV_ARRAY("arith-const-array",	DFLT_COMP,		ARRAY(7, 9, 10),	ARRAY("foo", " ", "b", "ar") ,	ARRAY((void*)0xbe00, (void*)0xe0, (void*)0xf));
	r |= CHECK_DEV_ARRAY("bare-ref-array",		"donation0",	ARRAY(1, 3, 4),		ARRAY("d", "o", "n", "o"),		ARRAY((void*)0x0, (void*)0xbe, (void*)0xef));
	r |= CHECK_DEV_ARRAY("arith-ref-array",		DFLT_COMP,		ARRAY(1, 4, 2),		ARRAY("ab", "a", "b", "c"),		ARRAY((void*)0xa, (void*)0xa, (void*)0xb));

#pragma GCC diagnostic push
	// disable -Wparentheses to allow using the exact same expressions as
	// in the device tree to test if devtree and c precedence rules match
#pragma GCC diagnostic ignored "-Wparentheses"
	r |= CHECK_DEV_ARITH(
		ARRAY(0, (uint8_t)~0x20, 1 + 2 | (2 || 3) * 3 & 4 ^ 1, 0, 0),
		ARRAY(0),
		ARRAY(0),
		ARRAY((void*)~0x20)
	);
#pragma GCC diagnostic pop

	return -r;
}

static int check_dev_single(char const *name, char const *compatible, dev_single_payload_t *payload){
	int r = 0;
	dev_single_payload_t const *pl;


	TEST_LOG("test: dev=\"%s\"\n", name);
	pl = devtree_find_payload(compatible, name);
	ASSERT_PTR_NEQ(pl, 0x0);

	r |= TEST_INT_EQ(pl->i, payload->i);
	r |= TEST_PTR_EQ(pl->p, payload->p);

	return r;
}

static int check_dev_array(char const *name, char const *compatible, dev_array_payload_t *payload){
	int r = 0;
	dev_array_payload_t const *pl;


	TEST_LOG("test: dev=\"%s\"\n", name);
	pl = devtree_find_payload(compatible, name);
	ASSERT_PTR_NEQ(pl, 0x0);

	r |= TEST_INT_EQ(pl->i[0], payload->i[0]);
	r |= TEST_INT_EQ(pl->i[1], payload->i[1]);
	r |= TEST_INT_EQ(pl->i[2], payload->i[2]);
	r |= TEST_STR_EQ(pl->s[0], payload->s[0]);
	r |= TEST_STR_EQ(pl->s[1], payload->s[1]);
	r |= TEST_STR_EQ(pl->s[2], payload->s[2]);
	r |= TEST_STR_EQ(pl->s[3], payload->s[3]);
	r |= TEST_PTR_EQ(pl->p[0], payload->p[0]);
	r |= TEST_PTR_EQ(pl->p[1], payload->p[1]);
	r |= TEST_PTR_EQ(pl->p[2], payload->p[2]);

	return r;
}

static int check_dev_arith(char const *name, char const *compatible, dev_arith_payload_t *payload){
	int r = 0;
	dev_arith_payload_t const *pl;


	TEST_LOG("test: dev=\"%s\"\n", name);
	pl = devtree_find_payload(compatible, name);
	ASSERT_PTR_NEQ(pl, 0x0);

	r |= TEST_INT_EQ(pl->i8[0], payload->i8[0]);
	r |= TEST_INT_EQ(pl->i8[1], payload->i8[1]);
	r |= TEST_INT_EQ(pl->i8[2], payload->i8[2]);
	r |= TEST_INT_EQ(pl->i8[3], payload->i8[3]);
	r |= TEST_INT_EQ(pl->i8[4], payload->i8[4]);

	r |= TEST_INT_EQ(pl->i16[0], payload->i16[0]);

	r |= TEST_INT_EQ(pl->i32[0], payload->i32[0]);

	r |= TEST_PTR_EQ(pl->p[0], payload->p[0]);

	return r;
}

static int check_memory(char const *name, void *base, uint32_t size){
	int r = 0;
	devtree_memory_payload_t const *pl;


	TEST_LOG("test: memory=\"%s\"\n", name);
	pl = devtree_find_payload("memory", name);
	ASSERT_PTR_NEQ(pl, 0x0);

	r |= TEST_PTR_EQ(pl->base, base);
	r |= TEST_INT_EQ(pl->size, size);

	return r;
}
