/* 25 functions from 0x0006E760 to 0x0006F6B2, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
static undefined4 D_002FA058;
struct Bitmap6EA30 { unsigned int *data; unsigned int size; };

#pragma optimize("p", on)

#pragma optimize("", on)

int _func_00116A90(...);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

#pragma optimize("t", off)
#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("t", off)
#pragma optimize("y", on)

void func_0006F520(void) { extern volatile unsigned D_002FA080; extern int D_001E3CD8; extern unsigned char D_002FA05C; D_002FA080=0; D_001E3CD8=3; D_002FA05C=0; }
#pragma optimize("", on)
void func_0006F540(void)
{
  extern undefined D_001D582C;
  extern undefined D_001D581C;
  extern undefined D_001D5814;
  extern undefined D_001D580C;
  extern undefined D_001D5800;
  extern undefined D_001D57F4;
  extern undefined4 D_002FA054, D_002FA07C, D_002FA06C, D_002FA070, D_002FA074;
  extern undefined4 D_002FA068, D_002FA078, D_002FA064, D_00326110;
  int find_object_by_name(...);
  int func_001229B0(...);
  int func_00063F30(...);
  int func_0010F750(...);
  int func_00110480(...);
  int func_00110300(...);
  int func_0011BDD0(...);
  int iVar3, iVar4;
  D_002FA058 = find_object_by_name(&D_001D582C);
  if (D_002FA058 != 0) {
    D_002FA07C = func_001229B0(&D_001D581C);
    func_00063F30(D_002FA07C, 0x3f99999a, 0x3fcccccd);
    D_002FA06C = 0;
    D_002FA070 = 0;
    D_002FA074 = 0;
    D_002FA054 = func_0010F750(&D_001D5814, D_00326110, 0xe0);
    func_00110480(D_002FA054, D_002FA07C, 8);
    func_00110480(D_002FA054, *(undefined4 *)(D_002FA058 + 0x2c), 8);
    iVar3 = func_00110300(*(undefined4 *)(D_002FA058 + 0x2c), &D_001D580C, 0x18);
    iVar4 = func_0011BDD0(*(undefined4 *)(iVar3 + 0xe0), 0);
    *(undefined4 *)(*(int *)(*(int *)(iVar4 + 8) + 0x28) + 0x54) = 1;
    ((short *)*(int *)(iVar3 + 0xe0))[0x15]--;
    D_002FA068 = func_00110300(*(undefined4 *)(D_002FA058 + 0x2c), &D_001D5800, 0x18);
    D_002FA078 = func_00110300(*(undefined4 *)(D_002FA058 + 0x2c), &D_001D57F4, 0x18);
    D_002FA064 = func_00110300(*(undefined4 *)(D_002FA058 + 0x2c), &D_001D580C, 0x18);
  }
}

void func_0006F670(void)
{
  extern undefined4 D_002FA058;
  int func_00110760(...);
  extern undefined4 D_002FA054;
  extern undefined4 D_002FA07C;
  if (D_002FA058 != 0) {
    func_00110760(D_002FA054);
    func_00110760(D_002FA07C);
  }
  D_002FA054 = 0;
  D_002FA07C = 0;
  D_002FA058 = 0;
  return;
}

