/* 19 functions from 0x00079E20 to 0x0007ADBD, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct E5C0 { int a; unsigned char *b; int c; int d; };
extern E5C0 _D_002FA688[4];

void *memset(void *, int, unsigned int);
char *strcpy(char *, const char *);

int _func_000F8F40(...);
int _func_00110420(...);
int _func_00110480(...);
int _func_0011DEF0(...);
int _func_0011D310(...);
extern int _D_0030809C;

#pragma optimize("s", on)

#pragma optimize("", on)

void _func_0007A8D0(int param_1, int param_2)
{
    int func_0011BDD0(int, int);
    int func_001152B0(int, void *);
    int *obj;
    int *res;
    int count;
    int i;
    int n4;
    int *src;
    int *dst;
    __declspec(align(16)) char buf[0x1000];

    obj = *(int **)(param_2 + 0x98);
    res = (int *)func_0011BDD0(obj[0x1c / 4], 1);
    count = res[1];
    (*(short *)(obj[0x1c / 4] + 0x2a))--;
    func_001152B0(*(int *)(param_2 + 0x98), buf);
    i = 0;
    if (count > 3) {
        n4 = ((count - 4) >> 2) + 1;
        src = (int *)(buf + 8);
        do {
            dst = *(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4);
            dst[i * 12 / 4] = src[-2];
            dst[i * 12 / 4 + 1] = src[-1];
            dst[i * 12 / 4 + 2] = src[0];
            dst = *(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4);
            dst[i * 12 / 4 + 3] = src[0xe];
            dst[i * 12 / 4 + 4] = src[0xf];
            dst[i * 12 / 4 + 5] = src[0x10];
            dst = *(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4);
            dst[i * 12 / 4 + 6] = src[0x1e];
            dst[i * 12 / 4 + 7] = src[0x1f];
            dst[i * 12 / 4 + 8] = src[0x20];
            dst = *(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4);
            dst[i * 12 / 4 + 9] = src[0x2e];
            dst[i * 12 / 4 + 10] = src[0x2f];
            dst[i * 12 / 4 + 11] = src[0x30];
            i += 4;
            src += 0x40;
            n4--;
        } while (n4 != 0);
    }
    while (i < count) {
        dst = *(int **)(*(int *)(*(int *)(param_1 + 0x50) + 0x2c) + 4);
        src = (int *)(buf + 8 + i * 0x40);
        dst[i * 3] = src[-2];
        dst[i * 3 + 1] = src[-1];
        dst[i * 3 + 2] = src[0];
        i++;
    }
    **(int **)(*(int *)(param_1 + 0x50) + 0x2c) = count;
}

void func_0007AA40(void)
{
  extern int D_001D6560;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int func_0007A690(...); int func_000688D0(...); int func_00085E20(...); int func_0007A850(...); int func_0007A8D0(...);
  func_0011D000(&D_001D6560,func_0007A690);
  func_0011D270(&D_001D6560,func_000688D0);
  func_0011D290(&D_001D6560,func_00085E20);
  func_0011D2B0(&D_001D6560,func_0007A850);
  func_0011D2D0(&D_001D6560,func_0007A8D0);
}

void func_0007AA90(void) {
    extern int D_001D6560;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6560);
}

void func_0007AAA0(int *param_1, int param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D27EC;
  extern float D_001D2808;
  extern float D_001D27B0;
  extern float D_001D31C8;
  extern float D_001D2B64;
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int iVar2;
  unsigned int uVar4;

  iVar2 = func_0011CD40(1, 5, 1, 5, 1);
  *param_1 = iVar2;
  **(int **)(iVar2 + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 8) = 0;
  for (uVar4 = 0; uVar4 < 0x3c; uVar4 += 0xc) {
    *(float *)(uVar4 + *(int *)(*param_1 + 0xc)) = (func_00131760() - D_001D27EC) * D_001D2808;
    *(float *)(*(int *)(*param_1 + 0xc) + 4 + uVar4) = (func_00131760() + D_001D27B0) * 2.0f;
    *(float *)(*(int *)(*param_1 + 0xc) + 8 + uVar4) = (func_00131760() - D_001D27EC) * D_001D2808;
  }
  **(int **)(*param_1 + 0x14) = 0x3f018182;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0x3e949495;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0x3d109091;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3e19999a;
  uVar4 = 0;
  do {
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4) = func_00131760() * D_001D31C8 + D_001D2B64;
    *(int *)(*(int *)(*param_1 + 0x1c) + uVar4) = *(int *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4);
    uVar4 = uVar4 + 8;
  } while (uVar4 < 0x28);
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE20(param_2, 0x3f19999a);
  func_0011CE10(param_2, 0);
  func_0011CE30(param_2, 0x42200000, 0x42200000);
  func_0011CE50(param_2, 0, 0, 0, 0xbe19999a);
  func_0011CF30(param_2, 0x42200000, 0x42200000);
  func_0011CFC0(param_2, 0x46435000);
}

extern float D_001D27B8;
extern int D_002FA6D8;
extern int D_0030809C;
extern int _func_000F8F40(int);
extern void _func_00110420(int, int);
extern void _func_00110480(int, int, int);
#pragma optimize("p", on)
void _func_0007AC20(int obj, int arg1, int arg2) {
    if (*(int *)(obj + 0x4c) == 0) {
        unsigned int n = *(int *)(obj + 0x15c);
        unsigned int i;
        for (i = 0; i < n; i++) {
            float *e = (float *)(*(int *)(obj + 0x160) + i * 0x58 + 0x20);
            if (D_001D27B8 != *e) {
                break;
            }
        }
        if (i == n) {
            int r = _func_000F8F40(arg1);
            _func_00110420(*(int *)(r + 0xe0), D_002FA6D8);
            _func_00110480(D_0030809C, D_002FA6D8, 8);
        }
    }
}
#pragma optimize("", on)
void func_0007AD30(int param_1) {
 int func_00110060(...); extern int D_002FA6E0;
 float func_00131760(void); extern float D_001D27EC,D_001D3E00;
 int iVar1=*(int*)(*(int*)(param_1+0x50)+0x2c);
 __declspec(align(16)) struct { char pad0[32]; float first; char pad[4]; float second; char rest[12]; } local;
 func_00110060(*(int*)(D_002FA6E0+0x2c),&local);
 int i=0; do {
  float v=func_00131760();
  float r=(v-D_001D27EC)*D_001D3E00+local.first;
  *(float*)(*(int*)(iVar1+0xc)+i)=r+r;
  r=func_00131760()+1.0f;
  *(float*)(*(int*)(iVar1+0xc)+i+4)=r+r;
  v=func_00131760(); i+=0xc;
  r=(v-D_001D27EC)*D_001D3E00+local.second;
  *(float*)(*(int*)(iVar1+0xc)+i-4)=r+r;
 } while(i<0x3c);
}
#pragma optimize("", on)
