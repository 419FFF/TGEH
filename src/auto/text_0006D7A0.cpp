#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

/* 17 functions from 0x0006D7A0 to 0x0006E753, found by Ghidra. */

extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int D_00325314;
extern int D_003268B0;

extern int func_0011B4F0(int, int);
extern int func_00110300(int, int, int);
extern int func_0011BDD0(int, int);

#pragma intrinsic(memcpy, memset)
void func_0006D7A0(int param_1, int *param_2, uint *param_3)
{
  int func_00011CB0(...);
  int func_000696A0(int *, float, void *, int);
  int func_0012E590(...);
  int func_0012E5F0(...);
  float func_0012E940(...);
  int func_0006C850(...);
  int func_0012ED20(void *, void *, float);
  int func_00110060(...);
  int func_0012F7A0(...);
  float func_00131210(float);
  int func_0012F310(...);
  int func_0012F250(...);
  char func_00112250(...);
  int func_0012ECA0(void *, float);
  float func_0012EB70(...);
  float func_0012E9D0(...);
  int func_0012E6D0(...);
  extern float D_001D314C;
  extern float D_001D27B0;
  extern float D_001D27EC;
  extern float D_001D27B8;
  struct Entry { int a; int b; int obj; };
  struct List { Entry e[201]; int count; };
  struct Params {
    int *mtx; float d[3]; int base; int size[3]; int pos[3];
    List *list; uint flags; int speed; char hit; int owner;
  };
  struct { int rem[3]; float pt[4]; } work;
  List local;
  int target[3];
  __declspec(align(16)) int saved[16];
  int dir[3];
  int *pos;
  float v[3];
  struct { float box[3]; int speed; } move;
  float len;
  float step;
  List *list;

  param_3[0x10] = 0;
  func_00011CB0(saved, param_2);
  list = (List *)param_3[0x53];
  if (list == 0) {
    func_000696A0(param_2 + 0xc, 250.0f, &local, param_1);
    list = &local;
  } else if (param_3[0] & 0x200) {
    memcpy(local.e, list->e, list->count * sizeof(Entry));
    local.count = list->count;
    list = &local;
  }
  v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
  if (param_3[0] & 8) {
    func_0012E590(v, param_3 + 1);
  }
  pos = param_2 + 0xc;
  func_0012E5F0(target, v, pos);
  move.speed = param_3[0x54];
  if (move.speed == 0) move.speed = 5;
  len = func_0012E940(v);
  if (!(len <= D_001D314C)) {
    int n;
    int j;
    func_0012ED20(dir, v, (double)D_001D27B0 / len);
    if (param_3[0] & 0x200) {
      __declspec(align(16)) int inv[16];
      __declspec(align(16)) int omtx[16];
      int opos[3];
      int opt[4];
      __declspec(align(16)) int mtx[16];
      int i;
      *(int *)&step = *(int *)(param_1 + 0xf8);
      func_00110060(*(int *)(param_1 + 0x2c), mtx);
      *(int *)&work.pt[0] = *(int *)(param_1 + 0xe8);
      work.pt[1] = *(float *)(param_1 + 0xec);
      *(int *)&work.pt[2] = *(int *)(param_1 + 0xf0);
      work.pt[1] += (double)v[1] * 0.5f;
      func_0012F7A0(work.pt, mtx);
      mtx[12] = *(int *)&work.pt[0]; mtx[13] = *(int *)&work.pt[1]; mtx[14] = *(int *)&work.pt[2];
      ((int *)move.box)[0] = *(int *)(param_1 + 0xf4);
      ((int *)move.box)[1] = *(int *)(param_1 + 0xf8);
      ((int *)move.box)[2] = *(int *)(param_1 + 0xfc);
      move.box[1] += func_00131210((double)v[1] * 0.5f);
      func_0012F310(inv, mtx);
      for (i = 0; i < list->count; i++) {
        Entry *e = &list->e[i];
        int obj = e->obj;
        if (obj != 0) {
          int *src;
          opos[0] = *(int *)(obj + 0x30);
          opos[1] = *(int *)(obj + 0x34);
          opos[2] = *(int *)(obj + 0x38);
          func_00110060(*(int *)(obj + 0x2c), omtx);
          src = (int *)(e->obj + 0x40);
          opt[0] = src[0];
          opt[1] = src[1];
          opt[2] = src[2];
          func_0012F7A0(opt, omtx);
          omtx[12] = opt[0];
          omtx[13] = opt[1];
          omtx[14] = opt[2];
          func_0012F250(mtx, omtx, inv);
          if (!func_00112250(move.box, mtx, opos)) {
            *e = list->e[list->count - 1];
            list->count--;
            i--;
          }
        }
      }
    } else {
      float *s = (float *)(param_1 + 0xf4);
      double m = s[0];
      int i = 1;
      do {
        if (m > s[i])
          m = s[i];
        i++;
      } while (i != 3);
      step = m;
    }
    func_0012ECA0(dir, step);
    n = (int)((double)len / step);
    func_0012EB70(work.rem, v);
    func_0012ECA0(work.rem, len - n * (double)step);
    for (j = 0; j != n + 1; j++) {
      int *d = (int *)move.box;
      Params p;
      if (j < n) {
        d[0] = dir[0]; d[1] = dir[1]; d[2] = dir[2];
      } else {
        d[0] = work.rem[0]; d[1] = work.rem[1]; d[2] = work.rem[2];
        if (func_0012E9D0(work.rem) == D_001D27B8) continue;
      }
      ((int *)p.d)[0] = d[0];
      p.size[0] = *(int *)(param_1 + 0xf4);
      p.size[1] = *(int *)(param_1 + 0xf8);
      p.size[2] = *(int *)(param_1 + 0xfc);
      p.pos[0] = *(int *)(param_1 + 0xe8);
      p.pos[1] = *(int *)(param_1 + 0xec);
      p.pos[2] = *(int *)(param_1 + 0xf0);
      p.mtx = param_2;
      ((int *)p.d)[1] = d[1];
      ((int *)p.d)[2] = d[2];
      p.flags = param_3[4];
      p.owner = param_1;
      p.list = list;
      p.base = param_1 + 0xa0;
      p.speed = move.speed;
      p.hit = 0;
      func_0006C850(param_3, &p);
      if (p.hit) param_3[0x10] |= 0x20;
      if (param_3[0x10] & 1) goto tail;
    }
  } else {
    Params p;
    memset(&p, 0, sizeof(p));
    p.size[0] = *(int *)(param_1 + 0xf4);
    p.size[1] = *(int *)(param_1 + 0xf8);
    p.size[2] = *(int *)(param_1 + 0xfc);
    p.pos[0] = *(int *)(param_1 + 0xe8);
    p.pos[1] = *(int *)(param_1 + 0xec);
    p.pos[2] = *(int *)(param_1 + 0xf0);
    p.mtx = param_2;
    p.owner = param_1;
    p.flags = param_3[4];
    p.list = list;
    p.base = param_1 + 0xa0;
    p.speed = move.speed;
    p.hit = 0;
    func_0006C850(param_3, &p);
    if (p.hit) param_3[0x10] |= 0x20;
  }
tail:
  param_3[0x10] |= 0x40;
  if (param_3[0x10] & 0x20) {
    param_2[0] = saved[0]; param_2[1] = saved[1]; param_2[2] = saved[2]; param_2[3] = saved[3];
    param_2[4] = saved[4]; param_2[5] = saved[5]; param_2[6] = saved[6]; param_2[7] = saved[7];
    param_2[8] = saved[8]; param_2[9] = saved[9]; param_2[10] = saved[10]; param_2[11] = saved[11];
    *pos = saved[12]; param_2[13] = saved[13]; param_2[14] = saved[14]; param_2[15] = saved[15];
    param_3[0x10] -= 0x40;
  } else {
    func_0012E6D0(param_3 + 0x27, pos, target);
    if (!(func_0012E9D0(param_3 + 0x27) > D_001D314C))
      param_3[0x10] -= 0x40;
  }
  param_3[0] = 0;
}

/* 17 functions from 0x0006D7A0 to 0x0006E753, found by Ghidra. */

static int D_002F9C00;
static int D_002F9C04;

extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int D_00325314;
extern int D_003268B0;

extern int func_0011B4F0(int, int);
extern int func_00110300(int, int, int);
extern int func_0011BDD0(int, int);

#pragma intrinsic(memcpy, memset)
