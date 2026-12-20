/* 6 functions from 0x0003EA60 to 0x0003F98C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
#pragma intrinsic(memset)
struct Vec3_3EC00 { float x, y, z; };

void _func_0003EA60(int unused, int object) { extern int func_000A1F50(int); extern void func_00110330(int, int); extern void func_000A1D10(int, int, int, int, int, int); switch (*(int*)(object + 0x310)) { case 0: if (func_000A1F50(*(int*)(object + 0x25c)) == 0) { func_00110330(*(int*)(object + 0x210), 1); int* p = *(int**)(object + 0x300); func_000A1D10(*(int*)(object + 0x25c), 1, p[0], p[1], p[2], 0); *(int*)(object + 0x310) = 1; } break; case 1: if (func_000A1F50(*(int*)(object + 0x25c)) == 0) { *(int*)object = 2; *(unsigned char*)(object + 0x1ac) = 1; } break; } }

void func_0003EAF0(undefined4 param_1, int param_2)
{
  int func_000A1D10(...);
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x304);
  func_000A1D10(*(undefined4 *)(param_2 + 0x260),1,*puVar1,puVar1[1],puVar1[2],0);
  *(undefined4 *)(param_2 + 0x314) = 0;
  *(undefined1 *)(param_2 + 0x1ac) = 0;
  return;
}

void _func_0003EB30(int unused, int object) { extern int func_000A1F50(int); extern void func_00110330(int, int); extern void func_000A1D10(int, int, int, int, int, int); switch (*(int*)(object + 0x314)) { case 0: if (func_000A1F50(*(int*)(object + 0x260)) == 0) { func_00110330(*(int*)(object + 0x210), 0); int* p = *(int**)(object + 0x308); func_000A1D10(*(int*)(object + 0x260), 1, p[0], p[1], p[2], 0); *(int*)(object + 0x314) = 1; } break; case 1: if (func_000A1F50(*(int*)(object + 0x260)) == 0) *(int*)object = *(int*)(object + 0x318); break; } }

void _func_0003EBB0(int unused,int object){extern int D_0000FFFF;extern unsigned char D_002EF4DD;extern void func_000A1D10(int,int,int,void*,int,int);func_000A1D10(*(int*)(object+0x2b4),1,0,&D_0000FFFF,0x41c00000,0x3e4ccccd);*(int*)(object+0x314)=0;*(int*)(object+0x318)=0;*(int*)(object+0x310)=0;D_002EF4DD=0;}

#pragma optimize("y", off)
extern int _D_00311548;
extern float _D_001D31CC;
extern float __cdecl func_000A1EE0(int);
extern int __cdecl func_000A1F50(int);
extern void __cdecl func_00110330(int,int);
extern void __cdecl func_000860B0(void);
#pragma optimize("y", off)
extern int _D_00307DF8;
extern char _D_001D486C;
extern char _D_001D4858;
extern int __cdecl func_001031C0(int,const void*);
extern int __cdecl func_00103130(int);
extern int __cdecl func_00102E80(int);
extern int __cdecl func_00103990(int,int);
#pragma optimize("y", off)
extern int D_00307D08;
extern int D_00313ACC;
extern int D_00313B4C;
extern int D_00313B34;
extern int D_00313AD0;
extern int D_00313B54;
extern int D_0000FFFF;
extern unsigned char D_002EF4DD;
extern float D_002EEE80;
extern int D_003080FC;
extern int D_002EDDE8;
extern char D_001D3FC4;
extern unsigned int D_001E4618;
extern float D_001E461C, D_001D27B8, D_001D27B0, D_001D27EC, D_001D31D0, D_001D39B4, D_001D3B18, D_001D3E00, D_002EE848, D_002EE850, D_001D2B64, D_001D3F90, D_001D3FA8;
extern float D_001D4854, D_001D4850, D_001D484C, D_001D4848, D_001D4844, D_001D4840, D_001D483C, D_001D4838;
extern Vec3_3EC00 D_002EF4B0, D_003115B4, D_003115A0;
extern void __cdecl func_000A1D10(int, int, int, void *, float, float);
extern void __cdecl func_000A1E60(int);
extern void __cdecl func_000A1F10(int, float);
extern float __cdecl func_00131210(float);
extern void __cdecl func_00115170(int, int, float *);
extern void __cdecl func_0012F7A0(float *, float *);
extern void __cdecl func_0012FE20(float *, float, float, int);
extern void __cdecl func_0012F610(float *, float *);
extern void __cdecl func_0012E590(float *, float *);
extern void __cdecl func_0012E730(float *);
extern void __cdecl func_0012F120(float *);
extern void __cdecl func_0012FCF0(float *, float);
extern void __cdecl func_0012F270(float *, float *);
extern char __cdecl func_00062AB0(int, int, float *, float *);
extern void __cdecl func_000876D0(float *, float *);
extern void __cdecl func_0006D7A0(unsigned char *, float *, int *);
extern void __cdecl func_0002E300(void);
extern int __cdecl func_0009C7A0(unsigned char *, const void *, int);
extern char __cdecl func_00011D20(unsigned char *);
void func_0003EC00(unsigned char *a, unsigned char *p)
{
    float v2[4];
    float v1[4];
    float m1[16];
    float m2[16];
    int s[0x58];
    float t, k, m, nk, nm, w, start, f1, f2, r1, r2, v;
    int q;
    unsigned int flags;
    char *tbl;

    switch (*(int *)(p + 0x310)) {
    case 0:
        if (!func_000A1F50(*(int *)(p + 0x2b4))) {
            func_000A1D10(*(int *)(p + 0x2bc), 2, 0, &D_0000FFFF, 24.0f, 0.0f);
            p[0x31c] = 0;
            *(int *)(p + 0x310) = 1;
        } else if ((*(unsigned char *)(*(int *)(p + 0x214) + 0x20) & 1) && func_000A1EE0(*(int *)(p + 0x2b4)) >= D_001D31D0) {
            func_00110330(*(int *)(p + 0x214), 1);
            func_00110330(*(int *)(p + 0x218), 1);
        }
        break;
    case 1:
        if (a[0x174]) {
            _D_00311548 = 0;
            func_000860B0();
            func_00110330(*(int *)(p + 0x214), 0);
            func_00110330(*(int *)(p + 0x218), 0);
            q = func_001031C0(_D_00307DF8, &_D_001D486C);
            if (!func_00103130(q)) {
                func_00102E80(q);
                q = func_001031C0(_D_00307DF8, &_D_001D4858);
                if (q)
                    func_00103990(q, 0);
            }
            break;
        }
        tbl = *(char **)(D_00307D08 + 0x10);
        if (*(short *)(tbl + D_00313ACC * 24 + 0x10) != 0) {
            func_000A1D10(*(int *)(p + 0x2b8), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
            *(int *)(p + 0x310) = 2;
            _D_00311548 = 0;
            func_000860B0();
            break;
        }
        if (*(float *)(tbl + D_00313B4C * 24) != D_001D27B8) {
            f1 = *(float *)(tbl + D_00313B34 * 24);
            f2 = *(float *)(tbl + D_00313AD0 * 24);
            r1 = func_00131210(f1) * D_001E461C * f1;
            r2 = func_00131210(f2) * D_001E461C * f2;
            v = r1 + *(float *)(p + 0x314);
            *(float *)(p + 0x314) = v;
            if (v > D_001D4854)
                *(int *)(p + 0x314) = 0x3f1c61aa;
            else if (v < D_001D4850)
                *(int *)(p + 0x314) = 0xbf1c61aa;
            v = *(float *)(p + 0x318) - r2;
            *(float *)(p + 0x318) = v;
            if (v > D_001D4854)
                *(int *)(p + 0x318) = 0x3f1c61aa;
            else if (v < D_001D4850)
                *(int *)(p + 0x318) = 0xbf1c61aa;
            if (*(float *)(p + 0x318) < D_001D484C)
                D_002EEE80 = *(float *)(p + 0x318) + D_001D4848;
            else
                D_002EEE80 = 0.0f;
            func_00115170(*(int *)(*(int *)(*(int *)(a + 0x84) + 0x18) + 0x34), *(int *)(p + 0x1d4), m1);
            v1[0] = 90.0f;
            v1[1] = 32.0f;
            v1[2] = -22.0f;
            v1[3] = 1.0f;
            func_0012F7A0(v1, m1);
            v2[0] = 0.0f;
            v2[1] = 0.0f;
            v2[2] = 5000.0f;
            func_0012FE20(m2, *(float *)(p + 0x318) - D_001D4844, *(float *)(p + 0x314), 0);
            func_0012F610(v2, m2);
            func_0012E590(v2, v1);
            v2[3] = 1.0f;
            func_0012F7A0(v1, (float *)(p + 0x10));
            func_0012F7A0(v2, (float *)(p + 0x10));
            if (func_00062AB0(_D_00311548 != 0, 1, v1, v2)) {
                *(Vec3_3EC00 *)v2 = D_002EF4B0;
                D_003115B4 = *(Vec3_3EC00 *)v1;
                D_003115A0 = *(Vec3_3EC00 *)v2;
                func_000876D0(v1, v2);
            }
            if (p[0x31c] == 0) {
                p[0x31c] = 1;
                func_000A1E60(*(int *)(p + 0x2cc));
                func_000A1E60(*(int *)(p + 0x2c8));
                func_000A1D10(*(int *)(p + 0x2c0), 1, 0, (void *)0xb, 36.0f, 0.0f);
            } else if (!func_000A1F50(*(int *)(p + 0x2c0))) {
                if (*(float *)(p + 0x314) < D_001D27B8) {
                    t = func_000A1EE0(*(int *)(p + 0x2c8));
                    k = *(float *)(p + 0x314) * D_001D4840;
                    m = (D_001D27B0 - *(float *)(p + 0x318) * D_001D483C) * D_001D27EC;
                    w = -(m * k);
                    if (w > D_001D4838) w = -0.01f;
                    func_000A1D10(*(int *)(p + 0x2c8), 2, 0, &D_0000FFFF, 24.0f, w);
                    func_000A1F10(*(int *)(p + 0x2c8), t);
                    nk = D_001D27B0 - k;
                    w = -(nk * m);
                    if (w > D_001D4838) w = -0.01f;
                    func_000A1D10(*(int *)(p + 0x2d8), 2, 0, &D_0000FFFF, 24.0f, w);
                    func_000A1F10(*(int *)(p + 0x2d8), t);
                    nm = D_001D27B0 - m;
                    w = -(nm * k);
                    if (w > D_001D4838) w = -0.01f;
                    func_000A1D10(*(int *)(p + 0x2d0), 2, 0, &D_0000FFFF, 24.0f, w);
                    func_000A1F10(*(int *)(p + 0x2d0), t);
                    w = -(nm * nk);
                    if (w > D_001D4838) w = -0.01f;
                    func_000A1D10(*(int *)(p + 0x2dc), 2, 0, &D_0000FFFF, 24.0f, w);
                    func_000A1F10(*(int *)(p + 0x2dc), t);
                    func_000A1E60(*(int *)(p + 0x2cc));
                    func_000A1E60(*(int *)(p + 0x2d4));
                } else {
                    t = func_000A1EE0(*(int *)(p + 0x2cc));
                    k = *(float *)(p + 0x314) * D_001D483C;
                    m = (D_001D27B0 - *(float *)(p + 0x318) * D_001D483C) * D_001D27EC;
                    w = -(m * k);
                    if (w > D_001D4838) w = -0.01f;
                    func_000A1D10(*(int *)(p + 0x2cc), 2, 0, &D_0000FFFF, 24.0f, w);
                    func_000A1F10(*(int *)(p + 0x2cc), t);
                    nk = D_001D27B0 - k;
                    w = -(nk * m);
                    if (w > D_001D4838) w = -0.01f;
                    func_000A1D10(*(int *)(p + 0x2d8), 2, 0, &D_0000FFFF, 24.0f, w);
                    func_000A1F10(*(int *)(p + 0x2d8), t);
                    nm = D_001D27B0 - m;
                    w = -(nm * k);
                    if (w > D_001D4838) w = -0.01f;
                    func_000A1D10(*(int *)(p + 0x2d4), 2, 0, &D_0000FFFF, 24.0f, w);
                    func_000A1F10(*(int *)(p + 0x2d4), t);
                    w = -(nm * nk);
                    if (w > D_001D4838) w = -0.01f;
                    func_000A1D10(*(int *)(p + 0x2dc), 2, 0, &D_0000FFFF, 24.0f, w);
                    func_000A1F10(*(int *)(p + 0x2dc), t);
                    func_000A1E60(*(int *)(p + 0x2c8));
                    func_000A1E60(*(int *)(p + 0x2d0));
                }
            }
        } else {
            D_002EF4DD = 0;
            if (p[0x31c]) {
                p[0x31c] = 0;
                func_0012E730((float *)(p + 0x314));
                D_002EEE80 = 0.0f;
                func_000860B0();
                func_000A1D10(*(int *)(p + 0x2c4), 1, 0, &D_0000FFFF, 24.0f, 0.1f);
            } else if (!func_000A1F50(*(int *)(p + 0x2c4))) {
                func_000A1D10(*(int *)(p + 0x2bc), 2, 0, &D_0000FFFF, 24.0f, 0.0f);
            }
            tbl = *(char **)(D_00307D08 + 0x10);
            if (*(float *)(tbl + D_00313B34 * 24) != D_001D27B8) {
                f1 = *(float *)(tbl + D_00313B34 * 24);
                r1 = func_00131210(f1) * D_001E461C * f1;
                r1 = r1 + r1;
                func_0012F120(m1);
                func_0012FCF0(m1, r1);
                func_0012F270((float *)(p + 0x10), m1);
            }
        }
        break;
    case 2:
        if (!func_000A1F50(*(int *)(p + 0x2b8))) {
            *(int *)p = 2;
        } else if (!(*(unsigned char *)(*(int *)(p + 0x214) + 0x20) & 1) && func_000A1EE0(*(int *)(p + 0x2b8)) >= _D_001D31CC) {
            func_00110330(*(int *)(p + 0x214), 0);
            func_00110330(*(int *)(p + 0x218), 0);
        }
        break;
    }

    *(float *)(p + 0x9c) = *(float *)(p + 0x9c) - D_001E461C * D_001D39B4;
    if (*(float *)(p + 0x9c) < D_001D3B18)
        *(int *)(p + 0x9c) = 0xc53b8000;
    start = *(float *)(p + 0x44);
    memset(s, 0, sizeof(s));
    *(float *)&s[2] = D_001E461C * *(float *)(p + 0x9c);
    *(float *)&s[5] = D_002EE848 * D_001D3E00 + D_001D2B64;
    s[0] = 0x59;
    s[0x52] = (int)func_0002E300;
    s[0x53] = (int)&D_002EDDE8;
    *(float *)&s[4] = 30.0f;
    *(float *)&s[6] = D_002EE850 * D_001D3E00 + D_001D2B64;
    func_0006D7A0(a, (float *)(p + 0x10), s);
    if (s[0x3b])
        D_003080FC = s[0x3b];
    flags = s[0x10];
    if (flags & 2) {
        *(int *)(p + 0x9c) = 0;
        if (p[0x1a0]) {
            _D_00311548 = 0;
            func_000860B0();
            func_00110330(*(int *)(p + 0x214), 0);
            func_00110330(*(int *)(p + 0x218), 0);
            q = func_001031C0(_D_00307DF8, &_D_001D486C);
            if (!func_00103130(q)) {
                func_00102E80(q);
                q = func_001031C0(_D_00307DF8, &_D_001D4858);
                if (q)
                    func_00103990(q, 0);
            }
            *(int *)(p + 0x410) = func_0009C7A0(a, &D_001D3FC4, 0);
            *(int *)p = 0x1e;
            return;
        }
    }
    v = *(float *)(p + 0x44) - start;
    if (D_001E461C * D_001D3F90 > *(float *)(p + 0x9c) && v > D_001E461C * *(float *)(p + 0x9c))
        *(float *)(p + 0x9c) = (float)D_001E4618 * v;
    if (v < D_001D3FA8)
        *(int *)p = 2;
    if ((flags & 0x480) && (D_00313B54 != 5 || !func_00011D20(a))) {
        _D_00311548 = 0;
        func_000860B0();
        func_00110330(*(int *)(p + 0x214), 0);
        func_00110330(*(int *)(p + 0x218), 0);
        q = func_001031C0(_D_00307DF8, &_D_001D486C);
        if (!func_00103130(q)) {
            func_00102E80(q);
            q = func_001031C0(_D_00307DF8, &_D_001D4858);
            if (q)
                func_00103990(q, 0);
        }
        p[0x410] = (unsigned char)((flags >> 10) & 1);
        *(int *)(p + 0x414) = s[0x25];
        *(int *)p = 0x4c;
    }
}

#pragma optimize("y", on)
