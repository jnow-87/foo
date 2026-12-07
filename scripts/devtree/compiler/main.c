/**
 * Copyright (C) 2019 Jan Nowotsch
 * Author Jan Nowotsch	<jan.nowotsch@gmail.com>
 *
 * Released under the terms of the GNU GPL v2.0
 */



#include <errno.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/vector.h>
#include <parser.tab.h>
#include "array.h"
#include "codegen.h"
#include "node.h"
#include "opt.h"
#include "strcache.h"
#include "type.h"


/* local/static prototypes */
static int collect_nodes(vector_t *nodes);
static FILE *output_file(char const *file);


// TODO overall review
// TODO check TODO
// TODO add devtree tests for math ops to test.dts
// TODO add devtree integration tests for casts (failure cases of (int16)(~0x1) to int8 and success (int8)(~0x1))
// TODO tranfer test-cases from test.dts and array.dts
// TODO test if the location of dt nodes that are defined as gpio_name(name) = gpio()
// 		are resolved correctly
// TODO check git-log for wip messages, e.g. "wip - [foo-bar]"
// TODO extend parser to support gcc preproc line information
// 		update scripts/build/compile.make::preproc_file, removing -P to get them
// TODO update map and vector implementations and tests with the ones from dtsls
// TODO replace brickos typedefs for dt-data with devtree types
// 		add '#line' references to devicetree.h t and check if clangd is able to resolve
// 		those types when using them in c code
// TODO ensure consistent scheme for devtree node arguments, either foo_t(a=1) or foo_t(a = 1)
// TODO extend dtsls macro handling of ##, if the given idfr is not an argument, take it as string literal
// TODO enable asan for tests
// TODO add dtc-error cases to devtree tests
// TODO extend devtree integration tests to check the exit status, making sure no SEGFAULT or similar occured
// TODO make node_index a map
/* global functions */
int main(int argc, char **argv){
	int r = -1;
	FILE *ofile;
	vector_t nodes = VECTOR_INITIALISER(sizeof(node_t*));


	if(nodes_init() != 0)
		goto end;

	opt_parse(argc, argv);

	/* parse device tree */
	if(devtreeparse(options.ifile_name) != 0)
		goto end;

	/* write output file */
	if(collect_nodes(&nodes) != 0)
		goto end;

	ofile = output_file(options.ofile_name);

	switch(options.ofile_format){
	case FMT_HEADER:	codegen_header(ofile, &nodes); break;
	case FMT_C:			codegen_source(ofile, &nodes); break;
	case FMT_MAKE:		codegen_make(ofile, &nodes); break;
	}

	if(options.ofile_name != 0x0)
		fclose(ofile);

	r = 0;

end:
	vector_reset(&nodes);
	nodes_free();
	types_free();
	array_cache_free();
	str_cache_reset();

	return -r;
}


/* local functions */
static int collect_nodes(vector_t *nodes){
	int r = 0;
	char *tk;
	node_t *node;


	if(options.nodes != 0x0){
		while((tk = strtok(options.nodes, ","))){
			options.nodes = 0x0;
			node = node_ref(tk);

			if(node == 0x0 || vector_add(nodes, &node) != 0)
				return -1;
		}
	}
	else
		r |= vector_add(nodes, &(node_t*){ nodes_root() });

	return r;
}

static FILE *output_file(char const *file){
	FILE *fp;


	if(file == 0x0)
		return stdout;

	fprintf(stderr, "generating device tree export \"%s\"\n", options.ofile_name);

	fp = fopen(options.ofile_name, "w");

	if(fp == 0x0){
		fprintf(stderr, "open \"%s\" failed \"%s\"\n", options.ofile_name, strerror(errno));

		return 0x0;
	}

	return fp;
}
