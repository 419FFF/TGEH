/* 1 function from 0x0002A510 to 0x0002AE52, found by Ghidra. */
#include "common.h"
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(strcpy, strcat, strlen, memset)

void _func_0002A510(char *o)
{
#define K 266
#include "setup_2a510_body.h"
}
