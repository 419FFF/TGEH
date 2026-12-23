/* 12 functions from 0x00012DC0 to 0x00013B52, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "ghidra.h"
struct V4_13790 { int a, b, c, d; };

void func_00013140(void)
{
  extern int D_002EAF90[10];
  extern int D_003104B4;
  extern int D_0030C630[];
  extern int D_001E3628[];
  extern int D_001E3620;
  int func_000F8FA0(...);
  int func_00049480(...);
  int func_00105F80(...);
  int i;
  memset(D_002EAF90, 0, 20);
  memset(D_002EAF90 + 5, 0, 20);
  for (i = 1; i != D_003104B4; i++) {
    int p = D_0030C630[i];
    if (p) {
      int destroy = D_001E3628[*(unsigned char *)(p + 0x15) * 3];
      if (destroy)
        ((void (*)(int))destroy)(p);
      *(unsigned char *)(p + 0x15) = 0;
      if (D_001E3620)
        ((void (*)(int))D_001E3620)(p);
      func_000F8FA0(p);
    }
  }
  func_00049480();
  func_00105F80();
}
