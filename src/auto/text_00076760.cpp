#include "common.h"
#include <string.h>

/* 2 functions from 0x00076760 to 0x00077190, found by Ghidra. */

struct MenuEntry { char *name; int unk4; void (*fn)(int); };
struct SlideItem { float a; float b; float t; int unkC; int pad[5]; };
extern int D_002FA590, D_002FA55C, D_002FA5B0, D_002FA58C, D_002FA584, D_002FA500, D_002FA530, D_002FA568, D_002FA580, D_002FA3CC, D_002FA3C8;
extern int D_002FA54C, D_002FA504, D_002FA5A8, D_002FA528, D_002FA534, D_002FA564, D_002FA578, D_002FA3D0, D_002FA5A0, D_002FA56C, D_002FA37C, D_002FA4FC;
extern int D_002FA544, D_002FA574, D_00313B6C;
extern char D_002FA57C, D_002FA5B5;
extern float D_002FA3EC, D_00329234, float_1_0, D_002FA3F0, D_001D27FC, D_001D6164, D_001D6160, D_001D3F8C;
extern float D_002FA3E8, D_002FA378, D_002FA520, D_002FA518, D_002FA538, D_001D6144, D_002FA594, D_001D6138, float_0_0, D_002FA5A4;
extern float float_half, D_001D3E00, D_001D2C00;
extern SlideItem D_002FA3D8[8];
extern MenuEntry *D_002FA380[];
extern char D_001D6154[], D_001D6148[], D_001D613C[], D_001D6128[], D_001D6118[];
int func_0011BDD0(int, int);
void render_apply_material(int *);
void draw_screen_quad(float, float, float, float, float *, float *, float *, float);
void func_000688D0(void);
void func_00063F30(int, float, float);
void func_0012F120(float *);
void object_set_anim_frame(int, float);
void func_000A2350(int, float);
void node_set_matrix(int, void *, int);
void func_00120B60(int, int);
void render_disable_lights(void);
void func_000737F0(char *, float, int, int);
void node_set_enabled(int, int);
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
float func_001219C0(int);
static __forceinline float menu_lerp(float a, float b, float t)
{
    return (1.0f - t) * a + t * b;
}
/* The two-line "press start" text, at the column that suits the language. */
#define START_PROMPT(x) \
    func_00120E50(x, 300.0f); \
    func_00121990(get_localized_string(D_001D6128)); \
    func_00120E50(x, 350.0f); \
    func_00121990(get_localized_string(D_001D6118))
void func_00121990(int);
void func_00075620(int);
void func_0006F4D0(int);
void func_000727F0(void);
void func_0006F410(void);
#pragma optimize("y", on)
void func_00076760(void) {
    float uv1[2];
    float uv0[2];
    float x;
    float t;
    float color[4];
    int desc[21];
    __declspec(align(16)) float m[16];
    int i;
    int s;

    memset(desc, 0, sizeof(desc));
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
    render_apply_material(desc);
    color[0] = 0.0f; color[1] = 0.0f; color[2] = 0.0f; color[3] = 1.0f;
    uv0[0] = 0.0f; uv0[1] = 0.0f;
    uv1[0] = 1.0f; uv1[1] = 1.0f;
    draw_screen_quad(0.0f, 0.0f, 640.0f, 480.0f, uv0, uv1, 0, 1.0f);
    *(short *)(D_002FA590 + 0x2a) -= 1;
    func_000688D0();
    func_00063F30(D_002FA55C, 2.0f, 2.65f);
    func_0012F120(m);
    x = (1.0f - D_00329234) * D_002FA3F0 + D_002FA3EC * *(volatile float *)&D_00329234;
    t = x;
    x *= 100.0f;
    object_set_anim_frame(D_002FA5B0, x);
    object_set_anim_frame(D_002FA58C, x);
    object_set_anim_frame(D_002FA584, x);
    func_000A2350(D_002FA500 + 100, t * -31.0f);
    func_000A2350(D_002FA530 + 100, t * 31.0f);
    func_000A2350(D_002FA568 + 100, t * 31.0f);
    func_000A2350(D_002FA580 + 100, t * 31.0f);
    func_000A2350(D_002FA3CC + 100, t * 31.0f);
    if (!D_002FA57C) {
        func_000A2350(D_002FA3C8 + 100, menu_lerp(D_002FA378, D_002FA3E8, D_00329234) * 12.0f);
    }
    ((unsigned int *)m)[0] = 0xbf76412d; ((unsigned int *)m)[1] = 0xbc2d14a1; ((unsigned int *)m)[2] = 0x3e8bd189;
    ((unsigned int *)m)[4] = 0x3bdb8bac; ((unsigned int *)m)[5] = 0x3f7f7f9d; ((unsigned int *)m)[6] = 0x3d7ecdd1;
    ((unsigned int *)m)[8] = 0xbe8be187; ((unsigned int *)m)[9] = 0x3d7c98a2; ((unsigned int *)m)[10] = 0xbf75c10d;
    ((unsigned int *)m)[12] = 0x4436e4b4; ((unsigned int *)m)[13] = 0x4308fb56; ((unsigned int *)m)[14] = 0x4311f42c;
    node_set_matrix(D_002FA55C, m, 0);
    func_00120B60(D_002FA55C, 0);
    D_002FA520 = menu_lerp(D_002FA538, D_002FA518, D_00329234);
    render_disable_lights();

    for (i = 0; i < 8; i++) {
        if (D_002FA380[D_002FA544][i].name && *D_002FA380[D_002FA544][i].name == '-')
            break;
        x = menu_lerp(D_002FA3D8[i].b, D_002FA3D8[i].a, t);
        D_002FA3D8[i].t = x;
        if (D_002FA380[D_002FA544][i].name)
            func_000737F0(D_002FA380[D_002FA544][i].name, x, D_002FA3D8[i].unkC, i == D_002FA574);
        if (D_002FA380[D_002FA544][i].fn)
            D_002FA380[D_002FA544][i].fn(-2);
    }

    color[0] = 1.0f; color[1] = 1.0f; color[2] = 1.0f;
    desc[10] = 4;
    desc[11] = 5;
    desc[2] = func_0011BDD0(D_002FA54C, 0);
    render_apply_material(desc);
    draw_screen_quad(94.0f, 0.0f, 606.0f, 128.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA54C + 0x2a) -= 1;
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA504, 0);
    render_apply_material(desc);
    draw_screen_quad(491.0f, 285.0f, 619.0f, 413.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA504 + 0x2a) -= 1;
    func_000688D0();
    node_set_enabled(*(int *)(D_002FA500 + 0x2c), 0);
    node_set_enabled(*(int *)(D_002FA530 + 0x2c), 0);
    node_set_enabled(*(int *)(D_002FA568 + 0x2c), 0);
    node_set_enabled(*(int *)(D_002FA580 + 0x2c), 0);
    node_set_enabled(*(int *)(D_002FA3CC + 0x2c), 0);
    node_set_enabled(*(int *)(D_002FA5A8 + 0x2c), 0);
    node_set_enabled(*(int *)(D_002FA528 + 0x2c), 0);
    node_set_enabled(*(int *)(D_002FA3C8 + 0x2c), 0);
    node_set_enabled(*(int *)(D_002FA534 + 0x2c), 1);
    node_set_enabled(*(int *)(D_002FA564 + 0x2c), 1);
    func_00120B60(D_002FA55C, 0);
    node_set_enabled(*(int *)(D_002FA564 + 0x2c), 0);
    node_set_enabled(*(int *)(D_002FA534 + 0x2c), 0);
    node_set_enabled(*(int *)(D_002FA500 + 0x2c), 1);
    node_set_enabled(*(int *)(D_002FA530 + 0x2c), 1);
    node_set_enabled(*(int *)(D_002FA568 + 0x2c), 1);
    node_set_enabled(*(int *)(D_002FA580 + 0x2c), 1);
    node_set_enabled(*(int *)(D_002FA3CC + 0x2c), 1);
    node_set_enabled(*(int *)(D_002FA5A8 + 0x2c), 1);
    node_set_enabled(*(int *)(D_002FA528 + 0x2c), 1);
    node_set_enabled(*(int *)(D_002FA3C8 + 0x2c), 1);
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA578, 0);
    render_apply_material(desc);
    draw_screen_quad(512.0f, 224.0f, 640.0f, 480.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA578 + 0x2a) -= 1;
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA3D0, 0);
    render_apply_material(desc);
    draw_screen_quad(0.0f, 0.0f, 256.0f, 128.0f, uv0, uv1, color, 1.0f);
    *(short *)(D_002FA3D0 + 0x2a) -= 1;
    func_000688D0();
    desc[2] = func_0011BDD0(D_002FA5A0, 0);
    render_apply_material(desc);
    uv0[0] = 0.0f;
    uv1[0] = 0.5f;
    uv0[1] = 0.25f;
    uv1[1] = 0.5f;
    draw_screen_quad(580.0f, 360.0f, 612.0f, 392.0f, uv0, uv1, color, 1.0f);
    func_00120E00(D_002FA56C);
    func_00120EA0(0, 1, 1, 0);
    func_00120ED0(4, 5);
    func_00120F60(1.0f);
    func_00120F70(1.0f);
    func_00120F80(2.0f, 2.0f);
    func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
    if (D_002FA544 == 1 || (D_002FA544 > 2 && D_002FA544 <= 6))
        s = get_localized_string(D_001D6148);
    else
        s = get_localized_string(D_001D6154);
    func_00120E50(570.0f - func_001219C0(s), 375.0f);
    func_00121990(s);
    if (D_002FA544 > 0) {
        render_apply_material(desc);
        uv0[0] = 0.5f;
        uv1[0] = 1.0f;
        draw_screen_quad(580.0f, 400.0f, 612.0f, 432.0f, uv0, uv1, color, 1.0f);
        s = get_localized_string(D_001D613C);
        func_00120E50(570.0f - func_001219C0(s), 415.0f);
        func_00121990(s);
    }
    *(short *)(D_002FA5A0 + 0x2a) -= 1;
    func_000688D0();
    func_00075620(0);
    D_002FA594 += 1.0f / 60.0f;
    if (D_002FA5A4 > 0.0f) {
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
        render_apply_material(desc);
        color[3] = D_002FA5A4 * D_002FA5A4;
        draw_screen_quad(0.0f, 0.0f, 640.0f, 480.0f, uv0, uv1, color, 1.0f);
        *(short *)(D_002FA37C + 0x2a) -= 1;
        func_000688D0();
        func_00120E00(D_002FA56C);
        func_00120EA0(1, 1, 1, 0);
        func_00120ED0(4, 5);
        func_00120F60(1.5f);
        func_00120F70(1.5f);
        func_00120F80(2.5f, 2.5f);
        func_00120E70(1.0f, (D_002FA520 + 1.0f) * 0.5f, D_002FA520 * 0.4f + 0.2f, D_002FA5A4 * D_002FA5A4);
        func_0006F4D0(1);
        switch (D_00313B6C) {
        case 0:
            START_PROMPT(175.0f);
            break;
        case 1:
            START_PROMPT(200.0f);
            break;
        case 2:
            START_PROMPT(175.0f);
            break;
        case 3:
            START_PROMPT(175.0f);
            break;
        case 4:
            START_PROMPT(175.0f);
            break;
        default:
            START_PROMPT(175.0f);
            break;
        }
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
    char s[40];
};
#define b0 ((char *)t0.s)
#define b1 ((char *)t1.s)
#define b2 ((char *)t2.s)
#define b3 ((char *)t3.s)

#pragma optimize("y", on)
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
void save_menu_update();
void func_00074EE0();
void func_00075810();
void func_000758F0();
void func_00075C60();
void func_00075D70();
#define SET(item, t, v, fn) item.Set((t), (v), (void *)(fn))
int func_0013E469(char *, const char *, ...);
#define sprintf func_0013E469
