/**
 * Copyright (C) 2026 Jan Nowotsch
 * Author Jan Nowotsch	<jan.nowotsch@gmail.com>
 *
 * Released under the terms of the GNU GPL v2.0
 */



#include <stdlib.h>
#include <sys/limits.h>
#include <sys/map.h>
#include <sys/string.h>
#include <sys/types.h>
#include <test/memory.h>
#include <test/test.h>


/* local/static prototypes */
static size_t hash(void const *key);

static int kmatch(void const *key0, void const *key1);
static int kvalloc(void const **key, void **val);
static void kvfree(void *key, void *val);

static bool alloc_fail(size_t n, size_t size);


/* static variables */
static enum{
	FAIL_DISABLED = 0,
	FAIL_TABLE,
	FAIL_TABLE_ENTRY,
	FAIL_KEY_VALUE,
} alloc_fail_reason = FAIL_DISABLED;

static struct{
	size_t kvalloc_called,
		   kvfree_called;

	int alloc_fail_reason;
	bool in_kvalloc;
} stats;


/* local functions */
TEST(map_cycle){
	int r = 0;
	map_t map = MAP_INITIALISER(hash, kmatch, kvalloc, kvfree);
	char *s;


	memset(&stats, 0, sizeof(stats));

	// lookup on an empty map doesn't cause any faults
	r |= TEST_PTR_EQ(map_lookup(&map, "ab"), 0x0);

	// add multiple keys whereas one is attempted twice, which must fail
	r |= TEST_PTR_NEQ(map_add(&map, "ab", ""), 0x0);
	r |= TEST_PTR_NEQ((s = map_add(&map, "ba", "")), 0x0);
	r |= TEST_PTR_EQ(map_add(&map, "ba", ""), s);
	r |= TEST_INT_EQ(map.size, 2);

	// lookup a non-existing key
	r |= TEST_PTR_EQ(map_lookup(&map, "foo"), 0x0);

	// lookup the successfully added keys
	ASSERT_PTR_NEQ((s = map_lookup(&map, "ab")), 0x0); r |= TEST_STR_EQ(s, "ab");
	ASSERT_PTR_NEQ((s = map_lookup(&map, "ba")), 0x0); r |= TEST_STR_EQ(s, "ba");

	// remove an element
	map_rm(&map, "ab");
	r |= TEST_INT_EQ(map.size, 1);
	r |= TEST_PTR_EQ(map_lookup(&map, "ab"), 0x0);
	r |= TEST_PTR_NEQ(map_lookup(&map, "ba"), 0x0);

	map_reset(&map);

	r |= TEST_PTR_EQ(map.table, 0x0);

	r |= TEST_INT_EQ(stats.kvalloc_called, 2);
	r |= TEST_INT_EQ(stats.kvfree_called, 2);

	return -r;
}

TEST(map_rehash){
	int r = 0;
	map_t map = MAP_INITIALISER(hash, kmatch, kvalloc, kvfree);
	char text[] = "a";
	char *s;
	size_t capa;


	memset(&stats, 0, sizeof(stats));

	// ensure at least two keys map to the same map entry
	r |= TEST_PTR_NEQ(map_add(&map, "ab", ""), 0x0);
	r |= TEST_PTR_NEQ(map_add(&map, "ba", ""), 0x0);
	r |= TEST_INT_NEQ(map.capacity, 0);
	capa = map.capacity;

	// add new key until the map capacity changes, i.e. a rehash happened
	while(capa == map.capacity){
		r |= TEST_PTR_NEQ(map_add(&map, text, ""), 0x0);
		text[0] += 1;
	}

	// ensure all previous keys are also in the rehashed table
	ASSERT_PTR_NEQ((s = map_lookup(&map, "ab")), 0x0); r |= TEST_STR_EQ(s, "ab");
	ASSERT_PTR_NEQ((s = map_lookup(&map, "ba")), 0x0); r |= TEST_STR_EQ(s, "ba");

	text[0] = 'a';

	for(size_t i=0; i<map.size-2; i++){
		ASSERT_PTR_NEQ((s = map_lookup(&map, text)), 0x0);
		r |= TEST_STR_EQ(s, text);
		text[0] += 1;
	}

	// ensure rehash does not reallocate any keys
	r |= TEST_INT_EQ(stats.kvalloc_called, map.size);

	map_reset(&map);

	return -r;
}

TEST(map_iter){
	int r = 0;
	bool multiple_table_idx = false,
		 multiple_vector_idx = false;
	size_t seen = 0;
	map_t map = MAP_INITIALISER(map_hash_str, map_kmatch_str, kvalloc, kvfree);
	size_t first_table_idx,
		   first_vector_idx;
	char const *s;


	/* ensure empty maps can be iterated safely */
	map_for_each(&map, s){
		ASSERT_INT_NEQ(1, 1);
	}

	/* ensure all elements of a map are iterated */
	r |= TEST_PTR_NEQ(map_add(&map, "c", ""), 0x0);

	// entries that shall map to the same hash, assuming a capacity of 11
	r |= TEST_PTR_NEQ(map_add(&map, "a", ""), 0x0);
	r |= TEST_PTR_NEQ(map_add(&map, "l", ""), 0x0);
	r |= TEST_PTR_NEQ(map_add(&map, "w", ""), 0x0);

	// entries that shall map to the same hash, assuming a capacity of 11
	r |= TEST_PTR_NEQ(map_add(&map, "b", ""), 0x0);
	r |= TEST_PTR_NEQ(map_add(&map, "m", ""), 0x0);

	map_for_each(&map, s){
		first_table_idx = _it.table_idx;
		first_vector_idx = _it.vector_idx;
	}

	map_for_each(&map, s){
		if(_it.table_idx != first_table_idx)	multiple_table_idx = true;
		if(_it.vector_idx != first_vector_idx)	multiple_vector_idx = true;

		seen++;
	}

	r |= TEST_INT_EQ(multiple_table_idx, true);		// ensure at least two map table entries where used
	r |= TEST_INT_EQ(multiple_vector_idx, true);	// ensure at least two entries are mapped to the same table entry
	r |= TEST_INT_EQ(seen, 6);

	map_reset(&map);

	return -r;
}

TEST(map_out_of_memory){
	int r = 0;
	map_t map = MAP_INITIALISER(hash, kmatch, kvalloc, kvfree);


	memset(&stats, 0, sizeof(stats));
	memmock_alloc_fail_callback = alloc_fail;

	// fail table allocation
	alloc_fail_reason = FAIL_TABLE;
	r |= TEST_PTR_EQ(map_add(&map, "f", ""), 0x0);
	r |= TEST_INT_EQ(stats.alloc_fail_reason, FAIL_TABLE);
	r |= TEST_INT_EQ(map.capacity, 0);
	r |= TEST_INT_EQ(map.size, 0);

	// fail table entry allocation
	alloc_fail_reason = FAIL_TABLE_ENTRY;
	r |= TEST_PTR_EQ(map_add(&map, "f", ""), 0x0);
	r |= TEST_INT_EQ(stats.alloc_fail_reason, FAIL_TABLE_ENTRY);
	r |= TEST_INT_NEQ(map.capacity, 0);
	r |= TEST_INT_EQ(map.size, 0);

	// fail key-value allocation
	alloc_fail_reason = FAIL_KEY_VALUE;
	r |= TEST_PTR_EQ(map_add(&map, "f", ""), 0x0);
	r |= TEST_INT_EQ(stats.alloc_fail_reason, FAIL_KEY_VALUE);
	r |= TEST_INT_NEQ(map.capacity, 0);
	r |= TEST_INT_EQ(map.size, 0);

	return -r;
}

static size_t hash(void const *key){
	size_t v = 0;


	for(char const *s=key; *s!=0; s++)
		v += *s;

	return v;
}

static int kmatch(void const *key0, void const *key1){
	return strcmp(key0, key1);
}

static int kvalloc(void const **key, void **val){
	stats.kvalloc_called++;
	stats.in_kvalloc = true;

	*key = strdup(*key);
	*val = (void*)*key;

	stats.in_kvalloc = false;

	return (*key != 0x0) ? 0 : -1;
}

static void kvfree(void *key, void *val){
	stats.kvfree_called++;

	free(key);
}

static bool alloc_fail(size_t n, size_t size){
	size *= n;
	stats.alloc_fail_reason = alloc_fail_reason;

	switch(alloc_fail_reason){
	case FAIL_TABLE:		return (n != 1);	// table is allocated using calloc with n equal to the map capacity
	case FAIL_TABLE_ENTRY:	return (n == 1);	// table entries are allocated after the table using malloc, i.e. n = 1
	case FAIL_KEY_VALUE:	return stats.in_kvalloc;
	case FAIL_DISABLED:		return -1;
	default:				return 0;
	}
}
