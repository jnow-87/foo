/**
 * Copyright (C) 2019 Jan Nowotsch
 * Author Jan Nowotsch	<jan.nowotsch@gmail.com>
 *
 * Released under the terms of the GNU GPL v2.0
 */



#include <sys/vector.h>
#include <sys/types.h>
#include <test/test.h>
#include <test/memory.h>


/* macros */
#define INIT_EL() \
	el0.prev = el0.next = (void*)0x1; \
	el1.prev = el1.next = (void*)0x1; \
	el2.prev = el2.next = (void*)0x1; \
	el3.prev = el3.next = (void*)0x1; \


/* local functions */
TEST(vector_init){
	int r = 0;
	vector_t v;


	r |= TEST_INT_EQ(vector_init(&v, sizeof(int), 20), 0);
	r |= TEST_INT_EQ(v.capacity, 20);
	r |= TEST_INT_EQ(v.size, 0);
	r |= TEST_INT_EQ(v.dt_size, sizeof(int));

	vector_reset(&v);

	return -r;
}

TEST(vector_initialiser){
	int r = 0;
	vector_t v;

	v = VECTOR_INITIALISER(sizeof(int));
	vector_reset(&v);

	v = VECTOR_INITIALISER(sizeof(int));

	r |= TEST_INT_EQ(vector_add(&v, &(int){ 10 }), 0);
	r |= TEST_INT_EQ(v.capacity, 8);
	r |= TEST_INT_EQ(v.size, 1);
	r |= TEST_INT_EQ(((int*)v.buf)[0], 10);
	vector_reset(&v);

	return -r;
}

TEST(vector_memerror){
	int r = 0;
	vector_t v;


	memmock_alloc_fail_in = 0;
	r |= TEST_INT_EQ(vector_init(&v, 0, 0), -1);

	memmock_alloc_fail_in = 0;
	v = VECTOR_INITIALISER(sizeof(int));
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 10 }), -1);

	return -r;
}

TEST(vector_reset){
	int r = 0;
	vector_t v;


	r |= init(&v);
	vector_reset(&v);

	r |= TEST_PTR_EQ(v.buf, 0x0);
	r |= TEST_INT_EQ(v.capacity, 0);
	r |= TEST_INT_EQ(v.size, 0);
	r |= TEST_INT_EQ(v.dt_size, sizeof(int));

	// ensure reset vectors can be used normally
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 10 }), 0);
	vector_reset(&v);

	return -r;
}

TEST(vector_dup){
	int r = 0;
	vector_t v,
			 dup;


	/* duplicate an empty vector */
	v = VECTOR_INITIALISER(sizeof(int));

	r |= TEST_INT_EQ(vector_dup(&dup, &v), 0);
	r |= TEST_PTR_EQ(dup.buf, 0x0);
	r |= TEST_PTR_EQ(dup.buf, v.buf);
	r |= TEST_INT_EQ(dup.capacity, v.capacity);
	r |= TEST_INT_EQ(dup.size, v.size);
	r |= TEST_INT_EQ(dup.dt_size, v.dt_size);

	/* duplicate a vector with payload */
	r |= init(&v);

	r |= TEST_INT_EQ(vector_dup(&dup, &v), 0);
	r |= TEST_PTR_NEQ(dup.buf, 0x0);
	r |= TEST_PTR_NEQ(dup.buf, v.buf);
	r |= TEST_INT_EQ(dup.capacity, v.capacity);
	r |= TEST_INT_EQ(dup.size, v.size);
	r |= TEST_INT_EQ(dup.dt_size, v.dt_size);

	/* ensure duplicated vector is independent from the original */
	r |= TEST_INT_EQ(vector_add(&dup, &(int){ 11 }), 0);
	r |= TEST_INT_EQ(dup.size, v.size + 1);

	vector_reset(&v);
	vector_reset(&dup);

	return -r;
}

TEST(vector_add){
	int r = 0;
	vector_t v;


	r |= vector_init(&v, sizeof(int), 2);

	r |= TEST_INT_EQ(vector_add(&v, &(int){ 10 }), 0);
	r |= TEST_INT_EQ(v.capacity, 2);
	r |= TEST_INT_EQ(v.size, 1);

	r |= TEST_INT_EQ(vector_add(&v, &(int){ 20 }), 0);
	r |= TEST_INT_EQ(v.capacity, 2);
	r |= TEST_INT_EQ(v.size, 2);

	r |= TEST_INT_EQ(vector_add(&v, &(int){ 30 }), 0);
	r |= TEST_INT_EQ(v.capacity, 10);
	r |= TEST_INT_EQ(v.size, 3);

	r |= TEST_INT_EQ(((int*)v.buf)[0], 10);
	r |= TEST_INT_EQ(((int*)v.buf)[1], 20);
	r |= TEST_INT_EQ(((int*)v.buf)[2], 30);

	vector_reset(&v);

	return -r;
}

TEST(vector_rm){
	int r = 0;
	vector_t v;


	r |= vector_init(&v, sizeof(int), 20);

	r |= TEST_INT_EQ(vector_add(&v, &(int){ 10 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 20 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 30 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 40 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 50 }), 0);

	vector_rm(&v, 0);
	r |= TEST_INT_EQ(v.capacity, 20);
	r |= TEST_INT_EQ(v.size, 4);
	r |= TEST_INT_EQ(((int*)v.buf)[0], 20);
	r |= TEST_INT_EQ(((int*)v.buf)[1], 30);
	r |= TEST_INT_EQ(((int*)v.buf)[2], 40);
	r |= TEST_INT_EQ(((int*)v.buf)[3], 50);

	vector_rm(&v, 3);
	r |= TEST_INT_EQ(v.capacity, 20);
	r |= TEST_INT_EQ(v.size, 3);
	r |= TEST_INT_EQ(((int*)v.buf)[0], 20);
	r |= TEST_INT_EQ(((int*)v.buf)[1], 30);
	r |= TEST_INT_EQ(((int*)v.buf)[2], 40);

	vector_rm(&v, 1);
	r |= TEST_INT_EQ(v.capacity, 20);
	r |= TEST_INT_EQ(v.size, 2);
	r |= TEST_INT_EQ(((int*)v.buf)[0], 20);
	r |= TEST_INT_EQ(((int*)v.buf)[1], 40);

	vector_rm(&v, 3);

	vector_reset(&v);

	return -r;
}

TEST(vector_get){
	int r = 0;
	vector_t v;


	r |= TEST_INT_EQ(vector_init(&v, sizeof(int), 20), 0);

	r |= TEST_INT_EQ(vector_add(&v, &(int){ 10 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 20 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 30 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 40 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 50 }), 0);

	r |= TEST_INT_EQ(*((int*)vector_get(&v, 0)), 10);
	r |= TEST_INT_EQ(*((int*)vector_get(&v, 2)), 30);
	r |= TEST_INT_EQ(*((int*)vector_get(&v, 4)), 50);

	r |= TEST_PTR_EQ(vector_get(&v, 5), 0x0);

	vector_reset(&v);

	return -r;
}

TEST(vector_foreach){
	int r = 0;
	int x;
	int *p;
	vector_t v;


	r |= vector_init(&v, sizeof(int), 20);

	r |= TEST_INT_EQ(vector_add(&v, &(int){ 10 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 20 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 30 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 40 }), 0);
	r |= TEST_INT_EQ(vector_add(&v, &(int){ 50 }), 0);

	x = 10;

	vector_for_each(&v, p){
		r |= TEST_INT_EQ(x, *p);
		x += 10;
	}

	vector_reset(&v);

	return -r;
}
