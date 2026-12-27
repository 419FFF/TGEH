
/* 47 functions from 0x000FC660 to 0x000FD5F2, found by Ghidra. */
#include "common.h"
#include "xmmintrin.h"
#include "string.h"

union MsgArg { float **p; unsigned char c; };
unsigned char func_000FC660(int context, float **args)
{
    extern void func_00101690(unsigned int);
    func_00101690((unsigned int)*args[1]);
    return 1;
}

unsigned char func_000FC680(unsigned char *obj, float **msg)
{
  extern float trail_min_life;
  if ((double)trail_min_life != (double)*msg[1])
    obj[0x15] |= 1;
  else
    obj[0x15] &= 0xfe;
  return 1;
}
