/* 9 functions from 0x0007E720 to 0x0007F4B4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_7ED60 { float x, y, z; };

#pragma optimize("y", on)
void func_0007E720(void)
{
  struct Obj {
    float x, y, z, px, pz;
    unsigned short cap, count;
    float *pts;
    float *uvs;
    float f20, f24, f28, f2c, f30;
    int handle;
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
  int func_00116FB0(float *);
  float *func_00116A90(int, int, int);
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
  int off;
  float *p;
  float r, sx, sz;
  float ax, ay, az, bx, by, bz, cx, cy, cz;
  float half[3];
  float d2[3];
  float d1[3];
  float nrm[3];
  int cfg[20];
  __declspec(align(16)) float m[16];

  cfg[2] = func_0011BDD0(D_002FB308, 0);
  cfg[0] = 1;
  cfg[1] = 1;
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
      m[13] = obj->y - obj->f30 + D_001D2B60;
      m[14] = obj->f24 + obj->z;
      r = func_0012E9D0(half);
      func_0007E630(obj->handle, m, half, r);
      n = D_0032F714;
      p = (float *)D_0032F710;
      if (n > obj->cap) {
        if (obj->pts != 0) {
          func_00116FB0(obj->pts);
          obj->pts = 0;
          func_00116FB0(obj->uvs);
          obj->uvs = 0;
        }
        obj->cap = (unsigned short)n;
        obj->pts = func_00116A90((unsigned short)n * 0x24, 1, 0);
        obj->uvs = func_00116A90(obj->cap * 0x24, 1, 0);
      }
      obj->count = 0;
      off = 0;
      for (; n != 0; n--) {
        ax = p[0];
        ay = p[1];
        az = p[2];
        bx = p[4];
        by = p[5];
        bz = p[6];
        cx = p[8];
        cy = p[9];
        cz = p[10];
        d1[0] = bx - ax;
        d1[1] = by - ay;
        d1[2] = bz - az;
        d2[0] = cx - bx;
        d2[1] = cy - by;
        d2[2] = cz - bz;
        func_0012EE00(nrm, d1, d2);
        func_0012EA60(nrm);
        if (func_00131210(nrm[1]) > D_001D2BF4) {
          *(float *)((char *)obj->pts + off) = ax;
          *(float *)((char *)obj->pts + off + 0x4) = ay;
          *(float *)((char *)obj->pts + off + 0x8) = az;
          *(float *)((char *)obj->pts + off + 0xc) = bx;
          *(float *)((char *)obj->pts + off + 0x10) = by;
          *(float *)((char *)obj->pts + off + 0x14) = bz;
          *(float *)((char *)obj->pts + off + 0x18) = cx;
          *(float *)((char *)obj->pts + off + 0x1c) = cy;
          *(float *)((char *)obj->pts + off + 0x20) = cz;
          sx = D_001D27B0 / (obj->f28 * D_001D2808);
          sz = D_001D27B0 / (obj->f2c * D_001D2808);
          *(float *)((char *)obj->uvs + off) = (*(float *)((char *)obj->pts + off) - m[12]) * sx + D_001D27EC;
          *(float *)((char *)obj->uvs + off + 0x4) = (*(float *)((char *)obj->pts + off + 0x8) - m[14]) * sz + D_001D27EC;
          *(float *)((char *)obj->uvs + off + 0x8) = 1.0f;
          *(float *)((char *)obj->uvs + off + 0xc) = (*(float *)((char *)obj->pts + off + 0xc) - m[12]) * sx + D_001D27EC;
          *(float *)((char *)obj->uvs + off + 0x10) = (*(float *)((char *)obj->pts + off + 0x14) - m[14]) * sz + D_001D27EC;
          *(float *)((char *)obj->uvs + off + 0x14) = 1.0f;
          *(float *)((char *)obj->uvs + off + 0x18) = (*(float *)((char *)obj->pts + off + 0x18) - m[12]) * sx + D_001D27EC;
          *(float *)((char *)obj->uvs + off + 0x1c) = (*(float *)((char *)obj->pts + off + 0x20) - m[14]) * sz + D_001D27EC;
          *(float *)((char *)obj->uvs + off + 0x20) = 1.0f;
          obj->count++;
          off += 0x24;
        }
        p += 16;
      }
      D_0032F720 = 0;
    }
    *(int *)&obj->px = *(int *)&obj->x;
    *(int *)&obj->pz = *(int *)&obj->z;
    off = 0;
    for (j = 0; j < obj->count; j++) {
      float *v = (float *)((char *)obj->pts + off);
      float *t;
      func_00137A20();
      D_00332738 = v[0];
      D_0033273C = v[1];
      D_00332740 = v[2];
      t = (float *)((char *)obj->uvs + off);
      func_00137A90(t[0], t[1]);
      v = (float *)((char *)obj->pts + off + 0xc);
      func_00137A20();
      D_00332738 = v[0];
      D_0033273C = v[1];
      D_00332740 = v[2];
      t = (float *)((char *)obj->uvs + off + 0xc);
      func_00137A90(t[0], t[1]);
      v = (float *)((char *)obj->pts + off + 0x18);
      func_00137A20();
      D_00332738 = v[0];
      D_0033273C = v[1];
      D_00332740 = v[2];
      t = (float *)((char *)obj->uvs + off + 0x18);
      func_00137A90(t[0], t[1]);
      off += 0x24;
    }
  }
  func_00137AB0();
  func_00137030();
  *(short *)(D_002FB308 + 0x2a) = *(short *)(D_002FB308 + 0x2a) - 1;
  D_002FB30C = 0;
}
#pragma optimize("", on)
