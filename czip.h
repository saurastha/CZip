#pragma once
#define _GNU_SOURCE
#include <assert.h>
#include <errno.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

typedef unsigned char int8;
typedef unsigned short int int16;
typedef unsigned int int32;
typedef unsigned long long int int64;

#define Blocksize 0xffff

#define $c (char *)
#define $i (int)
#define $v (void *)
#define $1 (int8 *)
#define $2 (int16)
#define $4 (int32)
#define $8 (int64)

#define alloc(x) malloc($i(x))
#define destroy(x) free((x))

struct s_amtlist {
  int32 block;
  int32 amt;
  int32 capacity;
  int32 length;
};

typedef struct s_amtlist amtlist;

amtlist *mkamtlist(void);

void zero(int8 *, int64);

int main(void);
