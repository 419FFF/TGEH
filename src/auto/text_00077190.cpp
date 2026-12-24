/* 1 function from 0x00077190 to 0x00077F4E, found by Ghidra. */
#include "common.h"

char *get_localized_string(char *);
int sprintf(char *, const char *, ...);
extern char D_001D53C8[], D_001D5400[], D_001D5404[], D_001D53CC[], D_001D56EC[], D_001D60CC[], D_001D62B8[], D_001D62B0[], D_001D5FF8[], D_001D62A4[], D_001D4E88[], D_001D6298[], D_001D628C[];
extern char D_001D627C[], D_001D6270[], D_001D6264[], D_001D6258[], D_001D6248[], D_001D6238[], D_001D6104[], D_001D60F0[], D_001D6228[], D_001D6214[], D_001D6204[], D_001D61F8[], D_001D61E8[], D_001D61DC[], D_001D61D4[], D_001D61C4[], D_001D61BC[], D_001D61B0[], D_001D61A4[], D_001D6194[], D_001D6184[], D_001D6178[], D_001D6168[], D_001D5270[];

extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
char *func_00116A90(int, int, int);

struct MenuItem {
    char *text;
    int type;
    void *func;
};

static __forceinline MenuItem *build_menu(MenuItem *a, MenuItem *b, MenuItem *c, MenuItem *d, MenuItem *e, MenuItem *f, MenuItem *g, MenuItem *h, MenuItem *i)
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

/* The body of func_00073260 (text_000727F0.cpp), which takes a in ebx only as a static function. */
static __declspec(noinline) MenuItem *func_00073260(MenuItem *a, MenuItem *b, MenuItem *c, MenuItem *d, MenuItem *e, MenuItem *f, MenuItem *g, MenuItem *h, MenuItem *i)
{
    return build_menu(a, b, c, d, e, f, g, h, i);
}

extern char *D_00313BAC;
extern signed char D_0031151A, D_0031151B, D_00311515, D_00311516;
extern short D_00313A78, D_00313A7A;
extern MenuItem *D_002FA380, *D_002FA384, *D_002FA388, *D_002FA38C, *D_002FA390, *D_002FA394, *D_002FA398, *D_002FA39C, *D_002FA3A0;
extern MenuItem *D_002FA3A4, *D_002FA3A8, *D_002FA3AC, *D_002FA3B0, *D_002FA3B4, *D_002FA3B8, *D_002FA3BC, *D_002FA3C0, *D_002FA3C4;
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
    char b0[40];
    char b1[40];
    char b2[40];
    char b3[40];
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
