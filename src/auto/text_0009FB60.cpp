/* 8 functions from 0x0009FB60 to 0x000A0778, found by Ghidra. */
#include "common.h"

#include <string.h>
struct Vec3 { float x, y, z; };
struct Color4 { float r, g, b, a; };
char func_000B5650(int);
extern int D_00311548, D_00311538;
extern Vec3 D_003115A0, D_003115B4;
extern float D_00311558, D_003115CC, D_00329234, D_00311534, D_003115AC;
extern float D_001D27B0, D_001D7508, D_001D7504, D_001D7500, D_001D74FC, D_001D74F8, D_001D74F4;
extern float D_001D2A1C, D_001D2BB4, D_001D27EC, D_001D313C, D_001D386C, D_001D2808, D_001D2B64, D_001D74F0;
extern Vec3 D_00332738;
extern int D_0033273C, D_00332740;
void func_0012E6D0(Vec3 *, Vec3 *, Vec3 *);
float func_0012E940(Vec3 *);
void func_0012ECA0(Vec3 *, float);
void func_0012EE00(Vec3 *, Vec3 *, Vec3 *);
float func_0012EA60(Vec3 *);
void func_00133F30(int *);
void func_0012F120(void *);
void func_001364D0(void *);
void func_001383B0(void);
void func_001378E0(int, int);
float func_00131760(void);
int func_001313C0(float);
void func_00137A20(void);
void func_00137A70(Color4 *);
void func_00137A90(float, float);
void func_00137AB0(void);
void func_0009F9C0(void);

void func_0009FB60(void)
{
    char boost;
    unsigned int i;
    Vec3 dir, side, up, seg, p;
    Vec3 l0, r0, l1, r1, nl0, nr0, nl1, nr1;
    Vec3 tint;
    Color4 colPrev, colCur, colKeep;
    int state[21];
    __declspec(align(16)) char mat[64];
    float base, t0, t1, sq, a, b, c, w, u0, u1, k;
    int n;

    boost = func_000B5650(0xc);
    boost |= func_000B5650(8);
    if (D_00311548 != 0) {
        func_0012E6D0(&dir, &D_003115A0, &D_003115B4);
        D_00311558 = func_0012E940(&dir);
        func_0012ECA0(&dir, D_001D27B0 / D_00311558);
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
        func_0012EE00(&side, &up, &dir);
        func_0012EE00(&up, &side, &dir);
        memset(state, 0, sizeof(state));
        state[0] = 2;
        state[1] = 2;
        state[2] = D_00311538;
        state[6] = 0;
        state[10] = 1;
        state[11] = 1;
        state[12] = 0;
        state[18] = 0;
        state[17] = 0;
        state[20] = 2;
        func_00133F30(state);
        func_0012F120(mat);
        func_001364D0(mat);
        func_001383B0();
        k = D_001D27B0 - D_003115CC;
        tint.x = D_001D7508 * k + D_003115CC * D_001D7504;
        tint.y = k * D_001D7500 + D_003115CC * D_001D74FC;
        tint.z = k * D_001D74F8 + D_003115CC * D_001D74F4;
        colKeep.r = tint.x;
        colKeep.g = tint.y;
        colKeep.b = tint.z;
        colKeep.a = 1.0f;
        colCur.r = tint.x;
        colCur.g = tint.y;
        colCur.b = tint.z;
        colCur.a = 1.0f;
        func_001378E0(3, 7);
        base = (D_001D27B0 - D_00329234) * D_003115AC + D_00329234 * D_00311534;
        l0.x = D_003115B4.x - side.x;
        l0.y = D_003115B4.y - side.y;
        l0.z = D_003115B4.z - side.z;
        r0.x = side.x + D_003115B4.x;
        r0.y = side.y + D_003115B4.y;
        r0.z = side.z + D_003115B4.z;
        l1.x = D_003115B4.x - up.x;
        l1.y = D_003115B4.y - up.y;
        l1.z = D_003115B4.z - up.z;
        r1.x = D_003115B4.x + up.x;
        r1.y = D_003115B4.y + up.y;
        r1.z = D_003115B4.z + up.z;
        seg.x = D_003115A0.x - D_003115B4.x;
        seg.y = D_003115A0.y - D_003115B4.y;
        seg.z = D_003115A0.z - D_003115B4.z;
        if (D_00311558 > D_001D2A1C) {
            func_0012EA60(&seg);
            seg.x = seg.x * D_001D2A1C;
            seg.y = seg.y * D_001D2A1C;
            seg.z = seg.z * D_001D2A1C;
        }
        t0 = 0.0f;
        t1 = 1.0f;
        i = 1;
        do {
            t0 = t0 + D_001D2BB4;
            t1 = t1 + D_001D2BB4;
            sq = t0 * t0;
            if (i == 1) {
                colPrev.r = 0.0f;
                colPrev.g = 0.0f;
                colPrev.b = 0.0f;
            } else {
                colPrev.r = colKeep.r;
                colPrev.g = colKeep.g;
                colPrev.b = colKeep.b;
            }
            p.x = seg.x * sq + D_003115B4.x;
            p.y = seg.y * sq + D_003115B4.y;
            p.z = sq * seg.z + D_003115B4.z;
            a = (func_00131760() - D_001D27EC) * D_001D313C;
            b = (func_00131760() - D_001D27EC) * D_001D313C;
            c = (func_00131760() - D_001D27EC) * D_001D313C;
            if (boost) {
                a = a * D_001D386C;
                b = b * D_001D386C;
                c = c * D_001D386C;
            }
            p.x = dir.x * c + a * side.x + b * up.x + p.x;
            p.y = dir.y * c + a * side.y + b * up.y + p.y;
            p.z = dir.z * c + a * side.z + b * up.z + p.z;
            w = (t1 / D_00311558 + D_001D2808) * D_001D2B64;
            if (boost)
                w = w * D_001D386C;
            nl0.x = p.x - side.x * w;
            nl0.y = p.y - side.y * w;
            nl0.z = p.z - side.z * w;
            nr0.x = side.x * w + p.x;
            nr0.y = side.y * w + p.y;
            nr0.z = side.z * w + p.z;
            nl1.x = p.x - up.x * w;
            nl1.y = p.y - up.y * w;
            nl1.z = p.z - up.z * w;
            nr1.x = up.x * w + p.x;
            nr1.y = up.y * w + p.y;
            nr1.z = up.z * w + p.z;

            u0 = t0 * D_00311558 * 0.000133333335f + base;
            u1 = t1 * D_00311558 * 0.000133333335f + base;
            n = func_001313C0(u0);
            u0 = u0 - (float)n;
            u1 = u1 - (float)n;
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&l0.x; D_0033273C = *(int *)&l0.y; D_00332740 = *(int *)&l0.z;
            func_00137A70(&colPrev);
            func_00137A90(0.0f, u0);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nl0.x; D_0033273C = *(int *)&nl0.y; D_00332740 = *(int *)&nl0.z;
            func_00137A70(&colCur);
            func_00137A90(0.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&r0.x; D_0033273C = *(int *)&r0.y; D_00332740 = *(int *)&r0.z;
            func_00137A70(&colPrev);
            func_00137A90(1.0f, u0);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nl0.x; D_0033273C = *(int *)&nl0.y; D_00332740 = *(int *)&nl0.z;
            func_00137A70(&colCur);
            func_00137A90(0.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nr0.x; D_0033273C = *(int *)&nr0.y; D_00332740 = *(int *)&nr0.z;
            func_00137A70(&colCur);
            func_00137A90(1.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&r0.x; D_0033273C = *(int *)&r0.y; D_00332740 = *(int *)&r0.z;
            func_00137A70(&colPrev);
            func_00137A90(1.0f, u0);

            u0 = t0 * D_00311558 * 0.000133333335f + base;
            u1 = t1 * D_00311558 * 0.000133333335f + base;
            n = func_001313C0(u0);
            u0 = u0 - (float)n;
            u1 = u1 - (float)n;
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&l1.x; D_0033273C = *(int *)&l1.y; D_00332740 = *(int *)&l1.z;
            func_00137A70(&colPrev);
            func_00137A90(0.0f, u0);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nl1.x; D_0033273C = *(int *)&nl1.y; D_00332740 = *(int *)&nl1.z;
            func_00137A70(&colCur);
            func_00137A90(0.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&r1.x; D_0033273C = *(int *)&r1.y; D_00332740 = *(int *)&r1.z;
            func_00137A70(&colPrev);
            func_00137A90(1.0f, u0);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nl1.x; D_0033273C = *(int *)&nl1.y; D_00332740 = *(int *)&nl1.z;
            func_00137A70(&colCur);
            func_00137A90(0.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&nr1.x; D_0033273C = *(int *)&nr1.y; D_00332740 = *(int *)&nr1.z;
            func_00137A70(&colCur);
            func_00137A90(1.0f, u1);
            func_00137A20();
            *(int *)&D_00332738.x = *(int *)&r1.x; D_0033273C = *(int *)&r1.y; D_00332740 = *(int *)&r1.z;
            func_00137A70(&colPrev);
            func_00137A90(1.0f, u0);

            l0 = nl0;
            r0 = nr0;
            l1 = nl1;
            r1 = nr1;
            i++;
        } while (i < 0x32);
        func_00137AB0();
    }
    func_0009F9C0();
}

float func_000A05A0(void) {
    extern float D_003115CC;
    return D_003115CC;
}

int func_000A05B0(void) {
    extern int D_00311548;
    return D_00311548;
}

float func_000A05C0(void) {
    extern float D_00311558;
    return D_00311558;
}

extern int _func_001031C0(int, const void *);
extern int _func_00103480(int, int);
extern int _func_00103990(int, int);
extern int _func_001031A0(int, int);
extern int _func_00102E80(int);
extern int g_player;
extern unsigned char D_003115D8;
extern char D_001D750C, D_001D486C, D_001D4858;
void _func_000A05D0(char param_1)
{
    int a = _func_001031C0(g_player, &D_001D750C);
    int b = _func_001031C0(g_player, &D_001D486C);
    int c = _func_001031C0(g_player, &D_001D4858);
    _func_00103480(c, 1);
    _func_00103480(b, 1);
    _func_00103480(a, 1);
    if (!D_003115D8) {
        if (!param_1)
            goto done;
        _func_00103990(a, 0);
        _func_00103990(b, 1);
        _func_001031A0(b, 0x3f800000);
        if (!D_003115D8)
            goto done;
    }
    if (!param_1) {
        _func_00102E80(b);
        _func_00103990(c, 0);
        _func_001031A0(c, 0x3f800000);
    }
done:
    D_003115D8 = param_1;
}

void func_000A0690(char a0) {
    extern char D_001E4630;
    D_001E4630 = a0;
}

char func_000A06A0(void) {
    extern char D_001E4630;
    return D_001E4630;
}

void _func_000A06B0(void) { extern int _D_00311554; extern unsigned char _D_003115D8; extern unsigned char _D_001E4630; extern char _D_001D7534; extern int _D_00308158; extern char _D_001D29C7,_D_001D7520; extern int _D_00311550,_D_0031154C,_D_00311548,_D_003115C8,_D_003115D4,_D_003115CC,_D_00311530,_D_00311534,_D_00311544,_D_003115AC,_D_003115D0,_D_00311538,_D_003115C0; extern int _func_00083200(int); extern int _func_0013E469(void*,void*,int); extern int _func_00110300(int,void*,int); extern int _func_00131990(void*); extern int _func_0011BF40(void*,int); extern int _func_0011BDD0(int,int); char local[64]; _D_00311554=0; _D_003115D8=0; _D_001E4630=1; _func_00083200(0); _func_0013E469(local,&_D_001D7534,1); _D_00311550=_func_00110300(*((int*)_D_00308158+11),local,0); _D_0031154C=0; _D_00311548=0; _func_00131990(&_D_001D29C7); _D_003115C8=_func_0011BF40(&_D_001D7520,0); _func_00131990(&_D_001D29C7); _D_00311538=_func_0011BDD0(_D_003115C8,0); _D_003115D4=0; _D_003115CC=0; _D_00311530=0; _D_00311534=0; _D_00311544=0; _D_003115AC=0; _D_003115D0=0; _D_003115C0=0xaf; }

