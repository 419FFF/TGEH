#include "common.h"

/* 2 functions from 0x00076760 to 0x00077190, found by Ghidra. */

struct MenuEntry { char *name; int unk4; void (*fn)(int); };
struct SlideItem { float a; float b; float t; int unkC; int pad[5]; };
extern int D_002FA590, D_002FA55C, D_002FA5B0, D_002FA58C, D_002FA584, D_002FA500, D_002FA530, D_002FA568, D_002FA580, D_002FA3CC, D_002FA3C8;
extern int D_002FA54C, D_002FA504, D_002FA5A8, D_002FA528, D_002FA534, D_002FA564, D_002FA578, D_002FA3D0, D_002FA5A0, D_002FA56C, D_002FA37C, D_002FA4FC;
extern int D_002FA544, D_002FA574, D_00313B6C;
extern char D_002FA57C, D_002FA5B5;
extern float D_00329234, D_001D27B0, D_002FA3EC, D_002FA3F0, D_001D27FC, D_001D6164, D_001D6160, D_001D3F8C;
extern float D_002FA3E8, D_002FA378, D_002FA520, D_002FA518, D_002FA538, D_001D6144, D_002FA594, D_001D6138, D_001D27B8, D_002FA5A4;
extern float D_001D27EC, D_001D3E00, D_001D2C00;
extern SlideItem D_002FA3D8[8];
extern MenuEntry *D_002FA380[];
extern char D_001D6154[], D_001D6148[], D_001D613C[], D_001D6128[], D_001D6118[];
int func_0011BDD0(int, int);
void func_00133F30(int *);
void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
void func_000688D0(void);
void func_00063F30(int, float, float);
void func_0012F120(float *);
void func_00116130(int, float);
void func_000A2350(int, float);
void func_001105E0(int, void *, int);
void func_00120B60(int, int);
void func_001383B0(void);
void func_000737F0(char *, float, int, int);
void func_00110330(int, int);
void func_00120E00(int);
void func_00120EA0(int, int, int, int);
void func_00120ED0(int, int);
void func_00120F60(float);
void func_00120F70(float);
void func_00120F80(float, float);
void func_00120E70(float, float, float, float);
void func_00120E50(float, float);
int get_localized_string(char *);
float func_001219C0(int, float);
void func_00121990(int);
void func_00075620(int);
void func_0006F4D0(int);
void func_000727F0(void);
void func_0006F410(void);
#pragma optimize("y", on)
void func_00076760(void) {
    float uv0[2];
    float uv1[2];
    float t;
    float x;
    float color[4];
    int desc[21] = {0};
    float m[16];
    int i;
    SlideItem *item;
    int off;
    int s;
    float h;

    desc[0] = 1;
    desc[1] = 1;
    desc[2] = func_0011BDD0(D_002FA590, 0);
    desc[6] = 3;
    desc[10] = 1;
    desc[11] = 0;
    desc[12] = 0;
    desc[18] = 6;
    desc[17] = 0;
    desc[19] = 2;
    func_00133F30(desc);
    color[0] = 0.0f; color[1] = 0.0f; color[2] = 0.0f; color[3] = 1.0f;
    uv0[0] = 0.0f; uv0[1] = 0.0f;
    uv1[0] = 1.0f; uv1[1] = 1.0f;
    func_0011E4A0(0.0f, 0.0f, 640.0f, 480.0f, uv0, uv1, 0, 1.0f);
    *(short *)(D_002FA590 + 0x2a) -= 1;
    func_000688D0();
    func_00063F30(D_002FA55C, 2.0f, 2.65f);
    func_0012F120(m);
    x = (1.0f - D_00329234) * D_002FA3F0 + D_00329234 * D_002FA3EC;
    t = x * D_001D27FC;
    func_00116130(D_002FA5B0, t);
    func_00116130(D_002FA58C, t);
    func_00116130(D_002FA584, t);
    func_000A2350(D_002FA500 + 100, x * D_001D6164);
    t = x * D_001D6160;
    func_000A2350(D_002FA530 + 100, t);
    func_000A2350(D_002FA568 + 100, t);
    func_000A2350(D_002FA580 + 100, t);
    func_000A2350(D_002FA3CC + 100, t);
    if (!D_002FA57C) {
        func_000A2350(D_002FA3C8 + 100, ((1.0f - D_00329234) * D_002FA378 + D_002FA3E8 * D_00329234) * D_001D3F8C);
    }
    ((unsigned int *)m)[1] = 0xbf76412d; ((unsigned int *)m)[2] = 0xbc2d14a1; ((unsigned int *)m)[3] = 0x3e8bd189;
    ((unsigned int *)m)[5] = 0x3bdb8bac; ((unsigned int *)m)[6] = 0x3f7f7f9d; ((unsigned int *)m)[7] = 0x3d7ecdd1;
    ((unsigned int *)m)[9] = 0xbe8be187; ((unsigned int *)m)[10] = 0x3d7c98a2; ((unsigned int *)m)[11] = 0xbf75c10d;
    ((unsigned int *)m)[13] = 0x4436e4b4; ((unsigned int *)m)[14] = 0x4308fb56; ((unsigned int *)m)[15] = 0x4311f42c;
    func_001105E0(D_002FA55C, m, 0);
    func_00120B60(D_002FA55C, 0);
    D_002FA520 = (1.0f - D_00329234) * D_002FA538 + D_002FA518 * D_00329234;
    func_001383B0();

    off = 0;
    for (i = 0, item = D_002FA3D8; item < D_002FA3D8 + 8; item++, i++, off++) {
        MenuEntry *e = &D_002FA380[D_002FA544][off];
        if (e->name && *e->name == '-')
            break;
        t = (1.0f - x) * item->b + x * item->a;
        item->t = t;
        if (e->name)
            func_000737F0(e->name, t, item->unkC, i == D_002FA574);
        if (D_002FA380[D_002FA544][off].fn)
            D_002FA380[D_002FA544][off].fn(-2);
    }

    color[0] = 1.0f; color[1] = 1.0f; color[2] = 1.0f;
    desc[10] = 4;
    desc[11] = 5;
    desc[2] = func_0011BDD0(D_002FA54C, 0);
    func_00133F30(desc);
    func_0011E4A0(94.0f, 0.0f, 606.0f, 128.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA54C + 0x2a) -= 1;
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA504, 0);
    func_00133F30(desc);
    func_0011E4A0(491.0f, 285.0f, 619.0f, 413.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA504 + 0x2a) -= 1;
    func_000688D0();
    func_00110330(*(int *)(D_002FA500 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA530 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA568 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA580 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA3CC + 0x2c), 0);
    func_00110330(*(int *)(D_002FA5A8 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA528 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA3C8 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA534 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA564 + 0x2c), 1);
    func_00120B60(D_002FA55C, 0);
    func_00110330(*(int *)(D_002FA564 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA534 + 0x2c), 0);
    func_00110330(*(int *)(D_002FA500 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA530 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA568 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA580 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA3CC + 0x2c), 1);
    func_00110330(*(int *)(D_002FA5A8 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA528 + 0x2c), 1);
    func_00110330(*(int *)(D_002FA3C8 + 0x2c), 1);
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA578, 0);
    func_00133F30(desc);
    func_0011E4A0(512.0f, 224.0f, 640.0f, 480.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA578 + 0x2a) -= 1;
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA3D0, 0);
    func_00133F30(desc);
    func_0011E4A0(0.0f, 0.0f, 256.0f, 128.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA3D0 + 0x2a) -= 1;
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA5A0, 0);
    func_00133F30(desc);
    uv0[0] = 0.0f;
    uv1[0] = 0.5f;
    uv0[1] = 0.25f;
    uv1[1] = 0.5f;
    func_0011E4A0(580.0f, 360.0f, 612.0f, 392.0f, uv0, uv1, color, 1.0f);
    func_00120E00(D_002FA56C);
    func_00120EA0(0, 1, 1, 0);
    func_00120ED0(4, 5);
    func_00120F60(1.0f);
    func_00120F70(1.0f);
    func_00120F80(2.0f, 2.0f);
    func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
    s = get_localized_string((D_002FA544 == 1 || (D_002FA544 > 2 && D_002FA544 <= 6)) ? D_001D6148 : D_001D6154);
    func_00120E50(D_001D6144 - func_001219C0(s, 375.0f), 375.0f);
    func_00121990(s);
    if (D_002FA544 > 0) {
        func_00133F30(desc);
        uv1[0] = 0.5f;
        uv1[1] = 1.0f;
        func_0011E4A0(580.0f, 400.0f, 612.0f, 432.0f, uv0, uv1, color, 1.0f);
        s = get_localized_string(D_001D613C);
        func_00120E50(D_001D6144 - func_001219C0(s, 415.0f), 415.0f);
        func_00121990(s);
    }
    *(short *)(D_002FA5A0 + 0x2a) -= 1;
    func_000688D0();
    func_00075620(0);
    D_002FA594 += D_001D6138;
    if (D_002FA5A4 > D_001D27B8) {
        D_002FA5B5 = 1;
        uv0[0] = 0.0f;
        uv1[0] = 1.0f;
        uv0[1] = 0.0f;
        uv1[1] = 1.0f;
        desc[0] = 1;
        desc[1] = 0;
        desc[10] = 4;
        desc[11] = 5;
        desc[2] = func_0011BDD0(D_002FA37C, 0);
        func_00133F30(desc);
        color[3] = D_002FA5A4 * D_002FA5A4;
        func_0011E4A0(0.0f, 0.0f, 640.0f, 480.0f, uv0, uv1, color, 1.0f);
        *(short *)(D_002FA37C + 0x2a) -= 1;
        func_000688D0();
        func_00120E00(D_002FA56C);
        func_00120EA0(1, 1, 1, 0);
        func_00120ED0(4, 5);
        func_00120F60(1.5f);
        func_00120F70(1.5f);
        func_00120F80(2.5f, 2.5f);
        func_00120E70(1.0f, (D_002FA520 + 1.0f) * D_001D27EC, D_002FA520 * D_001D3E00 + D_001D2C00, D_002FA5A4 * D_002FA5A4);
        func_0006F4D0(1);
        switch (D_00313B6C) {
        case 1:
            func_00120E50(200.0f, 300.0f);
            func_00121990(get_localized_string(D_001D6128));
            func_00120E50(200.0f, 350.0f);
            break;
        case 0:
        case 2:
        case 3:
        case 4:
        default:
            func_00120E50(175.0f, 300.0f);
            func_00121990(get_localized_string(D_001D6128));
            func_00120E50(175.0f, 350.0f);
            break;
        }
        func_00121990(get_localized_string(D_001D6118));
        func_0006F4D0(0);
        func_000688D0();
    }
    if (D_002FA4FC)
        func_000727F0();
    func_0006F410();
}
#pragma optimize("y", off)
void func_00077180(void) {
    int func_00073DD0(...);
    extern int D_002FA4FC;
    func_00073DD0();
    D_002FA4FC = 0;
}
#pragma optimize("", on)

extern MenuEntry * D_002FA380[];
#define D_002FA380 (*(MenuItem * *)&D_002FA380)
/* 1 function from 0x00077190 to 0x00077F4E, found by Ghidra. */

#define get_localized_string(x) ((char *)get_localized_string(x))
int sprintf(char *, const char *, ...);
extern char D_001D53C8[];
extern char D_001D5400[];
extern char D_001D5404[];
extern char D_001D53CC[];
extern char D_001D56EC[];
extern char D_001D60CC[];
extern char D_001D62B8[];
extern char D_001D62B0[];
extern char D_001D5FF8[];
extern char D_001D62A4[];
extern char D_001D4E88[];
extern char D_001D6298[];
extern char D_001D628C[];
extern char D_001D627C[];
extern char D_001D6270[];
extern char D_001D6264[];
extern char D_001D6258[];
extern char D_001D6248[];
extern char D_001D6238[];
extern char D_001D6104[];
extern char D_001D60F0[];
extern char D_001D6228[];
extern char D_001D6214[];
extern char D_001D6204[];
extern char D_001D61F8[];
extern char D_001D61E8[];
extern char D_001D61DC[];
extern char D_001D61D4[];
extern char D_001D61C4[];
extern char D_001D61BC[];
extern char D_001D61B0[];
extern char D_001D61A4[];
extern char D_001D6194[];
extern char D_001D6184[];
extern char D_001D6178[];
extern char D_001D6168[];
extern char D_001D5270[];

extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
char *func_00116A90(int, int, int);

struct MenuItem {
    char *text;
    int type;
    void *func;
    void Set(char *t, int v, void *f) { text = t; type = v; func = f; }
};

struct Text {
    int s[10];
};
#define b0 ((char *)t0.s)
#define b1 ((char *)t1.s)
#define b2 ((char *)t2.s)
#define b3 ((char *)t3.s)

#pragma optimize("gty", on)
/* The body of func_00073260 (text_000727F0.cpp), which takes a in ebx only as a static function. */
static __declspec(noinline) MenuItem *func_00073260(MenuItem *a, MenuItem *b, MenuItem *c, MenuItem *d, MenuItem *e, MenuItem *f, MenuItem *g, MenuItem *h, MenuItem *i)
{
    int n = (a != 0) + (b != 0) + (c != 0) + (d != 0) + (e != 0) + (f != 0) + (g != 0) + (h != 0) + (i != 0) + 1;
    MenuItem *base = (MenuItem *)func_00116A90(n * sizeof(MenuItem), 1, 1);
    MenuItem *out = base;
    MenuItem *cur = a;
    do {
        if (cur->text) {
            out->text = func_00116A90(strlen(cur->text) + 1, 1, 1);
            strcpy(out->text, cur->text);
        }
        out->type = cur->type;
        out->func = cur->func;
        if (cur == a) cur = b;
        else if (cur == b) cur = c;
        else if (cur == c) cur = d;
        else if (cur == d) cur = e;
        else if (cur == e) cur = f;
        else if (cur == f) cur = g;
        else if (cur == g) cur = h;
        else if (cur == h) cur = i;
        out++;
    } while (cur != 0);
    out->text = func_00116A90(2, 1, 1);
    *out->text = 0x2d;
    return base;
}

extern char * D_00313BAC;
extern signed char D_0031151A;
extern signed char D_0031151B;
extern signed char D_00311515;
extern signed char D_00311516;
extern short D_00313A78;
extern short D_00313A7A;
extern MenuItem * D_002FA384;
extern MenuItem * D_002FA388;
extern MenuItem * D_002FA38C;
extern MenuItem * D_002FA390;
extern MenuItem * D_002FA394;
extern MenuItem * D_002FA398;
extern MenuItem * D_002FA39C;
extern MenuItem * D_002FA3A0;
extern MenuItem * D_002FA3A4;
extern MenuItem * D_002FA3A8;
extern MenuItem * D_002FA3AC;
extern MenuItem * D_002FA3B0;
extern MenuItem * D_002FA3B4;
extern MenuItem * D_002FA3B8;
extern MenuItem * D_002FA3BC;
extern MenuItem * D_002FA3C0;
extern MenuItem * D_002FA3C4;
void func_00100BC0(float);
void func_00104050(float);
void func_00100BE0(float);
void func_00136F90(short, short);
void func_00073EA0();
void func_00073F90();
void func_00074080();
void func_00074760();
void func_00074900();
void func_000749F0();
void func_00074EE0();
void func_00075810();
void func_000758F0();
void func_00075C60();
void func_00075D70();
#define SET(item, t, v, fn) item.text = (t); item.type = (v); item.func = (void *)(fn)
int func_0013E469(char *, const char *, ...);
#define sprintf func_0013E469
void _func_00077190(void)
{
    char *s0 = get_localized_string(D_001D53C8);
    char *s1 = get_localized_string(D_001D5400);
    char *s2 = get_localized_string(D_001D5404);
    char *s3 = get_localized_string(D_001D53CC);
    char *s4 = get_localized_string(D_001D56EC);
    char *s5 = get_localized_string(D_001D60CC);
    char *s6 = get_localized_string(D_001D62B8);
    Text t0, t1, t2, t3;
    MenuItem a, b, c, d, e, f, g;

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D62B0));
    sprintf(b1, D_001D4E88, get_localized_string(D_001D62A4));
    sprintf(b2, D_001D4E88, get_localized_string(D_001D6298));
    sprintf(b3, D_001D4E88, get_localized_string(D_001D628C));

    SET(a, b0, -1, 0);
    SET(b, 0, -1, 0);
    if (!D_00313BAC[0] && !D_00313BAC[0x106c] && !D_00313BAC[0x20d8]) {
        SET(c, b2, 10, 0);
        SET(d, b3, 7, 0);
    } else {
        D_00313A78 = D_0031151A;
        D_00313A7A = D_0031151B;
        SET(c, b2, 10, 0);
        SET(d, b3, 7, 0);
        func_00100BC0(D_00313A78 * 0.1f);
        func_00104050(D_00313A78 * 0.1f);
        func_00100BE0(D_00313A7A * 0.1f);
        func_00136F90(D_00311515, D_00311516);
    }
    SET(e, b1, 2, 0);
    D_002FA380 = func_00073260(&a, &b, &c, &d, &e, 0, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D627C));
    sprintf(b1, D_001D4E88, get_localized_string(D_001D6270));
    sprintf(b2, D_001D4E88, get_localized_string(D_001D6264));
    sprintf(b3, D_001D4E88, get_localized_string(D_001D6258));
    SET(a, b0, -1, 0);
    SET(b, 0, -1, 0);
    SET(c, b1, 4, 0);
    SET(d, b2, 1, 0);
    SET(e, b3, 5, 0);
    SET(f, 0, -1, 0);
    SET(g, s6, 0, 0);
    D_002FA388 = func_00073260(&a, &b, &c, &d, &e, &f, &g, 0, 0);

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D6270));
    SET(a, 0, -1, 0);
    SET(b, b0, -1, 0);
    SET(c, 0, -1, 0);
    SET(d, D_001D5270, 2, func_00075C60);
    D_002FA390 = func_00073260(&a, &b, &c, &d, 0, 0, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D6264));
    SET(a, 0, -1, 0);
    SET(b, b0, -1, 0);
    SET(c, 0, -1, 0);
    SET(d, D_001D5270, 2, func_00075D70);
    D_002FA384 = func_00073260(&a, &b, &c, &d, 0, 0, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D6248));
    sprintf(b1, D_001D4E88, get_localized_string(D_001D6238));
    SET(a, b0, -1, 0);
    SET(b, 0, -1, 0);
    SET(c, b1, 6, 0);
    SET(d, 0, -1, 0);
    SET(e, 0, -1, 0);
    SET(f, 0, -1, 0);
    SET(g, s6, 2, 0);
    D_002FA38C = func_00073260(&a, &b, &c, &d, &e, &f, &g, 0, 0);

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D6238));
    SET(a, 0, -1, 0);
    SET(b, 0, 3, func_00075810);
    SET(c, b0, -1, 0);
    D_002FA398 = func_00073260(&a, &b, &c, 0, 0, 0, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D6258));
    sprintf(b1, D_001D4E88, get_localized_string(D_001D6104));
    sprintf(b1, D_001D4E88, get_localized_string(D_001D60F0));
    SET(a, b0, -1, 0);
    SET(b, 0, -1, 0);
    SET(c, b1, 2, func_000758F0);
    D_002FA394 = func_00073260(&a, &b, &c, 0, 0, 0, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D6228));
    SET(a, b0, -1, 0);
    SET(b, 0, -1, 0);
    SET(c, s5, 11, func_00074760);
    SET(d, s5, 11, func_00074760);
    SET(e, s5, 11, func_00074760);
    SET(f, 0, -1, 0);
    D_002FA3A8 = func_00073260(&a, &b, &c, &d, &e, &f, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 2, get_localized_string(D_001D6214));
    sprintf(b1, D_001D5FF8, 2, get_localized_string(D_001D6204));
    SET(a, b0, -1, 0);
    SET(b, 0, -1, 0);
    SET(c, b1, -1, 0);
    SET(d, s2, 14, 0);
    SET(e, s1, 12, 0);
    SET(f, 0, -1, 0);
    D_002FA3AC = func_00073260(&a, &b, &c, &d, &e, &f, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D61F8));
    SET(a, b0, -1, 0);
    SET(b, 0, 13, func_00074080);
    SET(c, 0, -1, 0);
    D_002FA3B0 = func_00073260(&a, &b, &c, 0, 0, 0, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D61E8));
    SET(a, 0, -1, 0);
    SET(b, 0, -1, 0);
    SET(c, b0, 10, 0x755d0);
    D_002FA39C = func_00073260(&a, &b, &c, 0, 0, 0, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D61DC));
    SET(a, b0, -1, 0);
    SET(b, 0, -1, 0);
    SET(c, D_001D61D4, 16, func_00074EE0);
    SET(d, D_001D61D4, 16, func_00074EE0);
    SET(e, D_001D61D4, 16, func_00074EE0);
    SET(f, 0, -1, 0);
    D_002FA3A0 = func_00073260(&a, &b, &c, &d, &e, &f, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 0, get_localized_string(D_001D61C4));
    sprintf(b1, D_001D5FF8, 0, get_localized_string(D_001D61BC));
    SET(a, b0, -1, 0);
    SET(b, b1, -1, 0);
    SET(c, 0, -1, 0);
    SET(d, s2, 8, 0);
    SET(e, s1, 17, func_000749F0);
    SET(f, 0, 8, 0);
    D_002FA3C0 = func_00073260(&a, &b, &c, &d, &e, &f, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 2, get_localized_string(D_001D61B0));
    sprintf(b1, D_001D5FF8, 2, get_localized_string(D_001D61A4));
    SET(a, 0, -1, 0);
    SET(b, b0, -1, 0);
    SET(c, b1, -1, 0);
    SET(d, 0, -1, 0);
    SET(e, s0, 14, 0);
    D_002FA3BC = func_00073260(&a, &b, &c, &d, &e, 0, 0, 0, 0);

    sprintf(b0, D_001D5FF8, 2, get_localized_string(D_001D6194));
    sprintf(b1, D_001D5FF8, 0, get_localized_string(D_001D6184));
    SET(a, b0, -1, 0);
    SET(b, b1, -1, 0);
    SET(c, 0, -1, 0);
    SET(d, s6, 14, 0);
    SET(e, s4, 0, 0x748c0);
    D_002FA3A4 = func_00073260(&a, &b, &c, &d, &e, 0, 0, 0, 0);

    sprintf(b1, D_001D5FF8, 0, get_localized_string(D_001D6178));
    b0[0] = 0;
    b2[0] = 0;
    SET(a, b0, -1, 0);
    SET(b, 0, -1, 0);
    SET(c, b1, -1, 0);
    SET(d, b2, -1, 0);
    SET(e, 0, 14, func_00074900);
    D_002FA3C4 = func_00073260(&a, &b, &c, &d, &e, 0, 0, 0, 0);

    sprintf(b1, D_001D5FF8, 0, get_localized_string(D_001D6168));
    b0[0] = 0;
    b2[0] = 0;
    SET(a, b0, -1, 0);
    SET(b, 0, -1, 0);
    SET(c, b1, -1, 0);
    SET(d, b2, -1, 0);
    SET(e, 0, 0, func_00073F90);
    D_002FA3B4 = func_00073260(&a, &b, &c, &d, &e, 0, 0, 0, 0);

    SET(a, 0, 0, func_00073EA0);
    {
        MenuItem *base = (MenuItem *)func_00116A90(2 * sizeof(MenuItem), 1, 1);
        MenuItem *out = base;
        MenuItem *cur = &a;
        do {
            if (cur->text) {
                out->text = func_00116A90(strlen(cur->text) + 1, 1, 1);
                strcpy(out->text, cur->text);
            }
            out->type = cur->type;
            out->func = cur->func;
            if (cur == &a) cur = 0;
            out++;
        } while (cur != 0);
        out->text = func_00116A90(2, 1, 1);
        *out->text = 0x2d;
        D_002FA3B8 = base;
    }
}
#pragma optimize("", on)
#undef D_002FA380
