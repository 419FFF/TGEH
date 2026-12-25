/* 19 functions from 0x0011EE40 to 0x0011FE22, found by Ghidra. */
#include "common.h"
struct V3f { int x, y, z; };
struct S6C_0011FD80 { int d[27]; };
#include "ghidra.h"
#include <xmmintrin.h>
struct Slot80 { int ent; float w; unsigned pri; };
struct Blk9 { int v[9]; };

#pragma intrinsic(memcpy)

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
unsigned func_0011F980(int param_1, int param_2, unsigned mask, int *out)
{
  extern int D_00328208[];
  extern unsigned D_003291B8;
  extern unsigned D_003268B0;
  extern unsigned D_00329230;
  int func_001100A0(...);
  int func_001151F0(...);
  int func_0012F2E0(...);
  int func_0012F730(...);
  float func_0012E7B0(...);
  struct Entity {
    char pad0[0x20]; unsigned char flags; char pad21[0xc3]; int type; char pad_e8[0x10];
    unsigned kind; float range; char pad100[8]; unsigned mask;
  };
  int d4;
  struct { __declspec(align(16)) float vec[4]; float mat[16]; Slot80 slots[9]; } s;
  float *const vec = s.vec;
  float *const mat = s.mat;
  Slot80 *const slots = s.slots;
  float w;
  unsigned pri;
  unsigned count = 0;
  unsigned ncls = 0;
  unsigned i;

  for (i = 0; i < D_003291B8; i++) {
    Entity *e = (Entity *)D_00328208[i];
    if (e->mask & mask)
      continue;
    if (e->flags & 1)
      continue;
    if (e->type == 5 || e->type == 6)
      continue;
    func_001100A0(e, &d4);
    w = e->range;
    switch (e->type) {
    case 0:
    case 4:
      pri = 3;
      break;
    case 1:
      pri = 2;
      break;
    case 2:
    case 3:
      pri = 1;
      if (e->kind > 0 && e->kind <= 2) {
        if (*(unsigned char *)(param_1 + 0x22) == D_003268B0) {
          if ((*(unsigned char *)(param_1 + 0x21) & 8) && *(int *)(param_1 + 0xe4)) {
            func_001151F0(*(int *)(param_1 + 0xe4), 0, mat);
            func_0012F2E0(mat, param_2);
            func_0012F730(vec, param_1, mat);
          } else {
            func_0012F730(vec, param_1, param_2);
          }
        } else {
          func_0012F730(vec, param_1, param_2);
        }
        float dist = func_0012E7B0(vec, d4 + 0x30) - *(float *)(param_1 + 0xd8);
        if (dist > 1.0f) {
          if (e->kind == 1)
            w = w / dist;
          else
            w = w / (dist * dist);
        }
      }
      break;
    }
    if ((e->type == 1 || e->type == 2 || e->type == 3) && w < 0.001953125f)
      continue;
    if (pri) _ReadWriteBarrier(); else _ReadWriteBarrier();
    if (pri) _ReadWriteBarrier(); else _ReadWriteBarrier();
    int sel = -1;
    if (pri > 2 && count < 9) {
      sel = count++;
    } else if (pri <= 2 && count < 9 && ncls < D_00329230) {
      sel = count++;
      ncls++;
    } else {
      for (unsigned j = 0; j < count; j++) {
        if (slots[j].pri < pri || (slots[j].pri == pri && slots[j].w < w))
          sel = j;
      }
      if (sel == -1)
        continue;
      if (slots[sel].pri <= 2)
        ncls--;
      if (pri <= 2)
        ncls++;
    }
    if (sel != -1) {
      slots[sel].ent = (int)e;
      slots[sel].w = w;
      slots[sel].pri = pri;
      out[sel] = (int)e;
    }
  }
  return count;
}
