#include "common.h"
#include "ghidra.h"
#include "string.h"
#include "replace_string.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

/* 11 functions from 0x000727F0 to 0x000737EF, found by Ghidra. */
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)

void func_000727F0(void)
{
    extern char D_002FA364;
    extern int D_00313AB8, D_00313B6C;
    extern char D_001D53D4[], D_001D56EC[], D_001D53CC[], D_001D53C8[], D_001D53B4[], D_001D5400[], D_001D5404[], D_001D53E4[], D_001D5350[], D_001D53DC[],
        D_001D533C[], D_001D5328[], D_001D5310[], D_001D5378[], D_001D5364[], D_001D5FBC[], D_001D5270[], D_001D52FC[], D_001D52E8[], D_001D52D4[], D_001D52C8[],
        D_001D5FAC[], D_001D5F98[], D_001D5F80[];
    unsigned int func_000B0E60(void);
    void Menu_DrawRects(void);
    void func_000688D0(void);
    void func_00120E20(float, float, float, float);
    void func_00120E00(int);
    void func_00120EA0(int, int, int, int);
    void func_00120ED0(int, int);
    void func_00120F60(float);
    void func_00120F70(float);
    void func_00120F80(float, float);
    void func_00120E70(float, float, float, float);
    char *get_localized_string(char *);
    char *func_000AFDF0(char *);
    void func_000716D0(char *, char *, char *, char *);
    void func_00071D50(char *, char *, char *, char *, float, float);
    void func_0013E469(char *, char *, ...);
    char func_00073250(void);
    int line[0x80];
    char *text = (char *)line;
    char *left, *right;

    if (!D_002FA364) {
        switch (func_000B0E60()) {
        case 0: case 1: case 2: case 4: case 8: case 11: case 28: case 30: case 31: case 38: case 45:
        case 100: case 101: case 108: case 200: case 302:
            return;
        }
    }
    switch (func_000B0E60()) {
    case 0: case 1: case 11: case 28:
        break;
    default:
        Menu_DrawRects();
        break;
    }
    func_000688D0();
    func_00120E20(130.0f, 110.0f, 380.0f, 260.0f);
    func_00120E00(D_00313AB8);
    func_00120EA0(0, 1, 1, 0);
    func_00120ED0(4, 5);
    func_00120F60(0.75f);
    func_00120F70(0.75f);
    func_00120F80(1.5f, 1.5f);
    func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
    switch (func_000B0E60()) {
    case 3:
        text[0] = 0;
        func_000716D0(text, get_localized_string(D_001D53CC), get_localized_string(D_001D56EC), get_localized_string(D_001D53D4));
        break;
    case 5:
        text[0] = 0;
        func_000716D0(text, 0, 0, 0);
        break;
    case 6:
        text[0] = 0;
        func_000716D0(text, get_localized_string(D_001D53C8), 0, 0);
        break;
    case 9:
        strcpy(text, get_localized_string(D_001D53B4));
        left = get_localized_string(D_001D5400);
        right = get_localized_string(D_001D5404);
        func_000716D0(text, left, right, 0);
        break;
    case 0x31:
        strcpy(text, get_localized_string(D_001D53E4));
        left = get_localized_string(D_001D53DC);
        func_000716D0(text, left, 0, 0);
        break;
    case 0x2e:
        strcpy(text, get_localized_string(D_001D5350));
        left = get_localized_string(D_001D53DC);
        func_000716D0(text, left, 0, 0);
        break;
    case 0x1d:
        *(short *)text = ' ';
        left = get_localized_string(D_001D53CC);
        right = get_localized_string(D_001D53D4);
        func_000716D0(text, left, right, 0);
        break;
    case 0x13:
        strcpy(text, get_localized_string(D_001D533C));
        left = get_localized_string(D_001D53CC);
        right = get_localized_string(D_001D53D4);
        func_000716D0(text, left, right, 0);
        break;
    case 0x14:
        strcpy(text, func_000AFDF0(D_001D5328));
        switch (D_00313B6C) {
        case 0:
            func_000716D0(text, 0, 0, 0);
            break;
        case 2:
            func_00071D50(text, 0, 0, 0, 40.0f, 330.0f);
            break;
        case 1:
            func_00071D50(text, 0, 0, 0, 30.0f, 250.0f);
            break;
        case 4:
            func_00071D50(text, 0, 0, 0, 20.0f, 250.0f);
            break;
        case 3:
            func_00071D50(text, 0, 0, 0, 35.0f, 250.0f);
            break;
        }
        break;
    case 0x18:
        strcpy(text, get_localized_string(D_001D5310));
        func_000716D0(text, 0, 0, 0);
        break;
    case 0x19:
        strcpy(text, get_localized_string(D_001D5378));
        left = get_localized_string(D_001D5404);
        func_000716D0(text, left, get_localized_string(D_001D5400), 0);
        break;
    case 0x1b:
        strcpy(text, get_localized_string(D_001D5364));
        left = get_localized_string(D_001D53DC);
        func_000716D0(text, left, 0, 0);
        break;
    case 0x28:
        *(short *)text = ' ';
        func_000716D0(text, 0, 0, 0);
        break;
    case 0x29:
        *(short *)text = ' ';
        left = get_localized_string(D_001D53CC);
        right = get_localized_string(D_001D53D4);
        func_000716D0(text, left, right, 0);
        break;
    case 0x2a:
        *(short *)text = ' ';
        left = get_localized_string(D_001D53CC);
        right = get_localized_string(D_001D53D4);
        func_000716D0(text, left, right, 0);
        break;
    case 0x2c:
        *(short *)text = ' ';
        func_000716D0(text, get_localized_string(D_001D5400), get_localized_string(D_001D5404), 0);
        break;
    case 0x2f:
        strcpy(text, get_localized_string(D_001D5FBC));
        func_000716D0(text, get_localized_string(D_001D5400), get_localized_string(D_001D5404), 0);
    case 0x27:
        func_0013E469(text, D_001D5270);
        func_000716D0(text, get_localized_string(D_001D53CC), get_localized_string(D_001D53D4), 0);
        break;
    case 2: case 4: case 0x1e: case 0x1f: case 0x2d: case 0x64: case 0x65:
        strcpy(text, get_localized_string(D_001D52FC));
        func_000716D0(text, 0, 0, 0);
        break;
    case 0x259:
        strcpy(text, get_localized_string(D_001D5F98));
        left = get_localized_string(D_001D53DC);
        func_000716D0(text, left, 0, 0);
        break;
    case 0x12f:
        strcpy(text, get_localized_string(D_001D5F80));
        left = get_localized_string(D_001D53DC);
        func_000716D0(text, left, 0, 0);
        break;
    case 0x1a: case 0x21: case 0x67: case 0xcc:
        strcpy(text, get_localized_string(D_001D52D4));
        func_000716D0(text, 0, 0, 0);
        break;
    case 10: case 0x20: case 0x66:
        strcpy(text, get_localized_string(D_001D52E8));
        func_000716D0(text, 0, 0, 0);
        break;
    case 7: case 0x25: case 0x6b:
        strcpy(text, " ");
        func_000716D0(text, 0, 0, 0);
        break;
    case 0x12c:
        func_000716D0(text, 0, 0, 0);
        break;
    case 0x30: case 0x32: case 0x6d: case 0xcb:
        strcpy(text, get_localized_string(D_001D52C8));
        func_000716D0(text, 0, 0, 0);
        break;
    case 8: case 0xe: case 0x22: case 0x26: case 0x68: case 0x6c: case 0xc8: case 0xca:
        if (func_00073250())
            strcpy(text, get_localized_string(D_001D5FAC));
        else
            strcpy(text, get_localized_string(D_001D52FC));
        func_000716D0(text, 0, 0, 0);
        break;
    }
    func_000688D0();
    func_00120E20(0.0f, 0.0f, 640.0f, 480.0f);
}

bool func_000730B0(void)
{
  struct Axis
  {
    char pad[0x10];
    short value;
    char pad2[6];
  };
  struct Pad
  {
    char pad[0x10];
    Axis *axes;
  };
  struct Point
  {
    float x, y;
    Point(float px, float py) : x(px), y(py) {}
  };
  extern int D_00313A94;
  extern int D_00313ABC;
  extern int D_00313B58;
  extern int D_00313B24;
  extern int D_002FA36C;
  void func_0009A1E0(void);
  Pad *func_000B06B0(void);
  void render_apply_material(int *);
  void draw_screen_quad(float, float, float, float, float *, float *, int, float);
  Point pos(0.0f, 0.0f);
  Point scale(1.0f, 1.0f);
  int state[21];
  Axis *axes;
  func_0009A1E0();
  axes = func_000B06B0()->axes;
  if (axes[D_00313A94].value != 0 || axes[D_00313ABC].value != 0 || axes[D_00313B58].value != 0 || axes[D_00313B24].value != 0)
  {
    return true;
  }
  memset(state, 0, sizeof(state));
  state[0] = 1;
  state[1] = 1;
  state[10] = 4;
  state[11] = 5;
  state[2] = D_002FA36C;
  state[18] = 6;
  render_apply_material(state);
  draw_screen_quad(352.0f, 0.0f, 608.0f, 256.0f, &pos.x, &scale.x, 0, 0.5f);
  return false;
}

void func_000731B0(void)
{
    extern int _D_001D5FD0, _D_002FA370, _D_002FA36C;
    extern int __cdecl func_0011BF40(int,int);
    extern int __cdecl func_0011BDD0(int,int);
    int v=func_0011BF40((int)&_D_001D5FD0,0);
    _D_002FA370=v;
    _D_002FA36C=func_0011BDD0(v,0);
}

void func_000731E0(void)
{
  extern undefined4 D_002FA370;
  int func_0011B990(...);
  *(short *)(D_002FA370 + 0x2a) = *(short *)(D_002FA370 + 0x2a) + -1;
  func_0011B990(D_002FA370);
  return;
}

void func_00073200(void)
{
    extern short _D_00313A78;
    extern float float_0_1;
    extern int _D_001D5FEC;
    extern void __cdecl func_0013BA90(float);
    extern void __cdecl func_000ECEE0(int,int,int,int);
    extern bool func_000730B0(void);
    extern int func_000705A0(void);
    extern void __cdecl func_00070560(int);
    int i = _D_00313A78;
    double d = i;
    func_0013BA90((float)(d * float_0_1));
    func_000ECEE0((int)&_D_001D5FEC,0,0,(int)func_000730B0);
    func_00070560(func_000705A0());
    func_0013BA90(1.0f);
}

char func_00073250(void) {
    extern char D_002FA5B4;
    return D_002FA5B4;
}

#pragma intrinsic(strlen)
#pragma intrinsic(strcpy)
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
static __declspec(noinline) int *func_00073260(int *a, int *b, int *c, int *d, int *e, int *f, int *g, int *h, int *i)
{
  void *func_00116A90(int, int, int);
  int n = (a != 0) + (b != 0) + (c != 0) + (d != 0) + (e != 0) + (f != 0) + (g != 0) + (h != 0) + (i != 0) + 1;
  int *base = (int *)func_00116A90(n * 12, 1, 1);
  int *out = base;
  int *cur = a;
  do {
    if (*cur != 0) {
      char *dst = (char *)func_00116A90((int)strlen((char *)*cur) + 1, 1, 1);
      *out = (int)dst;
      strcpy(dst, (char *)*cur);
    }
    out[1] = cur[1];
    out[2] = cur[2];
    if (cur == a) cur = b;
    else if (cur == b) cur = c;
    else if (cur == c) cur = d;
    else if (cur == d) cur = e;
    else if (cur == e) cur = f;
    else if (cur == f) cur = g;
    else if (cur == g) cur = h;
    else if (cur == h) cur = i;
    out += 3;
  } while (cur != 0);
  char *dash = (char *)func_00116A90(2, 1, 1);
  *out = (int)dash;
  *dash = 0x2d;
  return base;
}

/* STAND-IN, not in the game: the static above is only emitted, with the original's argument in ebx, when a caller is
   in the same file. Its real callers are in text_00076760.cpp and text_00077190.cpp. Remove this function when those
   files are joined with this one. */
int *func_00073260_callers_stand_in(int *a, int *b, int *c, int *d, int *e, int *f, int *g, int *h, int *i)
{
  return func_00073260(a, b, c, d, e, f, g, h, i);
}

void func_000733C0(void)
{
  extern undefined D_002FA380;
  extern undefined D_002FA3C8;
  int heap_free(...);
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)((undefined *)&D_002FA380);
  do {
    puVar1 = (undefined4 *)*puVar4;
    puVar3 = puVar1;
    do {
      pcVar2 = (char *)*puVar3;
      if (pcVar2 != (char *)0x0) {
        if (*pcVar2 == '-') break;
        heap_free(pcVar2);
      }
      puVar3 = puVar3 + 3;
    } while( true );
    heap_free(*puVar3);
    heap_free(puVar1);
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < (int)&D_002FA3C8);
}

static unsigned int D_002FA524;
static unsigned char D_002FA5BB;

/* Starts the next vertex of a screen quad at x, y. */
static __forceinline void BeginVertex(float x, float y)
{
  void flush_vertex(void);
  extern float g_vertex_x, g_vertex_y, g_vertex_z;
  flush_vertex();
  g_vertex_x = x;
  g_vertex_y = y;
  g_vertex_z = 0.0f;
}

/* Emits one textured quad as two triangles (six vertices, the middle two repeated):
   corners lo/hi in screen space, uv[0]/uv[1] as the u and v ranges. */
static __declspec(noinline) void func_00073450(float *lo, float *hi, int color, int *uv_u, int *uv_v)
{
  void func_00137A60(int);
  void func_00137A90(int, int);

  BeginVertex(lo[0], lo[1]);
  func_00137A60(color);
  func_00137A90(uv_u[0], uv_v[0]);
  BeginVertex(hi[0], lo[1]);
  func_00137A60(color);
  func_00137A90(uv_u[1], uv_v[0]);
  BeginVertex(hi[0], hi[1]);
  func_00137A60(color);
  func_00137A90(uv_u[1], uv_v[1]);
  BeginVertex(hi[0], hi[1]);
  func_00137A60(color);
  func_00137A90(uv_u[1], uv_v[1]);
  BeginVertex(lo[0], hi[1]);
  func_00137A60(color);
  func_00137A90(uv_u[0], uv_v[1]);
  BeginVertex(lo[0], lo[1]);
  func_00137A60(color);
  func_00137A90(uv_u[0], uv_v[0]);
}

/* Draws one glyph quad, or hands it to the pending callback when a selected entry is being drawn. */
void func_00073600(unsigned char, float *, float *, int, float *, float *);
static __forceinline void DrawGlyph(unsigned char &mode, float *a, float *b, int &color, float *u, float *v)
{
  extern unsigned int D_002FA524;
  extern unsigned char D_002FA5BB;
  extern unsigned int D_0032B70C;
  extern float D_002FA520;
  int pack_argb(float, float, float, float);
  int func_0006F4D0(int);
  if (D_002FA524 == 0 && D_002FA5BB != mode) {
    func_00073450(a, b, color, (int *)u, (int *)v);
    return;
  }
  if (D_002FA5BB == mode)
    color = pack_argb(1.0f, (D_002FA520 * 128.0f + 127.0f) * 0.00392156886f,
                          (D_002FA520 * 102.0f + 51.0f) * 0.00392156886f, 0.698039234f);
  func_0006F4D0(1);
  ((void (*)(unsigned char, float *, float *, int, float *, float *))D_0032B70C)(mode, a, b, color, u, v);
  D_0032B70C = (unsigned int)&func_00073600;
}

// Draws one glyph edge pair clipped against the left boundary D_002FA508:
// eases both vertices down by a slope that depends on their position, then
// clips the segment (moving the texture coordinate with the cut) before
// drawing it.
void func_00073600(unsigned char mode, float *top, float *bottom, int color, float *uv0, float *uv1)
{
  extern float D_002FA508, D_002FA510;
  int tint = color;
  float slope = (top[0] - D_002FA508) / (D_002FA510 - D_002FA508) * ((top[1] - 240.0f) * 0.00416666688f) * 50.0f;
  top[1] -= slope;
  bottom[1] -= slope;
  if (bottom[0] < D_002FA508) {
    bottom[0] = top[0];
    return;
  }
  if (top[0] > D_002FA508) {
    DrawGlyph(mode, top, bottom, tint, uv0, uv1);
  } else {
    float t = (top[0] - D_002FA508) / (top[0] - bottom[0]);
    top[0] = D_002FA508;
    uv0[0] = (uv0[1] - uv0[0]) * t + uv0[0];
    DrawGlyph(mode, top, bottom, tint, uv0, uv1);
  }
}

#pragma optimize("", on)

extern undefined D_002FA380;
extern int D_00313B6C;
#define D_002FA380 ((int *)&D_002FA380)
#define D_00313B6C (*(unsigned int *)&D_00313B6C)
/* 8 functions from 0x000737F0 to 0x00074754, found by Ghidra. */
struct MenuEntry737 { char *text; int value; void (*callback)(int); };
struct MenuMotion737 { float x,y,z,a,b,c,d; int active,enabled; };
extern unsigned int D_002FA56C;
extern unsigned int D_002FA524;
extern unsigned int D_0032B70C;
extern float D_002FA520;
extern float D_001D3E00;
extern float D_001D2C00;
extern float float_1_0;
extern float D_001D27EC;
extern unsigned char D_002FA5BB;
extern char D_001D4E88;

#pragma optimize("a", on)
// Draws a text line at (x, y) with the glyph callback set to _func_00073600, so the
// glyphs can take the highlight. A leading "^n" picks one of the color codes; a selected
// line gets the pulsing highlight color instead, and the callback is cleared afterwards.
void _func_000737F0(void *label, float x, float y, int selected)
{
 void _func_00120E00(int); void _func_00120EA0(int,int,int,int); void _func_00120ED0(int,int);
 void _func_00120F60(float); void _func_00120F70(float); void _func_00120F80(float,float);
 void _func_00120E50(float,float); void _func_00120E70(float,float,float,float);
 void _func_00121990(char *,char *); void _func_000688D0();
 char *str = (char *)label;
 void _func_00073600();
 D_002FA524 = 0; D_0032B70C = (unsigned int)&_func_00073600;
 _func_00120E00(D_002FA56C); _func_00120EA0(0,1,1,0); _func_00120ED0(4,5);
 _func_00120F60(1.0f); _func_00120F70(1.0f); _func_00120F80(2.0f,2.0f);
 _func_00120E50(x,y); _func_00120E70(.5f,.5f,.75f,.7f);
 if (*str == '^') {
  switch (str[1]) {
  case '0': _func_00120E70(1,1,1,.7f); break;
  case '1': _func_00120E70(0,0,0,.7f); break;
  case '2': _func_00120E70(1,.3f,.3f,.7f); break;
  case '3': _func_00120E70(.3f,1,.3f,.7f); break;
  case '4': _func_00120E70(.3f,.3f,1,.7f); break;
  case '5': _func_00120E70(.3f,.3f,1,.2f); break;
  default: _func_00120E70(.5f,.5f,.75f,.7f); break;
  }
  str += 2;
 } else if (selected) {
  _func_00120E70(1,(float)(((longdouble)*(volatile float *)&D_002FA520+float_1_0)*D_001D27EC),(float)((longdouble)*(volatile float *)&D_002FA520*D_001D3E00+D_001D2C00),.7f);
  D_002FA524 = selected;
 }
 _func_00121990(&D_001D4E88,str); D_0032B70C = 0; _func_000688D0(); D_002FA5BB = 0;
}
#pragma optimize("", on)
void func_00073A20(void)
{
  int func_00136450(...);
  int func_000733C0(...);
  int func_0009D080(...);
  int func_000F7CE0(...);
  int func_00103400(...);
  extern undefined4 D_002FA548;
  extern undefined4 D_002FA59C;
  int func_000AFD00(...);
  extern undefined4 D_002FA554;
  int func_00110760(...);
  extern undefined4 D_002FA55C;
  int func_001160B0(...);
  extern undefined4 D_002FA5B0;
  extern undefined4 D_002FA58C;
  extern undefined4 D_002FA584;
  int func_0011B990(...);
  extern undefined4 D_002FA37C;
  extern undefined4 D_002FA590;
  extern undefined4 D_002FA578;
  extern undefined4 D_002FA54C;
  extern undefined4 D_002FA3D0;
  extern undefined4 D_002FA504;
  extern undefined4 D_002FA5A0;
  extern undefined4 D_00312D74;
  int func_00120DD0(...);
  extern undefined4 D_002FA56C;
  int func_001053A0(...);
  extern undefined4 g_string_pool;
  extern undefined4 D_003291E0;
  extern undefined4 D_002FA53C;
  int func_00104080(...);
  int func_001040C0(...);
  extern undefined D_002FA5B6;
  extern undefined D_002FA5B7;
  func_00136450();
  func_000733C0();
  func_0009D080();
  func_000F7CE0();
  func_00103400(D_002FA548);
  func_00103400(D_002FA59C);
  func_000AFD00(D_002FA554);
  func_00110760(D_002FA55C);
  func_001160B0(D_002FA5B0);
  func_001160B0(D_002FA58C);
  func_001160B0(D_002FA584);
  func_0011B990(D_002FA37C);
  func_0011B990(D_002FA590);
  func_0011B990(D_002FA578);
  func_0011B990(D_002FA54C);
  func_0011B990(D_002FA3D0);
  func_0011B990(D_002FA504);
  func_0011B990(D_002FA5A0);
  if (D_00312D74 != 0) {
    func_0011B990(D_00312D74);
  }
  D_00312D74 = 0;
  func_00120DD0(D_002FA56C);
  func_001053A0(g_string_pool);
  D_003291E0 = D_002FA53C;
  func_00104080();
  func_001040C0();
  D_002FA5B6 = 0;
  D_002FA5B7 = 0;
  return;
}

/* Refreshes the current menu page: takes the selected value from the page's
   entries (or, when flags has bit 4 set, from the entry at the current index),
   stores it as the menu's value (14 when none), resets the eight menu slots
   to their off-screen starting positions and starts the two menu tweens. */
void _func_00073B40(unsigned char flags) {
 extern int D_002FA574;
 extern int D_002FA544;
 extern unsigned int D_002FA550;
 extern unsigned int D_002FA548;
 extern unsigned int D_002FA59C;
 extern unsigned char D_002FA3D8[];
 void _func_00103440(unsigned int,int);
 int value;
 if(flags&4) value=((MenuEntry737 *)D_002FA380[D_002FA544])[D_002FA574].value;
 else {
 MenuEntry737 *entry=(MenuEntry737 *)D_002FA380[D_002FA544];
 value=D_002FA550;
 int i=0;
 do {
 if(entry->text && entry->text[0]=='-') break;
 value=entry->value; ++i; ++entry;
 } while(i<8);
 }
 D_002FA550=value;
 if(value==-1) D_002FA550=14;
 MenuMotion737 *motion=(MenuMotion737 *)D_002FA3D8;

 motion[0].y=235.0f; motion[0].x=-580.0f;
 motion[0].b=0.0f;motion[0].c=0.0f;motion[0].d=0.0f;
 motion[0].active=0;motion[0].enabled=1;
 motion[1].y=235.0f; motion[1].x=-580.0f;
 motion[1].b=0.0f;motion[1].c=0.0f;motion[1].d=0.0f;
 motion[1].active=0;motion[1].enabled=1;
 motion[2].y=235.0f; motion[2].x=-580.0f;
 motion[2].b=0.0f;motion[2].c=0.0f;motion[2].d=0.0f;
 motion[2].active=0;motion[2].enabled=1;
 motion[3].y=235.0f; motion[3].x=-580.0f;
 motion[3].b=0.0f;motion[3].c=0.0f;motion[3].d=0.0f;
 motion[3].active=0;motion[3].enabled=1;
 motion[4].y=235.0f; motion[4].x=-580.0f;
 motion[4].b=0.0f;motion[4].c=0.0f;motion[4].d=0.0f;
 motion[4].active=0;motion[4].enabled=1;
 motion[5].y=235.0f; motion[5].x=-580.0f;
 motion[5].b=0.0f;motion[5].c=0.0f;motion[5].d=0.0f;
 motion[5].active=0;motion[5].enabled=1;
 motion[6].y=235.0f; motion[6].x=-580.0f;
 motion[6].b=0.0f;motion[6].c=0.0f;motion[6].d=0.0f;
 motion[6].active=0;motion[6].enabled=1;
 motion[7].y=235.0f; motion[7].x=-580.0f;
 motion[7].b=0.0f;motion[7].c=0.0f;motion[7].d=0.0f;
 motion[7].active=0;motion[7].enabled=1;
 _func_00103440(D_002FA548,1);_func_00103440(D_002FA59C,1);
}

void func_00073DD0(void) {
 extern int D_002FA574;
 extern int D_002FA544; extern unsigned char D_002FA3D8[];
 extern float float_30_0;
 extern float D_001D2A24;
 extern float float_1_0;
 extern float D_001E3EF8;
 extern float D_001D6018;
 extern float D_001D3E00;
 int i;
 D_002FA574 = 0;
 for (i = 0; i < 8; i++) {
   float t, u;
   _ReadWriteBarrier();
   if (((MenuEntry737 *)D_002FA380[D_002FA544])[i].text && ((MenuEntry737 *)D_002FA380[D_002FA544])[i].text[0] == '-') return;
   ((MenuMotion737 *)D_002FA3D8)[i].y = 980.0f; ((MenuMotion737 *)D_002FA3D8)[i].x = 235.0f;
   ((MenuMotion737 *)D_002FA3D8)[i].d = 0.0f; ((MenuMotion737 *)D_002FA3D8)[i].active = 0; ((MenuMotion737 *)D_002FA3D8)[i].enabled = 0;
   ((MenuMotion737 *)D_002FA3D8)[i].a = i * float_30_0 + D_001D2A24;
   t = float_1_0 / D_001E3EF8;
   t = t * D_001D6018;
   ((MenuMotion737 *)D_002FA3D8)[i].b = t;
   u = float_1_0 - t;
   ((MenuMotion737 *)D_002FA3D8)[i].c = (float_1_0 - u * u) * D_001D3E00;
   if (((MenuEntry737 *)D_002FA380[D_002FA544])[i].callback) ((MenuEntry737 *)D_002FA380[D_002FA544])[i].callback(-1);
 }
}

void func_00073EA0(int param_1)
{
  int func_000B0E30(...);
  extern undefined4 D_002FA544;
  extern undefined4 D_002FA550;
  int func_00073DD0(...);
  if (param_1 == -1) {
    func_000B0E30();
    D_002FA544 = 0;
    D_002FA550 = 0;
    func_00073DD0();
    return;
  }
  return;
}

void func_00073EC0(void) {
 extern char D_0031151A;
 extern char D_0031151B;
 extern char D_003104B8[];
 extern char D_00311516;
 extern char D_00311515;
 extern short D_00311518;
 extern short D_00313A78;
 extern short D_00313A7A;
 extern char D_00311514;
 extern int D_002FA548;
 extern int D_002FA59C;
 void func_00103430(int); void func_0009F010(void);
 char save[32]; int i=0;
 char a=D_0031151A,b=D_0031151B;
 do { save[i]=D_003104B8[i]; } while(save[i++] != 0);
 char c=D_00311515; char d=D_00311516; int e=*(int*)&D_00311518;
 func_00103430(D_002FA548); func_00103430(D_002FA59C); func_0009F010();
 i=0; do { D_003104B8[i]=save[i]; } while(save[i++] != 0);
 D_0031151A=a; D_0031151B=b;
 D_00311518=(short)e; D_00311516=d; D_00311515=c; D_00311514=3;
 D_00313A78=a; D_00313A7A=b;
}

void _func_00073F90(int param_1)
{
  extern char D_0031151A;
  extern char D_0031151B;
  extern char D_003104B8[];
  extern char D_00311516;
  extern char D_00311515;
  extern char D_00311514;
  extern char D_002FA5B4;
  extern short D_00311518;
  extern int D_002FA548;
  extern int D_002FA59C;
  extern int D_002FA5C0;
  extern int D_00313A70;
  void _func_00103430(int);
  void _func_0009F010(void);
  int _func_00071140(void);
  if (param_1 == (-1))
  {
    char save[32];
    int i = 0;
    char *a = (char *) (&param_1);
    char b;
    *a = D_0031151A;
    b = D_0031151B;
    do
    {
      save[i] = D_003104B8[i];
    }
    while (save[i++] != 0);
    char c = D_00311516;
    char d = D_00311515;
    int e = *((int *) (&D_00311518));
    D_002FA5C0 = 0;
    _func_00103430(D_002FA548);
    _func_00103430(D_002FA59C);
    _func_0009F010();
    i = 0;
    do
    {
      if (d)
      {
        D_003104B8[i] = save[i];
      }
      else
      {
        D_003104B8[i] = save[i];
      }
    }
    while (save[i++] != 0);
    D_00311518 = (short) e;
    D_00311515 = d;
    D_0031151A = *a;
    D_0031151B = b;
    D_00311516 = c;
    D_00311514 = 3;
    D_002FA5B4 = 1;
    return;
  }
  if ((param_1 == (-3)) && (_func_00071140() == 0xb))
  {
    D_00313A70 = 3;
  }
}

void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
void _func_00074080(int input)
{
    static int D_002FA5C4, D_002FA5C8, D_002FA5CC, D_002FA5D0;
    extern char D_002FA5D4[], D_003104B8[];
    extern unsigned int D_002FA4FC, D_002FA550, D_00313A70;
    extern int D_002FA558;
    extern float D_002FA3E0;
    int _func_000B0E60(void);
    void _func_000B0E80(int, int);
    void _func_000B0FA0(int);
    bool _func_000B50B0(char *, int);
    void _func_00073EC0(void);
    int _func_00071140(void);
    void _func_00073B40(int);
    void _func_000737F0(void *, float, float, int);
    char letters[] = "A  B  C  D  E  F  G  H  I\nJ  K  L  M  N  O  P  Q  R\nS  T  U  V  W  X  Y  Z";

    if (input == -1) {
        if (_func_000B0E60() != 0x259) {
            memset(D_002FA5D4, '_', 9);
            D_002FA5D0 = 0;
            D_002FA5CC = 0;
            D_002FA5C8 = 0;
            D_002FA5D4[8] = 0;
        }
        D_002FA5C4 = 0;
        _func_000B0E80(D_002FA558, 1);
    } else if (input != -2 && input != -3) {
        if (input & 4) {
            switch (D_002FA5CC) {
            case 0:
                if (D_002FA5C8 < 8) {
                    D_002FA5D4[D_002FA5C8++] = D_002FA5D0 + 'A';
                }
                break;
            case 1:
                if (D_002FA5C8 < 8) {
                    D_002FA5D4[D_002FA5C8++] = D_002FA5D0 + 'J';
                }
                break;
            case 2:
                if (D_002FA5C8 < 8) {
                    D_002FA5D4[D_002FA5C8++] = D_002FA5D0 + 'S';
                }
                break;
            case 3:
                if (D_002FA5D0 == 0) {
                    if (D_002FA5C8 > 0) {
                        D_002FA5C8--;
                    }
                    D_002FA5D4[D_002FA5C8] = '_';
                }
                break;
            }
            if (D_002FA5CC == 3 && D_002FA5D0 == 1 && D_002FA5D4[0] != '_') {
                D_002FA5C4 = 1;
            }
        } else if (input & 2) {
            _func_00073B40(2);
            D_002FA550 = 0xe;
        } else if (input & 0x80) {
            D_002FA5D0++;
            if (D_002FA5CC == 2 && D_002FA5D0 == 8) {
                D_002FA5D0 = 0;
            } else if (D_002FA5CC == 3 && D_002FA5D0 > 1) {
                D_002FA5D0 = 0;
            }
            if (D_002FA5D0 > 8) {
                D_002FA5D0 = 0;
            }
        } else if (input & 0x40) {
            int col = --D_002FA5D0;
            int row = *(volatile int *)&D_002FA5CC;
            if (col < 0) {
                D_002FA5D0 = 8;
                if (row == 2) {
                    D_002FA5D0 = 7;
                    return;
                } else if (row == 3) {
                    D_002FA5D0 = 1;
                    return;
                }
            }
            if (row == 2 && D_002FA5D0 > 7) {
                D_002FA5D0 = 7;
            }
            return;
        } else if (input & 0x10) {
            D_002FA5CC--;
            if (D_002FA5CC == 2 && D_002FA5D0 == 1) {
                D_002FA5D0 = 3;
            }
            if (D_002FA5CC < 0) {
                D_002FA5CC = 3;
            }
            if (D_002FA5CC == 3) {
                D_002FA5D0 = D_002FA5D0 > 2 ? 1 : 0;
            }
        } else if (input & 0x20) {
            _ReadWriteBarrier();
            D_002FA5CC++;
            if (D_002FA5CC > 3) {
                D_002FA5CC = 0;
                if (D_002FA5D0 == 1) {
                    D_002FA5D0 = 3;
                }
            }
            if (D_002FA5CC == 3) {
                D_002FA5D0 = D_002FA5D0 > 2 ? 1 : 0;
            }
        }
        if (D_002FA5CC == 2 && D_002FA5D0 > 7) {
            D_002FA5D0 = 7;
        }
    } else if (input == -3) {
        if (D_002FA5C4 == 1) {
            int i;

            D_002FA5C4 = 2;
            D_003104B8[0] = D_002FA5D4[0];
            for (i = 1; D_002FA5D4[i] != 0 && D_002FA5D4[i] != '_'; i++) {
                D_003104B8[i] = D_002FA5D4[i];
            }
            D_003104B8[i] = 0;
            if (_func_000B50B0(D_003104B8, D_002FA558)) {
                _func_00073EC0();
                D_002FA4FC = 0x12;
                _func_000B0FA0(3);
            } else {
                D_002FA4FC = 0x12;
                _func_000B0FA0(9);
            }
        } else if (D_002FA5C4 == 2) {
            int result = _func_00071140();

            if (result == 0xb) {
                D_00313A70 = 3;
            } else if (result == 3 || result == 4) {
                _func_00073B40(2);
                D_002FA4FC = 0;
                D_002FA550 = 0xe;
                D_002FA5C4 = 0;
            }
        }
    } else if (input == -2) {
        char letter;

        switch (D_002FA5CC) {
        case 0:
            letter = D_002FA5D0 + 'A';
            break;
        case 1:
            letter = D_002FA5D0 + 'J';
            break;
        case 2:
            letter = D_002FA5D0 + 'S';
            break;
        default:
            letter = 0;
            break;
        }
        D_002FA5BB = letter;
        _func_000737F0(letters, D_002FA3E0, 220.0f, 0);
        switch (D_00313B6C) {
        case 0:
            _func_000737F0("[Del]", D_002FA3E0, 295.0f, D_002FA5D0 == 0 && D_002FA5CC == 3);
            _func_000737F0("[End]", D_002FA3E0 + 80.0f, 295.0f, D_002FA5D0 == 1 && D_002FA5CC == 3);
            break;
        case 2:
            _func_000737F0("[L\366schen]", D_002FA3E0, 295.0f, D_002FA5D0 == 0 && D_002FA5CC == 3);
            _func_000737F0("[Beenden]", D_002FA3E0 + 110.0f, 295.0f, D_002FA5D0 == 1 && D_002FA5CC == 3);
            break;
        case 1:
            _func_000737F0("[Effacer]", D_002FA3E0, 295.0f, D_002FA5D0 == 0 && D_002FA5CC == 3);
            _func_000737F0("[Fin]", D_002FA3E0 + 110.0f, 295.0f, D_002FA5D0 == 1 && D_002FA5CC == 3);
            break;
        case 4:
            _func_000737F0("[Indietro]", D_002FA3E0, 295.0f, D_002FA5D0 == 0 && D_002FA5CC == 3);
            _func_000737F0("[Fine]", D_002FA3E0 + 110.0f, 295.0f, D_002FA5D0 == 1 && D_002FA5CC == 3);
            break;
        case 3:
            _func_000737F0("[Eliminar]", D_002FA3E0, 295.0f, D_002FA5D0 == 0 && D_002FA5CC == 3);
            _func_000737F0("[Fin]", D_002FA3E0 + 110.0f, 295.0f, D_002FA5D0 == 1 && D_002FA5CC == 3);
            break;
        }
        _func_000737F0(D_002FA5D4, D_002FA3E0 + 20.0f, 345.0f, 0);
    }
}
#undef D_002FA380
#undef D_00313B6C

extern undefined4 D_002FA548;
extern undefined4 D_002FA59C;
extern unsigned int D_002FA4FC;
extern unsigned int D_002FA550;
extern char D_0031151B;
extern char D_00311516;
extern char D_00311515;
extern char D_0031151A;
extern short D_00311518;
extern unsigned int D_002FA558;
extern char D_002FA5B4;
extern short D_00313A78;
extern short D_00313A7A;
#define D_002FA548 (*(int *)&D_002FA548)
#define D_002FA59C (*(int *)&D_002FA59C)
#define D_002FA4FC (*(int *)&D_002FA4FC)
#define D_002FA550 (*(int *)&D_002FA550)
#define D_0031151B (*(unsigned char *)&D_0031151B)
#define D_00311516 (*(unsigned char *)&D_00311516)
#define D_00311515 (*(unsigned char *)&D_00311515)
#define D_0031151A (*(unsigned char *)&D_0031151A)
#define D_00311518 (*(unsigned short *)&D_00311518)
#define D_002FA558 (*(int *)&D_002FA558)
#define D_002FA5B4 (*(unsigned char *)&D_002FA5B4)
#define D_00313A78 (*(unsigned short *)&D_00313A78)
#define D_00313A7A (*(unsigned short *)&D_00313A7A)
/* 4 functions from 0x00074760 to 0x00075617, found by Ghidra. */

struct MenuItem
{
  char *text;
  int action;
  int unk_0x8;
};

extern unsigned char * D_00313BAC;
extern float D_001D5704;
extern float D_001D27FC;
int func_00131410(float);
int func_00103430(int);
int func_000B0E80(int, int);
int func_0009F0C0(int);
int func_00071140(void);
extern int D_002FA588;
extern int D_002FA544;


extern int D_00313A70;
extern "C" int __cdecl strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
void func_00074760(int param_1)
{
  char *get_localized_string(char *);
  extern char D_001D60CC;
  extern MenuItem * D_002FA3A8;
  extern int D_002FA574;
  int func_00073B40(int);
  if (param_1 == -1) {
    if (D_00313BAC[0] != 0)
      func_00073410(&D_002FA3A8[2].text, (char *)D_00313BAC);
    else
      func_00073410(&D_002FA3A8[2].text, get_localized_string(&D_001D60CC));
    if (D_00313BAC[0x106c] != 0)
      func_00073410(&D_002FA3A8[3].text, (char *)D_00313BAC + 0x106c);
    else
      func_00073410(&D_002FA3A8[3].text, get_localized_string(&D_001D60CC));
    if (D_00313BAC[0x20d8] != 0)
      func_00073410(&D_002FA3A8[4].text, (char *)D_00313BAC + 0x20d8);
    else
      func_00073410(&D_002FA3A8[4].text, get_localized_string(&D_001D60CC));
    return;
  }
  if (param_1 == -2 || param_1 == -3) return;
  if (param_1 & 4) {
    int sel;
    if (strcmp(get_localized_string(&D_001D60CC), D_002FA3A8[D_002FA574].text) == 0) {
      sel = D_002FA574;
      D_002FA3A8[sel].action = 0xc;
    } else {
      sel = D_002FA574;
      D_002FA3A8[sel].action = 0xb;
    }
    D_002FA558 = sel - 2;
    func_00073B40(4);
    return;
  }
  if (param_1 & 2) func_00073B40(2);
}

void func_000748C0(int param_1)
{
  extern int D_00313A70;
  int func_00073B40(int);
  if (param_1 == -1 || param_1 == -2 || param_1 == -3) return;
  if (param_1 & 4) {
    D_00313A70 = 3;
    return;
  }
  if (param_1 & 2) func_00073B40(2);
}

void func_00074900(int param_1)
{
  if (param_1 == -1) {
    func_00103430(D_002FA548);
    func_00103430(D_002FA59C);
    func_000B0E80(D_002FA588, 1);
    {
      unsigned char d = D_0031151A;
      int e = *(int *)&D_00311518;
      unsigned char a = D_0031151B;
      unsigned char c = D_00311515;
      unsigned char b = D_00311516;
      func_0009F0C0(D_002FA588 * 0x106c + (int)D_00313BAC);
      *(unsigned short *)&D_00311518 = (unsigned short)e;
      D_0031151A = d;
      D_0031151B = a;
      D_00311515 = c;
      D_00311516 = b;
      D_002FA4FC = 0x12;
    }
    return;
  }
  if (param_1 == -3 && D_002FA544 == D_002FA550 && func_00071140() == 0xb)
    D_00313A70 = *(unsigned char *)(D_002FA588 * 0x106c + 0x105c + (int)D_00313BAC);
}

// Runs the save/load menu for one frame. `input` is a button mask
// (0x04 select, 0x02 back, 0x40/0x80 move the cursor), or -1 to open the
// menu, or -2 to draw the title and -3 to advance the menu's state.
void save_menu_update(int input)
{
  extern unsigned char D_002FA5B8;
  extern unsigned char D_002FA5B9;
  extern unsigned char D_002FA5BA;
  extern unsigned char D_002FA5EC;
  int func_0013E469(...);
  extern char D_001D60D4;
  extern int D_002FA3C0;
  static int D_002FA5E8;
  static unsigned char _D_002FA5B4;



  extern unsigned char D_002FA5E5;
  extern unsigned char D_002FA5E4;
  extern int D_002FA5E0;
  int Menu_DrawRects(...);
  int func_000688D0(...);
  int func_00120E20(float,float,float,float);
  int func_00120E00(...);
  extern int D_00313AB8;
  int func_00120EA0(...);
  int func_00120ED0(...);
  int func_00120F60(float);
  int func_00120F70(float);
  int func_00120F80(float,float);
  int func_00120E70(float,float,float,float);
  int get_localized_string(...);
  extern char D_001D5FBC;
  extern char D_001D5404;
  extern char D_001D5400;
  int func_00072400(...);
  int func_000B0F00(...);
  int func_000B0FA0(...);
  extern unsigned char D_002FA5BC;
  int func_00073B40(int);
  int nextState = 2;
  int iVar5;
  char *pcVar6;
  int uVar7;
  char *pcVar8;
  char local_280 [128];
  char local_200 [512];
  
  if (((D_002FA5B8 != '\0') || (D_002FA5B9 != '\0')) || (D_002FA5BA != '\0')) {
    D_002FA5EC = '\x01';
  }
  if (input == -1) {
    func_0013E469(local_280,&D_001D60D4,D_002FA588 * 0x106c + D_00313BAC);
    func_00073410((char **)(D_002FA3C0 + 0xc), (const char *)local_280);
    const unsigned char *saves = D_00313BAC;
    D_002FA5E8 = 0;
    _D_002FA5B4 = 1;
    D_002FA5E5 = *(char *)(saves + 0x1062) != (unsigned char)D_00313A78 ||
        *(char *)(saves + 0x1063) != (unsigned char)D_00313A7A ||
        *(const unsigned short *)(saves + 0x1060) != D_00311518 ||
        saves[0x105d] != D_00311515 ||
        saves[0x105e] != D_00311516;
    D_002FA5E4 = 0;
    D_002FA5E0 = 0;
    return;
  }
  int state = D_002FA5E8;
  if (state >= nextState && input == -3) {
    if (state > 5) {
    iVar5 = func_00071140();
    if (iVar5 == 0xb) {
      if (D_002FA5E4 != '\0') {
        func_000B0E80(D_002FA588,1);
        func_000B0FA0(3);
        D_002FA5E8 = nextState;
        D_002FA5E4 = 0;
        return;
      }
      D_00313A70 = *(unsigned char *)(D_002FA588 * 0x106c + 0x105c + D_00313BAC);
      return;
    }
    if (iVar5 == 7) {
      D_002FA5E4 = 1;
      return;
    }
    if ((iVar5 == 3) || (iVar5 == 4)) {
      func_00073B40(nextState);
      D_002FA550 = 0xe;
      D_002FA4FC = 0;
      D_002FA5E8 = 0;
      return;
    }
      return;
    }
    D_002FA5E8 = state + 1;
    return;
  }
    if (input == -2) {
      if ((state == 1) && (D_002FA5EC != '\0')) {
        Menu_DrawRects();
        func_000688D0();
        func_00120E20(130.0f,110.0f,380.0f,260.0f);
        func_00120E00(D_00313AB8);
        func_00120EA0(0,1,1,0);
        func_00120ED0(4,5);
        func_00120F60(0.75f);
        func_00120F70(0.75f);
        func_00120F80(1.5f,1.5f);
        func_00120E70(1.0f,1.0f,1.0f,1.0f);
        pcVar6 = (char *)get_localized_string(((char *)&D_001D5FBC));
        pcVar8 = local_200;
        char cVar1;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar8 = cVar1;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        func_00072400(local_200,get_localized_string(&D_001D5400),get_localized_string(&D_001D5404),0,D_002FA5E0);
        func_00120E20(0.0f,0.0f,640.0f,480.0f);
        return;
      }
    }
    else if (input != -3) {
      if ((input & 4) != 0) {
        if (state == 0) {
        func_00103430(D_002FA548);
        func_00103430(D_002FA59C);
        D_002FA5E8 = 1;
        if ((D_002FA5E5 != '\0') && (D_002FA5EC != '\0')) {
          D_002FA5BC = 1;
          return;
        }
        func_000B0F00(D_002FA588);
        func_0009F0C0(D_002FA588 * 0x106c + (int)D_00313BAC);
        D_002FA5E8 = nextState;
        return;
        }
        {
          if (D_002FA5E5 != '\0') {
            if (D_002FA5E0 == 1) {
              func_000B0F00(D_002FA588);
              func_0009F0C0(D_002FA588 * 0x106c + (int)D_00313BAC);
            }
            else {
              func_000B0E80(D_002FA588,1);
              char cVar4 = D_0031151A;
              char cVar1 = D_0031151B;
              char cVar2 = D_00311515;
              char cVar3 = D_00311516;
              uVar7 = *(int *)&D_00311518;
              func_0009F0C0(D_002FA588 * 0x106c + (int)D_00313BAC);
              D_0031151A = cVar4;
              D_0031151B = cVar1;
              D_00311518 = (unsigned short)uVar7;
              D_00311515 = cVar2;
              D_00311516 = cVar3;
              D_002FA4FC = 0x12;
              D_00313A78 = (short)cVar4;
              D_00313A7A = (short)cVar1;
              func_000B0FA0(3);
            }
            D_002FA5E8 = nextState;
            D_002FA5EC = '\0';
          }
          D_002FA5BC = 0;
          return;
        }

      }
      if ((input & 2) != 0) {
        D_002FA5BC = 0;
        func_00073B40(nextState);
        return;
      }
      int selection = D_002FA5E0;
      if ((input & 0x40) && (selection != 0)) {
        D_002FA5E0 = selection - 1;
        return;
      }
      if ((input & 0x80) && (selection == 0)) {
        D_002FA5E0 = 1;
      }
    }
  return;
}

struct SaveLevel { char pad0[0x28a]; unsigned short found; char pad28C[0x28]; };
struct SaveSlot { char name[0x34]; SaveLevel levels[6]; };

/* func_00073410's body, where the original inlined it. */
static __forceinline void setMenuText(char **dst, const char *src)
{
  void *func_00116A90(int, int, int);
  void heap_free(void *);
  if (*dst) heap_free(*dst);
  *dst = (char *)func_00116A90(strlen(src) + 1, 1, 1);
  strcpy(*dst, src);
}

void func_00074EE0(int param_1)
{
  char *func_000AFD10(char *);
  int func_0013E469(char *, const char *, ...);
  int func_00073B40(int);
  extern MenuItem *D_002FA3A0;
  extern int D_002FA574;
  char empty[0x80];
  char text[0x80];
  char name[0x80];
  int i, bit;

  if (param_1 == -1) {
    SaveSlot *slots = (SaveSlot *)D_00313BAC;
    int found0 = 0, found1 = 0, found2 = 0;
    for (i = 0; i < 6; i++)
      for (bit = 0; bit < 8; bit++)
        if (slots[0].levels[i].found & (1 << bit)) found0++;
    for (i = 0; i < 6; i++)
      for (bit = 0; bit < 8; bit++)
        if (slots[1].levels[i].found & (1 << bit)) found1++;
    for (i = 0; i < 6; i++)
      for (bit = 0; bit < 8; bit++)
        if (slots[2].levels[i].found & (1 << bit)) found2++;
    float share = (float)found0 * D_001D5704;
    int percent0 = func_00131410(share * 100.0f);
    share = (float)found1 * D_001D5704;
    int percent1 = func_00131410(share * 100.0f);
    share = (float)found2 * D_001D5704;
    int percent2 = func_00131410(share * 100.0f);
    func_0013E469(empty, "^5%s", func_000AFD10("EMPTY"));

    if (D_00313BAC[0]) {
      D_002FA3A0[2].action = 0x10;
      if (percent0) {
        int n = 0;
        do {
          name[n] = D_00313BAC[n];
          n++;
        } while (D_00313BAC[n]);
        for (; n < 15; n++) name[n] = ' ';
        name[n] = 0;
        func_0013E469(text, "%s%d%%", name, percent0);
        setMenuText(&D_002FA3A0[2].text, text);
      } else {
        setMenuText(&D_002FA3A0[2].text, (char *)D_00313BAC);
      }
    } else {
      D_002FA3A0[2].action = -1;
      setMenuText(&D_002FA3A0[2].text, empty);
    }

    if (D_00313BAC[0x106c]) {
      D_002FA3A0[3].action = 0x10;
      if (percent1) {
        int n = 0;
        do {
          name[n] = D_00313BAC[0x106c + n];
          n++;
        } while (D_00313BAC[0x106c + n]);
        for (; n < 15; n++) name[n] = ' ';
        name[n] = 0;
        func_0013E469(text, "%s%d%%", name, percent1);
        setMenuText(&D_002FA3A0[3].text, text);
      } else {
        setMenuText(&D_002FA3A0[3].text, (char *)D_00313BAC + 0x106c);
      }
    } else {
      D_002FA3A0[3].action = -1;
      setMenuText(&D_002FA3A0[3].text, empty);
    }

    if (D_00313BAC[0x20d8]) {
      D_002FA3A0[4].action = 0x10;
      if (percent2) {
        int n = 0;
        do {
          name[n] = D_00313BAC[0x20d8 + n];
          n++;
        } while (D_00313BAC[0x20d8 + n]);
        for (; n < 15; n++) name[n] = ' ';
        name[n] = 0;
        func_0013E469(text, "%s%d%%", name, percent2);
        setMenuText(&D_002FA3A0[4].text, text);
      } else {
        setMenuText(&D_002FA3A0[4].text, (char *)D_00313BAC + 0x20d8);
      }
    } else {
      D_002FA3A0[4].action = -1;
      setMenuText(&D_002FA3A0[4].text, empty);
    }
    return;
  }
  if (param_1 == -2 || param_1 == -3) return;
  if (param_1 & 4) {
    if (strcmp(func_000AFD10("EMPTY"), D_002FA3A0[D_002FA574].text) != 0) {
      D_002FA588 = D_002FA574 - 2;
      func_00073B40(4);
    }
    return;
  }
  if (param_1 & 2) func_00073B40(2);
}

void func_000755D0(void)
{
  extern unsigned int D_002FA550;
  extern unsigned char *D_00313BAC;
  void func_00073DD0(void);
  if (D_002FA550 != 0xf && D_002FA550 != 8) {
    if (D_00313BAC[0] == 0 && D_00313BAC[0x106c] == 0 && D_00313BAC[0x20d8] == 0)
      D_002FA550 = 0xf;
    else
      D_002FA550 = 8;
    func_00073DD0();
  }
}

#undef D_002FA548
#undef D_002FA59C
#undef D_002FA4FC
#undef D_002FA550
#undef D_0031151B
#undef D_00311516
#undef D_00311515
#undef D_0031151A
#undef D_00311518
#undef D_002FA558
#undef D_002FA5B4
#undef D_00313A78
#undef D_00313A7A

extern float float_1_0;
extern unsigned char D_002FA5BA;
extern unsigned char D_002FA5B8;
extern unsigned char D_002FA5B9;
extern undefined D_002FA5B6;
extern undefined D_002FA5B7;
extern unsigned char * D_00313BAC;
#define D_002FA550 (*(int *)&D_002FA550)
#define float_1_0 (*(int *)&float_1_0)
#define D_00311515 (*(signed char *)&D_00311515)
#define D_00311516 (*(signed char *)&D_00311516)
#define D_00311518 (*(unsigned short *)&D_00311518)
#define D_002FA5BA (*(char *)&D_002FA5BA)
#define D_002FA5B8 (*(char *)&D_002FA5B8)
#define D_002FA5B9 (*(char *)&D_002FA5B9)
#define D_002FA380 ((MenuEnt75 * *)&D_002FA380)
#define D_002FA5B6 (*(char *)&D_002FA5B6)
#define D_002FA5B7 (*(char *)&D_002FA5B7)
#define D_00313BAC (*(char * *)&D_00313BAC)
#define D_002FA4FC (*(int *)&D_002FA4FC)
/* 7 functions from 0x00075620 to 0x000760A7, found by Ghidra. */

struct MenuEnt75 { int a; int b; void (__cdecl *cb)(int); };

/* Draws the eight corner brackets of the screen frame when the frame is on, in a
   colour that dims while the frame's flag changes, and stores the new on/off state. */
void func_00075620(char visible)
{
  extern char D_002FA5ED;
  extern int D_002FA544;
  extern float D_002FA3E8;
  int func_00070380(...);
  float rect[4];
  float colour[4];
  char next = *(volatile char *)&visible;

  colour[0] = 1.0f;
  colour[1] = 1.0f;
  colour[2] = 1.0f;
  colour[3] = 1.0f;
  if (D_002FA5ED) {
    if (D_002FA544 != D_002FA550)
      colour[3] = *(float *)&float_1_0 - *(float *)&D_002FA3E8;
    else
      colour[3] = *(float *)&D_002FA3E8;
    rect[0] = 20.0f; rect[1] = 20.0f; rect[2] = 40.0f; rect[3] = 23.0f;
    func_00070380(colour, rect);
    rect[0] = 20.0f; rect[1] = 20.0f; rect[2] = 23.0f; rect[3] = 40.0f;
    func_00070380(colour, rect);
    rect[0] = 600.0f; rect[1] = 20.0f; rect[2] = 620.0f; rect[3] = 23.0f;
    func_00070380(colour, rect);
    rect[0] = 617.0f; rect[1] = 20.0f; rect[2] = 620.0f; rect[3] = 40.0f;
    func_00070380(colour, rect);
    rect[0] = 20.0f; rect[1] = 457.0f; rect[2] = 40.0f; rect[3] = 460.0f;
    func_00070380(colour, rect);
    rect[0] = 20.0f; rect[1] = 460.0f; rect[2] = 23.0f; rect[3] = 440.0f;
    func_00070380(colour, rect);
    rect[0] = 600.0f; rect[1] = 457.0f; rect[2] = 620.0f; rect[3] = 460.0f;
    func_00070380(colour, rect);
    rect[0] = 617.0f; rect[1] = 440.0f; rect[2] = 620.0f; rect[3] = 460.0f;
    func_00070380(colour, rect);
  }
  D_002FA5ED = next;
}

void func_00075810(int param_1)
{
  void func_00075620(int);
  void func_00073B40(int);
  void func_00136F90(unsigned short, unsigned short);
  extern int D_002FA5FC;
  extern int D_002FA5F8;
  extern int D_002FA5F4;
  extern int D_002FA5F0;


  if (param_1 != -2) {
    if (param_1 != -3) {
      if (param_1 == -1) {
        D_002FA5FC = D_00311515;
        D_002FA5F8 = D_00311516;
        D_002FA5F4 = D_002FA5FC;
        D_002FA5F0 = D_002FA5F8;
      } else if (param_1 & 0x40) {
        D_002FA5F4--;
      } else if (param_1 & 0x80) {
        D_002FA5F4++;
      } else if (param_1 & 0x10) {
        D_002FA5F0--;
      } else if (param_1 & 0x20) {
        D_002FA5F0++;
      } else if (param_1 & 4) {
        D_00311515 = D_002FA5F4;
        D_00311516 = D_002FA5F0;
        func_00073B40(4);
      } else if (param_1 & 2) {
        D_002FA5F4 = D_002FA5FC;
        D_002FA5F0 = D_002FA5F8;
        func_00073B40(4);
      }
      func_00136F90(D_002FA5F4, D_002FA5F0);
    }
  } else {
    func_00075620(1);
  }
}

void func_000758F0(int param_1)
{
  char *func_000AFD10(char *);
  int func_0013E469(char *, char *, ...);
  void func_00073B40(int);
  void func_000708B0(void);

  extern int D_002FA604;
  extern int D_002FA600;

  extern char D_001D6110;
  extern char D_001D6104;
  extern char D_001D60FC;
  extern char D_001D60F0;
  extern char D_001D60EC;
  extern char * D_002FA394;
  char buf[128];
  if (param_1 == -2 || param_1 == -3)
  {
    return;
  }
  if (param_1 == -1)
  {
    D_002FA604 = (*((unsigned int *) (&D_00311518))) & 1;
    D_002FA600 = D_002FA604;
  }
  else if (param_1 & 0xc0)
  {
    D_002FA600 ^= 1;
    D_002FA5BA = 1;
    if (D_002FA600)
    {
      func_000708B0();
    }
  }
  else if (param_1 & 4)
  {
    if (D_002FA600)
    {
      D_00311518 |= 1;
    }
    else
    {
      D_00311518 &= (unsigned short) (~1);
    }
    func_00073B40(4);
  }
  else if (param_1 & 2)
  {
    if (D_002FA604)
    {
      D_00311518 |= 1;
    }
    else
    {
      D_00311518 &= (unsigned short) (~1);
    }
    D_002FA5BA = 0;
    func_00073B40(4);
  }
  if (D_002FA600)
  {
    func_0013E469(buf, &D_001D60FC, func_000AFD10(&D_001D6104), func_000AFD10(&D_001D6110));
    func_00073410((char **) (D_002FA394 + 0x18), (func_0013E469(buf, &D_001D60FC, func_000AFD10(&D_001D60F0), func_000AFD10(&D_001D6110)), buf));
  }
  else
  {
    func_0013E469(buf, &D_001D60FC, func_000AFD10(&D_001D6104), func_000AFD10(&D_001D60EC));
    func_00073410((char **) (D_002FA394 + 0x18), (func_0013E469(buf, &D_001D60FC, func_000AFD10(&D_001D60F0), func_000AFD10(&D_001D60EC)), buf));
  }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// Draws the meter's ten coloured bars across the top of the screen (25 units
// apart). Bars from index lit_bars on are drawn dimmer; the fade-in brightness
// comes from the D_001D6114/D_001D37D0/D_001D386C constants.
static __declspec(noinline) void func_00075A70(int lit_bars = 0)
{
  void func_00070190(void);
  void func_00070200(float *, float *);
  void func_00070370(void);
  extern float D_001D6114;
  extern float D_001D37D0;
  extern float D_001D386C;
  extern float D_002FA404;
  extern float D_002FA508;
  float brightness;
  int x;
  int bar;
  float rect[4];
  float color[4];
  color[0] = 0.5f;
  color[1] = 0.15f;
  color[2] = 1.0f;
  color[3] = 1.0f;
  rect[0] = 200.0f;
  rect[1] = 240.0f;
  rect[2] = 200.0f;
  rect[3] = 260.0f;
  brightness = 1.0f;
  func_00070190();
  for (bar = 0, x = 0; x < 250; bar++, x += 25)
  {
    if ((lit_bars < 10) && (bar >= lit_bars))
    {
      color[3] = 0.8f;
      brightness = 0.5f;
    }
    color[2] = brightness;
    color[1] = (((((float) bar) * D_001D6114) * D_001D37D0) + D_001D386C) * brightness;
    rect[0] = ((float) x) + D_002FA404;
    rect[2] = rect[0] + 20.0f;
    if (rect[0] < D_002FA508)
      rect[0] = D_002FA508;
    if (rect[2] < D_002FA508)
      rect[2] = D_002FA508;
    color[0] = brightness;
    rect[1] = 240.0f;
    rect[3] = 241.0f;
    func_00070200(color, rect);
    color[0] = brightness * 0.8f;
    rect[1] = 242.0f;
    rect[3] = 244.0f;
    func_00070200(color, rect);
    color[0] = brightness * 0.6f;
    rect[1] = 245.0f;
    rect[3] = 248.0f;
    func_00070200(color, rect);
    color[0] = brightness * 0.4f;
    rect[1] = 249.0f;
    rect[3] = 253.0f;
    func_00070200(color, rect);
    color[0] = brightness * 0.2f;
    rect[1] = 254.0f;
    rect[3] = 259.0f;
    func_00070200(color, rect);
  }
  func_00070370();
  _ReadWriteBarrier();
}
void func_00075C60(int param_1)
{
  void func_00073B40(int);
  void func_00100BC0(float);
  void func_00104050(float);
  extern int D_002FA60C;
  extern int D_002FA608;
  extern short D_00313A78;
  extern char D_0031151A;
  extern float float_0_1;
  long double a;

  if (param_1 != -2) {
    if (param_1 == -3) return;
    if (param_1 == -1) {
      D_002FA60C = D_00313A78;
      D_002FA608 = D_002FA60C;
    } else if (param_1 & 0x40) {
      D_002FA608--;
      D_002FA5B8 = 1;
    } else if (param_1 & 0x80) {
      D_002FA608++;
      D_002FA5B8 = 1;
    } else if (param_1 & 4) {
      D_00313A78 = D_002FA608;
      D_0031151A = D_002FA608;
      func_00073B40(4);
    } else if (param_1 & 2) {
      func_00073B40(4);
      a = D_002FA60C;
      func_00100BC0((float)(a * float_0_1));
      a = D_002FA60C;
      func_00104050((float)(a * float_0_1));
      D_002FA5B8 = 0;
      return;
    }
    if (D_002FA608 < 0) {
      D_002FA608 = 0;
    } else if (D_002FA608 > 10) {
      D_002FA608 = 10;
    }
    a = D_002FA608;
    func_00100BC0((float)(a * float_0_1));
    a = D_002FA608;
    func_00104050((float)(a * float_0_1));
    return;
  }
  func_00075A70(D_002FA608);
}

void func_00075D70(int param_1)
{
  void func_00073B40(int);
  void func_00100BE0(float);
  extern int D_002FA614;
  extern int D_002FA610;
  extern short D_00313A7A;
  extern char D_0031151B;

  if (param_1 != -2) {
    if (param_1 != -3) {
      if (param_1 == -1) {
        D_002FA614 = D_00313A7A;
        D_002FA610 = D_002FA614;
      } else if (param_1 & 0x40) {
        D_002FA610--;
        D_002FA5B9 = 1;
      } else if (param_1 & 0x80) {
        D_002FA610++;
        D_002FA5B9 = 1;
      } else if (param_1 & 4) {
        D_00313A7A = D_002FA610;
        D_0031151B = D_002FA610;
        func_00073B40(4);
      } else if (param_1 & 2) {
        func_00073B40(4);
        func_00100BE0(D_002FA614 * 0.1f);
        D_002FA5B9 = 0;
        return;
      }
      if (D_002FA610 < 0) {
        D_002FA610 = 0;
      } else if (D_002FA610 > 10) {
        D_002FA610 = 10;
      }
      func_00100BE0(D_002FA610 * 0.1f);
    }
  } else {
    func_00075A70(D_002FA610);
  }
}

/* Handles the menu's button presses for the current entry: each pressed button (0x40, 0x80,
   0x10, 0x20) calls the entry's callback; 10 confirms (callback or the default action), and
   4 backs out (or runs the entry's action for types 10 and 7). */
void func_00075E50(void)
{
  int func_000707B0(...);
  int func_000706B0(...);
  int func_00073B40(...);
  int func_0009F010(...);
  int func_000716C0(...);
  extern int D_002FA544;
  extern int D_002FA574;

  MenuEnt75 *e;
  void (__cdecl *callback)(int);
  int entryType;

  if (func_000707B0(0x40) != 0 && D_002FA380[D_002FA544][D_002FA574].cb != 0) {
    func_000706B0(3);
    D_002FA380[D_002FA544][D_002FA574].cb(0x40);
  }
  if (func_000707B0(0x80) != 0 && D_002FA380[D_002FA544][D_002FA574].cb != 0) {
    func_000706B0(3);
    D_002FA380[D_002FA544][D_002FA574].cb(0x80);
  }
  if (func_000707B0(0x10) != 0 && D_002FA380[D_002FA544][D_002FA574].cb != 0) {
    func_000706B0(3);
    D_002FA380[D_002FA544][D_002FA574].cb(0x10);
  }
  if (func_000707B0(0x20) != 0 && D_002FA380[D_002FA544][D_002FA574].cb != 0) {
    func_000706B0(3);
    D_002FA380[D_002FA544][D_002FA574].cb(0x20);
  }
  if (func_000707B0(10) != 0) {
    callback = D_002FA380[D_002FA544][D_002FA574].cb;
    if (callback != 0) {
      callback(2);
      func_000706B0(2);
    } else if (D_002FA544 != 0) {
      func_00073B40(2);
    } else {
      func_000706B0(2);
    }
  }
  if (func_000707B0(4) != 0) {
    func_000706B0(1);
    entryType = D_002FA380[D_002FA544][D_002FA574].b;
    e = &D_002FA380[D_002FA544][D_002FA574];
    if (entryType != 10 && entryType != 7) {
      callback = e->cb;
      if (callback != 0) {
        callback(4);
        return;
      }
      func_00073B40(4);
      return;
    }
    D_002FA5B6 = 0;
    D_002FA5B7 = 0;
    if (e->b == 7) {
      D_002FA5B7 = 1;
      if (*D_00313BAC == 0 && D_00313BAC[0x106c] == 0 && D_00313BAC[0x20d8] == 0) {
        D_002FA5B6 = 1;
      }
    }
    func_0009F010();
    func_000716C0();
    D_002FA4FC = D_002FA380[D_002FA544][D_002FA574].b;
  }
}
#undef D_002FA550
#undef float_1_0
#undef D_00311515
#undef D_00311516
#undef D_00311518
#undef D_002FA5BA
#undef D_002FA5B8
#undef D_002FA5B9
#undef D_002FA380
#undef D_002FA5B6
#undef D_002FA5B7
#undef D_00313BAC
#undef D_002FA4FC
