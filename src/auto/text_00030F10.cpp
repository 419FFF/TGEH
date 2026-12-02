/* 1 function from 0x00030F10 to 0x000326D8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

void _func_00030F10(int a, int *b) { b[0] = a ? 1 : 2; }
