/**
 * Copyright (C) 2020 Jan Nowotsch
 * Author Jan Nowotsch	<jan.nowotsch@gmail.com>
 *
 * Released under the terms of the GNU GPL v2.0
 */



#include <sys/devtree.h>
#include <test/test.h>


/* macros */
#define ROOT_PAYLOAD		(void*)0x1
#define DEV0_PAYLOAD		(void*)0x2
#define DEV0_CHILD_PAYLOAD	(void*)0x3
#define DEV1_PAYLOAD		(void*)0x4


/* local/static prototypes */
static int check_node(char const *comp, char const *name, void const *payload);


/* static variables */
// fake device tree
devtree_node_t const dev0_child = {
	.name = "dev0-child",
	.compatible = "driver-dev0-child",
	.payload = DEV0_CHILD_PAYLOAD,
	.childs = ((devtree_node_t const *[]){ 0x0 }),
};

devtree_node_t const dev0 = {
	.name = "dev0",
	.compatible = "driver-dev0",
	.payload = DEV0_PAYLOAD,
	.childs = ((devtree_node_t const *[]){ &dev0_child, 0x0 }),
};

devtree_node_t const dev1 = {
	.name = "dev1",
	.compatible = "driver-dev1",
	.payload = DEV1_PAYLOAD,
	.childs = 0x0,
};

devtree_node_t const fake_dt_root = {
	.name = "root",
	.compatible = "",
	.payload = ROOT_PAYLOAD,
	.childs = ((devtree_node_t const *[]){ &dev0, &dev1, 0x0 }),
};


/* local functions */
TEST(devtree_find_payload){
	int r = 0;


	/* by name */
	r |= check_node(0x0, "root", ROOT_PAYLOAD);
	r |= check_node(0x0, "dev0", DEV0_PAYLOAD);
	r |= check_node(0x0, "dev1", DEV1_PAYLOAD);
	r |= check_node(0x0, "dev0-child", DEV0_CHILD_PAYLOAD);

	r |= TEST_PTR_EQ(devtree_find_payload(0x0, "invalid"), 0x0);

	/* by compatible */
	r |= check_node("", 0x0, ROOT_PAYLOAD);
	r |= check_node("driver-dev0", 0x0, DEV0_PAYLOAD);
	r |= check_node("driver-dev1", 0x0, DEV1_PAYLOAD);
	r |= check_node("driver-dev0-child", 0x0, DEV0_CHILD_PAYLOAD);

	r |= TEST_PTR_EQ(devtree_find_payload("invalid", 0x0), 0x0);

	/* compatible and name combined */
	r |= check_node(0x0, 0x0, ROOT_PAYLOAD);
	r |= check_node("driver-dev0", "dev0", DEV0_PAYLOAD);

	r |= TEST_PTR_EQ(devtree_find_payload("driver-dev0-wrong", "dev0"), 0x0);
	r |= TEST_PTR_EQ(devtree_find_payload("driver-dev0", "dev0-wrong"), 0x0);

	return -r;
}


/* local functions */
static int check_node(char const *comp, char const *name, void const *payload){
	devtree_node_t const *node;


	test_log("test: comp=%s, name=%s\n", comp, name);

	if(TEST_PTR_NEQ(node = devtree_find_node(&fake_dt_root, comp, name), 0x0))
		return -1;

	return TEST_PTR_EQ(node->payload, payload);
}
