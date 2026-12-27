/* 9 functions from 0x0007E720 to 0x0007F4B4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_7ED60 { float x, y, z; };

#pragma optimize("y", on)
// Rebuilds the shadow geometry of each moving object in D_002FAE58: when an
// object has moved since last frame, its shadow triangles are collected from
// the scene (up-facing ones only) into the object's buffers and the shadow is
// drawn. Then the object's last position is updated.
void func_0007E720(void)
{
  struct V9 {
    float a[3], b[3], c[3];
  };
  struct Obj {
    float x, y, z, px, pz;
    unsigned short cap, count;
    V9 *pts;
    V9 *uvs;
    float f20, f24, f28, f2c, f30;
    int handle;
  };
  struct Tri {
    float a[4], b[4], c[4], d[4];
  };
  extern int D_002FB308;
  extern unsigned int D_002FB30C;
  extern int D_002FAE58[];
  extern float D_001D333C, D_001D2B60, D_001D2BF4, D_001D2808, D_001D27B0, D_001D27EC;
  extern int D_00313B1C;
  extern char D_0032F720, D_0032F728, D_0032F730;
  extern int D_0032F724, D_0032F72C, D_0032F710, D_0032F718, D_0032F71C, D_0032F714;
  extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
  extern float D_00332738, D_0033273C, D_00332740;
  int func_0011BDD0(int, int);
  int func_00133F30(int *);
  int func_001383B0(void);
  int func_0012F120(float *);
  int func_001364D0(float *);
  int func_00136FF0(int);
  int func_001378E0(int, int);
  float func_00131210(float);
  float func_0012E9D0(float *);
  int func_0007E630(int, float *, float *, float);
  int func_00116FB0(void *);
  void *func_00116A90(int, int, int);
  int func_0012EE00(float *, float *, float *);
  float func_0012EA60(float *);
  int func_00137A20(void);
  int func_00137A90(float, float);
  int func_00137AB0(void);
  int func_00137030(void);
  Obj *obj;
  unsigned int i;
  unsigned int n;
  unsigned int j;
  int h;
  int k;
  Tri *p;
  float *q;
  float *v;
  float *t;
  float r, sx, sz;
  float ax, ay, az, bx, by, bz, cx, cy, cz;
  float half[3];
  float nrm[3];
  int cfg[22];
  __declspec(align(16)) float m[16];

  h = func_0011BDD0(D_002FB308, 0);
  cfg[0] = 1;
  cfg[1] = 1;
  cfg[2] = h;
  cfg[6] = 3;
  cfg[10] = 0;
  cfg[11] = 5;
  cfg[12] = 0;
  cfg[18] = 0;
  cfg[17] = 0;
  cfg[19] = 0;
  func_00133F30(cfg);
  func_001383B0();
  func_0012F120(m);
  func_001364D0(m);
  func_00136FF0(100);
  func_001378E0(3, 5);
  for (i = 0; i < D_002FB30C; i++) {
    obj = (Obj *)D_002FAE58[i];
    if (func_00131210(obj->x - obj->px) > D_001D333C || func_00131210(obj->z - obj->pz) > D_001D333C) {
      D_0032F720 = 1;
      D_0032F724 = 0;
      D_0032F728 = 0;
      D_0032F72C = 0;
      D_0032F730 = 0;
      D_0032F710 = D_00313B1C;
      D_0032F718 = 1000;
      D_0032F71C = 64;
      D_0032F714 = 0;
      D_0032F73C = 0.0f;
      D_0032F738 = 0.0f;
      D_0032F734 = 0.0f;
      D_0032F740 = 0.0f;
      half[0] = obj->f28 + obj->f28;
      half[1] = obj->f30;
      half[2] = obj->f2c + obj->f2c;
      func_0012F120(m);
      m[12] = obj->f20 + obj->x;
      m[13] = obj->y - obj->f30 + 25.0f;
      m[14] = obj->f24 + obj->z;
      r = func_0012E9D0(half);
      func_0007E630(obj->handle, m, half, r);
      n = D_0032F714;
      p = (Tri *)D_0032F710;
      if (n > obj->cap) {
        if (obj->pts != 0) {
          func_00116FB0(obj->pts);
          obj->pts = 0;
          func_00116FB0(obj->uvs);
          obj->uvs = 0;
        }
        obj->cap = (unsigned short)n;
        obj->pts = (V9 *)func_00116A90((unsigned short)n * 0x24, 1, 0);
        obj->uvs = (V9 *)func_00116A90(obj->cap * 0x24, 1, 0);
      }
      obj->count = 0;
      k = 0;
      for (j = 0; j < n; j++) {
        q = p[k].a;
        ax = q[0];
        ay = q[1];
        az = q[2];
        bx = q[4];
        by = q[5];
        bz = q[6];
        cx = q[8];
        cy = q[9];
        cz = q[10];
        float e1[3] = {bx - ax, by - ay, bz - az};
        float e2[3] = {cx - bx, cy - by, cz - bz};
        func_0012EE00(nrm, e1, e2);
        func_0012EA60(nrm);
        if (func_00131210(nrm[1]) > D_001D2BF4) {
          obj->pts[j].a[0] = ax;
          obj->pts[j].a[1] = ay;
          obj->pts[j].a[2] = az;
          obj->pts[j].b[0] = bx;
          obj->pts[j].b[1] = by;
          obj->pts[j].b[2] = bz;
          obj->pts[j].c[0] = cx;
          obj->pts[j].c[1] = cy;
          obj->pts[j].c[2] = cz;
          sx = 1.0f / (obj->f28 * 3.0f);
          sz = 1.0f / (obj->f2c * 3.0f);
          obj->uvs[j].a[0] = (obj->pts[j].a[0] - m[12]) * sx + 0.5f;
          obj->uvs[j].a[1] = (obj->pts[j].a[2] - m[14]) * sz + 0.5f;
          obj->uvs[j].a[2] = 1.0f;
          obj->uvs[j].b[0] = (obj->pts[j].b[0] - m[12]) * sx + 0.5f;
          obj->uvs[j].b[1] = (obj->pts[j].b[2] - m[14]) * sz + 0.5f;
          obj->uvs[j].b[2] = 1.0f;
          obj->uvs[j].c[0] = (obj->pts[j].c[0] - m[12]) * sx + 0.5f;
          obj->uvs[j].c[1] = (obj->pts[j].c[2] - m[14]) * sz + 0.5f;
          obj->uvs[j].c[2] = 1.0f;
          k++;
          obj->count++;
        }
      }
      D_0032F720 = 0;
    }
    *(int *)&obj->px = *(int *)&obj->x;
    *(int *)&obj->pz = *(int *)&obj->z;
    for (j = 0; j < obj->count; j++) {
      v = obj->pts[j].a;
      func_00137A20();
      D_00332738 = v[0];
      D_0033273C = v[1];
      D_00332740 = v[2];
      t = obj->uvs[j].a;
      func_00137A90(t[0], t[1]);
      v = obj->pts[j].b;
      func_00137A20();
      D_00332738 = v[0];
      D_0033273C = v[1];
      D_00332740 = v[2];
      t = obj->uvs[j].b;
      func_00137A90(t[0], t[1]);
      v = obj->pts[j].c;
      func_00137A20();
      D_00332738 = v[0];
      D_0033273C = v[1];
      D_00332740 = v[2];
      t = obj->uvs[j].c;
      func_00137A90(t[0], t[1]);
    }
  }
  func_00137AB0();
  func_00137030();
  *(short *)(D_002FB308 + 0x2a) = *(short *)(D_002FB308 + 0x2a) - 1;
  D_002FB30C = 0;
}
#pragma optimize("", on)
