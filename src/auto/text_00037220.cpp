/* 1 function from 0x00037220 to 0x0003777B, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
struct V3 { int x, y, z; };
struct Best { int obj; float dist; int* vec; };
extern char D_001D3BC4, D_001D439C, D_001D4380, D_001D4364, D_001D4354;
extern int D_002EE754;
extern int D_002EDDF0[];
extern float D_001D35A4;
int func_00110300(int, void*, int);
int func_00110330(int, int);
V3* func_0009C7A0(int, void*, int);
int func_000A22B0(void*, int, float, float, float, float);
int func_00092240(int);
int func_0012F7A0(void*, void*);
char func_00037190(void*);
int func_0013F2E9(void*, void*);
int func_00110060(int, void*);
float func_0012E870(void*, void*);
float func_00047510(float, float);
int func_0012E6D0(void*, void*, void*);
float func_00012070(float, float);
float func_00131210(float);

#pragma optimize("y", on)
void func_00037220(int a, int* s)
{
    __m128 dummy = _mm_setzero_ps();
    V3 pos, d, e, f, g;
    char m1[64], m2[64], m3[64], m4[76];
    int best = 0;
    int* bestv = 0;
    float bestd;
    int* p;
    int n;
    int v;
    s[0xcb] = 0; s[0xcc] = 0; s[0xcd] = 0; s[0xce] = 0; s[0xcf] = 0;
    s[0xd0] = 0; s[0xd1] = 0; s[0xd2] = 0; s[0xd3] = 0; s[0xd4] = 0;
    s[200] = s[0x104];
    v = func_00110300(*(int*)(a + 0x2c), &D_001D3BC4, 0);
    s[0xca] = v;
    func_00110330(v, 1);
    *(char*)(s + 0x6a) = 1;
    *(char*)(s + 0xc4) = 0;
    switch (s[200]) {
    case 5: {
        V3* t = func_0009C7A0(a, &D_001D439C, 0);
        s[0xe7] = *(int*)&t->x; s[0xe8] = *(int*)&t->y; s[0xe9] = *(int*)&t->z;
        t = func_0009C7A0(a, &D_001D4380, 0);
        func_000A22B0((char*)a + 100, 2, t->x, t->y, t->z, 0);
        s[200] = 6;
        *(char*)(s + 0xe6) = 0;
        *((char*)s + 0x399) = 0;
        *(char*)(s + 0xe5) = 0;
        s[0xea] = 0; s[0x7e] = 0; s[0x7f] = 0;
        if (*((char*)s + 0x1a3) == 0) {
            *((char*)s + 0x39a) = 0;
        } else {
            *((char*)s + 0x39a) = 1;
            *((char*)s + 0x1a3) = 0;
        }
        func_00092240(a);
        break;
    }
    case 1: {
        V3* t = func_0009C7A0(a, &D_001D4364, 0);
        s[0xc9] = 0;
        func_000A22B0((char*)a + 100, 1, t->x, t->y, t->z, 0.2f);
        s[200] = 2;
        pos = *(V3*)(a + 0xe8);
        bestd = 62500.0f;
        func_0012F7A0(&pos, s + 4);
        n = 0;
        if (D_002EE754 != 0) {
            p = D_002EDDF0;
            do {
                if (*p != 0 && func_00037190(p - 2)) {
                    if ((*(char*)(*p + 0x13) == 4 && func_0013F2E9(&D_001D4354, **(void***)(*p + 0x1c)) == 0) || *(char*)(*p + 0x13) == 0x4f) {
                        int o = *p;
                        func_00110060(*(int*)(o + 0x2c), m1);
                        d = *(V3*)(o + 0xe8);
                        func_0012F7A0(&d, m1);
                        if (func_0012E870(&pos, &d) < bestd) {
                            bestd = func_0012E870(&pos, &d);
                            bestv = 0;
                            best = o;
                        }
                    }
                    if (p[-2] == 1 && *p != 0 && (*(char*)(*p + 0x13) == 0x19 || *(char*)(*p + 0x13) == 0x17)) {
                        int o = *p;
                        func_00110060(*(int*)(o + 0x2c), m2);
                        e = *(V3*)(o + 0xe8);
                        func_0012F7A0(&e, m2);
                        if (func_0012E870(&pos, &e) < bestd) {
                            bestd = func_0012E870(&pos, &e);
                            bestv = 0;
                            best = o;
                        }
                    }
                    V3* q = (V3*)p[-1];
                    if (q != 0) {
                        int o = *p;
                        func_00110060((int)q, m4);
                        f = *q;
                        func_0012F7A0(&f, m4);
                        if (func_0012E870(&pos, &f) < bestd) {
                            bestd = func_0012E870(&pos, &f);
                            best = o;
                            bestv = (int*)q;
                        }
                    }
                }
                n++;
                p += 3;
            } while (n != D_002EE754);
        }
        *(float*)(s + 199) = func_00047510(*(float*)(s + 0xc), *(float*)(s + 0xe));
        V3 c;
        if (bestv == 0) {
            if (best != 0) {
                func_00110060(*(int*)(best + 0x2c), m3);
                c = *(V3*)(best + 0xe8);
                goto L;
            }
        } else {
            func_00110060((int)bestv, m3);
            c = *(V3*)bestv;
        L:
            if (best != 0 || bestv != 0) {
                func_0012F7A0(&c, m3);
                g = *(V3*)(a + 0xe8);
                func_0012F7A0(&g, s + 4);
                V3 r;
                func_0012E6D0(&r, &c, &g);
                r.y = 0;
                float w = func_00012070(func_00047510(r.x, r.z), *(float*)(s + 199));
                if (D_001D35A4 < func_00131210(w)) {
                    best = 0;
                    bestv = 0;
                }
            }
        }
        s[0xc5] = best;
        s[0xc6] = (int)bestv;
        break;
    }
    }
    *s = 0x1b;
}
#pragma optimize("y", off)
