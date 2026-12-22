/* 13 functions from 0x00044350 to 0x000452E8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void __cdecl _func_00044FA0(char *p)
{
    extern float D_001E461C, D_002EEB70;
    extern int D_00324AFC;
    extern char *D_002EEAF0;
    extern char *g_player;
    extern char D_001D4D20[];
    int func_001100A0(int, int *);
    float func_0012E870(int, int);
    int sound_find(char *, char *);
    void sound_play(int, int);
    int a, b;
    switch (*(int *)(p + 0x110)) {
    case 0:
        if (*(int *)(p + 0x114) == D_00324AFC && D_002EEAF0 != p) {
            func_001100A0(*(int *)(p + 0x2c), &a);
            func_001100A0(*(int *)(g_player + 0x2c), &b);
            if (func_0012E870(a + 0x30, b + 0x30) <= 250000.0f) {
                *(int *)(p + 0x110) = 1;
                *(float *)(p + 0x118) = 1.5f;
                D_002EEAF0 = p;
                D_002EEB70 = 1.0f;
                sound_play(sound_find(p, D_001D4D20), 0);
            }
        }
        break;
    case 1: {
        float f = *(float *)(p + 0x118) - D_001E461C;
        *(float *)(p + 0x118) = f;
        if (f <= 0.0f) {
            *(int *)(p + 0x110) = 0;
            D_002EEB70 = 0.0f;
        } else if (f <= 0.33f) {
            D_002EEB70 = f * 3.0f;
        } else {
            D_002EEB70 = 1.0f;
        }
        break;
    }
    }
}

void func_000450D0(void)
{
  extern undefined4 D_002EEAF0;
  int func_00044FA0(...);
  if (*(char *)(D_002EEAF0 + 0x15) == 'F') {
    func_00044FA0(D_002EEAF0);
  }
  return;
}

void func_000450F0(void) { extern float _D_002EEB70,_D_001D29E0,_D_001D4D34; extern int _D_00313AB8,_D_002EEB04; extern void __cdecl func_00120E00(int); extern void __cdecl func_00120EA0(int,int,int,int); extern void __cdecl func_00120ED0(int,int); extern void __cdecl func_00120E70(float,float,float,float); extern void __cdecl func_00120F60(float); extern void __cdecl func_00120F70(float); extern void __cdecl func_00120F80(float,float); extern void __cdecl func_00120E50(float,float); extern void __cdecl func_00121990(int); volatile float *a=&_D_002EEB70,*c=&_D_001D4D34; double v; v=(double)*a; if(v > _D_001D29E0) { func_00120E00(_D_00313AB8);func_00120EA0(1,1,0,0);func_00120ED0(4,5);func_00120E70(1.f,1.f,1.f,1.f);v=(double)*a*(double)*c;func_00120F60((float)v);v=(double)*a*(double)*c;func_00120F70((float)v);v=(double)*a*(double)*c;func_00120F80((float)v,(float)v);func_00120E50(320.f,240.f);func_00121990(_D_002EEB04);} }

void func_000451B0(int a0) {
    extern int D_002EEB58;
    D_002EEB58 = a0;
}

void func_000451C0(void)
{
  int func_000B6AF0(...);
  int func_000400C0(...);
  int func_001096B0(...);
  extern undefined D_001D4D38;
  extern undefined D_002EEB74;
  func_000B6AF0();
  func_000400C0(1);
  func_001096B0(((undefined *)&D_001D4D38),0x3f800000);
  D_002EEB74 = 1;
  return;
}

void _func_000451F0(void)
{
    extern int D_00308158, D_002EEB58, D_002EEAF8, D_002EEB08[], D_00313B54, D_002EEAF0, g_player;
    extern int D_002EEB5C, D_002EEB60, D_002EEB64, D_002EEB68;
    extern char D_001D4D58, D_001D4D40, D_002EEAF4, D_002EEAFC;
    int func_0011B530(int, void *, int);
    int *object_get_property(int, void *, int);
    int func_0009C590(int);
    int func_001100A0(int, int *);
    int *local;
    unsigned int i = 0;
    int iVar;
    D_002EEB58 = 0;
    D_002EEAF8 = 0;
    iVar = *(int *)(D_00308158 + 0x1c);
    if (0 < *(unsigned int *)(iVar + 0x24)) {
        int off = 0;
        do {
            if (func_0011B530(*(int *)(*(int *)(iVar + 0x28) + 0x40 + off), &D_001D4D58, 9) == 0) {
                D_002EEB08[D_002EEAF8] = *(int *)(*(int *)(D_00308158 + 0x1c) + 0x28) + off;
                D_002EEAF8++;
            }
            iVar = *(int *)(D_00308158 + 0x1c);
            i++;
            off += 0x70;
        } while (i < *(unsigned int *)(iVar + 0x24));
    }
    D_002EEAF4 = 0;
    int *r = object_get_property(D_00308158, &D_001D4D40, 0);
    if (D_00313B54 != 9)
        D_002EEAF0 = func_0009C590(*r);
    func_001100A0(*(int *)(g_player + 0x2c), (int *)&local);
    int *p = local;
    D_002EEB5C = p[0x30 / 4];
    D_002EEB60 = p[0x34 / 4];
    D_002EEB64 = p[0x38 / 4];
    D_002EEB68 = p[0x3c / 4];
    D_002EEAFC = 0;
}

void func_000452E0(void) {
    extern char D_002EEAFC;
    D_002EEAFC = 1;
}

