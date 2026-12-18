/* 23 functions from 0x000B50A0 to 0x000B58B3, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000B50A0(void) {
    extern int D_00313D84;
    extern int D_00313BB0;
    D_00313D84 = -1;
    D_00313BB0 = -1;
}

bool func_000B50B0(int param_1, int param_2) { extern char* _D_00313BAC; int func_0013F2E9(...); int i; int off; for(i=0,off=0;off<0x3144;off+=0x106c,i++) { if(i==param_2) continue; if(_D_00313BAC[off]==0) continue; if(!func_0013F2E9(_D_00313BAC+off,param_1)) return 0; } return 1; }

extern "C" char* strcpy(char*, const char*);
undefined4 *func_000B5100(char *param_1,int param_2,int param_3) { int func_00116A90(...); int func_0006EB60(...); undefined4 *p; unsigned int size; p=(undefined4*)func_00116A90(0x40,1,1); size=(param_3+31)&~63; p[3]=size; p[4]=0; p[5]=0; p[2]=param_2; p[6]=func_00116A90(size*param_2,1,1); p[0]=func_0006EB60(p[3]); p[1]=func_0006EB60(p[3]); *(char*)(p+15)=1; strcpy((char*)(p+7),param_1); return p; }

void func_000B5180(undefined4 *param_1)
{
  int func_00116FB0(...);
  int func_0006EB40(...);
  func_00116FB0(param_1[6]);
  func_0006EB40(*param_1);
  func_0006EB40(param_1[1]);
  func_00116FB0(param_1);
  return;
}

int func_000B51B0(unsigned int *p) { int func_0006E9E0(...); int func_00116A90(...); unsigned int index; unsigned int *bits; if(p[4]<p[3]) { func_0006E9E0(p[0],&index); bits=(unsigned int*)(*(int*)p[0]+(index>>5)*4); *bits |= 1<<(index&31); p[4]++; if(p[4]>p[5]) p[5]=p[4]; return p[2]*index+p[6]; } if(*((char*)p+0x3c)) { p[4]++; if(p[4]>p[5])p[5]=p[4]; return func_00116A90(p[2],1,1); } return 0; }

int func_000B5240(unsigned int *p, unsigned int n) {
    int func_000B51B0(...); int func_0006EA30(...); int func_00116A90(...);
    unsigned int index;
    unsigned int i;
    unsigned int *bits;
    if (n < 2) return func_000B51B0(p);
    if (p[4] + n - 1 < p[3]) {
        func_0006EA30(p[0], n, &index);
        i = 0;
        if (--n != 0) {
            do {
                bits = (unsigned int*)(*(int*)p[0] + ((index + i) >> 5) * 4);
                *bits |= 1 << ((index + i) & 31);
                bits = (unsigned int*)(*(int*)p[1] + ((index + i) >> 5) * 4);
                *bits |= 1 << ((index + i) & 31);
                p[4]++;
                i++;
            } while (i < n);
        }
        p[4]++;
        bits = (unsigned int*)(*(int*)p[0] + ((index + i) >> 5) * 4);
        *bits |= 1 << ((index + i) & 31);
        if (p[4] > p[5]) p[5] = p[4];
        return p[2] * index + p[6];
    }
    if (*((char*)p + 0x3c)) {
        p[4]++;
        if (p[4] > p[5]) p[5] = p[4];
        return func_00116A90(p[2] * n, 1, 1);
    }
    return 0;
}

void func_000B5350(unsigned int *p, unsigned int a)
{
    int func_00116FB0(...);
    unsigned int base = p[6];
    if (a >= base && a < p[3] * p[2] + base) {
        unsigned int i = (a - base) / p[2];
        unsigned int m = 1 << (i & 0x1f);
        int o = (i >> 5) * 4;
        while (*(unsigned int *)(o + *(int *)p[1]) & m) {
            *(unsigned int *)(*(int *)p[1] + o) &= ~m;
            *(unsigned int *)(*(int *)p[0] + o) &= ~m;
            i++;
            p[4]--;
            m = 1 << (i & 0x1f);
            o = (i >> 5) * 4;
        }
        *(unsigned int *)(*(int *)p[0] + (i >> 5) * 4) &= ~(1 << (i & 0x1f));
        p[4]--;
        return;
    }
    func_00116FB0(a);
    p[4]--;
}

void func_000B5420(int param_1, undefined1 param_2)
{
  *(undefined1 *)(param_1 + 0x3c) = param_2;
  return;
}

void func_000B5430(void)
{
  int func_0013F2E9(...);
  extern undefined4 D_00308158;
  extern undefined D_001D8A74;
  int func_000C2F40(...);
  extern undefined D_001D8A60;
  int func_000CCDA0(...);
  extern undefined D_001D89EC;
  int func_000BC450(...);
  int iVar1;
  
  iVar1 = func_0013F2E9(**(undefined4 **)(D_00308158 + 0x1c),((undefined *)&D_001D8A74));
  if (iVar1 == 0) {
    func_000C2F40();
  }
  iVar1 = func_0013F2E9(**(undefined4 **)(D_00308158 + 0x1c),((undefined *)&D_001D8A60));
  if (iVar1 == 0) {
    func_000CCDA0();
  }
  iVar1 = func_0013F2E9(**(undefined4 **)(D_00308158 + 0x1c),((undefined *)&D_001D89EC));
  if (iVar1 == 0) {
    func_000BC450();
    return;
  }
  return;
}

void func_000B54A0(void) {
    int func_000400A0(...);
    func_000400A0();
}

void func_000B54B0(void) {
    int func_000400B0(...);
    func_000400B0();
}

void func_000B54C0(void) {
    int func_000400C0(...);
    func_000400C0();
}

void func_000B54D0(int param_1) { int func_000A1EA0(...); int func_0011A6A0(...); int func_001015F0(...); int func_000400A0(...); int func_000400B0(...); int func_000400C0(...); extern unsigned char D_00313F0E; extern int D_00307DF8; D_00313F0E=(unsigned char)param_1; if(*(int*)(D_00307DF8+0x84))func_000A1EA0(*(int*)(D_00307DF8+0x84),param_1); func_0011A6A0(param_1); func_001015F0(param_1); func_000400A0(param_1); func_000400B0(param_1); func_000400C0(param_1); }

void func_000B5520(undefined1 param_1)
{
  extern undefined D_00313F0D;
  extern undefined4 D_00313EF8;
  extern undefined4 D_00313EF4;
  extern undefined4 D_00313EFC;
  extern char D_00313F0E;
  extern undefined4 D_00307DF8;
  int func_000A1EA0(...);
  int func_0011A6A0(...);
  int func_001015F0(...);
  int func_000400A0(...);
  int func_000400B0(...);
  int func_000400C0(...);
  int func_000A0690(...);
  extern undefined D_00313F14;
  extern undefined D_0031151C;
  extern undefined4 D_00313F10;
  D_00313F0D = param_1;
  D_00313EF8 = 0;
  D_00313EF4 = 2;
  D_00313EFC = 0x4479c000;
  D_00313F0E = 0;
  if (*(int *)(D_00307DF8 + 0x84) != 0) {
    func_000A1EA0(*(int *)(D_00307DF8 + 0x84),0);
  }
  func_0011A6A0(0);
  func_001015F0(0);
  func_000400A0(0);
  func_000400B0(0);
  func_000400C0(0);
  func_000A0690(0);
  if (D_00313F14 != '\0') {
    D_0031151C = D_00313F10;
    return;
  }
  D_00313F10 = (uint)D_0031151C;
  D_00313F14 = 1;
  return;
}

void func_000B55C0(float param_1) { extern float D_00313EFC, D_00313F00, D_00313F04, D_001D27B0; int func_00103210(...); int func_00103990(...); extern char D_001D8D10, D_001D8D00; D_00313EFC=param_1; if (param_1 < D_00313F00) { D_00313F00 = D_00313F00 - D_001D27B0; func_00103990(func_00103210(&D_001D8D10), 0); } if (D_00313EFC < D_00313F04) { D_00313F04 = D_00313F04 - D_001D27B0; func_00103990(func_00103210(&D_001D8D00), 0); } }

unsigned char func_000B5650(int param_1) { extern unsigned char D_00313F15,D_00313F17,D_00313F16,D_00313F18; extern int D_00313ED8; if(param_1==0x13)return D_00313F15; if(param_1==0x14)return D_00313F17; if(param_1==0x15)return D_00313F16; if(param_1==0x12)return D_00313F18; int value = D_00313ED8; return value==param_1 ? 1 : 0; }

char func_000B5690(void) {
    extern char D_00313F0E;
    return D_00313F0E;
}

unsigned char func_000B56A0(void) { extern int D_00313EE4,D_00313EEC,D_00313EE8; if((D_00313EE4 != 0 || D_00313EEC != 0) && D_00313EE8 < 0x14 && D_00313EE8 % 4 == 0) return 1; return 0; }

void func_000B56D0(int param_1, int param_2, int param_3, int param_4)
{
    extern int D_00308158;
    extern int D_002EED00;
    int func_0009CBF0(int, int);
    int func_0009C590(int);
    void func_00110060(int, int);
    void func_0012F120(int);
    void func_0012E6D0(int, int, int);
    float func_0012EA60(int);
    void func_0012EE00(int, int, int);
    int r;
    int *p;
    int r2;
    __declspec(align(16)) int a[4];
    __declspec(align(16)) int b[4];
    __declspec(align(16)) float c[4];
    __declspec(align(16)) int m[16];
    r = func_0009CBF0(D_00308158, param_2);
    p = *(int **)(r + 8);
    a[0] = p[0];
    a[1] = p[1];
    a[2] = p[2];
    a[3] = p[3];
    r2 = func_0009C590(param_3);
    func_00110060(*(int *)(r2 + 0x2c), (int)m);
    b[0] = m[12];
    b[1] = m[13];
    b[2] = m[14];
    b[3] = m[15];
    c[0] = 0.0f;
    c[1] = 1.0f;
    c[2] = 0.0f;
    c[3] = 0.0f;
    func_0012F120(param_1);
    func_0012E6D0(param_1 + 0x20, (int)b, (int)a);
    func_0012EA60(param_1 + 0x20);
    func_0012EE00(param_1, (int)c, param_1 + 0x20);
    func_0012EA60(param_1);
    func_0012EE00(param_1 + 0x10, param_1 + 0x20, param_1);
    func_0012EA60(param_1 + 0x10);
    *(int *)(param_1 + 0x30) = a[0];
    *(int *)(param_1 + 0x34) = a[1];
    *(int *)(param_1 + 0x38) = a[2];
    D_002EED00 = param_4;
}

int func_000B57F0(void) {
    extern int D_00313ED8;
    return D_00313ED8;
}

void func_000B5800(void) { extern int D_00307DF8; extern unsigned char D_00313F0E; int func_000A1EA0(...); int func_0011A6A0(...); int func_001015F0(...); int func_000400A0(...); int func_000400B0(...); int func_000400C0(...); D_00313F0E=0; if(*(int*)((char*)D_00307DF8+0x84)) func_000A1EA0(*(int*)((char*)D_00307DF8+0x84),0); func_0011A6A0(0); func_001015F0(0); func_000400A0(0); func_000400B0(0); func_000400C0(0); }

bool func_000B5850(void) { extern int _D_00313ED8; if (_D_00313ED8) return false; return true; }

void func_000B5860(void)
{
  extern undefined4 D_00307DF8;
  int func_00110330(...);
  int func_0006F7F0(...);
  int func_0006F820(...);
  int func_00089410(...);
  int func_0002D450(...);
  extern undefined D_001D3BE4;
  int func_000A05D0(...);
  int func_000860B0(...);
  int iVar1;
  
  iVar1 = *(int *)(D_00307DF8 + 0x110);
  *(undefined1 *)(iVar1 + 0x1ac) = 0;
  func_00110330(*(undefined4 *)(iVar1 + 0x210),0);
  func_0006F7F0(2,0x42c84ccd);
  func_0006F820();
  func_00089410(0,1);
  func_0002D450(((undefined *)&D_001D3BE4));
  func_000A05D0(0);
  func_000860B0();
  return;
}

