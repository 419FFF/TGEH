/* 15 functions from 0x000E61A0 to 0x000E7115, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct Bit20 { char pad[0x20]; unsigned short b0:1; };

#pragma optimize("y", on)

#pragma optimize("", on)

void func_000E6FC0(void) { extern float D_001E461C,D_003227F4,D_001DBF44,D_001D6508,D_001D27FC;extern char D_001D7BE0;int *func_0009CBE0(void*);void func_000B6C80(void);void func_000A27E0(float);char func_000400D0(void);void func_000E5AC0(void);int **pp=(int**)(func_0009CBE0(&D_001D7BE0)+0x110/4);if((*pp)[0x40/4]==1)D_003227F4=(float)((double)D_001E461C+D_003227F4);if(D_003227F4>=150.0f){*(int*)&D_003227F4=0x43160000;func_000B6C80();}func_000A27E0((float)(D_001D27FC**(volatile float *)&D_003227F4*D_001D6508));if(func_000400D0())func_000B6C80();func_000E5AC0();}

void func_000E7050(void)
{
  extern undefined4 D_003080AC;
  extern undefined4 D_003234B8;
  extern undefined4 D_00322490;
  int func_000A27A0(...);
  extern undefined4 D_003227EC;
  extern undefined D_003227C8;
  extern undefined4 D_00322808;
  if (D_003080AC != 2) {
    if (((D_003227C8 == '\0') && ((s32)D_003234B8 < 3)) || (0x32 > (s32)D_00322490)) {
      func_000A27A0(0x32,1,D_003227EC,D_00322808);
      return;
    }
    func_000A27A0(0x32,0,0,0);
  }
  return;
}

void func_000E70A0(void) { int func_0009CBE0(...); int object_activate(...); int func_0009D640(...); int func_0005F310(...); int func_000B54D0(...); extern char D_001D7BE0; int p=func_0009CBE0(&D_001D7BE0); object_activate(p);func_0009D640(p);func_0005F310(0);func_000B54D0(0); }

void func_000E70D0(void)
{
  int func_000B54D0(...);
  int func_000451B0(...);
  int func_000E70A0(...);
  int func_000451C0(...);
  func_000B54D0(1);
  func_000451B0(&func_000E70A0);
  func_000451C0();
  return;
}

void func_000E70F0(void){int func_0009CBE0(...);int object_activate(...);int func_0009D640(...);int func_000B54D0(...);extern char D_001D7BE0;int p=func_0009CBE0(&D_001D7BE0);object_activate(p);func_0009D640(p);func_000B54D0(0);}

