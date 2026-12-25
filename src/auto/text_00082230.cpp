/* 17 functions from 0x00081DC0 to 0x00082CBB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float D_001D290C,D_001D2BF4,D_001D27AC,D_001D29D8,D_001D2C00,D_001D31C8,D_001D2B64;
static int D_002FBB18;

void func_00082230(int param_1, int param_2)
{
  extern float D_001D27B8;
  extern int D_002FBB08, D_0030809C;
  extern char D_002FBB04;
  int func_000F8F40(...);
  int func_00110420(...);
  int func_00110480(...);
  int iVar1;
  unsigned int uVar1;
  unsigned int uVar3;
  float *pfVar4;

  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar1 = *(int *)(param_1 + 0x15c);
    uVar1 = iVar1;
    uVar3 = 0;
    if (iVar1 >= 4) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x160) + 0x78);
      do {
        if (!((long double)D_001D27B8 == pfVar4[-0x16])) goto done;
        if (!((long double)D_001D27B8 == pfVar4[0])) { uVar3++; goto done; }
        if (!((long double)D_001D27B8 == pfVar4[0x16])) { uVar3 += 2; goto done; }
        if (!((long double)D_001D27B8 == pfVar4[0x2c])) { uVar3 += 3; goto done; }
        uVar3 += 4;
        pfVar4 += 0x58;
      } while (uVar3 < uVar1 - 3);
    }
    if (uVar3 < uVar1) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x160) + 0x20 + uVar3 * 0x58);
      do {
        if (!((long double)D_001D27B8 == *pfVar4)) break;
        uVar3++;
        pfVar4 += 0x16;
      } while (uVar3 < uVar1);
    }
done:
    if (uVar3 == uVar1) {
      iVar1 = func_000F8F40(param_2);
      func_00110420(*(int *)(iVar1 + 0xe0), D_002FBB08);
      func_00110480(D_0030809C, D_002FBB08, 8);
      D_002FBB04 = 0;
    }
  }
}

void func_00082340(void)
{
  extern int D_001D67F8;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int func_00081FB0(...); int func_00078730(...); int func_00085E20(...); int func_00082230(...); int func_0007A8D0(...);
  func_0011D000(&D_001D67F8,func_00081FB0);
  func_0011D270(&D_001D67F8,func_00078730);
  func_0011D290(&D_001D67F8,func_00085E20);
  func_0011D2B0(&D_001D67F8,func_00082230);
  func_0011D2D0(&D_001D67F8,func_0007A8D0);
}

void func_00082390(void) {
    extern int D_001D67F8;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D67F8);
}

extern "C" void *memset(void *, int, unsigned int);
extern "C" char *strcpy(char *, const char *);
struct Emitter823A0 { char pad[0x14c]; int frames; };
