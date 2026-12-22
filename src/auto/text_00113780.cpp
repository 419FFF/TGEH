/* 18 functions from 0x00113780 to 0x001144AC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
extern float D_001D3340; extern float D_001D27B0;
void func_0012AE40(...); void func_0012FA20(...); void func_0012F160(...); void func_0012F730(...); void func_0012F270(...); void vec3_add_to(...); void func_0012F250(...);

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
    int rows;
    int i=1;
    int row=func_0013E9DB(in[0])<<6;
    for(rows=4;rows!=0;rows--) {
        int base=row;
        int cols=4;
        do {
            double value=func_0013E9E0(in[i]);
            *(float *)(base+*(int *)(out+0x10))=(float)value;
            base+=4;
            ++i;
        } while(--cols);
        row=base;
    }
}

unsigned char *func_00113D30(char *param_1)
{
  extern int D_001DF1E0;
  extern char D_001DF1E4;
  char func_00131A10(...);
  int func_00125E80(...);
  int func_00126120(...);
  int func_00126170(...);
  unsigned char *func_00126180(...);
  int func_0012ADA0(...);
  int func_00126300(...);
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int auVar5;
  int iVar7;
  unsigned uVar8;
  unsigned uVar9;
  int iVar11;
  unsigned char *local_108;
  char local_100[264];

  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3[(int)(local_100 - param_1)] = cVar2;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  pcVar3 = local_100;
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  pcVar4[-3] = '\0';
  pcVar3 = local_100 - 1;
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar3 != '\0');
  *(int *)pcVar3 = D_001DF1E0;
  pcVar3[4] = D_001DF1E4;
  if (func_00131A10(local_100)) {
    auVar5 = func_00126120(local_100);
    func_00126170(auVar5, 1);
    local_108 = func_00126180(auVar5);
    *local_108 |= 1;
    *(unsigned char **)(local_108 + 0xc) = func_00126180(auVar5);
    *(int *)(local_108 + 8) = func_0012ADA0(auVar5, *(unsigned short *)(local_108 + 4) * *(unsigned short *)(local_108 + 2));
    uVar8 = 0;
    if (*(unsigned short *)(local_108 + 4) != 0) {
      do {
        uVar9 = 0;
        if (*(unsigned short *)(local_108 + 2) != 0) {
          iVar11 = 0;
          do {
            if (*(short *)(iVar11 + 2 + *(int *)(local_108 + 8)) != 0) {
              iVar7 = *(unsigned short *)(local_108 + 2) * uVar8 + uVar9;
              *(int *)(*(int *)(local_108 + 0xc) + iVar7 * 4) = *(int *)(local_108 + 8) + iVar7 * 0x24;
            }
            uVar9 = uVar9 + 1;
            iVar11 = iVar11 + 0x24;
          } while (uVar9 < *(unsigned short *)(local_108 + 2));
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(unsigned short *)(local_108 + 4));
    }
    func_00126170(auVar5, 0);
    func_00126300(auVar5);
    return local_108;
  }
  if (!func_00131A10(param_1)) {
    return 0;
  }
  func_00125E80(param_1, &local_108);
  return local_108;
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

