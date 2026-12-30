/* 5 functions from 0x00027950 to 0x00027E00, found by Ghidra. */
#include "common.h"
struct Entity27A70 { char pad0[0x13]; char kind; char pad14[0x18]; int node; char pad30[0x24]; short id; char pad56[0xba]; int owner; int state; int type; float timer; char pad120[0x14]; float value; };
#include "ghidra.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Vec4 { float x, y, z, w; };

/* A shape an entity can hit: only its id is known. */
struct GroundItem { int id; int unk_0x4[5]; };

struct GroundGroup {
  char unk_0x0[0x27c];
  unsigned int count;
  GroundItem *items;
};

#pragma optimize("p", off)

#pragma optimize("", on)

void func_00027A20(int param_1)
{
  extern undefined D_0000FFFF;
  extern undefined4 D_002ED3D8;
  int object_get_property(...);
  extern undefined4 D_00308158;
  extern undefined D_001E39B0;
  extern undefined D_002ED380;
  undefined4 uVar1;
  uint uVar2;
  
  *(undefined **)(param_1 + 0x114) = ((undefined *)&D_0000FFFF);
  if (D_002ED3D8 == 0) {
    uVar2 = 0;
    do {
      uVar1 = object_get_property(D_00308158,*(undefined4 *)(((undefined *)&D_001E39B0) + uVar2),0);
      *(undefined4 *)(((undefined *)&D_002ED380) + uVar2) = uVar1;
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x58);
  }
  D_002ED3D8 = D_002ED3D8 + 1;
  return;
}

#pragma optimize("p", on)
// Per-frame update for one entity: refreshes its timer and type, stops it (state 6) when a
// matching object is in range, and hands it to the group it belongs to when it is the
// special type 21.
void func_00027A70(int a)
{
  int node_get_front_matrix(...), object_get_property(...), floor_float_to_int(...), func_00110550(...), object_activate(...), find_object_by_name(...), func_0011C3E0(...), list_push_front(...), func_00110300(...), func_0011BDD0(...);
  float func_00131760();
  float func_0012E870(...);
  extern char D_001D32D8, D_001D37C0, D_001D37B8;
  extern int D_00313B54;
  extern unsigned int D_003104B4;
  extern int g_objects[];
  extern float D_001D2888;
  Entity27A70 *self = (Entity27A70 *)a;
  int self_mtx, other_mtx, p, q;
  unsigned int i;

  node_get_front_matrix(self->node, &self_mtx);
  self->state = 0;
  self->timer = func_00131760();
  self->value = -1.0f;
  p = floor_float_to_int(*(int *)object_get_property((int)self, &D_001D32D8, 0));
  self->type = p;
  if (p == 21)
    func_00110550(*(int *)(self->owner + 0xe0), self->node, 8);
  if (self->kind == 0x34)
    goto remove;
  if (D_00313B54 == 8) {
    p = self->type;
    if (p == 13) {
    remove:
      self->state = 6;
      object_activate((int)self);
      return;
    }
    if (p == 23) {
      self->type = 13;
      return;
    }
  }
  for (i = 0; i < D_003104B4; ++i) {
    p = g_objects[i];
    if (p) {
      if (*(char *)(p + 19) == 0x2d) {
        q = find_object_by_name(*(int *)object_get_property(p, &D_001D37C0, 0));
        if ((int)self == q) {
          self->state = 6;
          object_activate((int)self);
          break;
        }
      }
      if (*(char *)(g_objects[i] + 19) == 0x30) {
        node_get_front_matrix(*(int *)(g_objects[i] + 44), &other_mtx);
        if (func_0012E870(self_mtx + 48, other_mtx + 48) < D_001D2888) {
          self->state = 6;
          object_activate((int)self);
          p = g_objects[i];
          *(short *)(p + 0x12c + *(int *)(p + 0x128) * 2) = self->id;
          ++*(int *)(p + 0x128);
          break;
        }
      }
    }
  }
  if (self->type == 21) {
    func_0011C3E0((int)self);
    list_push_front(self->owner + 0x2b8, (int)self, (int)self);
  }
  if (self->type == 1 && D_00313B54 == 7) {
    p = func_00110300(self->node, &D_001D37B8, 0);
    q = func_0011BDD0(*(int *)(p + 0xe0), 0);
    if (q) {
      *(int *)(*(int *)(*(int *)(q + 8) + 40) + 0x54) = 1;
      --*(short *)(*(int *)(p + 0xe0) + 42);
    }
  }
}
#pragma optimize("", on)
void _func_00027C80(int param_1)
{
  int _func_0005C5E0(...);
  int _func_00012D60(...);
  int object_activate(...);
  extern int _D_002ED3D8;
  int iVar1 = *(int *)(param_1 + 0x114);
  if (iVar1 != 4) {
    _D_002ED3D8 = _D_002ED3D8 - 1;
    if (iVar1 == 6 || iVar1 == 7 || iVar1 == 8) _func_0005C5E0(param_1 + 0x140);
    *(int *)(param_1 + 0x114) = 4;
    _func_00012D60(param_1, 0);
    object_activate(param_1);
  }
}

void __cdecl _func_00027CE0(int a)
{
  int node_copy_front_matrix(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  bool _func_0011B020(...);
  GroundGroup *group = *(GroundGroup **)(a + 0x110);
  __declspec(align(16)) float m[16];
  Vec4 hit, hi, lo;
  bool found;
  unsigned int i;

  node_copy_front_matrix(*(int *)(a + 0x2c), m);
  hi.x = m[12];
  hi.y = m[13] + 50.0f;
  hi.z = m[14];
  hi.w = m[15];
  lo.x = m[12];
  lo.y = m[13] - 200.0f;
  lo.z = m[14];
  lo.w = m[15];
  found = false;
  for (i = 0; i < group->count; i++) {
    if (_func_0011B020(group->items[i].id, &hi, &lo, &hit, 0, 0)) {
      found = true;
      lo.x = hit.x;
      lo.y = hit.y;
      lo.z = hit.z;
    }
    if (i * sizeof(GroundItem) > i) _ReadWriteBarrier(); else _ReadWriteBarrier();
  }
  if (found) {
    m[12] = lo.x;
    m[13] = lo.y;
    m[14] = lo.z;
    node_set_matrix(*(int *)(a + 0x2c), m, 1);
    node_commit_matrix(*(int *)(a + 0x2c));
  }
}

