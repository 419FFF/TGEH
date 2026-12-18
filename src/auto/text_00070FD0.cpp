/* 5 functions from 0x00070FD0 to 0x00071D46, found by Ghidra. */
#include "common.h"

#define NAV(m) if (up && D_002FA318 > 0) D_002FA318--; if (dn && D_002FA318 < (m)) D_002FA318++;
int func_000707B0(int);
void func_000B0E00(void);
void func_000B1AC0(int);
int func_000B0E60(void);
void func_000B0E30(void);
void func_000B50A0(void);
void func_000706B0(int);
void func_000B0FA0(int);
void __stdcall func_00109A27(int, void *);
extern unsigned int D_002FA318;
extern int D_002FA324, D_002FA368, D_00313DD0;
extern char D_002FA364;

void func_00070FD0(void)
{
    extern int D_00312D74, D_002FA320;
    extern char D_002FA338;
    extern float D_001D31C8;
    int func_0011BDD0(...);
    int func_00133F30(...);
    int func_0011E4A0(...);
    int cfg[23];
    float col[4];
    float v1[2], v2[2];
    int i;
    float *p;
    int *q;

    q = cfg;
    for (i = 0x15; i != 0; i--) *q++ = 0;
    cfg[0] = 1;
    cfg[1] = 1;
    i = 0;
    col[0] = 1.0f; col[1] = 1.0f; col[2] = 1.0f; col[3] = 1.0f;
    cfg[2] = func_0011BDD0(D_00312D74, 0);
    cfg[9] = 3;
    cfg[13] = 4;
    cfg[14] = 5;
    cfg[15] = 0;
    cfg[22] = 6;
    cfg[20] = 0;
    cfg[23 - 0 - 0 > 22 ? 22 : 22] = 6;
    func_00133F30(cfg);
    if (D_002FA320 > 0) {
        p = (float *)&D_002FA338;
        do {
            switch (*(char *)(p - 4)) {
            case 0x41: case 0x61:
                v1[0] = 0; v2[0] = 0.5f;
                v1[1] = 0.25f; v2[1] = 0.5f;
                break;
            case 0x42: case 0x62:
                v1[0] = 0.5f; v2[0] = 1.0f;
                v1[1] = 0.25f; v2[1] = 0.5f;
                break;
            default:
                break;
            }
            func_0011E4A0(p[-3], p[-2], p[-1], *p + D_001D31C8, v1, v2, col, 1.0f);
            i++;
            p += 5;
        } while (i < D_002FA320);
    }
    *(short *)(D_00312D74 + 0x2a) -= 1;
}

int func_00071140(void)
{
    int up = 0, dn = 0;
    int ok, flag;
    int s[0x300];
    if (func_000707B0(0x40) || func_000707B0(0x10)) up = 1;
    if (func_000707B0(0x80) || func_000707B0(0x20)) dn = 1;
    ok = func_000707B0(4);
    flag = func_000707B0(10);
    if (D_002FA324 == -1) {
        func_000B0E00();
        D_002FA324 = 0;
        D_002FA368 = 0;
        return 0;
    }
    func_000B1AC0(1);
    if (D_002FA368 != func_000B0E60()) D_002FA318 = 0;
    D_002FA368 = func_000B0E60();
    if (D_002FA364 == 0 && func_000B0E60() == 9) {
        func_000B0E30();
        return 0xb;
    }
    switch ((unsigned)func_000B0E60()) {
    case 0: case 1: case 0xb: case 0x1c:
        return 0xb;
    case 3:
        NAV(2)
        if (!ok) return 7;
        switch (D_002FA318) {
        case 0: goto l44c;
        case 1: goto l536;
        default: goto l614;
        }
        break;
    case 5:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: goto l536;
        case 1: func_000706B0(1); func_000B0FA0(2); break;
        }
        break;
    case 6:
        if (!ok) break;
        D_00313DD0 = 0x32;
        goto l63e;
    case 9:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: func_000706B0(1); func_000B0FA0(7); break;
        case 1: goto l536;
        }
        break;
    case 0x14:
        if (flag) {
            s[0] = 2; s[1] = 0; s[2] = 0x55; s[3] = 8;
            func_00109A27(0, s);
        }
    case 0x18:
        if (ok) {
            func_000B0E30();
            return 3;
        }
        break;
    case 0x19:
        if (ok) {
            func_000B50A0();
            func_000B0E30();
            return 3;
        }
        break;
    case 0x13: case 0x29: case 0x2a:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: goto l536;
        case 1: goto l63e;
        }
        break;
    case 0x1d:
        NAV(1)
        if (!ok) break;
        if (D_002FA318 == 0) {
l44c:
            func_000706B0(1);
            func_000B0FA0(0);
        } else if (D_002FA318 == 1) {
            goto l536;
        }
        break;
    case 0x31:
        if (ok) {
            func_000B0FA0(3);
            return 5;
        }
        break;
    case 0x28:
        NAV(1)
        if (!ok) return 7;
        switch (D_002FA318) {
        case 0: goto l44c;
        case 1: func_000B50A0(); goto l536;
        }
        break;
    case 0x2c:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: goto l63e;
        case 1:
l536:
            func_000B0E30();
            return 3;
        }
        break;
    case 0x2b: case 0x2d: case 0x30:
        break;
    case 0x2f:
        NAV(1)
        if (ok) {
            switch (D_002FA318) {
            case 0:
                func_000706B0(1);
                func_000B0FA0(3);
                break;
            case 1: goto l5c8;
            }
        }
    case 0x27:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: goto l44c;
        case 1:
l5c8:
            func_000706B0(1);
            func_000B0FA0(1);
            return 6;
        }
        break;
    case 0x12c:
        NAV(1)
        if (!ok) break;
        switch (D_002FA318) {
        case 0: goto l63e;
        case 1:
l614:
            func_000B0E30(); return 4;
        }
        break;
    case 0x1b: case 0x2e: case 0x12f: case 0x259:
        if (ok) {
l63e:
            func_000706B0(1);
            func_000B0FA0(3);
        }
        break;
    }
    return 0;
}

void func_000716B0(char a0) {
    extern char D_002FA364;
    D_002FA364 = a0;
}

void func_000716C0(void) {
    extern int D_002FA324;
    D_002FA324 = -1;
}

void __cdecl _func_000716D0(int a, char *b, char *c, char *d) { volatile char buf[0x220]; buf[10]=10; }

