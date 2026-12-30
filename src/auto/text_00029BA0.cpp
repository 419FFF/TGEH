/* 12 functions from 0x00028DB0 to 0x00029D48, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

void func_00029BA0(int param_1)
{
  int object_get_property(...);
  extern undefined D_001D38A8;
  extern undefined D_001D3898;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = object_get_property(param_1,((undefined *)&D_001D38A8),0);
  *(undefined4 *)(param_1 + 0x11c) = 0;
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x11c) = iVar1;
  }
  *(undefined4 *)(param_1 + 0x110) = 0;
  uVar2 = object_get_property(param_1,((undefined *)&D_001D3898),0);
  *(undefined4 *)(param_1 + 0x114) = uVar2;
  return;
}

void __cdecl _func_00029BF0(int *object)
{
  extern float frame_time;
  extern int _D_003080FC;
  extern unsigned char _D_00307CF8;
  extern void __cdecl node_set_enabled(int, int);
  extern void __cdecl object_start_reaction_timer(void *, unsigned int, int, int);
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
    float time = frame_time + *(float *)((char *)object + 0x118);
    *(float *)((char *)object + 0x118) = time;
    if (time > **(float **)((char *)object + 0x114)) {
      object_start_reaction_timer((char *)object + 0x150, 0x3f000000, 1, 1);
      *(int *)((char *)object + 0x110) = 2;
    }
    break;
  }
  case 2:
    if (*(unsigned char *)((char *)object + 0x175) == 0) {
      node_set_enabled(*(int *)((char *)object + 0x2c), 0);
      *(int *)((char *)object + 0x110) = 3;
    }
    break;
  }
}

void _func_00029CB0(int p)
{
  int node_unlink(...);
  int node_set_enabled(...);
  int node_set_opacity(...);
  struct Slot { int unk_0x00[16]; };
  struct Slots { Slot *base; int index; };
  char *self = *(char **)(p + 0x110);
  if (*(int *)(self + 0xd0) != 0xff) {
    Slots slots;
    slots.index = *(int *)(self + 0xd0);
    slots.base = *(Slot **)(self + 0xc8);
    Slot *slot = &slots.base[slots.index];
    int *object = (int *)slots.base[slots.index].unk_0x00[12];
    int *entry = *(int **)((char *)object + 0x2c);
    if (entry != 0) {
      node_unlink(object, *entry);
    }
    node_set_enabled(slot->unk_0x00[12], 0);
    node_set_opacity(slot->unk_0x00[12], 0x3f800000, 1);
    slot->unk_0x00[27] = 0;
    *(int *)(self + 0xd0) = 0xff;
    if (*(int *)(self + 0xd4) != 0) {
      *(int *)(p + 0x2c) = *(int *)(self + 0xd4);
      *(int *)(self + 0xd4) = 0;
    }
    *(int *)(self + 0x14) = 3;
    if (*(int *)(p + 0x60) != 0) {
      *(unsigned char *)(*(int *)(p + 0x60) + 0x38) &= 0xfe;
    }
  }
}

