/**
 * Copyright (C) 2026 Jan Nowotsch
 * Author Jan Nowotsch	<jan.nowotsch@gmail.com>
 *
 * Released under the terms of the GNU GPL v2.0
 */



#include <stdlib.h>
#include <sys/map.h>
#include <sys/string.h>
#include <parser.tab.h>


/* local/static prototypes */
static int kvalloc(void const **key, void **value);
static void kvfree(void *key, void *value);


/* static variables */
static map_t cache = MAP_INITIALISER(map_hash_str, map_kmatch_str, kvalloc, kvfree);


/* global functions */
void str_cache_reset(void){
	map_reset(&cache);
}

char const *str_cache_add(char const *s){
	s = map_add(&cache, (void*)s, (void*)s);

	if(s == 0x0)
		devtree_parser_error("out of memory");

	return s;
}


/* local functions */
static int kvalloc(void const **key, void **val){
	*key = strdup(*key);
	*val = (void*)*key;

	return (*key != 0x0) ? 0 : -1;
}

static void kvfree(void *key, void *val){
	free(key);
}
