/* 10 functions from 0x000C2DA0 to 0x000C3BD1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct C2FVec { float x, y, z, w; };

#pragma optimize("y", on)

extern "C" void *memset(void*,int,unsigned);

void func_000C3880(void)
{
  int func_000A2500(int);
  extern int D_00314F00;
  extern unsigned char D_00314F08;
  extern int D_003250F8;
  int func_001054C0(int, int *, int, int);
  int func_001054B0(int);
  int func_00105990(void);
  int func_00120E50(int, int);
  int get_localized_string(int *);
  extern int D_001D9C98;
  int func_00121990(int);
  extern int D_003080AC;
  int func_000A2780(int, int, int);
  extern int D_0031601C;
  extern float D_00314FAC, D_00329234, D_00316024, D_00314FA8, D_00316020;
  int func_000A2F00(int *, float, float);
  extern int D_00315FC8, D_00315FF0;
  extern unsigned char D_00315FC4, D_0031599C, D_00315C90;
  int func_000A2F20(int *);
  int local[4];
  func_000A2500(0x3fd9999a);
  if (D_00314F00 == 6) {
    if ((D_00314F08 & 4) != 0) {
      D_003250F8 = 1;
      local[0] = 0x43988000;
      local[1] = 0x42d80000;
      local[2] = 0x43a78000;
      local[3] = 0x43060000;
      func_001054C0(0, local, 99, -1);
      func_001054B0(0);
      func_00105990();
    }
    if ((D_00314F08 & 2) != 0) {
      func_00120E50(0x43a00000, 0x43200000);
      func_00121990(get_localized_string(&D_001D9C98));
    }
  }
  if (D_003080AC != 2) {
    func_000A2780(0x3b, 1, D_0031601C);
    float x = (1.0f - D_00329234) * D_00316020 + D_00314FA8 * D_00329234;
    float y = (1.0f - D_00329234) * D_00316024 + D_00314FAC * D_00329234;
    func_000A2F00(&D_00315FC8, x * 256.0f + 320.0f, 240.0f - y * 192.0f);
    func_000A2F00(&D_00315FF0, x * 256.0f + 320.0f, 240.0f - y * 192.0f);
    D_00315FC4 = D_0031599C;
    if (D_00315C90 != 0) {
      func_000A2F20(&D_00315FC8);
      if (D_00315FC4 != 0) {
        func_000A2F20(&D_00315FF0);
      }
    }
  }
}

void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
