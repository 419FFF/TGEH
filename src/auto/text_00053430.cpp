/* 1 function from 0x00053430 to 0x00054550, found by Ghidra. */
#include "common.h"

#pragma optimize("gty", on)
#define SI(o) (*(int *)(s + (o)))
#define SF(o) (*(float *)(s + (o)))
#define SC(o) (*(char *)(s + (o)))
#define SP(o) (*(float **)(s + (o)))
#define S68 (*(int *)(s + 0x68))

int func_00047960(int, void *, int, int, int, int);
void func_001100A0(int, int *);
void func_0012F7A0(float *, int);
void func_000A22B0(int, int, float, float, float, float);
float func_00131760(void);
char func_0004F1D0(int);
char func_00047260(int, int, void *, void *);
void func_00045CC0(int, void *);
void func_00045D00(int, void *);
void func_00045C20(int, int, int);
int func_000463C0(int, void *, int);
void func_0004F290(int);
char func_0004F9B0(int, char *, int);
void func_0004F6A0(int, char *, void *);
int func_000A2370(int);
void func_00046EB0(int, float, float, int, float, void *);
float func_00012070(float, float);
void func_00047040(int);
char func_000471B0(int, void *, int);
int func_0004F910(int, char *, int);
float func_00047510(int, int);
void func_0004ECC0(int, char *);
int func_00046300(int, void *);
void func_00048430(int, void *, void *, void *, int, int);
float func_0012EA60(float *);
void func_00046F90(int, float, float, int, float, void *);
void func_0004ECA0(int, char *);
float func_0012E870(void *, int);
char func_00045E00(int, void *, void *, int, float, int, unsigned int, int);
float func_000A2310(int);
void func_000A2350(int, float);
float func_0004EF90(int);
void func_00110060(int, void *);
void func_000124E0(int, void *, float, float);
int func_00131310(void);
void func_0012ED20(void *, int, float);
void func_0012E5F0(void *, void *, void *);
void func_00045AF0(int, float *, int);
void func_0004FE30(int, char *);
void func_0004FEC0(int, char *);
void func_0004FF10(int, char *);
char func_0004F750(int, char *);
void func_0012F120(void *);
void func_000475E0(void *, float *, void *, float, void *);
void func_0004F0F0(int, void *, char *);
void func_001105E0(int, void *, int);
void func_0004ED30(int, char *, char);
void func_0004F310(int, char *);
extern int D_00307DF8;
extern char D_00307D6C;
extern float D_001D27B8, D_001E461C, D_001D27EC, D_001D35A0, D_001D359C, D_001D29D8, D_001D290C, D_001D29E0, D_001D29DC;

void _func_00053430(int a, char *s)
{
    int flags;
    int flags2;
    char busy;
    char sent;
    int h;
    float *p;
    int n, i, idx;
    float best, d;
    float t;
    float v[3];
    float A[3];
    float B[3];
    float C[3];
    float W[3];
    float X[4];
    __declspec(align(16)) float mtx[16];
    __declspec(align(16)) float mtx2[16];

    flags = func_00047960(a, s + 0x6c, SI(0x90), SI(0x84), 0, 0);
    func_001100A0(*(int *)(D_00307DF8 + 0x2c), &h);
    v[0] = *(float *)(D_00307DF8 + 0xe8);
    v[1] = *(float *)(D_00307DF8 + 0xec);
    v[2] = *(float *)(D_00307DF8 + 0xf0);
    func_0012F7A0(v, h);
    busy = *(char *)(D_00307DF8 + 0x175);
    sent = 0;
    if (SF(0x164) > D_001D27B8)
        SF(0x164) = SF(0x164) - D_001E461C;
    switch (SI(0x98)) {
    case 0x2c:
        p = SP(0x48);
        func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
        SI(0x98) = 0x2d;
        SI(0x150) = 0;
        SF(0x154) = func_00131760() * SF(0x78) + SF(0x7c);
    case 0x2d:
        if ((flags & 3) && func_0004F1D0(a) && !func_00047260(a, *(int *)(S68 + 8), s + 0x138, X)) {
            func_00045CC0(S68, s + 0x178);
            func_00045D00(S68, s + 0x138);
            func_00045C20(S68, 1, 0);
            if (func_000463C0(S68, X, SI(0x74)) == 0) {
                p = SP(0x14);
                if (p == 0)
                    goto to31;
                func_000A22B0(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
                SI(0x98) = 0x30;
                break;
            }
            func_0004F290(a);
        }
        SF(0x150) = D_001E461C + SF(0x150);
        if (SF(0x150) > SF(0x154) && func_0004F9B0(a, s, flags))
            SI(0x98) = 0x2e;
        SI(0x188) = SI(0x184);
        func_0004F6A0(a, s, s + 0x184);
        SI(0x178) = SI(0x138);
        SI(0x17c) = SI(0x13c);
        SI(0x180) = SI(0x140);
        break;
    case 0x2e:
        if (func_000A2370(a + 0x64) == 0) {
            SI(0x150) = 0;
            SF(0x154) = func_00131760() * SF(0x78) + SF(0x7c);
            p = SP(0x48);
            func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
            SI(0x98) = 0x2d;
        }
        if (!(flags & 3) || !func_0004F1D0(a))
            break;
        func_00045CC0(S68, s + 0x138);
        func_00045D00(S68, s + 0x138);
        func_00045C20(S68, 1, 0);
        if (func_000463C0(S68, X, SI(0x74)) == 0) {
            p = SP(0x14);
            if (p == 0)
                goto to31;
            func_000A22B0(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
            SI(0x98) = 0x30;
            break;
        }
        func_0004F290(a);
        break;
    case 0x30:
        if (func_000A2370(a + 0x64) != 0)
            break;
    to31:
        SI(0x98) = 0x31;
        break;
    case 0x31:
        if (D_00307D6C) {
            func_0004F290(a);
            goto to33;
        }
        func_00045D00(S68, s + 0x138);
        func_00045C20(S68, 1, 0);
        SI(0x174) = SI(0x158);
        if (func_000463C0(S68, X, SI(0x74)) == 0) {
            p = SP(0x50);
            func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
            func_00046EB0(S68, *SP(0x54), D_001E461C, SI(0x88), 0.5f, X);
            SI(0x98) = 0x32;
            break;
        }
        func_0004F290(a);
        p = SP(0x48);
        func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
        SI(0x98) = 0x2d;
        break;
    case 0x7f:
        t = func_00012070(SF(0x158), SF(0x130));
        if (!SC(0x12d))
            t = t * D_001D27EC;
        if (t > D_001D35A0) {
            SF(0x158) = SF(0x158) + D_001D35A0;
            break;
        }
        if (t < D_001D359C) {
            SF(0x158) = SF(0x158) - D_001D35A0;
            break;
        }
        *(int *)(S68 + 0x600) = 0;
        SI(0x158) = SI(0x130);
        func_00047040(S68);
        SI(0x98) = (SC(0x12d) == 0) * 2 + 0x31;
        break;
    case 0x32:
        if (D_00307D6C) {
            func_0004F290(a);
            goto to33;
        }
        flags2 = func_00047960(a, s + 0x6c, SI(0x90), SI(0x84), 1, 0);
        sent = 1;
        if (func_000A2370(a + 0x64) == 0) {
            p = SP(0x50);
            func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
        }
        if (func_000471B0(S68, s + 0x138, 0)) {
            if (SC(0x95) && !(SF(0x164) > D_001D27B8) && (flags2 & 0x40)) {
                SI(0x98) = 0x37;
                break;
            }
            if ((flags2 & 8) && SI(0x30) != 0 && *(float *)(S68 + 0x600) >= D_001D29D8) {
                SI(0x98) = 0x3c;
                break;
            }
            if ((flags2 & 4) && SI(0x18) != 0) {
                SI(0x98) = 0x35;
                break;
            }
            if (busy || !(flags2 & 0x20)) {
                func_0004F290(a);
                SI(0x98) = 0x33;
            }
        }
        n = func_0004F910(a, s, S68);
        if (n > 0) {
            if (n <= 2) {
                func_00045D00(S68, s + 0x138);
                func_00045C20(S68, 1, 0);
                if (func_000463C0(S68, X, SI(0x74)) == 0)
                    func_00046EB0(S68, *SP(0x54), D_001E461C, SI(0x88), 0.5f, A);
                func_0004ECC0(a, s);
                break;
            }
            if (n == 3) {
                SF(0x130) = func_00047510(*(int *)(S68 + 0x608), *(int *)(S68 + 0x610));
                SC(0x12d) = 1;
                SI(0x98) = 0x80;
                func_0004ECC0(a, s);
                break;
            }
        }
        func_0004F290(a);
        SI(0x98) = 0x33;
        func_0004ECC0(a, s);
        break;
    case 0x33:
        func_00045D00(S68, s + 0x138);
        func_00045C20(S68, 0, 0);
        if (func_00046300(S68, s + 0x178) == 0) {
            func_00048430(SI(0x60), s + 0x188, A, B, 0, 3);
            B[1] = 0.0f;
            func_0012EA60(B);
            C[0] = B[0];
            C[2] = B[2];
            func_00046F90(S68, *SP(0x4c), D_001E461C, SI(0x88), 3.4028235e38f, C);
            func_0004ECA0(a, s);
            SI(0x98) = 0x34;
            break;
        }
        func_001100A0(*(int *)(a + 0x2c), &h);
        best = 3.4028235e38f;
        idx = -1;
        n = *(int *)SI(0x60);
        for (i = 0; i != n; i++) {
            d = func_0012E870(s + 0x138, *(int *)(SI(0x60) + 4) + i * 16);
            if (d < best) {
                best = d;
                idx = i;
            }
            n = *(int *)SI(0x60);
        }
        p = (float *)(*(int *)(SI(0x60) + 4) + idx * 16);
        W[0] = p[0];
        W[1] = p[1];
        W[2] = p[2];
        func_00045CC0(S68, W);
        func_00045D00(S68, W);
        func_00045C20(S68, 0, 0);
        if (func_00045E00(S68, s + 0x9c, s + 0x138, h + 0x20, *SP(0x4c), 0, SI(0x88), 0)) {
            func_0004ECA0(a, s);
            SF(0x184) = SF(0x188) = (float)(unsigned int)SI(0x88);
            p = (float *)(*(int *)(SI(0x60) + 4) + idx * 16);
            SF(0x178) = p[0];
            SF(0x17c) = p[1];
            SF(0x180) = p[2];
            func_00045CC0(S68, (float *)(*(int *)(SI(0x60) + 4) + idx * 16));
            SI(0x98) = 0x3e;
        } else {
            SI(0x98) = 0x81;
        }
        break;
    case 0x34:
        if (func_000A2370(a + 0x64) == 0) {
            p = SP(0x48);
            func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.1f);
        }
        if ((flags & 3) && func_0004F1D0(a)) {
            if (!func_00047260(a, *(int *)(S68 + 8), s + 0x138, X) && func_000471B0(S68, s + 0x138, 0)) {
                func_00045D00(S68, s + 0x138);
                func_00045C20(S68, 1, 0);
                SI(0x174) = SI(0x158);
                if (func_000463C0(S68, X, SI(0x74)) == 0) {
                    if (SI(0x58) != 0) {
                        t = func_000A2310(a + 0x64);
                        p = SP(0x48);
                        func_000A22B0(a + 0x64, 1, p[0], p[1], p[2], 0.0f);
                        func_000A2350(a + 0x64, t);
                    } else {
                        p = SP(0x50);
                        func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
                    }
                    func_00046F90(S68, *SP(0x54), D_001E461C, SI(0x88), 0.0f, 0);
                    SI(0x98) = 0x32;
                    break;
                }
            }
            func_0004F290(a);
        }
        switch (func_0004F910(a, s, S68)) {
        case 2:
            func_00048430(SI(0x60), s + 0x188, B, A, 0, 3);
            SI(0x184) = SI(0x188);
            SI(0x150) = 0;
            SI(0x98) = 0x2d;
            t = func_000A2310(a + 0x64);
            p = SP(0x48);
            func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.0f);
            func_000A2350(a + 0x64, t);
            break;
        case 3:
            SF(0x130) = func_00047510(*(int *)(S68 + 0x608), *(int *)(S68 + 0x610));
            SC(0x12d) = 0;
            SI(0x98) = 0x80;
            break;
        default:
            *(int *)(S68 + 0x5fc) = 0;
            func_0004ECC0(a, s);
            break;
        }
        break;
    case 0x35:
        if (D_00307D6C) {
            func_0004F290(a);
            goto to33;
        }
        p = SP(0x18);
        func_000A22B0(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
        SI(0x98) = 0x36;
        break;
    case 0x36:
        if (D_00307D6C) {
            func_0004F290(a);
            goto to33;
        }
        {
            float target = func_0004EF90(a);
            t = func_00012070(SF(0x158), target);
            if (t > D_001D29E0)
                SF(0x158) = SF(0x158) + D_001D29E0;
            else if (t < D_001D29DC)
                SF(0x158) = SF(0x158) - D_001D29E0;
            else
                SF(0x158) = target;
        }
        if (func_000A2370(a + 0x64) == 0) {
            if (flags & 4) {
                SI(0x98) = 0x35;
                break;
            }
            p = SP(0x50);
            func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
            func_00047040(S68);
            SI(0x98) = 0x32;
            break;
        }
        func_00110060(*(int *)(a + 0x2c), mtx2);
        func_000124E0(a, mtx2, *SP(0x2c), 15.0f);
        break;
    case 0x3c:
        if (D_00307D6C) {
            func_0004F290(a);
            goto to33;
        }
        p = SP(0x30);
        if (SI(0x34) != 0 && (func_00131310() & 1))
            p = SP(0x34);
        func_000A22B0(a + 0x64, 1, p[0], p[1], p[2] * *(float *)(S68 + 0x600), 0.1f);
        SF(0x15c) = *SP(0x54) * *(float *)(S68 + 0x600);
        *(int *)(S68 + 0x600) = 0;
        SI(0x98) = 0x3d;
        func_00047040(S68);
    case 0x3d:
        if (D_00307D6C) {
            func_0004F290(a);
            goto to33;
        }
        func_001100A0(*(int *)(a + 0x2c), &h);
        func_0012ED20(A, h + 0x20, D_001E461C * SF(0x15c));
        func_0012E5F0(W, s + 0x138, A);
        if (!func_00047260(a, *(int *)(S68 + 8), W, X) && func_000471B0(S68, W, 0)) {
            SF(0x138) = W[0];
            SF(0x13c) = W[1];
            SF(0x140) = W[2];
        }
        if (func_000A2370(a + 0x64) != 0)
            break;
        if ((flags & 8) && SI(0x30) != 0) {
            if (*(float *)(S68 + 0x600) < D_001D29D8)
                break;
            SI(0x98) = 0x3c;
            break;
        }
        p = SP(0x50);
        func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.1f);
        SI(0x98) = 0x32;
        break;
    case 0x39:
        if (func_000A2370(a + 0x64) != 0)
            break;
        *(char *)(a + 0x175) = 0;
        func_00045D00(S68, s + 0x138);
        func_00045C20(S68, 1, 0);
        SI(0x174) = SI(0x158);
        if (func_0004F1D0(a)) {
            if (func_000463C0(S68, X, SI(0x74)) == 0) {
                func_00045AF0(a, SP(0x50), 1);
                func_00046F90(S68, *SP(0x54), D_001E461C, SI(0x88), 0.0f, 0);
                SI(0x98) = 0x32;
                break;
            }
            func_0004F290(a);
        }
        func_00045AF0(a, SP(0x48), 1);
        goto to33;
    case 0x80:
        func_0004FE30(a, s);
        break;
    case 0x81:
        func_0004FEC0(a, s);
        break;
    case 0x82:
        func_0004FF10(a, s);
        break;
    case 0x3e:
        if (func_000A2370(a + 0x64) == 0) {
            p = SP(0x48);
            func_000A22B0(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
        }
        if (!func_0004F750(a, s))
            break;
        func_0004ECA0(a, s);
    to33:
        SI(0x98) = 0x33;
        break;
    }
    func_0012F120(mtx);
    v[0] = *(float *)(a + 0xe8);
    v[1] = 0.0f;
    v[2] = *(float *)(a + 0xf0);
    if (SC(0x94))
        func_000475E0(mtx, v, s + 0x138, SF(0x158), s + 0x144);
    else
        func_000475E0(mtx, v, s + 0x138, SF(0x158), 0);
    func_0004F0F0(a, mtx, s);
    func_001105E0(*(int *)(a + 0x2c), mtx, 1);
    if (SI(0x16c) != 0)
        func_0004ED30(a, s, sent);
    if (*(char *)(a + 0x174))
        func_0004F310(a, s);
}
