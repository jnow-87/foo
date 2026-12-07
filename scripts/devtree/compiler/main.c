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


// TODO add a means to check node name prefixes, either assert or special type attribute
// 		remove names.dts and check common/*.dts for meaningful names, e.g. VRAM_LOOP() should be renamed
// TODO make node_index a map
// TODO extend parser to support gcc preproc line information
// 		update scripts/build/compile.make::preproc_file, removing -P to get them
//
// TODO enable asan for tests
//
// TODO overall review
// TODO check git-log for wip messages, e.g. "wip - [foo-bar]"
//
// TODO next branch
// 	- export devtree types in devicetree.h and used them instead of redifining types in drivers, etc.
// 	  and remove the .dts comments which type e.g. uart.dts::uart_attrs is targetted at
//  - replace brickos typedefs for dt-data with devtree types
// 	  add '#line' references to devicetree.h t and check if clangd is able to resolve those types when using them in c code
// 	- resolve: currently devtree node payload is const, while some nodes are intended to be updated by, e.g.
// 	  a driver, so either they should not be const or the drivers should change the data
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
