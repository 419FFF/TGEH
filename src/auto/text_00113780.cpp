/* 18 functions from 0x00113780 to 0x001144AC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
extern float D_001D3340; extern float D_001D27B0;
void func_0012AE40(...); void func_0012FA20(...); void func_0012F160(...); void func_0012F730(...); void func_0012F270(...); void vec3_add_to(...); void func_0012F250(...);
void func_0012E590(...);
struct __declspec(align(16)) AnimMatrix { float m[4][4]; };
struct AnimBone { char unk0[0x2C]; int parent; char unk30[0x40]; float inverse[16]; float local[16]; char unkF0[1]; };
struct AnimBoneF0 { char unk0[0x2C]; int parent; char unk30[0x40]; float inverse[16]; float local[16]; };
struct AnimModel { int unk0; unsigned int boneCount; AnimBoneF0 *bones; unsigned char boneOrder[1]; };
struct AnimLayer { int frame; int nextFrame; float weight; float nextWeight; };
struct AnimMatrix34 { float m[3][4]; };
static inline void setMtx34(float (*m)[4], float m00, float m01, float m02, float m10, float m11, float m12,
                            float m20, float m21, float m22, float x, float y, float z)
{
    m[0][0] = m00; m[0][1] = m01; m[0][2] = m02;
    m[1][0] = m10; m[1][1] = m11; m[1][2] = m12;
    m[2][0] = m20; m[2][1] = m21; m[2][2] = m22;
    m[0][3] = x; m[1][3] = y; m[2][3] = z;
}
static inline void copyRow3(float *dst, float *src)
{
    ((int *)dst)[0] = ((int *)src)[0];
    ((int *)dst)[1] = ((int *)src)[1];
    ((int *)dst)[2] = ((int *)src)[2];
}

void func_00113780(int *out,int *in) { int func_0013E9DB(...),func_00117100(...),func_00116A90(...),func_00117130(...); int x=func_0013E9DB(*in); func_00117100(); out[1]=func_00116A90(x*0x110,1,1); func_00117130(); out[0]=0; }

int func_001137C0(int *p) { int x=++p[0]; return x*0x110 + p[1] - 0x110; }

void func_001137E0(int param_1, undefined4 *param_2)
{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)*param_2;
  pcVar3 = (char *)(param_1 + 0x20);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return;
}

float func_0013E9E0(...);
void func_00113800(float *out,int *in) { int i=0; float *dst=(float*)((char*)out+0x40); for(int outer=0;outer<4;outer++){int inner=4; do { *dst++=func_0013E9E0(in[i++]); inner--; }while(inner); } }

void func_00113850(float *out,int *in) { int i=0; float *dst=(float*)((char*)out+0x80); for(int outer=0;outer<4;outer++){int inner=4; do { *dst++=func_0013E9E0(in[i++]); inner--; }while(inner); } }

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);
char *func_001138A0(char *name)
{
  char func_00131A10(char *);
  int func_00126120(char *);
  char *func_00126180(int);
  void func_00126300(int);
  void func_00125E80(char *, char **);
  char buf[256];
  char *res;
  int h;
  strcpy(buf, name);
  buf[strlen(buf) - 3] = 0;
  strcat(buf, "bskl");
  if (func_00131A10(buf)) {
    h = func_00126120(buf);
    res = func_00126180(h);
    *res = 1;
    *(char **)(res + 8) = func_00126180(h);
    func_00126300(h);
    return res;
  }
  if (func_00131A10(name)) {
    func_00125E80(name, &res);
    return res;
  }
  return 0;
}

void func_00113980(undefined4 param_1, char *param_2)
{
  int func_00116FB0(...);
  if (*param_2 == '\0') {
    func_00116FB0(*(undefined4 *)(param_2 + 8));
  }
  func_00116FB0(param_2);
  return;
}

int func_001139B0(undefined4 param_1)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int iVar1;
  
  func_00117100();
  iVar1 = func_00116A90(0x1c,1,1);
  *(undefined4 *)(iVar1 + 0x18) = param_1;
  func_00117130();
  return iVar1;
}

void func_001139E0(unsigned int *p)
{
  int func_00116A90(int, int, int);
  void func_00116FB0(void *);
  unsigned int y, x;
  *(int *)p[6] = func_00116A90(0x1c, 1, 1);
  *(short *)(*(int *)p[6] + 2) = (short)p[0];
  *(short *)(*(int *)p[6] + 4) = (short)p[2];
  *(short *)(*(int *)p[6] + 6) = (short)p[1];
  *(int *)(*(int *)p[6] + 0xc) = func_00116A90(p[2] * p[0] * 4, 1, 1);
  for (y = 0; y < p[2]; y++) {
    for (x = 0; x < p[0]; x++) {
      ((int *)*(int *)(*(int *)p[6] + 0xc))[p[0] * y + x] = ((int (*)[64])p[5])[y][x];
      if (((int (*)[64])p[5])[y][x] == 0)
        **(unsigned char **)p[6] |= 2;
    }
  }
  func_00116FB0((void *)p[5]);
  func_00116FB0((void *)p[4]);
  func_00116FB0(p);
}

void func_00113AB0(int *p, int *q)
{
    int func_0013E9DB(...); int func_00116A90(...); int func_00117100(...); int func_00117130(...);
    p[1] = func_0013E9DB(*q);
    p[2] = (unsigned int)(p[1] + 0xff) >> 8;
    *(unsigned char *)(p + 3) = 0;
    func_00117100();
    p[4] = func_00116A90(p[1] << 6, 1, 1);
    p[5] = func_00116A90(p[2] << 8, 1, 1);
    func_00117130();
}

void func_00113B10(int param_1)
{
  *(undefined1 *)(param_1 + 0xd) = 0;
  return;
}

float func_0012E8C0(...);
float func_00131210(float);
int func_00129CA0(...);
extern float D_001D314C;
float func_0012E8C0(char *a, char *b);
float func_00131210(float x);
int func_00129CA0(unsigned int n, int p, unsigned char f);
void func_00113B20(int *p)
{
    unsigned int i;
    unsigned int k;
    if (*(char *)((int)p + 0xd) == 0) {
        if (*(char *)(p + 3) == 0) {
            for (i = 0; i < (unsigned int)p[1]; i++) {
                if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40, (char *)p[4] + i * 0x40 + 0x10)) > D_001D314C) break;
                if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40 + 0x10, (char *)p[4] + i * 0x40 + 0x20)) > D_001D314C) break;
                if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40 + 0x20, (char *)p[4] + i * 0x40)) > D_001D314C) break;
            }
            if (i >= (unsigned int)p[1]) *(char *)(p + 3) = 1;
        }
        for (k = 0; k < (unsigned int)p[2]; k++) {
            unsigned int n = (k + 1) * 0x100;
            if (n > (unsigned int)p[1]) n = p[1];
            *(int *)(p[5] + (*p + k * 0x40) * 4) =
                func_00129CA0(n - k * 0x100, p[4] + k * 0x4000, *(unsigned char *)(p + 3));
        }
        *p = *p + 1;
    } else {
        (*p)++;
    }
}

int func_0013E9DB(int);
double func_0013E9E0(int);
int func_00116A90(int,int,int);
void func_00117100(void);
void func_00117130(void);
void func_00113C70(int out, int *in)
{
    switch (func_0013E9DB(*in)) {
    case 0: *(unsigned char *)(out+0xc)=0; break;
    case 1: *(unsigned char *)(out+0xc)=1; break;
    }
}

void func_00113CA0(int param_1)
{
  *(undefined1 *)(param_1 + 0xd) = 1;
  return;
}

int func_00113CB0(int a0) {
    return a0;
}

void func_00113CC0(int out, int *in)
{
    struct Mat { float m[4][4]; };
    int n = func_0013E9DB(in[0]);
    int k = 1;
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4; j++, k++)
            (*(Mat **)(out + 0x10))[n].m[i][j] = (float)func_0013E9E0(in[k]);
}

unsigned char *func_00113D30(char *path)
{
  struct Cell { unsigned short a; unsigned short used; char rest[0x20]; };
  struct Map { unsigned short loaded : 1; unsigned short w, h, pad2; Cell *cells; Cell **grid; };
  int func_00131A10(...);
  void func_00125E80(...);
  int func_00126120(...);
  void func_00126170(...);
  void *func_00126180(...);
  void *func_0012ADA0(...);
  void func_00126300(...);
  unsigned int x, y;
  int file;
  Map *map;
  char name[256];

  strcpy(name, path);
  name[strlen(name) - 3] = 0;
  strcat(name, "banb");
  if ((char)func_00131A10(name)) {
    file = func_00126120(name);
    func_00126170(file, 1);
    map = (Map *)func_00126180(file);
    map->loaded = 1;
    map->grid = (Cell **)func_00126180(file);
    map->cells = (Cell *)func_0012ADA0(file, map->h * map->w);
    for (y = 0; y < map->h; y++) {
      for (x = 0; x < map->w; x++) {
        if (map->cells[x].used != 0) {
          map->grid[map->w * y + x] = &map->cells[map->w * y + x];
        }
      }
    }
    func_00126170(file, 0);
    func_00126300(file);
    return (unsigned char *)map;
  }
  if ((char)func_00131A10(path)) {
    func_00125E80(path, &map);
    return (unsigned char *)map;
  }
  return 0;
}

#pragma optimize("y", on)
void _func_00113F50(unsigned int *p1, int *p2, unsigned int p3, int **p4, int *p5, float p6, char *p7, char *p8, float *p9)
{
  void func_0012FA20(float *, float *, float, float *, float);
  __declspec(align(16)) float res[16];
  __declspec(align(16)) float mats[64][16];
  unsigned int i;
  unsigned int hi = (p3 >> 8) * p1[1];
  p3 &= 0xff;
  for (i = 0; i < p1[1]; i++) {
    unsigned int idx = *((unsigned char *)p1 + 0xc + i);
    char *e = (char *)p1[2] + idx * 0xf0;
    int parent = *(int *)(e + 0x2c);
    unsigned char m = 0;
    if (p4[0] != 0 && *(int *)((char *)p4[0] + idx * 4) != 0) m = 1;
    if (p4[1] != 0 && *(int *)((char *)p4[1] + idx * 4) != 0) m |= 2;
    switch (m) {
    case 0:
      func_0012AE40(p2[idx + hi], p3, res);
      break;
    case 1:
    case 2: {
      __declspec(align(16)) float A[16];
      __declspec(align(16)) float B[16];
      __declspec(align(16)) float tmp[16];
      int k = (unsigned char)(m - 1);
      int *q = p5 + k * 4;
      func_0012AE40(((int **)p4)[k][idx], q[0], A);
      func_0012AE40(((int **)p4)[k][idx], q[1], B);
      if (((float *)q)[2] + ((float *)q)[3] > D_001D3340) {
        func_0012FA20(res, A, ((float *)q)[2], B, ((float *)q)[3]);
      } else {
        func_0012FA20(tmp, A, ((float *)q)[2], B, ((float *)q)[3]);
        func_0012AE40(p2[idx + hi], p3, A);
        func_0012FA20(res, tmp, 1.0f, A, D_001D27B0 - (((float *)q)[3] + ((float *)q)[2]));
      }
      break;
    }
    case 3: {
      __declspec(align(16)) float A[16];
      __declspec(align(16)) float B[16];
      __declspec(align(16)) float base[16];
      __declspec(align(16)) float R1[16];
      __declspec(align(16)) float R2[16];
      func_0012AE40(((int **)p4)[0][idx], p5[0], A);
      func_0012AE40(((int **)p4)[0][idx], p5[1], B);
      if (((float *)p5)[2] + ((float *)p5)[3] > D_001D3340) {
        func_0012FA20(R1, A, ((float *)p5)[2], B, ((float *)p5)[3]);
      } else {
        func_0012FA20(R1, A, ((float *)p5)[2], B, ((float *)p5)[3]);
        func_0012AE40(p2[idx + hi], p3, base);
        func_0012FA20(R1, R1, 1.0f, base, D_001D27B0 - (((float *)p5)[3] + ((float *)p5)[2]));
      }
      func_0012AE40(((int **)p4)[1][idx], p5[4], A);
      func_0012AE40(((int **)p4)[1][idx], p5[5], B);
      if (((float *)p5)[6] + ((float *)p5)[7] > D_001D3340) {
        func_0012FA20(R2, A, ((float *)p5)[6], B, ((float *)p5)[7]);
      } else {
        func_0012FA20(R2, A, ((float *)p5)[6], B, ((float *)p5)[7]);
        func_0012AE40(p2[idx + hi], p3, base);
        func_0012FA20(R2, R2, 1.0f, base, D_001D27B0 - (((float *)p5)[7] + ((float *)p5)[6]));
      }
      func_0012FA20(res, R1, p6, R2, D_001D27B0 - p6);
      break;
    }
    }
    if (parent == -1) {
      func_0012F160(mats[idx], res, e + 0xb0);
      ((int *)mats[idx])[12] = ((int *)res)[12];
      ((int *)mats[idx])[13] = ((int *)res)[13];
      ((int *)mats[idx])[14] = ((int *)res)[14];
    } else {
      __declspec(align(16)) float pm[16];
      func_0012F160(pm, res, e + 0xb0);
      func_0012F160(mats[idx], pm, mats[parent]);
      func_0012F730(&mats[idx][12], &res[12], mats[parent]);
    }
    if (p7 != 0 && p7[idx] != 0) {
      func_0012F270(mats[idx], p8 + idx * 0x40);
      vec3_add_to(&mats[idx][12], p8 + idx * 0x40 + 0x30);
    }
  }
  for (i = 0; i < p1[1]; i++) {
    float *o = p9 + i * 12;
    func_0012F250(res, (char *)p1[2] + i * 0xf0 + 0x70, mats[i]);
    o[0] = res[0]; o[1] = res[1]; o[2] = res[2]; o[3] = res[12];
    o[4] = res[4]; o[5] = res[5]; o[6] = res[6]; o[7] = res[13];
    o[8] = res[8]; o[9] = res[9]; o[10] = res[10]; o[11] = res[14];
  }
}
#pragma optimize("y", off)

