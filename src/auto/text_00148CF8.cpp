/* 1 function from 0x00148CF8 to 0x00148D71, found by Ghidra. */
#include "common.h"

void func_00148CF8(unsigned *p)
{
  extern void func_0013F028(unsigned);
  extern void func_0013F06A(unsigned, unsigned);
  extern void func_0013F0FE(unsigned);
  extern int _D_00148E20(void *);
  unsigned esi = p[6];
  if (esi != 0)
  {
    func_0013F028(esi);
  }
  {
    if (_D_00148E20(p + 8) && (p[8] == 0x56433230))
    {
      if (p[9])
      {
        ((void (*)(unsigned)) p[9])(p[0]);
      }
    }
    else
    {
      func_0013F06A(esi, p[7]);
    }
  }
  func_0013F0FE(p[5]);
}
