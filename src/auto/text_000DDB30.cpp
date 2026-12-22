/* 2 functions from 0x000DDB30 to 0x000DEA15, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>
struct V3_000DDB30 { int x, y, z; };

extern void _func_00136450(void);
extern void func_000F86E0(unsigned int);
extern void func_0010F8A0(void);
extern void func_0011BE30(void);
extern char *D_00324AFC;
#pragma optimize("y", on)
void _func_000DDB30(void) {
    extern char D_001D7908[], D_001DB830[], D_001DB820[], D_001DB814[], D_001D32B4[], D_001DB7F8[], D_001D5814[];
    extern char D_001DB7E0[], D_001D748C[], D_001D3CC4[], D_001DB7D8[], D_001DB7D0[], D_001DB7AC[], D_001DB7A0[];
    extern char D_001DB794[], D_001DB770[], D_001DB764[], D_001DB758[], D_001DB740[], D_001DB720[], D_001DB700[];
    extern char D_001DB6E0[], D_001DB6D0[], D_001DB6BC[], D_001DB6A8[], D_001DB690[], D_001DAC74[], D_001DB680[];
    extern char D_001D68E4[], D_001DB678[], D_001DB628[], D_001DB640[];
    extern int D_0031E6D0, D_0031E6D4, D_0031FC28, D_0031FC2C, D_0031FB80, D_0031EA60, D_0031EA64, D_0031E930, D_0031E934;
    extern int D_0031E9D0, D_0031E9E0, D_0031E7F0, D_0031E890, D_00307DB4;
    extern undefined4 D_0031E760, D_0031EC00, D_0031EA68, D_0031EA8C;
    extern int D_0031E9C4, D_0031E9C8, D_0031E9CC, D_0031E9C0, D_0031FBC0, D_0031FBC4, D_0031FBC8;
    extern int D_0031FC10, D_0031FC14, D_0031FC18, D_0031E6C8, D_0031E6CC, D_0031EBD8, D_0031EBDC;
    extern float D_0031E920, D_0031E880;
    extern int D_0031FC20;
    extern int *D_0031EE50, *D_0031F160, *D_0031F470, *D_0031F780, *D_0031FA90;
    extern float D_0031FCA4, D_001D27B0, D_001D2B64, D_0031FC70, D_0031FC74, D_0031FC90, D_0031FC94;
    extern int D_0031EA88, D_0031FC24, D_0031FB50, D_0031EA94, g_player, D_002EECA0, D_00313B60, D_00312D8C;
    extern char D_0031FC1C, D_0031EA90, D_0031E6C0, D_0031FC30;
    extern unsigned short D_0031151E;
    extern int D_0031FC34, D_0031FC38, D_0031FC3C, D_0031FC40, D_0031FC44, D_0033116C;
    extern int D_001E555C, D_001E5560, D_001E5554, D_001E5558;
    int func_0008F610(int);
    int func_0008F740(int);
    int func_000688D0(void);
    int func_0009C590(char *);
    int func_0009D280(int);
    int func_0009D780(int);
    int func_0011BED0(void);
    int func_0009D9E0(int);
    int func_0009C1F0(int, int);
    int func_000D52C0(void *, char *, void *);
    int *object_get_property(int, char *, int);
    int func_0006B5A0(int, char *);
    int func_00110300(int, char *, int);
    int func_000D5250(int, void *);
    int func_00110330(int, int);
    int func_0013E469(char *, char *, ...);
    int func_0012E750(void *);
    int func_000D5130(int, void *);
    int func_000DD120(void *);
    int func_000A29C0(int);
    int func_000A2810(void);
    int func_0002D7B0(int, int);
    int func_00110420(int, int);
    int func_00110480(int, int, int);
    float func_00131760(void);
    int func_0009CBE0(char *);
    int func_0011F890(char *, void *);
    int func_0011FD30(int, int);
    int func_0012F120(float *);
    int func_0012FE20(float *, int, int, int);
    int func_001105E0(int, float *, int);
    int func_0010FB70(int, int, int);
    char *func_0009CC90(int, char *);
    int func_001100A0(int, int *);
    int func_0012F7A0(float *, int);
    int func_00103210(char *);
    int func_00103990(int, int);
    int func_001031A0(int, float);
    int func_000B54C0(int);
    int func_000B5520(int);
    int n;
    struct LightDesc { int type; float r, g, b; int f4; int f5; float f6; int f7; int f8;
        LightDesc() { int *w = (int *)this; w[0] = 0; w[1] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[8] = 0; } };
    int func_000A2E30(int);
    float v[4];
    unsigned e;
    float m[16];
    char buf[256];
    __m128 aligned = _mm_setzero_ps();
    char *p;
    char *q;
    int i;
    int obj;

    _func_00136450();
    for (unsigned int k = 0; k < *(unsigned int *)(D_00324AFC + 0xe4); k++) {
        if (*(unsigned int *)(D_00324AFC + 0xec + k * 8) > 1) func_000F86E0(*(unsigned int *)(D_00324AFC + 0xe8 + k * 8));
    }
    func_0010F8A0(); func_0010F8A0(); func_0010F8A0();
    func_0011BE30(); func_0011BE30(); func_0011BE30();
    func_0008F610(0);
    func_0008F740(0);
    func_000688D0();
    func_0009D280(func_0009C590(D_001D7908));
    func_0009D780(func_0009C590(D_001D7908));
    func_0011BED0();
    func_0009D9E0(func_0009C590(D_001D7908));
    func_000688D0();
    D_0031E6D0 = func_0009C590(D_001DB830);
    func_0009C1F0(*(int *)(D_0031E6D0 + 0x2c), 0xfffffff);
    func_000D52C0(&D_0031E6D0, D_001DB820, &D_0031E6D0);
    D_0031FC28 = *object_get_property(D_0031E6D0, D_001DB814, 0);
    D_0031FC2C = *object_get_property(D_0031E6D0, D_001D32B4, 0);
    D_0031FB80 = func_0009C590(D_001DB7F8);
    func_000D52C0(&D_0031FB80, D_001D5814, &D_0031FB80);
    D_0031E760 = func_0009C590(D_001DB7E0);
    func_0009C1F0(*(int *)(D_0031E760 + 0x2c), 0xfffffff);
    func_000D52C0(&D_0031E760, D_001D748C, &D_0031E760);
    func_0006B5A0(D_0031E760, D_001D3CC4);
    D_0031EA60 = *object_get_property(D_0031E760, D_001DB7D8, 0);
    D_0031EA64 = *object_get_property(D_0031E760, D_001DB7D0, 0);
    D_0031E930 = func_0009C590(D_001DB7AC);
    func_0009C1F0(*(int *)(D_0031E930 + 0x2c), 0xfffffff);
    func_000D52C0(&D_0031E930, D_001DB7A0, &D_0031E930);
    func_0006B5A0(D_0031E930, D_001D3CC4);
    D_0031E9D0 = func_00110300(D_0031E934, D_001DB794, 0x18);
    func_000D5250(D_0031E9D0, &D_0031E9E0);
    func_00110330(D_0031E9D0, 0);
    D_0031EA90 = 0;
    D_0031E7F0 = func_0009C590(D_001DB770);
    func_0009C1F0(*(int *)(D_0031E7F0 + 0x2c), 0xfffffff);
    func_000D52C0(&D_0031E7F0, D_001DB764, &D_0031E7F0);
    func_000D52C0(&D_0031E760, D_001DB758, &D_0031E890);
    func_0006B5A0(D_0031E7F0, D_001D3CC4);
    i = 1;
    p = (char *)&D_0031EC00;
    n = 5;
    do {
        func_0013E469(buf, D_001DB740, i);
        *(int *)p = func_0009C590(buf);
        func_0009C1F0(*(int *)(*(int *)p + 0x2c), 0xfffffff);
        func_0013E469(buf, D_001D748C);
        func_000D52C0(p, buf, p);
        func_0006B5A0(*(int *)p, D_001D3CC4);
        func_0013E469(buf, D_001DB720, i);
        *(int *)(p + 0x130) = func_0009C590(buf);
        func_000D52C0(p + 0x130, D_001D5814, p + 0x130);
        func_0013E469(buf, D_001DB700, i);
        *(int *)(p + 0x1c0) = func_0009C590(buf);
        func_000D52C0(p + 0x1c0, D_001D5814, p + 0x1c0);
        func_0013E469(buf, D_001DB6E0, i);
        *(int **)(p + 0x250) = object_get_property(*(int *)p, buf, 0);
        func_0013E469(buf, D_001DB6D0, i);
        func_000D52C0(p, buf, p + 0x90);
        func_0012E750(p + 0x26c);
        *(int *)(p + 0x120) = D_00307DB4;
        func_000D5130(*(int *)p, p + 0x2f8);
        func_000DD120(p);
        i++;
        p += 0x310;
    } while (--n);
    D_0031E9C4 = *object_get_property(D_0031E760, D_001DB6BC, 0);
    D_0031E9C8 = *object_get_property(D_0031E760, D_001DB6A8, 0);
    D_0031E9CC = *object_get_property(D_0031E760, D_001DB690, 0);
    D_0031E9C0 = D_0031E9C4;
    D_0031FC10 = D_0031FBC0;
    D_0031FC14 = D_0031FBC4;
    D_0031FC18 = D_0031FBC8;
    D_0031E6C8 = *object_get_property(D_0031E6D0, D_001DAC74, 0);
    D_0031E6CC = D_00307DB4;
    func_000A29C0(1);
    func_000A2810();
    D_0031EBD8 = 0;
    D_0031EBDC = D_00307DB4;
    D_0031E920 = 30.0f;
    D_0031E880 = 30.0f;
    func_0012E750(&D_0031EA68);
    D_0031EA88 = 0;
    D_0031FC1C = 0;
    D_0031FC24 = 0;
    D_0031FB50 = 0;
    D_0031EA8C = 0;
    D_0031EA94 = 0;
    func_0002D7B0(g_player, 1);
    D_002EECA0 = 0;
    func_00110420(D_00313B60, **(int **)(D_00313B60 + 0x2c));
    func_00110480(*(int *)(D_0031E6D0 + 0x2c), D_00313B60, 8);
    D_0031151E |= 1;
    D_0031E6C0 = 0;
    D_0031FC20 = 0xc59c4000;
    D_0031FC30 = 1;
    D_0031FCA4 = (func_00131760() + D_001D27B0) * D_001D2B64;
    if (D_00312D8C != 0)
        func_00110330(D_00312D8C, 0);
    D_0031FC34 = func_0009CBE0(D_001DB680);
    {
    LightDesc s;
    s.type = 1;
    s.f5 = 0;
    s.f6 = 1.0f;
    s.f7 = 0;
    s.f8 = 0;
    s.r = 1.0f;
    s.g = 1.0f;
    s.b = 1.0f;
    D_0031FC38 = func_0011F890(D_001D68E4, &s);
    func_0011FD30(D_0031FC38, 0x10000000);
    }
    func_0012F120(m);
    func_0012FE20(m, D_001E555C, D_001E5560, 0);
    func_001105E0(D_0031FC38, m, 0);
    {
    LightDesc s2;
    s2.type = 0;
    s2.f6 = 1.0f;
    s2.r = 0.2f;
    s2.g = 0.2f;
    s2.b = 0.3f;
    D_0031FC3C = func_0011F890(D_001D68E4, &s2);
    func_0011FD30(D_0031FC3C, 0x20000000);
    }
    {
    LightDesc s3;
    s3.type = 1;
    s3.f5 = 0;
    s3.f6 = 1.0f;
    s3.f7 = 0;
    s3.f8 = 0;
    s3.r = 1.0f;
    s3.g = 1.0f;
    s3.b = 1.0f;
    D_0031FC40 = func_0011F890(D_001D68E4, &s3);
    func_0011FD30(D_0031FC40, 0x10000000);
    }
    func_0012F120(m);
    func_0012FE20(m, D_001E5554, D_001E5558, 0);
    func_001105E0(D_0031FC40, m, 0);
    p = (char *)&D_0031EC00;
    for (int j = 0; j < 5; ++j) {
        obj = *(int *)(*(int *)p + 0x2c);
        func_0010FB70(obj, D_0031FC38, 3);
        func_0010FB70(obj, D_0031FC3C, 3);
        p += 0x310;
    }
    obj = *(int *)(D_0031E760 + 0x2c);
    func_0010FB70(obj, D_0031FC38, 3);
    func_0010FB70(obj, D_0031FC3C, 3);
    D_0031FC44 = D_0033116C;
    *(volatile int *)&D_0033116C = 0;
    if (D_00312D8C != 0)
        func_00110330(D_00312D8C, 0);
    func_00110300(*(int *)(D_0031E7F0 + 0x2c), D_001DB764, 0x18);
    func_00110300(*(int *)(D_0031E760 + 0x2c), D_001DB758, 0x18);
    q = func_0009CC90(D_0031E6D0, D_001DB678);
    func_001100A0(D_0031E6D4, (int *)&e);
    ((int *)v)[0] = *(int *)(q + 0x48);
    ((int *)v)[1] = *(int *)(q + 0x4c);
    ((int *)v)[2] = *(int *)(q + 0x50);
    func_0012F7A0(v, e);
    D_0031FC70 = (float)((double)v[0] - (double)*(float *)(q + 0x54));
    D_0031FC74 = v[0] + *(float *)(q + 0x54);
    D_0031FC90 = (float)((double)v[1] - (double)*(float *)(q + 0x58));
    D_0031FC94 = v[1] + *(float *)(q + 0x58);
    func_00103990(func_00103210(D_001DB628), 1);
    func_001031A0(func_00103210(D_001DB628), 0.5f);
    func_00103990(func_00103210(D_001DB640), 1);
    func_001031A0(func_00103210(D_001DB640), 0.0f);
    D_0031EA60 = 0x40000000;
    *(float *)&D_0031EA64 = 5.0f;
    D_0031FC28 = 0x3f733333;
    D_0031FC2C = 0xbf19999a;
    *D_0031EE50 = 0x3f0ccccd;
    *D_0031F160 = 0x3f000000;
    *D_0031F470 = 0x3ee66666;
    *D_0031F780 = 0x3f333333;
    *D_0031FA90 = 0x3eb33333;
    D_0031E9C4 = 0x42c80000;
    D_0031E9C8 = 0x3e4ccccd;
    *(float *)&D_0031E9CC = 5.0f;
    D_0031E6C8 = 0x42f00000;
    func_000B54C0(1);
    func_000B5520(1);
    func_000A2E30(1);
}
#pragma optimize("", on)
void func_000DE4F0(int *param_1)
{
  extern int D_0031EA8C;
  extern float D_0031FC68, D_0031EA74, D_0031FC64, D_001D4C68, D_001D29D8, D_001E461C;
  extern float D_001D38B8, D_001D411C, D_001DADD0, D_001D2B64, D_001D31C8, D_001D27EC, D_001D27B8;
  extern float D_0031FC98, D_0031FCA0, D_0031FC9C, D_001D2BF4, D_001D27B0, D_001D35F8;
  extern char D_001DB864, D_001D70F8, D_0031FCA8, D_0031FCB4, D_001DB840;
  extern int D_0031E760, D_0031EC00, D_0031EF10, D_0031F220, D_0031F530;
  extern float D_0031EA68[3];
  float func_00131610(float, float);
  float func_00131210(float);
  int func_00103210(char *);
  void func_00103990(int, int);
  void func_001031A0(int, float);
  void func_00110060(int, void *);
  void func_000DCA80(void *, int *);
  void func_001105E0(int, void *, int);
  void func_000D5250(int, void *);
  void func_000DD770(void *, int *);
  void func_000DCB30(void);
  void func_0012E590(void *, void *);
  char func_000DC740(int, void *, float *, int, float *);
  void func_000DCAE0(void);
  void func_00091F00(void *);
  float func_0012E940(void *);
  void func_00091510(char *, int, void *, int, int);
  float func_0012EA60(void *);
  void func_0012ECA0(void *, float);
  void func_000DC610(int *, void *);
  void func_0012ED20(void *, void *, float);
  void func_000DC9E0(void);
  __declspec(align(16)) float mat[16];
  float hit[3];
  float pos[3];
  float tmp[3];
  float buf[16];
  float *vel;
  float old;
  float v;
  float k;
  float len;
  int obj;

  if (D_0031EA8C != 0) {
    old = *(float *)&param_1[0xbd];
    D_0031FC68 = ((D_0031EA74 - D_0031FC64) * D_001D4C68 + D_0031FC68) * D_001D29D8;
    D_0031FC64 = D_0031FC68 * 0.04f + D_0031FC64;
    v = func_00131610(D_0031FC64 - D_0031EA74, 1200.0f) * D_001D38B8;
    *(float *)&param_1[0xbd] = v;
    if (v > D_001D411C)
      *(float *)&param_1[0xbd] = 15.0f;
    else if (v < D_001DADD0)
      *(float *)&param_1[0xbd] = -15.0f;
    if (func_00131210(old) < D_001D2B64 && func_00131210(*(float *)&param_1[0xbd]) >= D_001D2B64)
      func_00103990(func_00103210(&D_001DB864), 0);
  }
  func_00110060(param_1[1], mat);
  func_000DCA80(mat, param_1);
  func_001105E0(param_1[1], mat, 0);
  func_000D5250(param_1[1], param_1 + 4);
  if (D_0031EA8C != 0) {
    func_000DD770(&D_0031E760, param_1);
    func_000DCB30();
    func_00110060(param_1[1], mat);
  }
  vel = (float *)(param_1 + 0x9b);
  func_0012E590(&mat[12], vel);
  if (func_000DC740(*param_1, mat, hit, 0, pos)) {
    func_000DCAE0();
    buf[12] = pos[0];
    buf[13] = pos[1];
    buf[14] = pos[2];
    func_00091F00(buf);
    if (func_0012E940(vel) > D_001D31C8)
      func_00091510(&D_001D70F8, D_0031E760, buf, 0, 0);
    func_0012EA60(hit);
    func_0012ECA0(hit, 5.0f);
    mat[12] = hit[0] + mat[12];
    mat[14] = hit[2] + mat[14];
    func_0012EA60(hit);
    func_0012ECA0(hit, 5.0f);
    vel[0] = vel[0] * 0.5f;
    ((float *)param_1)[0x9c] = ((float *)param_1)[0x9c] * 0.0f;
    ((float *)param_1)[0x9d] = ((float *)param_1)[0x9d] * 0.5f;
    func_0012E590(vel, hit);
  }
  func_000DC610(param_1, mat);
  if (D_0031FCA8 != 0) {
    if (-((float *)param_1)[0x9c] > D_001D31C8) {
      D_0031FC98 = *(float *)&param_1[0x10];
      D_0031FC9C = *(float *)&param_1[0x11];
      D_0031FCA0 = *(float *)&param_1[0x12];
      D_0031FC9C = D_0031FC9C - *(float *)(*param_1 + 0xf8);
      func_0012ED20(pos, vel, -1.0f);
      obj = *param_1;
      k = 0.0f;
      if (obj == D_0031EC00) k = 300.0f;
      if (obj == D_0031EF10) k = 250.0f;
      if (obj == D_0031F220) k = 200.0f;
      if (obj == D_0031F530) k = 150.0f;
      D_0031FC98 = D_0031FC98 - k;
      D_0031FCA0 = D_0031FCA0 - k;
      func_000DC9E0();
      if (k != 0.0f) {
        D_0031FC98 = (k = k + k) + D_0031FC98;
        func_000DC9E0();
        D_0031FCA0 = k + D_0031FCA0;
        func_000DC9E0();
        D_0031FC98 = D_0031FC98 - k;
        func_000DC9E0();
      }
    }
    v = -((float *)param_1)[0x9c];
    ((float *)param_1)[0x9c] = 0.0f;
    D_0031FCB4 = 1;
    if (v > D_001D31C8) {
      k = (v - D_001D31C8) * D_001D2BF4;
      if (k > D_001D27B0) k = 1.0f;
      func_001031A0(func_00103210(&D_001DB840), k);
      func_00103990(func_00103210(&D_001DB840), 0);
      D_0031FCB4 = 0;
      goto done;
    }
  }
  D_0031FCB4 = 1;
done:
  func_001105E0(param_1[1], mat, 0);
  func_000D5250(param_1[1], param_1 + 4);
  len = func_0012E940(vel);
  if (len > D_001D35F8) {
    func_0012ED20(tmp, vel, D_001D35F8 / len);
    vel[0] = tmp[0];
    vel[1] = tmp[1];
    vel[2] = tmp[2];
  }
  len = func_0012E940(D_0031EA68);
  if (len > D_001D35F8) {
    func_0012ED20(tmp, D_0031EA68, D_001D35F8 / len);
    D_0031EA68[0] = tmp[0];
    D_0031EA68[1] = tmp[1];
    D_0031EA68[2] = tmp[2];
  }
}
