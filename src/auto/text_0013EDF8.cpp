/* 25 functions from 0x0013E4C4 to 0x0013F025, found by Ghidra. */
#include "common.h"
static __inline void qs_swap(char *a, char *b, unsigned width)
{
    char t;
    if (a != b)
        while (width--) { t = *a; *a++ = *b; *b++ = t; }
}

typedef int (__cdecl *cmpfn)(const void *, const void *);
void _func_0013E690(char *hi, char *lo, unsigned width, cmpfn comp);

void func_0013EDF8(void *dst, const void *src, unsigned n)
{
  int new_var;
  n = n--;
  while (new_var = (new_var = n) & 0xFFFFFFFFFFFFFFFF)
  {
    n = ((char *) src)[n];
    ((char *) dst)[(n & 0xFFFF) & 0xFFFF] = n;
  }

}
