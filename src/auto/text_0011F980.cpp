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
// Picks the up to nine entities nearest to and most relevant for the listener (skipping masked,
// hidden and trigger-type ones): each one gets a priority by type, and distance-based weight for
// the kinds that need it. Closer, higher-priority ones take the output slots; returns the count.
unsigned func_0011F980(int listener, int listener_mtx, unsigned skip_mask, int *out)
{
  extern int D_00328208[];
  extern unsigned D_003291B8;
  extern unsigned g_meshNodeType;
  extern unsigned D_00329230;
  int node_get_front_matrix(...);
  int func_001151F0(...);
  int MatrixMultiplyInPlace(...);
  int vec3_local_to_world(...);
  float vec3_point_distance(...);
  struct Entity {
    char pad0[0x20]; unsigned char flags; char pad21[0xc3]; int type; char pad_e8[0x10];
    unsigned kind; float range; char pad100[8]; unsigned mask;
  };
  int d4;
  __declspec(align(16)) float vec[4];
  __declspec(align(16)) float mat[16];
  Slot80 slots[9];
  Slot80 cur;
  float &w = cur.w;
  unsigned &pri = cur.pri;
  unsigned count = 0;
  unsigned ncls = 0;
  unsigned i;

  for (i = 0; i < D_003291B8; i++) {
    Entity *e = (Entity *)D_00328208[i];
    if (e->mask & skip_mask)
      continue;
    if (e->flags & 1)
      continue;
    if (e->type == 5 || e->type == 6)
      continue;
    node_get_front_matrix(e, &d4);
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
        if (*(unsigned char *)(listener + 0x22) == g_meshNodeType) {
          if ((*(unsigned char *)(listener + 0x21) & 8) && *(int *)(listener + 0xe4)) {
            func_001151F0(*(int *)(listener + 0xe4), 0, mat);
            MatrixMultiplyInPlace(mat, listener_mtx);
            vec3_local_to_world(vec, listener, mat);
          } else {
            vec3_local_to_world(vec, listener, listener_mtx);
          }
        } else {
          vec3_local_to_world(vec, listener, listener_mtx);
        }
        float dist = vec3_point_distance(vec, d4 + 0x30) - *(float *)(listener + 0xd8);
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
    int sel = -1;
    if (pri > 2 && count < 9) {
      sel = count++;
    } else if (pri <= 2 && count < 9 && ncls < D_00329230) {
      sel = count++;
      ncls++;
    } else {
      for (unsigned j = 0; j < count; j++) {
        if (slots[j].pri < pri)
          sel = j;
        else if (slots[j].pri == pri && slots[j].w < w)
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
      cur.ent = (int)e;
      slots[sel] = cur;
      out[sel] = (int)e;
    }
  }
  return count;
}
