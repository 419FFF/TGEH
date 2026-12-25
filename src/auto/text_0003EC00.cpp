/* 6 functions from 0x0003EA60 to 0x0003F98C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
#pragma intrinsic(memset)
struct Vec3_3EC00 { float x, y, z; };
struct __declspec(align(16)) Vec4_3EC00 { float x, y, z, w; };
struct Key_3EC00 { float value; char pad_0x4[0xc]; short pressed; char pad_0x12[6]; };
struct Input_3EC00 { char pad_0x0[0x10]; Key_3EC00 *keys; };
#define INPUT ((Input_3EC00 *)D_00307D08)
#define PI(o) (*(int *)(p + (o)))
#define PF(o) (*(float *)(p + (o)))

#pragma optimize("y", off)
extern int _D_00311548;
extern float _D_001D31CC;
extern float __cdecl func_000A1EE0(int);
extern int __cdecl func_000A1F50(int);
extern void __cdecl func_00110330(int,int);
extern void __cdecl func_000860B0(void);
#pragma optimize("y", off)
extern int g_player;
extern char _D_001D486C;
extern char _D_001D4858;
extern int __cdecl sound_find(int,const void*);
extern int __cdecl func_00103130(int);
extern int __cdecl func_00102E80(int);
extern int __cdecl sound_play(int,int);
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
extern void __cdecl vec3_rotate(float *, float *);
extern void __cdecl vec3_add_to(float *, float *);
extern void __cdecl func_0012E730(float *);
extern void __cdecl func_0012F120(float *);
extern void __cdecl func_0012FCF0(float *, float);
extern void __cdecl func_0012F270(float *, float *);
extern char __cdecl func_00062AB0(bool, int, float *, float *);
/* A blend weight, never above -0.01. */
static __forceinline float blend_weight(float weight) { return weight > -0.01f ? -0.01f : weight; }
extern void __cdecl func_000876D0(float *, float *);
extern void __cdecl func_0006D7A0(unsigned char *, float *, int *);
extern void __cdecl func_0002E300(void);
extern int __cdecl object_get_property(unsigned char *, const void *, int);
extern char __cdecl func_00011D20(unsigned char *);

#pragma optimize("y", on)
void func_0003EC00(unsigned char *a, unsigned char *p)
{
    Vec4_3EC00 to;
    Vec4_3EC00 from;
    __declspec(align(16)) float m1[16];
    __declspec(align(16)) float m2[16];
    __declspec(align(16)) int move[0x58];
    float start;
    float rise;
    int q;
    unsigned int flags;

    switch (PI(0x310)) {
    case 2:
        if (!func_000A1F50(PI(0x2b8))) {
            *(int *)p = 2;
        } else if (!(*(unsigned char *)(PI(0x214) + 0x20) & 1) && func_000A1EE0(PI(0x2b8)) >= 11.0f) {
            func_00110330(PI(0x214), 0);
            func_00110330(PI(0x218), 0);
        }
        break;
    case 1:
        if (a[0x174]) {
            _D_00311548 = 0;
            func_000860B0();
            func_00110330(PI(0x214), 0);
            func_00110330(PI(0x218), 0);
            q = sound_find(g_player, &_D_001D486C);
            if (!(char)func_00103130(q)) {
                func_00102E80(q);
                q = sound_find(g_player, &_D_001D4858);
                if (q)
                    sound_play(q, 0);
            }
            break;
        }
        if (INPUT->keys[D_00313ACC].pressed != 0) {
            func_000A1D10(PI(0x2b8), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
            PI(0x310) = 2;
            _D_00311548 = 0;
            func_000860B0();
            break;
        }
        if (INPUT->keys[D_00313B4C].value != 0.0f) {
            float turn = INPUT->keys[D_00313B34].value;
            float tilt = INPUT->keys[D_00313AD0].value;
            turn = func_00131210(turn) * D_001E461C * turn;
            tilt = func_00131210(tilt) * D_001E461C * tilt;
            PF(0x314) += turn;
            if (PF(0x314) > 0.6108652f)
                PF(0x314) = 0.6108652f;
            else if (PF(0x314) < -0.6108652f)
                PF(0x314) = -0.6108652f;
            PF(0x318) -= tilt;
            if (PF(0x318) > 0.6108652f)
                PF(0x318) = 0.6108652f;
            else if (PF(0x318) < -0.6108652f)
                PF(0x318) = -0.6108652f;
            if (PF(0x318) < D_001D484C)
                D_002EEE80 = PF(0x318) + D_001D4848;
            else
                D_002EEE80 = 0.0f;
            func_00115170(*(int *)(*(int *)(*(int *)(a + 0x84) + 0x18) + 0x34), PI(0x1d4), m1);
            from.x = 90.0f;
            from.y = 32.0f;
            from.z = -22.0f;
            from.w = 1.0f;
            func_0012F7A0(&from.x, m1);
            to.x = 0.0f;
            to.y = 0.0f;
            to.z = 5000.0f;
            func_0012FE20(m2, PF(0x318) - D_001D4844, PF(0x314), 0);
            vec3_rotate(&to.x, m2);
            vec3_add_to(&to.x, &from.x);
            to.w = 1.0f;
            func_0012F7A0(&from.x, &PF(0x10));
            func_0012F7A0(&to.x, &PF(0x10));
            if (func_00062AB0(_D_00311548 != 0, 1, &from.x, &to.x))
                *(Vec3_3EC00 *)&to = D_002EF4B0;
            D_003115B4 = *(Vec3_3EC00 *)&from;
            D_003115A0 = *(Vec3_3EC00 *)&to;
            func_000876D0(&from.x, &to.x);
            if (!p[0x31c]) {
                p[0x31c] = 1;
                func_000A1E60(PI(0x2cc));
                func_000A1E60(PI(0x2c8));
                func_000A1D10(PI(0x2c0), 1, 0, (void *)0xb, 36.0f, 0.0f);
            } else if (!func_000A1F50(PI(0x2c0))) {
                if (PF(0x314) < 0.0f) {
                    float frame = func_000A1EE0(PI(0x2c8));
                    float side = PF(0x314) * D_001D4840;
                    float up = (1.0f - PF(0x318) * D_001D483C) * 0.5f;
                    float w1 = -(up * side);
                    if (w1 > -0.01f)
                        w1 = -0.01f;
                    func_000A1D10(PI(0x2c8), 2, 0, &D_0000FFFF, 24.0f, w1);
                    func_000A1F10(PI(0x2c8), frame);
                    float middle = 1.0f - side;
                    float w2 = -(middle * up);
                    if (w2 > -0.01f)
                        w2 = -0.01f;
                    func_000A1D10(PI(0x2d8), 2, 0, &D_0000FFFF, 24.0f, w2);
                    func_000A1F10(PI(0x2d8), frame);
                    float down = 1.0f - up;
                    float w3 = -(down * side);
                    if (w3 > -0.01f)
                        w3 = -0.01f;
                    func_000A1D10(PI(0x2d0), 2, 0, &D_0000FFFF, 24.0f, w3);
                    func_000A1F10(PI(0x2d0), frame);
                    float w4 = -(down * middle);
                    if (w4 > -0.01f)
                        w4 = -0.01f;
                    func_000A1D10(PI(0x2dc), 2, 0, &D_0000FFFF, 24.0f, w4);
                    func_000A1F10(PI(0x2dc), frame);
                    func_000A1E60(PI(0x2cc));
                    func_000A1E60(PI(0x2d4));
                } else {
                    float frame = func_000A1EE0(PI(0x2cc));
                    float side = PF(0x314) * D_001D483C;
                    float up = (1.0f - PF(0x318) * D_001D483C) * 0.5f;
                    float w1 = -(up * side);
                    if (w1 > -0.01f)
                        w1 = -0.01f;
                    func_000A1D10(PI(0x2cc), 2, 0, &D_0000FFFF, 24.0f, w1);
                    func_000A1F10(PI(0x2cc), frame);
                    float middle = 1.0f - side;
                    float w2 = -(middle * up);
                    if (w2 > -0.01f)
                        w2 = -0.01f;
                    func_000A1D10(PI(0x2d8), 2, 0, &D_0000FFFF, 24.0f, w2);
                    func_000A1F10(PI(0x2d8), frame);
                    float down = 1.0f - up;
                    float w3 = -(down * side);
                    if (w3 > -0.01f)
                        w3 = -0.01f;
                    func_000A1D10(PI(0x2d4), 2, 0, &D_0000FFFF, 24.0f, w3);
                    func_000A1F10(PI(0x2d4), frame);
                    float w4 = -(down * middle);
                    if (w4 > -0.01f)
                        w4 = -0.01f;
                    func_000A1D10(PI(0x2dc), 2, 0, &D_0000FFFF, 24.0f, w4);
                    func_000A1F10(PI(0x2dc), frame);
                    func_000A1E60(PI(0x2c8));
                    func_000A1E60(PI(0x2d0));
                }
            }
        } else {
            D_002EF4DD = 0;
            if (p[0x31c]) {
                p[0x31c] = 0;
                func_0012E730(&PF(0x314));
                D_002EEE80 = 0.0f;
                func_000860B0();
                func_000A1D10(PI(0x2c4), 1, 0, &D_0000FFFF, 24.0f, 0.1f);
            } else if (!func_000A1F50(PI(0x2c4))) {
                func_000A1D10(PI(0x2bc), 2, 0, &D_0000FFFF, 24.0f, 0.0f);
            }
            if (INPUT->keys[D_00313B34].value != 0.0f) {
                float turn = INPUT->keys[D_00313B34].value;
                turn = func_00131210(turn) * D_001E461C * turn * 2.0f;
                func_0012F120(m1);
                func_0012FCF0(m1, turn);
                func_0012F270(&PF(0x10), m1);
            }
        }
        break;
    case 0:
        if (!func_000A1F50(PI(0x2b4))) {
            func_000A1D10(PI(0x2bc), 2, 0, &D_0000FFFF, 24.0f, 0.0f);
            p[0x31c] = 0;
            PI(0x310) = 1;
        } else if ((*(unsigned char *)(PI(0x214) + 0x20) & 1) && func_000A1EE0(PI(0x2b4)) >= 7.0f) {
            func_00110330(PI(0x214), 1);
            func_00110330(PI(0x218), 1);
        }
        break;
    }

    PF(0x9c) -= D_001E461C * 4000.0f;
    if (PF(0x9c) < -3000.0f)
        PF(0x9c) = -3000.0f;
    start = PF(0x44);
    memset(move, 0, sizeof(move));
    *(float *)&move[2] = D_001E461C * PF(0x9c);
    *(float *)&move[5] = D_002EE848 * 0.4f + 5.0f;
    move[0] = 0x59;
    move[0x52] = (int)func_0002E300;
    move[0x53] = (int)&D_002EDDE8;
    *(float *)&move[4] = 30.0f;
    *(float *)&move[6] = D_002EE850 * 0.4f + 5.0f;
    func_0006D7A0(a, &PF(0x10), move);
    if (move[0x3b])
        D_003080FC = move[0x3b];
    flags = move[0x10];
    if (flags & 2) {
        PF(0x9c) = 0.0f;
        if (p[0x1a0]) {
            _D_00311548 = 0;
            func_000860B0();
            func_00110330(PI(0x214), 0);
            func_00110330(PI(0x218), 0);
            q = sound_find(g_player, &_D_001D486C);
            if (!(char)func_00103130(q)) {
                func_00102E80(q);
                q = sound_find(g_player, &_D_001D4858);
                if (q)
                    sound_play(q, 0);
            }
            PI(0x410) = object_get_property(a, &D_001D3FC4, 0);
            *(int *)p = 0x1e;
            return;
        }
    }
    rise = PF(0x44) - start;
    if (D_001E461C * -40000.0f > PF(0x9c) && rise > D_001E461C * PF(0x9c))
        PF(0x9c) = (float)D_001E4618 * rise;
    if (rise < -10.0f)
        *(int *)p = 2;
    if ((flags & 0x480) && (D_00313B54 != 5 || !func_00011D20(a))) {
        _D_00311548 = 0;
        func_000860B0();
        func_00110330(PI(0x214), 0);
        func_00110330(PI(0x218), 0);
        q = sound_find(g_player, &_D_001D486C);
        if (!(char)func_00103130(q)) {
            func_00102E80(q);
            q = sound_find(g_player, &_D_001D4858);
            if (q)
                sound_play(q, 0);
        }
        p[0x410] = (unsigned char)((flags >> 10) & 1);
        PI(0x414) = move[0x25];
        *(int *)p = 0x4c;
    }
}
