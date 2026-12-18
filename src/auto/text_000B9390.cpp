/* 5 functions from 0x000B9390 to 0x000BA1F7, found by Ghidra. */
#include "common.h"

extern int D_00314240;
extern int D_003142E4;
extern char D_003142FC;
extern int D_00308158;
extern int D_00325144;
extern int D_002EEAB0;
extern int D_002EEAB4;
extern void func_000B7480(void);
extern void func_000B8D50(void);
extern void func_000B9390(void);
extern void func_000B8080(void);
extern void func_000B81B0(void);
extern void func_000B8570(void);
extern void func_000B75C0(void);
extern void func_000B7680(void);
extern char func_000D5120(void);
extern void func_000B88B0(void);
extern void func_00107C40(int,int,int);
extern void func_000B6BE0(void);
extern char func_000400D0(void);
extern void func_000B6C80(void);
extern int D_001D904C; extern int D_003142A0; extern int D_001D9040; extern int D_00313F30; extern int D_001D9034; extern int D_00314130; extern int D_001D9014; extern int D_00313F90; extern int D_001D9004; extern int D_00314180; extern int D_001D9024; extern int func_0009CBE0(int); extern int func_001105E0(int,int,int); extern int func_0009D280(int); extern int func_0001B3F0(int); extern int func_0013E469(int*,int,int); void func_000B9690(void){ volatile char buffer[0x234]; for(int i=0;i<0x234;i++)buffer[i]=0; int x=func_0009CBE0(D_001D904C); func_001105E0(*(int*)((char*)x+0x2c),D_003142A0,0); x=func_0009CBE0(D_001D9040); func_001105E0(*(int*)((char*)x+0x2c),D_00313F30,0); x=func_0009CBE0(D_001D9034); func_001105E0(*(int*)((char*)x+0x2c),D_00314130,0); int*a=(int*)buffer; for(int i=0;i<3;i++){ func_0013E469(a,D_001D9024,1); x=func_0009CBE0((int)&a[2]); func_001105E0(*(int*)((char*)x+0x2c),D_003142A0,0); func_0009D280(x); func_0001B3F0(x); func_0013E469(a,D_001D9014,1); x=func_0009CBE0((int)&a[2]); func_001105E0(*(int*)((char*)x+0x2c),D_00313F90,0); func_0009D280(x); func_0001B3F0(x); func_0013E469(a,D_001D9004,1); x=func_0009CBE0((int)&a[2]); func_001105E0(*(int*)((char*)x+0x2c),D_00314180,0); func_0009D280(x); func_0001B3F0(x);} if(i==10) buffer[0]=10; }

void func_000B9E10(void) {
 int *p=(int*)D_00314240;
 func_000B7480();
 if(D_003142E4!=0 && D_003142E4!=3 && D_003142E4!=6) { func_000B8D50(); func_000B9390(); func_000B8080(); func_000B81B0(); func_000B8570(); }
 func_000B75C0(); func_000B7680();
 int *q=(int*)D_00314240;
 if(func_000D5120() && !D_003142FC) D_003142FC=1;
 if(D_003142FC && *(int*)((char*)q + q[0x27b0/4]*0x160 + 0x154)==2) func_000B88B0();
 if(*(char*)p) { func_00107C40(D_00325144,D_00308158,D_00308158); func_000B6BE0(); }
 D_002EEAB0=0; D_002EEAB4=0;
 if(func_000400D0()) func_000B6C80();
}

void func_000B9EE0(int param_1)
{
  int func_0009C590(...);
  extern char D_001D918C, D_001D9168;
  int func_00110060(...);
  extern char D_00314414[];
  int func_0012E700(...);
  int func_001313C0(int);
  extern float D_00314338[];
  extern float D_001D2BB4, D_001D4F88, D_001D31C8;
  extern int* D_00314310[];
  int func_0012F810(...);
  double func_00131210(int);
  int func_00103210(...);
  int func_00103990(...);
  int iVar1, iVar3, iVar4, uVar2;
  float local_cc;
  int local_c0[3];
  char local_b0[16];
  char local_a0[16];
  char local_90[48];
  char local_60[16];
  char local_50[48];
  char local_20[28];

  iVar1 = func_0009C590(&D_001D918C);
  func_00110060(*(int*)(iVar1 + 0x2c), local_90);
  func_00110060(*(int*)(*(int*)(D_00314414 + param_1 * 0x1f0) + 0x2c), local_50);
  func_0012E700(local_a0, local_20, local_60);
  iVar1 = func_001313C0(((int*)D_00314338)[param_1]);
  iVar3 = iVar1 % 10;
  local_cc = (float)((double)D_00314338[param_1] - (double)iVar1 + (double)D_001D2BB4);
  iVar1 = (iVar1 - iVar3) / 10;
  if ((double)local_cc > (double)D_001D4F88) local_cc = 0.99f;
  iVar4 = 0;
  do {
    func_0012E700(local_b0, local_a0, (char*)D_00314310[iVar4] + 0x48);
    func_0012F810(local_c0, local_b0, D_00314310[iVar4]);
    if (func_00131210(local_c0[0]) < *(float*)((char*)D_00314310[iVar4] + 0x54) &&
        func_00131210(local_c0[1]) < *(float*)((char*)D_00314310[iVar4] + 0x58) &&
        func_00131210(local_c0[2]) < *(float*)((char*)D_00314310[iVar4] + 0x5c)) {
      if (iVar4 - iVar3 == 1 || (iVar4 == 0 && iVar3 == 9)) {
        iVar3++;
        local_cc = 0.0f;
        if (iVar3 == 10) {
          iVar3 = 0;
          iVar1++;
          if (param_1 == 0) {
            uVar2 = func_00103210(&D_001D9168, 0);
            func_00103990(uVar2);
          }
        }
      } else if (iVar4 - iVar3 == -1 || (iVar4 == 9 && iVar3 == 0)) {
        iVar3--;
        local_cc = 0.0f;
        if (iVar3 == -1) {
          iVar1--;
          iVar3 = 9;
          if (iVar1 < 0) { iVar3 = 0; iVar1 = 0; }
        }
      }
    }
    iVar4++;
  } while (iVar4 < 10);
  D_00314338[param_1] = (float)((double)iVar1 * (double)D_001D31C8 + (double)iVar3 + (double)local_cc);
}

int func_000BA0F0(void)
{
    extern int D_00314348[];
    extern float D_001D2D4C, D_001D5D00;
    extern float D_00314338[4];
    int func_000B9EE0(...);
    char used[8];
    int i, best, k;
    float v;
    int *out;

    for (i = 0; i < 4; i++) func_000B9EE0(i);
    *(int *)used = 0;
    out = D_00314348;
    do {
        best = -1;
        v = D_001D2D4C;
        if (!used[0] && D_00314338[0] > v) { best = 0; v = D_00314338[0]; }
        if (!used[1] && D_00314338[1] > v) { best = 1; v = D_00314338[1]; }
        if (!used[2] && D_00314338[2] > v) { best = 2; v = D_00314338[2]; }
        if (!used[3] && D_00314338[3] > v) { best = 3; }
        *out++ = best;
        used[best] = 1;
    } while ((int)out < 0x314358);
    for (k = 0; k < 4; k++) {
        if (D_00314338[k] >= D_001D5D00) return k;
    }
    return -1;
}

extern int D_00314240;
extern int D_003142E4;
extern char D_003142FC;
extern int D_00308158;
extern int D_00325144;
extern int D_002EEAB0;
extern int D_002EEAB4;
extern void func_000B7480(void);
extern void func_000B8D50(void);
extern void func_000B9390(void);
extern void func_000B8080(void);
extern void func_000B81B0(void);
extern void func_000B8570(void);
extern void func_000B75C0(void);
extern void func_000B7680(void);
extern char func_000D5120(void);
extern void func_000B88B0(void);
extern void func_00107C40(int,int,int);
extern void func_000B6BE0(void);
extern char func_000400D0(void);
extern void func_000B6C80(void);
