/* 3 functions from 0x000C1E50 to 0x000C2DA0, found by Ghidra. */
#include "common.h"
#include <string.h>
#pragma intrinsic(memset)

extern float D_00307DB4;
extern float D_001D29F4;
extern float D_001D31D0;
extern float D_001D9788;
extern float D_001D2C00;
extern float D_001D515C;
extern float D_001D27B0;
extern float D_001D9B6C;
extern float D_001D9B68;
extern float D_001E48C0[];
extern float D_001E48B4;
extern float D_001E48B0;
extern float D_001E48AC;
extern float D_001D27EC;
extern float D_001D288C;
extern float D_001E461C;
extern float D_001D2B64;
extern float D_001D35F8;
extern float D_001D341C;
extern float D_001D27F8;
extern float D_001D9AEC;
extern float D_001D9AF0;
extern int D_00314EF4;
extern int D_00314EDC;
extern int D_00314EF0;
extern int D_00307D08;
extern int D_00313B34;
extern int D_00313AD0;
extern int g_player;
extern int D_003251E0;
extern int D_00308158;
extern int D_00314E70;
extern int D_00314ED4;
extern int D_00307D00;
extern unsigned char D_00314ED8;
extern unsigned char D_001E48B8[];
extern unsigned char D_001E48BC[];
extern char D_00314E80[];
extern char D_001D2968[];
extern char D_001D4DDC[];
extern char D_001D2ACC[];
extern char D_001D3314[];
extern char D_001D9B50[];
extern char D_001D9B34[];
extern char D_001D9B18[];
extern char D_001D9B00[];
extern char D_001D9AD4[];
extern char D_001D9AF4[];
#define SF(o) (*(float *)((char *)s + (o)))
#define SI(o) (*(int *)((char *)s + (o)))
#define SU(o) (*(unsigned int *)((char *)s + (o)))
#define SB(o) (*(char *)((char *)s + (o)))
#define OI(o) (*(int *)(obj + (o)))

#pragma optimize("y", on)
void func_000C1E50(void)
{
    int func_0009C590(void *);
    extern int D_001D9AAC;
    void func_00110060(int, void *);
    char func_000B5650(int);
    void func_000A68F0(float);
    void func_001105E0(int, void *, int);
    void func_00110000(int);
    int object_get_property(int, void *, int);
    void func_00056D50(int, int *);
    void func_00056C00(int, int *);
    float func_00131760(void);
    unsigned int func_00131310(void);
    float func_0012E7B0(void *, int);
    void func_00047DA0(int *, int, float, int, float, void *);
    char func_00047840(int *, void *);
    void func_000480E0(int, int);
    int anim_is_playing(int);
    int func_000C1E00(int *);
    void anim_play(int, int, float, float, float, float);
    void func_000A1D10(int, int, float, float, float, float);
    void func_00115170(int, int, void *);
    void func_0012E6D0(void *, void *, void *);
    void func_0012F610(void *, void *);
    void func_0012E650(void *, void *);
    void func_000B6600(int);
    void func_00107C40(int, int, int);
    float func_000A2310(int);
    void func_000A1E60(int);
    int func_0009CBF0(int, void *);
    void func_0012F0F0(void *);
    void func_0012FCF0(void *, float);
    void func_000A1C00(int);
    void func_0002DF20(int);
    void func_0009D280(int);
    int obj;
    int *s;
    int i;
    int idx;
    int base;
    int x;
    int *o;
    char done;
    float f;
    float k;
    float *g;
    float *p;
    int *tbl;
    float *src;
    int *dst;
    float *e;
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float v50[4];
    float v58[3];
    __declspec(align(16)) float m2[16];
    __declspec(align(16)) float m3[16];
    __declspec(align(16)) float m4[16];

    obj = func_0009C590(&D_001D9AAC);
    s = *(int **)(obj + 0x110);
    func_00110060(OI(0x2c), m);
    if (func_000B5650(4))
        func_000A68F0((float)s[1]);
    D_00314EF4 = s[0];
    switch (s[0]) {
    case 0:
        func_001105E0(OI(0x2c), D_00314E80, 0);
        func_00110000(OI(0x2c));
        memset(s + 2, 0, 0x95 * 4);
        s[3] = object_get_property(obj, D_001D2968, 0);
        s[4] = object_get_property(obj, D_001D4DDC, 0);
        s[2] = 0;
        func_00056D50(obj, s + 2);
        s[0] = 1;
        s[1] = 0;
        return;
    case 1:
        func_00056C00(obj, s + 2);
        return;
    case 2:
        s[0] = 3;
        SF(0x2c8) = D_00307DB4 + D_001D29F4;
        SI(0x2e0) = 0;
        return;
    case 3:
        if (SF(0x2c8) < D_00307DB4)
            s[0] = 0x11;
        return;
    case 0x11:
        s[0] = 0x12;
        SF(0x2e8) = D_00307DB4 + D_001D29F4;
        return;
    case 0x12:
        if (SF(0x2e8) < D_00307DB4)
            s[0] = 4;
        return;
    case 0x13:
        s[0] = 0x14;
        SF(0x2e8) = D_00307DB4 + D_001D29F4;
        return;
    case 0x14:
        if (SF(0x2e8) < D_00307DB4)
            s[0] = 0x11;
        return;
    case 4:
        k = ((float)s[1] + D_001D31D0) * D_001D9788 * D_001D2C00 + D_001D515C;
        s[0] = 5;
        if (D_00314ED8 == 0)
            SF(0x2c8) = func_00131760() + D_00307DB4 + D_001D27B0;
        else
            SF(0x2c8) = func_00131760() + D_00307DB4 + D_001D29F4;
        g = (float *)object_get_property(obj, D_001D2ACC, 0);
        anim_play(obj + 0x64, 2, g[0], g[1], k * g[2], 0.2f);
        func_000A1D10(s[0xb1], 2, g[0], g[1], k * g[2], 0.2f);
        *(int *)s[0xb3] = 1;
        i = 0;
        do {
            idx = (func_00131310() % *(unsigned int *)s[0xb4]) << 4;
            f = func_0012E7B0(v50, ((int *)s[0xb4])[1] + idx);
            src = (float *)(((int *)s[0xb4])[1] + idx);
            dst = *(int **)(s[0xb3] + 4);
            dst[0] = ((int *)src)[0];
            dst[1] = ((int *)src)[1];
            dst[2] = ((int *)src)[2];
            if (f > D_001D9B6C)
                break;
            i++;
        } while (i < 100);
        g = (float *)object_get_property(obj, D_001D3314, 0);
        func_00047DA0(s + 0x97, s[0xb3], 300.0f, 0, k * g[0], v50);
        return;
    case 5:
        k = ((float)s[1] + D_001D31D0) * D_001D9788 * D_001D2C00 + D_001D515C;
        if (func_00047840(s + 0x97, m)) {
            if (SF(0x2c8) < D_00307DB4) {
                s[0] = (func_00131310() & 1) ? 6 : 8;
            } else {
                do {
                    idx = func_00131310() % *(unsigned int *)s[0xb4];
                    f = func_0012E7B0(v50, ((int *)s[0xb4])[1] + idx * 16);
                } while (!(f > D_001D9B68));
                src = (float *)(((int *)s[0xb4])[1] + idx * 16);
                dst = *(int **)(s[0xb3] + 4);
                dst[0] = ((int *)src)[0];
                dst[1] = ((int *)src)[1];
                dst[2] = ((int *)src)[2];
                g = (float *)object_get_property(obj, D_001D3314, 0);
                func_00047DA0(s + 0x97, s[0xb3], 300.0f, 0, k * g[0], v50);
                s[0] = 5;
                func_00047840(s + 0x97, m);
            }
        }
        func_001105E0(OI(0x2c), m, 0);
        func_000480E0(obj, 0);
        func_00110060(OI(0x2c), m);
        func_001105E0(*(int *)(g_player + 0x2c), m, 0);
        return;
    case 6:
        g = (float *)object_get_property(obj, D_001D4DDC, 0);
        anim_play(obj + 0x64, 1, g[0], g[1], g[2], 0.2f);
        func_000A1D10(s[0xb1], 1, g[0], g[1], g[2], 0.2f);
        s[0] = 7;
        return;
    case 7:
        if (anim_is_playing(obj + 0x64) == 0) {
            s[0] = 8;
            SI(0x2e4) = 0;
        }
        return;
    case 8:
        SB(0x2d4) = 0;
        SB(0x2dc) = 0;
        SB(0x2de) = 0;
        SB(0x2dd) = 0;
        x = func_000C1E00(s);
        SI(0x2d8) = x;
        s[0] = 9;
        SI(0x2e4)++;
        SF(0x2c8) = D_00307DB4 + D_001E48C0[D_00314ED8];
        switch (x) {
        case 0:
            g = (float *)object_get_property(obj, D_001D9B50, 0);
            SB(0x2d4) = 1;
            D_00314EDC = 2;
            break;
        case 1:
            g = (float *)object_get_property(obj, D_001D9B34, 0);
            SB(0x2d4) = 1;
            D_00314EDC = 1;
            break;
        case 2:
            g = (float *)object_get_property(obj, D_001D9B18, 0);
            D_00314EDC = 3;
            break;
        case 3:
            g = (float *)object_get_property(obj, D_001D9B00, 0);
            D_00314EDC = 4;
            break;
        }
        D_00314EF0 = SI(0x2c8);
        D_001E48B4 = ((float)s[1] + D_001D31D0) * D_001D9788 * (D_001E48B0 - D_001E48AC) + D_001E48AC;
        anim_play(obj + 0x64, 1, g[0], g[1], D_001E48B4 * g[2], 0.2f);
        func_000A1D10(s[0xb1], 1, g[0], g[1], D_001E48B4 * g[2], 0.2f);
        return;
    case 9:
        if (!(SF(0x2c8) < D_00307DB4)) {
            if (!SB(0x2dc)) {
                base = *(int *)(D_00307D08 + 0x10);
                e = (float *)(base + D_00313B34 * 24);
                if (*e > D_001D27EC || *(float *)(base + 0x138) > D_001D27EC) {
                    SB(0x2dc) = 1;
                    if (SI(0x2d8) == 0)
                        SB(0x2dd) = 1;
                } else if (*e < D_001D288C || *(float *)(base + 0x120) > D_001D27EC) {
                    SB(0x2dc) = 1;
                    if (SI(0x2d8) == 1)
                        SB(0x2dd) = 1;
                } else {
                    e = (float *)(base + D_00313AD0 * 24);
                    if (*e > D_001D27EC || *(float *)(base + 0xf0) > D_001D27EC) {
                        SB(0x2dc) = 1;
                        if (SI(0x2d8) == 3)
                            SB(0x2dd) = 1;
                    } else if (*e < D_001D288C || *(float *)(base + 0x108) > D_001D27EC) {
                        SB(0x2dc) = 1;
                        if (SI(0x2d8) == 2)
                            SB(0x2dd) = 1;
                    }
                }
                if (SB(0x2dd)) {
                    D_00314EDC = 0;
                    s[1]++;
                }
            }
        } else
            D_00314EDC = 0;
        done = 0;
        if (anim_is_playing(obj + 0x64) == 0)
            done = 1;
        if (!(SF(0x2c8) < D_00307DB4) && !SB(0x2dc))
            return;
        if (SB(0x2dc) && !SB(0x2dd) && !SB(0x2de)) {
            s[1]--;
            SB(0x2de) = 1;
        }
        if (!done)
            return;
        D_00314EDC = 0;
        func_00110060(OI(0x2c), m2);
        if (SB(0x2d4)) {
            func_00115170(OI(0x98), 0, m3);
            g = (float *)object_get_property(obj, D_001D2968, 0);
            anim_play(obj + 0x64, 1, g[0], g[0], 0, 0);
            func_000A1D10(s[0xb1], 1, g[0], g[0], 0, 0);
            func_00115170(OI(0x98), 0, m4);
            func_0012E6D0(v58, m4 + 12, m3 + 12);
            func_00110060(OI(0x2c), m2);
            func_0012F610(v58, m2);
            func_0012E650(m2 + 12, v58);
            func_001105E0(OI(0x2c), m2, 0);
            func_00110000(OI(0x2c));
        }
        func_001105E0(*(int *)(g_player + 0x2c), m2, 0);
        func_00110000(*(int *)(g_player + 0x2c));
        if (SB(0x2dd)) {
            if (s[1] > (int)(D_001E48B8[D_00314ED8] >> 1)) {
                s[0] = 0xa;
                return;
            }
            if (SU(0x2e4) < D_001E48BC[D_00314ED8]) {
                s[0] = 8;
                return;
            }
        } else {
            if (!SB(0x2de))
                s[1]--;
            if (s[1] < -(int)(D_001E48B8[D_00314ED8] >> 1)) {
                s[0] = 0xc;
                return;
            }
            if (SU(0x2e4) < D_001E48BC[D_00314ED8]) {
                s[0] = 8;
                return;
            }
        }
        SI(0x2e4) = 0;
        s[0] = 4;
        return;
    case 0xa:
        g = (float *)object_get_property(obj, D_001D2968, 0);
        anim_play(obj + 0x64, 2, g[0], g[1], g[2], 0.2f);
        func_000A1D10(s[0xb1], 1, g[0], g[1], g[2], 0.2f);
        SI(0x2c8) = 0;
        s[0] = 0xb;
    case 0xb:
        if (D_00314ED8 >= 2) {
            p = &SF(0x2c8);
            *p = D_001E461C + *p;
            if (*p > D_001D2B64) {
                func_000B6600(4);
                func_00107C40(D_003251E0, D_00308158, D_00308158);
            }
            return;
        }
        SI(0x2e4) = 0;
        s[1] = 0;
        D_00314ED8++;
        s[0] = 0x13;
        return;
    case 0xc:
        func_00056D50(obj, s + 2);
        g = (float *)object_get_property(obj, D_001D9B18, 0);
        anim_play(obj + 0x64, 1, g[0], g[1], g[2], 0.2f);
        func_000A1D10(s[0xb1], 1, g[0], g[1], g[2], 0.2f);
        SF(0x2c8) = D_00307DB4;
        s[0] = 0xd;
    case 0xd:
        g = (float *)object_get_property(obj, D_001D9B18, 0);
        if (func_000A2310(obj + 0x64) > (float)(*(unsigned int *)g + 3)) {
            func_000A1E60(s[0xb1]);
            func_00110060(*(int *)(g_player + 0x2c), m);
            m[13] = m[13] + D_001D35F8;
            func_001105E0(*(int *)(g_player + 0x2c), m, 0);
        }
        if (!(SF(0x2c8) + D_001D27B0 < D_00307DB4))
            return;
        s[0] = 0xe;
    case 0x10:
        if (D_00314E70)
            D_00314E70 = 0;
        return;
    case 0xe:
        o = *(int **)(g_player + 0x110);
        SF(0x2c8) = D_00307DB4;
        s[0] = 0xf;
        D_00314ED4 = 1;
        x = func_0009CBF0(D_00308158, D_001D9AD4);
        func_00110060(*(int *)(g_player + 0x2c), m);
        func_0012F0F0(m);
        func_0012FCF0(m, -1.5707964f);
        src = *(float **)(x + 8);
        m[12] = src[0];
        m[13] = src[1];
        m[12] = m[12] - D_001D341C;
        m[14] = src[2];
        func_001105E0(*(int *)(g_player + 0x2c), m, 0);
        func_00110000(*(int *)(g_player + 0x2c));
        if (s[0xb1]) {
            func_000A1C00(s[0xb1]);
            s[0xb1] = 0;
        }
        func_0002DF20(D_00307D00);
        o[0] = 0xa;
        *(float *)((char *)o + 0x98) = 2500.0f;
        *(float *)((char *)o + 0x9c) = 5000.0f;
        o[0x28] = 0;
        x = func_0009C590(D_001D9AF4);
        if (x)
            func_0009D280(x);
    case 0xf:
        o = *(int **)(g_player + 0x110);
        if (o[0] == 0xb) {
            o[0xc6] = 0;
            *(float *)((char *)o + 0x9c) = *(float *)((char *)o + 0x9c) - D_001E461C * D_001D27F8;
            *(float *)((char *)o + 0x98) = D_001D9AEC - (D_00307DB4 - SF(0x2c8)) * D_001D9AF0;
        }
        if (SF(0x2c8) + D_001D2B64 < D_00307DB4)
            func_000B6600(4);
        return;
    }
}
#pragma optimize("", on)

bool func_000C2BF0(void)
{
 int func_0009C590(...);
 extern int D_001D9AAC;
 int *p = (int *)(func_0009C590(&D_001D9AAC) + 0x110);
 return *(int *)*p == 0xf;
}
