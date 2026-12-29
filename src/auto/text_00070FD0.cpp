/* 5 functions from 0x00070FD0 to 0x00071D46, found by Ghidra. */
#include "common.h"
#include "string.h"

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

float func_001219C0(const char *);

/* The same code as the func_000598D0 of text_00059610.cpp: this file has its own static copy, which the linker
   folded with that one. */
static __declspec(noinline) void func_000598D0(const char *a, const char *b, const char *c, const char *d,
                                               const char *all, float *out)
{
    out[0] = a ? func_001219C0(a) : 0.0f;
    out[1] = b ? func_001219C0(b) : 0.0f;
    out[2] = c ? func_001219C0(c) : 0.0f;
    out[3] = d ? func_001219C0(d) : 0.0f;
    if (c) out[2] = func_001219C0(" / ") + out[2];
    if (d) out[3] = func_001219C0(" / ") + out[3];
    out[4] = func_001219C0(all);
}

void func_00070FD0(void)
{
    extern int D_00312D74, D_002FA320;
    extern float D_002FA328[];
    int func_0011BDD0(int, int);
    void render_apply_material(int *);
    void draw_screen_quad(float, float, float, float, float *, float *, float *, float);
    float uv[4];
    float col[4];
    int cfg[21];
    int i;

    for (i = 0; i < 21; i++) cfg[i] = 0;
    cfg[0] = 1;
    cfg[1] = 1;
    col[0] = 1.0f; col[1] = 1.0f; col[2] = 1.0f; col[3] = 1.0f;
    cfg[2] = func_0011BDD0(D_00312D74, 0);
    cfg[6] = 3;
    cfg[10] = 4;
    cfg[11] = 5;
    cfg[12] = 0;
    cfg[18] = 6;
    cfg[17] = 0;
    cfg[19] = 2;
    render_apply_material(cfg);
    for (i = 0; i < D_002FA320; i++) {
        switch (*(char *)&D_002FA328[i * 5]) {
        case 'A': case 'a':
            uv[0] = 0.0f; uv[2] = 0.5f;
            uv[1] = 0.25f; uv[3] = 0.5f;
            break;
        case 'B': case 'b':
            uv[0] = 0.5f; uv[2] = 1.0f;
            uv[1] = 0.25f; uv[3] = 0.5f;
            break;
        }
        draw_screen_quad(D_002FA328[i * 5 + 1], D_002FA328[i * 5 + 2], D_002FA328[i * 5 + 3], D_002FA328[i * 5 + 4] + 10.0f, uv, uv + 2, col, 1.0f);
    }
    *(short *)(D_00312D74 + 0x2a) -= 1;
}

// Per-frame menu/pause navigation: reads the pad (up/down, confirm, a secondary
// button), moves the cursor for the current screen (D_002FA368) and returns the
// next screen id to switch to, or 0 to stay on this one.
int func_00071140(void)
{
    int up = 0, dn = 0;
    int confirm, alt_button;
    int msg[0x300];
    if (func_000707B0(0x40) || func_000707B0(0x10)) up = 1;
    if (func_000707B0(0x80) || func_000707B0(0x20)) dn = 1;
    confirm = func_000707B0(4);
    alt_button = func_000707B0(10);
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
        if (confirm) {
            switch (D_002FA318) {
            case 0:
                func_000706B0(1);
                func_000B0FA0(0);
                break;
            case 1:
                func_000B0E30();
                return 3;
            case 2:
                func_000B0E30();
                return 4;
            }
            break;
        }
        return 7;
    case 5:
        NAV(1)
        if (!confirm) break;
        switch (D_002FA318) {
        case 0:
            func_000B0E30();
            return 3;
        case 1:
            func_000706B0(1);
            func_000B0FA0(2);
            break;
        }
        break;
    case 6:
        if (confirm) {
            D_00313DD0 = 0x32;
            func_000706B0(1);
            func_000B0FA0(3);
        }
        break;
    case 9:
        NAV(1)
        if (!confirm) break;
        switch (D_002FA318) {
        case 0:
            func_000706B0(1);
            func_000B0FA0(7);
            break;
        case 1:
            func_000B0E30();
            return 3;
        }
        break;
    case 0x14:
        if (alt_button) {
            msg[0] = 2; msg[1] = 0; msg[2] = 0x55; msg[3] = 8;
            func_00109A27(0, msg);
        }
        if (confirm) {
            func_000B0E30();
            return 3;
        }
        break;
    case 0x18:
        if (confirm) {
            func_000B50A0();
            func_000B0E30();
            return 3;
        }
        break;
    case 0x19:
        NAV(1)
        if (!confirm) break;
        switch (D_002FA318) {
        case 0:
            func_000B0E30();
            return 3;
        case 1:
            func_000706B0(1);
            func_000B0FA0(3);
            break;
        }
        break;
    case 0x13: case 0x1d:
        NAV(1)
        if (!confirm) break;
        switch (D_002FA318) {
        case 0:
            func_000706B0(1);
            func_000B0FA0(0);
            break;
        case 1:
            func_000B0E30();
            return 3;
        }
        break;
    case 0x2b:
        return 0;
    case 0x31:
        if (confirm) {
            func_000B0FA0(3);
            return 5;
        }
        break;
    case 0x28:
        NAV(1)
        if (confirm) {
            switch (D_002FA318) {
            case 0:
                func_000706B0(1);
                func_000B0FA0(0);
                break;
            case 1:
                func_000B50A0();
                func_000B0E30();
                return 3;
            }
            break;
        }
        return 7;
    case 0x29: case 0x2a:
        NAV(1)
        if (!confirm) break;
        switch (D_002FA318) {
        case 0:
            func_000706B0(1);
            func_000B0FA0(0);
            break;
        case 1:
            func_000B0E30();
            return 3;
        }
        break;
    case 0x2c:
        NAV(1)
        if (!confirm) break;
        switch (D_002FA318) {
        case 0:
            func_000706B0(1);
            func_000B0FA0(3);
            break;
        case 1:
            func_000B0E30();
            return 3;
        }
        break;
    case 0x2f:
        NAV(1)
        if (confirm) {
            switch (D_002FA318) {
            case 0:
                func_000706B0(1);
                func_000B0FA0(3);
                break;
            case 1:
                func_000706B0(1);
                func_000B0FA0(1);
                return 6;
            }
        }
    case 0x27:
        NAV(1)
        if (!confirm) break;
        switch (D_002FA318) {
        case 0:
            func_000706B0(1);
            func_000B0FA0(0);
            break;
        case 1:
            func_000706B0(1);
            func_000B0FA0(1);
            return 6;
        }
        break;
    case 0x12c:
        NAV(1)
        if (!confirm) break;
        switch (D_002FA318) {
        case 0:
            func_000706B0(1);
            func_000B0FA0(3);
            break;
        case 1:
            func_000B0E30();
            return 4;
        }
        break;
    case 0x1b: case 0x2e: case 0x12f: case 0x259:
        if (confirm) {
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

void func_000716D0(const char *title, const char *a, const char *b, const char *c)
{
    void func_00120F60(float);
    void func_00120F70(float);
    void func_00120F80(int, int);
    float func_00121A30(const char *);
    void func_00120E50(float, float);
    void func_00120EA0(int, int, int, int);
    void func_00121990(const char *, ...);
    void func_00070D70(void);
    void func_0006F4D0(int);
    extern int D_002FA320;
    extern void (*D_0032B70C)(void);
    bool flag = false;
    float h[4];
    float &h0 = h[0], &h1 = h[1], &y = h[3];
    float w[5];
    int buffer[0x80];
    char *line = (char *)buffer;

    a = *(const char *volatile *)&a;
    func_00120F60(0.9f);
    func_00120F70(0.9f);
    if (title) h0 = func_00121A30(title); else h0 = 0.0f;
    if (a) h1 = func_00121A30(a); else h1 = 0.0f;
    y = (260.0f - h0 + h1) * (1.0f / 3.0f) + h1 + h0;
    w[0] = title ? func_001219C0(title) : 0.0f;
    w[1] = a ? func_001219C0(a) : 0.0f;
    w[2] = b ? func_001219C0(b) : 0.0f;
    w[3] = c ? func_001219C0(c) : 0.0f;
    line[0] = 0;
    if (a) strcpy(line, a);
    if (b) {
        strcat(line, " / ");
        strcat(line, b);
        w[2] += func_001219C0(" / ");
    }
    if (c) {
        strcat(line, " / ");
        strcat(line, c);
        w[3] += func_001219C0(" / ");
    }
    w[4] = func_001219C0(line);
    if (!a && !b && !c)
        func_00120E50(190.0f, 130.0f);
    else
        func_00120E50(190.0f, 130.0f - y * 0.5f + h0 * 0.5f);
    func_00120EA0(1, 1, 1, 0);
    if (w[4] > 250.0f) {
        func_00120F60(0.75f);
        func_00120F70(0.75f);
        flag = w[4] > 290.0f ? true : false;
        func_000598D0(title, a, b, c, line, w);
        if (flag) {
            h0 -= h1;
            func_00120E50(190.0f, 130.0f - y * 0.5f + h0 * 0.5f);
        }
    }
    func_00120F80(0, 0);
    D_002FA320 = 0;
    D_0032B70C = func_00070D70;
    func_00121990(title);
    D_0032B70C = 0;
    if (D_002FA320)
        func_00070FD0();
    if (flag)
        y -= h1 + h1;
    if (a) {
        if (flag) {
            func_00120EA0(1, 1, 1, 0);
            func_00120E50(190.0f, y * 0.5f + 130.0f - h1 * 0.5f);
        } else {
            func_00120EA0(0, 1, 1, 0);
            func_00120E50(190.0f - w[4] * 0.5f, y * 0.5f + 130.0f - h1 * 0.5f);
        }
        if (!b && !c) {
            D_002FA320 = 0;
            D_0032B70C = func_00070D70;
            func_00121990(a);
            D_0032B70C = 0;
            if (D_002FA320)
                func_00070FD0();
        } else {
            if (D_002FA318 == 0)
                func_0006F4D0(1);
            func_00121990("%s", a);
        }
        func_0006F4D0(0);
    }
    if (b) {
        if (flag) {
            func_00120EA0(1, 1, 1, 0);
            func_00120E50(190.0f, y * 0.5f + 130.0f - h1 * 0.5f + h1);
        } else {
            func_00120EA0(0, 1, 1, 0);
            float yy = y * 0.5f + 130.0f - h1 * 0.5f;
            float x = 190.0f - w[4] * 0.5f;
            func_00120E50(x + w[1], yy);
            func_00121990(" / ");
            func_00120EA0(0, 1, 1, 0);
            func_00120E50(func_001219C0(" / ") + x + w[1], yy);
        }
        if (D_002FA318 == 1)
            func_0006F4D0(1);
        func_00121990("%s", b);
        func_0006F4D0(0);
    }
    if (c) {
        if (flag) {
            func_00120EA0(1, 1, 1, 0);
            func_00120E50(190.0f, y * 0.5f + 130.0f - h1 * 0.5f + (h1 + h1));
        } else {
            func_00120EA0(0, 1, 1, 0);
            float yy = y * 0.5f + 130.0f - h1 * 0.5f;
            float x = 190.0f - w[4] * 0.5f;
            func_00120E50(func_001219C0(" ") + x + w[2] + w[1], yy);
            func_00121990(" / ");
            func_00120EA0(0, 1, 1, 0);
            func_00120E50(func_001219C0(" / ") + x + w[2] + w[1], yy);
        }
        if (D_002FA318 == 2)
            func_0006F4D0(1);
        func_00121990("%s", c);
        func_0006F4D0(0);
    }
}

