/**
 * Copyright (C) 2019 Jan Nowotsch
 * Author Jan Nowotsch	<jan.nowotsch@gmail.com>
 *
 * Released under the terms of the GNU GPL v2.0
 */



#include <sys/vector.h>
#include <sys/string.h>
#include <sys/memory.h>


/* macros */
#define CAPA_INC	8


/* global functions */
int vector_init(vector_t *v, size_t dt_size, size_t capa){
	v->buf = sys_malloc(dt_size * capa);

	if(v->buf == 0x0)
		return -1;

	v->capacity = capa;
	v->size = 0;
	v->dt_size = dt_size;

	return 0;
}

void vector_reset(vector_t *v){
	sys_free(v->buf);
	*v = VECTOR_INITIALISER(v->dt_size);
}

int vector_dup(vector_t *dest, vector_t *src){
	*dest = *src;

	if(src->capacity != 0){
		dest->buf = sys_malloc(src->capacity * src->dt_size);

		if(dest->buf == 0x0)
			return -1;
	}

	memcpy(dest->buf, src->buf, src->size * src->dt_size);

	return 0;
}

int vector_add(vector_t *v, void *buf){
	void *t;


	if(v->size >= v->capacity){
		t = sys_malloc((v->capacity + CAPA_INC) * v->dt_size);

		if(t == 0x0)
			return -1;

		memcpy(t, v->buf, v->size * v->dt_size);
		sys_free(v->buf);

		v->capacity += CAPA_INC;
		v->buf = t;
	}

	memcpy(v->buf + v->size * v->dt_size, buf, v->dt_size);
	v->size++;

	return 0;
}

void vector_rm(vector_t *v, size_t idx){
	if(idx >= v->size)
		return;

	memcpy(v->buf + idx * v->dt_size, v->buf + (idx + 1) * v->dt_size, (v->size - idx - 1) * v->dt_size);
	v->size--;
}

void *vector_get(vector_t *v, size_t idx){
	if(idx >= v->size)
		return 0x0;

	return v->buf + idx * v->dt_size;
}

size_t vector_index(vector_t *v, void *el){
	size_t i = (el - v->buf) / v->dt_size;


	return (i > v->size) ? v->size : i;
}
