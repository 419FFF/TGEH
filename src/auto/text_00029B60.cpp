/* 12 functions from 0x00028DB0 to 0x00029D48, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

void __cdecl _func_00029B60(int *object)
{
  extern void __cdecl _func_00107BF0(int, int);
  int state = *(int *)((char *)object + 4);
  if (*(unsigned char *)(state + 0x13) == 5) {
    int *data = *(int **)(state + 0x110);
    if (*(unsigned char *)((char *)data + 0x84) != 0 &&
        (double)data[2] == (double)*(float *)((char *)object + 0x20)) {
      _func_00107BF0((int)object, 0);
    }
  }
}
