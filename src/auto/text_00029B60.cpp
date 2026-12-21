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

void func_00029BA0(int param_1)
{
  int func_0009C7A0(...);
  extern undefined D_001D38A8;
  extern undefined D_001D3898;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0009C7A0(param_1,((undefined *)&D_001D38A8),0);
  *(undefined4 *)(param_1 + 0x11c) = 0;
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x11c) = iVar1;
  }
  *(undefined4 *)(param_1 + 0x110) = 0;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D3898),0);
  *(undefined4 *)(param_1 + 0x114) = uVar2;
  return;
}

void __cdecl _func_00029BF0(int *object)
{
  extern float _D_001E461C;
  extern int _D_003080FC;
  extern unsigned char _D_00307CF8;
  extern void __cdecl _func_00110330(int, int);
  extern void __cdecl _func_000120B0(void *, unsigned int, int, int);
  int state = *(int *)((char *)object + 0x110);
  switch (state) {
  case 0:
    if (_D_003080FC == (int)object &&
        ((*(unsigned char *)((char *)object + 0x11c) & 1) == 0 || _D_00307CF8)) {
      *(int *)((char *)object + 0x110) = 1;
      *(int *)((char *)object + 0x118) = 0;
    }
    break;
  case 1: {
    float time = _D_001E461C + *(float *)((char *)object + 0x118);
    *(float *)((char *)object + 0x118) = time;
    if (time > **(float **)((char *)object + 0x114)) {
      _func_000120B0((char *)object + 0x150, 0x3f000000, 1, 1);
      *(int *)((char *)object + 0x110) = 2;
    }
    break;
  }
  case 2:
    if (*(unsigned char *)((char *)object + 0x175) == 0) {
      _func_00110330(*(int *)((char *)object + 0x2c), 0);
      *(int *)((char *)object + 0x110) = 3;
    }
    break;
  }
}

void __cdecl _func_00029CB0(int *object)
{
  extern void __cdecl _func_00110420(int, int);
  extern void __cdecl _func_00110330(int, int);
  extern void __cdecl _func_00088A50(int, unsigned int, int);
  int *state = *(int **)((char *)object + 0x110);
  int index = *(int *)((char *)state + 0xd0);
  if (index != 0xff) {
    int *base = (int *)((char *)state + 0xc8);
    char *entry = (char *)base + (index << 6);
    int *target = *(int **)(entry + 0x30);
    int *ref = *(int **)((char *)target + 0x2c);
    if (ref) _func_00110420((int)target, *ref);
    target = *(int **)(entry + 0x30);
    _func_00110330((int)target, 0);
    target = *(int **)(entry + 0x30);
    _func_00088A50((int)target, 0x3f800000, 1);
    *(int *)(entry + 0x6c) = 0;
    int next = *(int *)((char *)state + 0xd4);
    *(int *)((char *)state + 0xd0) = 0xff;
    if (next) {
      *(int *)((char *)object + 0x2c) = next;
      *(int *)((char *)state + 0xd4) = 0;
    }
    *(int *)((char *)state + 0x14) = 3;
    int *other = *(int **)((char *)object + 0x60);
    if (other) *((unsigned char *)other + 0x38) &= 0xfe;
  }
}

