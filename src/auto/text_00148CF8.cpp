/* 1 function from 0x00148CF8 to 0x00148D71, found by Ghidra. */
#include "common.h"

void func_00148CF8(unsigned *p)
{
  extern void func_0013F028(unsigned), func_0013F06A(unsigned,unsigned), func_0013F0FE(unsigned);
  extern int _D_00148E20(void *);
  unsigned token=p[6];
  if (token) {
    func_0013F028(token);
    if (_D_00148E20((char*)p+0x20) && p[8]==0x56433230) { if(p[9]) ((void (*)(unsigned))p[9])(p[0]); }
    else func_0013F06A(p[7],token);
  }
  func_0013F0FE(p[5]);
}
