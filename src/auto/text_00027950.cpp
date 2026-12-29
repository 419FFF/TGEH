/* 5 functions from 0x00027950 to 0x00027E00, found by Ghidra. */
#include "common.h"
struct Entity27A70 { char pad0[0x13]; char kind; char pad14[0x18]; int node; char pad30[0x24]; short id; char pad56[0xba]; int owner; int state; int type; float timer; char pad120[0x14]; float value; };
#include "ghidra.h"

#pragma optimize("p", off)
void func_00027950(int param_1, int param_2)
{
  int node_get_front_matrix(...);
  extern int D_00313B60;
  struct Vec { float x, y, z; };
  float *m;
  Vec pos, d;
  float *a = (float *)param_1;
  float *b = (float *)param_2;
  node_get_front_matrix(D_00313B60, &m);
  float *t = m;
  float *o = a + 0x128 / 4;
  struct Obj { char pad[0x128]; float x, y, z; };
  Obj *v = (Obj *)a;
  int four = 4;
  pos.x = ((t[4] * v->y + t[8] * v->z) + v->x * *m) + t[12];
  pos.y = ((t[5] * v->y + t[1] * v->x) + t[9] * v->z) + t[13];
  pos.z = ((t[6] * v->y + t[2] * v->x) + t[10] * v->z) + t[14];
  d.x = pos.x - b[12];
  d.y = pos.y - b[13];
  d.z = pos.z - b[14];
  b[12] += d.x * a[0x11c / 4];
  b[13] += d.y * a[0x11c / 4];
  b[14] += d.z * a[0x11c / 4];
}
#pragma optimize("", on)
