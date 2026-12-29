#include "common.h"
#include "ghidra.h"
#include "string.h"

/* 20 functions from 0x000A6570 to 0x000A7263, found by Ghidra. */
struct R65B0 { int x, y, z, w; };

static int D_00312B08; /* the screen's font */

void func_000A6570(void)
{
  extern unsigned _D_003080AC;
  extern void func_000A2C30(int);
  extern void func_000A42E0(int);
  if (_D_003080AC == 2 || _D_003080AC == 3) {
    func_000A2C30(1);
  } else {
    func_000A2C30(0);
  }
  func_000A42E0(0);
}

extern int _D_00312AA0, _D_00312A20, _D_00312940, _D_003129B0, _D_00312AF0, _D_00312A70, _D_00312B00;
extern float _D_00312A90, _D_00312A94, _D_00312A98, _D_00312A9C, _D_00312A10, _D_00312A14, _D_00312A18, _D_00312A1C;
extern char _D_00312AB0[], _D_00312A30[];
int _func_0012F120(...);
int _func_0012FCF0(...);
extern "C" void _WriteBarrier(void);
#pragma optimize("b", off)
void _func_000A65B0(void)
{
    _D_00312AA0 = 0x12;
    _D_00312A20 = 0x14;
    _D_00312940 = 0x13;
    _D_003129B0 = 0x2c;
    _D_00312AF0 = 0;
    _func_0012F120(_D_00312AB0);
    _func_0012FCF0(_D_00312AB0, 0x3fc90fdb);
    *(int *)&_D_00312A90 = 0x42c80000;
    *(int *)&_D_00312A94 = 0x43160000;
    _D_00312A98 = 960.0f;
    *(int *)&_D_00312A9C = 0x44700000;
    _D_00312A70 = 0;
    _func_0012F120(_D_00312A30);
    _func_0012FCF0(_D_00312A30, 0xbfc90fdb);
    *(int *)&_D_00312A10 = 0x44070000;
    *(int *)&_D_00312A14 = 0x43160000;
    *(int *)&_D_00312A18 = 0x44700000;
    *(int *)&_D_00312A1C = 0x44700000;
    _D_00312B00 = 0;
}
#pragma optimize("", on)
void func_000A6680(int a0) {
    extern int D_00312B00;
    D_00312B00 = a0;
}

int func_000A6690(void) {
    extern int D_00312B00;
    return D_00312B00;
}

#pragma optimize("b", off)
/* Lays out the menu's row of items: two views are set up first, then `count` items
   are spaced evenly around the middle of the row, each at y = 560 with its text.
   Does nothing in menu modes 2, 5 and 6. */
void func_000A66A0(void)
{
  extern int D_003080AC, D_00312B00;
  extern float D_00312A90, D_00312A94, D_00312A98, D_00312A9C;
  extern int D_00312AA0;
  extern float D_00312A10, D_00312A14, D_00312A18, D_00312A1C;
  extern int D_00312A20;
  extern char D_00312AB0[], D_00312A30[], D_00312950[], D_003129C0[];
  extern unsigned char D_001E48B8[], D_00314ED8;
  extern float D_00314E78, D_001D2800, D_001D27EC, D_00312A80;
  extern float D_00312930, D_003129A0;
  extern float D_00312934, D_00312938, D_0031293C;
  extern int D_00312940;
  extern float D_003129A4, D_003129A8, D_003129AC;
  extern int D_003129B0;
  extern int func_000845F0(float, float, float, float, float, float, float, int, char *, int);
  extern int func_0012F120(char *);
  volatile float half_count;
  struct { float start; int index; } row;
  int count;

  if (D_00312B00 != 0 && D_003080AC != 5 && D_003080AC != 6 && D_003080AC != 2)
  {
    func_000845F0(D_00312A90, D_00312A94, D_00312A98, D_00312A9C, 0.523598373f, 1000.0f,
                  4.0f / 3.0f, D_00312AA0, D_00312AB0, 1);
    func_000845F0(D_00312A10, D_00312A14, D_00312A18, D_00312A1C, 0.523598373f, 1000.0f,
                  4.0f / 3.0f, D_00312A20, D_00312A30, 1);
    count = D_001E48B8[D_00314ED8];
    *(volatile int *)&row.index = count + 1;
    D_00314E78 = ((double)D_00312A10 - D_00312A90) / (float)row.index;
    if (count & 1) {
      row.index = count >> 1;
      double half = (double)row.index;
      half_count = (float)half;
      row.start = half * D_00314E78;
      row.start = D_001D2800 - row.start;
    } else {
      row.index = count >> 1;
      double half = (double)row.index;
      half_count = (float)half;
      row.start = half * D_00314E78;
      double adjustment = D_00314E78;
      adjustment *= D_001D27EC;
      row.start = D_001D2800 - row.start + adjustment;
    }
    for (row.index = 0; row.index < count; row.index++) {
        *(int *)&D_00312934 = 0x43160000;
        *(int *)&D_00312938 = 0x440c0000;
        D_0031293C = 560.0f;
        D_00312930 = (float)((float)row.index * (double)D_00314E78 + row.start);
        func_0012F120(D_00312950);
        func_000845F0(D_00312930, D_00312934, D_00312938, D_0031293C, 0.523598373f, 1000.0f,
                      4.0f / 3.0f, D_00312940, D_00312950, 1);
    }
    double position = half_count;
    position += *(volatile float *)&D_00312A80;
    *(volatile int *)&D_003129A4 = 0x43160000;
    *(volatile int *)&D_003129A8 = 0x440c0000;
    *(volatile float *)&D_003129AC = 560.0f;
    D_003129A0 = (float)((float)position * (double) *(volatile float *)&D_00314E78 + row.start);
    func_0012F120(D_003129C0);
    func_000845F0(D_003129A0, D_003129A4, D_003129A8, D_003129AC, 0.523598373f, 1000.0f,
                  4.0f / 3.0f, D_003129B0, D_003129C0, 1);
  }
}
#pragma optimize("", on)
void func_000A68F0(int a0) {
    extern int D_00312A80;
    D_00312A80 = a0;
}

int func_000A6900(void) {
    extern int D_00312D78;
    return D_00312D78;
}

unsigned char func_000A6910(void)
{
  extern void *_D_00312D78;
  extern int _D_00313A94, _D_00313ABC, _D_00313B58, _D_00313B24;
  unsigned char result = 0;
  unsigned char *base = *(unsigned char **)((char *)_D_00312D78 + 0x10);
  if (*(short *)(base + _D_00313A94 * 0x18 + 0x10) ||
      *(short *)(base + _D_00313ABC * 0x18 + 0x10) ||
      *(short *)(base + _D_00313B58 * 0x18 + 0x10) ||
      *(short *)(base + _D_00313B24 * 0x18 + 0x10)) result = 1;
  return result;
}

#define PAD_PROTOS
__declspec(noinline) unsigned char __fastcall func_000A6970(int index)
{
  extern void *_D_00312D78;
  unsigned char *base = *(unsigned char **)((char *)_D_00312D78 + 0x10);
  unsigned char result = 0;
  if (*(short *)(base + index * 0x18 + 0x10) != 0)
    result = 1;
  return result;
}

__declspec(noinline) char func_000A6990(unsigned limit)
{
  extern unsigned _D_00313B00, _D_00312C4C;
  extern int func_0013B380(unsigned);
  char result = 0;
  if (func_0013B380(_D_00313B00) - _D_00312C4C > limit) result = 1;
  return result;
}

__declspec(noinline) unsigned char func_000A69C0(void)
{
  extern int _D_00313ABC;
  extern void *_D_00312D78;
  unsigned char *base = *(unsigned char **)((char *)_D_00312D78 + 0x10);
  unsigned char result = 0;
  if (*(short *)(base + _D_00313ABC * 0x18 + 0x10) != 0)
    result = 1;
  return result;
}

void func_000A69E0(void)
{
  extern undefined4 D_00312C34;
  switch(D_00312C34) {
  case 0:
    D_00312C34 = 1;
    return;
  case 1:
    D_00312C34 = 2;
    return;
  case 2:
    D_00312C34 = 3;
    return;
  case 3:
    D_00312C34 = 4;
    return;
  case 4:
    D_00312C34 = 0;
  }
  return;
}

void func_000A6A40(void)
{
  extern int _D_00312C34;
  switch (_D_00312C34) {
  case 0: _D_00312C34 = 4; break;
  case 1: _D_00312C34 = 0; break;
  case 2: _D_00312C34 = 1; break;
  case 3: _D_00312C34 = 2; break;
  case 4: _D_00312C34 = 3; break;
  }
}

static __declspec(noinline) void func_000A6AA0(int texture, float x, float y, float w, float h)
{
  void render_apply_material(int *);
  void draw_screen_quad(float, float, float, float, float *, float *, float *, float);
  void func_000688D0(void);
  float uv0[2], uv1[2], color[4];
  int state[21];
  color[0] = 1.0f;
  color[1] = 1.0f;
  color[2] = 1.0f;
  color[3] = 1.0f;
  uv0[0] = 0.0f;
  uv0[1] = 0.0f;
  uv1[0] = 1.0f;
  uv1[1] = 1.0f;
  state[0] = 1;
  state[1] = 1;
  state[2] = texture;
  state[6] = 3;
  state[10] = 1;
  state[11] = 1;
  state[12] = 0;
  state[18] = 6;
  state[17] = 0;
  state[19] = 2;
  render_apply_material(state);
  draw_screen_quad(x, y, x + w, y + h, uv0, uv1, color, 1.0f);
  func_000688D0();
}

static __declspec(noinline) void func_000A6B90(float x, float y, float w, float h, int *textures)
{
  float hw = w * 0.5f;
  float hh = h * 0.5f;
  func_000A6AA0(textures[0], x, y, hw, hh);
  func_000A6AA0(textures[1], hw + x, y, hw, hh);
  func_000A6AA0(textures[2], x, hh + y, hw, hh);
  func_000A6AA0(textures[3], hw + x, hh + y, hw, hh);
}

void func_000A6C20(int text)
{
  extern int D_00312B08;
  extern volatile float D_001D557C;
  void func_00120E00(int), func_00120EA0(int, int, int, int), func_00120ED0(int, int);
  void func_00120F60(float), func_00120F70(float), func_00120F80(float, float);
  void func_00120E70(float, float, float, float), func_00120E50(float, float);
  void func_0006F4D0(int), func_00121990(int), func_000688D0(void);


  func_00120E00(D_00312B08);
  func_00120EA0(1, 1, 1, 0);
  func_00120ED0(4, 5);
  long double denom = *(unsigned short *)(D_00312B08 + 0x258a);
  func_00120F60((float)((D_001D557C / denom)));
  denom = *(unsigned short *)(D_00312B08 + 0x258a);
  func_00120F70((float)((D_001D557C / denom)));
  
  func_00120F80(2.5f, 2.5f);
  func_00120E50(320.f, 200.f);
  func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
  func_00121990(text);

  func_000688D0();
}

void func_000A6CE0(int text, float x, float y, float scale)
{
  extern int D_00312B08;
  extern volatile float D_001D557C;
  void func_00120E00(int), func_00120EA0(int, int, int, int), func_00120ED0(int, int);
  void func_00120F60(float), func_00120F70(float), func_00120F80(float, float);
  void func_00120E70(float, float, float, float), func_00120E50(float, float);
  void func_0006F4D0(int), func_00121990(int), func_000688D0(void);

  func_0006F4D0(1);
  func_00120E00(D_00312B08);
  func_00120EA0(0, 1, 1, 0);
  func_00120ED0(4, 5);
  long double denom = *(unsigned short *)(D_00312B08 + 0x258a);
  func_00120F60((float)((D_001D557C / denom) * scale));
  denom = *(unsigned short *)(D_00312B08 + 0x258a);
  func_00120F70((float)((D_001D557C / denom) * scale));
  scale *= 2.5f;
  func_00120F80(scale, scale);
  func_00120E50(x, y);
  func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
  func_00121990(text);
  func_0006F4D0(0);
  func_000688D0();
}

// Draws the Edgar hunt progress panel: sets up the view, shows the current hunt stage
// with its banner, then lists the five hunt entries with their values, highlighting the current one.
void func_000A6DC0(void)
{
 extern int D_00312B08,D_00312C34;
 extern volatile float D_001D557C;
 extern float D_001D27F4,D_001D7600;
 extern char D_001D7658,D_001D7650,D_001D7648,D_001D7640,D_001D7634;
 extern int D_001E4660[];
 void _func_00120E00(int),_func_00120EA0(int,int,int,int),_func_00120ED0(int,int);
 void _func_00120F60(float),_func_00120F70(float),_func_00120F80(float,float),_func_00120E70(float,float,float,float),_func_00120E50(float,float);
 void _func_0006F4D0(int),_func_00121990(int),_func_000688D0(void);
 float _func_00121A30(int);
 long double scale;
 int i;
 _func_00120E00(D_00312B08);
 _func_00120EA0(1,1,1,0);
 _func_00120ED0(4,5);
 scale=*(unsigned short*)(D_00312B08+0x258a);
 _func_00120F60((float)((D_001D557C/ scale)*D_001D27F4));
 scale=*(unsigned short*)(D_00312B08+0x258a);
 _func_00120F70((float)((D_001D557C/ scale)*D_001D27F4));
 _func_00120F80(2.5f,2.5f);
 _func_00120E70(1.0f,1.0f,1.0f,1.0f);
 _func_00120E50(320.0f,100.0f);
 _func_0006F4D0(0);
 switch(D_00312C34){
 case 0:_func_00121990((int)&D_001D7658);break;
 case 1:_func_00121990((int)&D_001D7650);break;
 case 2:_func_00121990((int)&D_001D7648);break;
 case 3:_func_00121990((int)&D_001D7640);break;
 case 4:_func_00121990((int)&D_001D7634);break;
 }
 scale=*(unsigned short*)(D_00312B08+0x258a);
 _func_00120F60((float)(D_001D557C/ scale));
 scale=*(unsigned short*)(D_00312B08+0x258a);
 _func_00120F70((float)(D_001D557C/ scale));
 for(i=0;i<5;++i){
 _func_00120E50(320.0f,(float)((long double)_func_00121A30(D_001E4660[i])*i+D_001D7600));
 if(i==D_00312C34)_func_0006F4D0(1);else _func_0006F4D0(0);
 _func_00121990(D_001E4660[i]);
 }
 _func_000688D0();_func_0006F4D0(0);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Input { char unk0[0x10]; short pressed; char unk12[6]; };
struct InputState { char unk0[0x10]; Input *inputs; };

#define PAD(index) (*(short *)(*(char **)(D_00312D78 + 0x10) + 0x10 + (index) * 0x18))
static __forceinline unsigned char input_pressed(char *base, int index)
{
  unsigned char result = 0;
  if (*(short *)(base + index * 0x18 + 0x10) != 0)
    result = 1;
  return result;
}

/* 1 when button `index` of the current pad is down */
static __forceinline unsigned char input_pressed(int index)
{
  extern int D_00312D78;
  char *base = *(char **)(D_00312D78 + 0x10);
  unsigned char result = 0;
  if (*(short *)(base + index * 0x18 + 0x10) != 0)
    result = 1;
  return result;
}

extern int D_00312C44;
/* the next screen once the confirm button is down */
static __forceinline void confirm_to(int state)
{
  PAD_PROTOS
  if (func_000A69C0() == 1)
    D_00312C44 = state;
}

static __forceinline void leave_pause_menu(int state)
{
  int func_00071140(void);
  int r = func_00071140();
  if (r == 0xb || r == 3)
    D_00312C44 = state;
}

static __forceinline void set_next_state(int state)
{
  D_00312C44 = state;
}

extern int D_00312D78;
extern int D_00313ABC, D_00313B38, D_00313B10, D_00313AC0;
static __forceinline unsigned char button_down(int index)
{
  Input *inputs = ((InputState *)D_00312D78)->inputs;
  unsigned char result = 0;
  if (inputs[index].pressed != 0)
    result = 1;
  return result;
}
static __forceinline unsigned char confirm_down(void)
{
  Input *inputs = ((InputState *)D_00312D78)->inputs;
  unsigned char result = 0;
  if (inputs[D_00313ABC].pressed != 0)
    result = 1;
  return result;
}
static __forceinline short button_value(int index)
{
  Input *inputs = ((InputState *)D_00312D78)->inputs;
  return inputs[index].pressed;
}
static __forceinline int input_axis(int button, int stick, int direction)
{
  return button_value(button) != 0 || button_value(stick) == direction;
}

static __declspec(noinline) void func_000A6F80(unsigned int state)
{
  extern int D_00312C40;
  extern int *D_00313B00;
  extern int D_00313A70;
  extern unsigned D_00312C4C;
  extern int func_0013B380(int *);
  extern void func_000B0E30(void);
  extern void func_00064440(int);
  extern void func_00064450(int);
  extern void func_000716C0(void);
  extern void func_0006E860(void);
  if (D_00312C40 == 10)
    func_000B0E30();
  D_00312C4C = func_0013B380(D_00313B00);
  D_00312C40 = state;
  switch (state)
  {
    case 8: D_00313A70 = 3; return;
    case 9: D_00313A70 = 2; return;
    case 1: case 2: case 5: func_00064440(1); func_00064450(2); return;
    case 10: return;
    case 12: case 13: case 14: case 16: func_00064440(3); func_00064450(3); return;
    case 11: func_000716C0(); return;
    default: func_0006E860(); return;
  }
}
// Runs one frame of the title/menu screen loop. The first switch advances the screen's load sequence (loading the
// next level file and setting the next state) and returns while it does so; otherwise it clears the screen to black
// and draws the page for the current state, then updates the screen's sub-systems.
void func_000A7030(void)
{
  extern int D_00312C40, D_00312C44, D_00312B08;
  extern char D_001D76B0[], D_001D76A8[], D_001D76A4[], D_001D7698[], D_001D7688[], D_001D7678[], D_001D7668[], D_001D7660[], D_001D572C[];
  void Level_Load(char *);
  void func_00120B80(float *, int);
  int get_localized_string(char *);
  void func_000727F0(void);
  int func_0013E469(char *, const char *, ...);
  float func_00121A30(char *);
  void func_00064460(int, float);
  void func_0009A1E0(void);
  void func_0006E960(void);
  void func_00120BA0(void);
  extern int D_00312C80[], D_00312CB0[];
  float clear_color[4];
  char message[128];

  switch (D_00312C40) {
  case 0:
    D_00312C44 = 1;
    func_000A6F80(D_00312C44);
    return;
  case 1:
    Level_Load(D_001D76B0);
    D_00312C44 = 2;
    func_000A6F80(D_00312C44);
    return;
  case 2:
    Level_Load(D_001D76A8);
    D_00312C44 = 3;
    func_000A6F80(D_00312C44);
    return;
  case 5:
    Level_Load(D_001D76A4);
    D_00312C44 = 9;
    func_000A6F80(D_00312C44);
    return;
  }
  clear_color[0] = 0.0f;
  clear_color[1] = 0.0f;
  clear_color[2] = 0.0f;
  clear_color[3] = 1.0f;
  func_00120B80(clear_color, 0);
  switch (D_00312C40) {
  case 3:
    func_000A6B90(0.0f, 0.0f, 640.0f, 480.0f, D_00312C80);
    break;
  case 4:
    func_000A6DC0();
    break;
  case 6:
    func_000A6B90(0.0f, 0.0f, 640.0f, 480.0f, D_00312CB0);
    func_000A6CE0(get_localized_string(D_001D7698), 40.0f, 340.0f, 1.0f);
    break;
  case 7:
    func_000A6C20((int)D_001D7688);
    break;
  case 12: case 13: case 14: case 16: case 17:
    func_0013E469(message, D_001D7660, get_localized_string(D_001D7668), get_localized_string(D_001D7678));
    func_000A6C20((int)message);
    {
      float width = func_00121A30(D_001D572C);
      width *= 2.5f;
      func_00064460(D_00312B08, width + 200.0f);
    }
    break;
  case 10:
    func_000727F0();
    // fall through
  case 8: case 9: case 11:
    _ReadWriteBarrier();
    break;
  }
  func_0009A1E0();
  func_0006E960();
  func_00120BA0();
}
int func_0006F4D0(int a, undefined4 b);
void func_00120E00(undefined4 arg);
int func_00120EA0(int a, int b, int c, int d);
int func_00120ED0(int a, int b);
int func_00120F60(float a);
int func_00120F70(float a);
int func_00120F80(float a, float b);
void func_00120E50(undefined4 a, undefined4 b);
int func_00120E70(int a, int b, int c, int d);
void func_00121990(undefined4 arg);
void func_000688D0();
#pragma optimize("", on)

extern undefined4 D_00312C34;
extern int D_00312B08;
extern int D_00312C80[];
extern int D_00312CB0[];
#define D_00312C34 (*(int *)&D_00312C34)
#define D_00312C80 (*(undefined4 *)&D_00312C80)
#define D_00312CB0 (*(undefined4 *)&D_00312CB0)
/* 13 functions from 0x000A7270 to 0x000A81DF, found by Ghidra. */

// Runs one frame of the menu state machine: reads the pad, moves between menu states
// (D_00312C40 is the current state, D_00312C44 the requested one) and draws the menu.
void menu_frame_update(void)
{
 extern int D_00312C40, D_00313A64, D_00313A80, D_00313A6C, D_00313A94, D_00313B6C, D_00313A9C;
 extern char D_001D29C7, D_001D76BC, D_001D76C4;
 char func_0006E880(void), func_0006E890(void);
 void func_000688D0(void), func_00064B50(unsigned char, int, int);
 int func_0006E870(void), func_0006E8C0(void), func_0006F410(void);
 int func_00131780(...), func_000AFB90(...), func_001317D0(...);
 short stick;

 if (func_0006E880() == 1) {
  func_000A6F80(D_00312C44);
 } else if (!func_0006E890()) {
  if (D_00312C44 != D_00312C40) {
   switch (D_00312C44) {
   case 10: case 12: case 13: case 14: case 16:
    func_000A6F80(D_00312C44);
    break;
   default:
    func_0006E870();
   }
  }
 }
 func_0006E8C0();
 func_0006F410();
 switch (D_00312C40) {
 case 0:
  if (func_000A6910() == 1 || func_000A6990(1250) == 1) D_00312C44 = 1;
  break;
 case 3:
  if (func_000A6990(1250) == 1) D_00312C44 = 10;
  break;
 case 4:
  if (func_000A6970(D_00313A80) == 1 || (stick = PAD(D_00313A64)) == -1) {
   func_000A69E0();
  } else if (func_000A6970(D_00313A6C) == 1 || stick == 1) {
   func_000A6A40();
  } else if (func_000A6970(D_00313ABC) == 1) {
   switch (D_00312C34) {
   case 0: D_00313B6C = 0; break;
   case 1: D_00313B6C = 1; break;
   case 2: D_00313B6C = 2; break;
   case 3: D_00313B6C = 3; break;
   case 4: D_00313B6C = 4; break;
   }
   D_00312C44 = 11;
  }
  break;
 case 11:
  func_000688D0();
  func_00131780(&D_001D76C4, &D_001D29C7);
  D_00313A9C = func_000AFB90(&D_001D76BC);
  func_001317D0(&D_001D29C7);
  func_000688D0();
  D_00312C40 = 10;
  D_00312C44 = 10;
  break;
 case 10: leave_pause_menu(5); break;
 case 12: confirm_to(5); break;
 case 13: confirm_to(5); break;
 case 14: confirm_to(5); break;
 case 16: confirm_to(5); break;
 case 17: confirm_to(5); break;
 case 6:
  if (func_000A6970(D_00313A94) == 1) D_00312C44 = 9;
  else if (func_000A6990(7500) == 1) D_00312C44 = 7;
  break;
 case 7:
  if (func_000A6910() == 1) D_00312C44 = 6;
  break;
 }
 func_00064B50(confirm_down(), input_axis(D_00313B38, D_00313B10, -1), input_axis(D_00313AC0, D_00313B10, 1));
}

extern "C" void _ReadWriteBarrier(void);
#pragma optimize("p", off)
/* Loads the level: opens its scripts and the level file, reads the per-level values
 * from the data tables (one set per character, with a different set for case 1 of
 * D_00313B6C), then resets the level's running state and its timer. */
void func_000A75D0(void)
{
  extern unsigned int D_00312B10, D_00312B20, D_00312B24, D_00312B28, D_00312B2C, D_00312B40, D_00312B44, D_00312B48, D_00312B4C, D_00312B70, D_00312B74, D_00312B78, D_00312B7C, D_00312D74, D_00312C30, D_00312C38, D_00312C3C, D_001E46B4;
  extern int *D_00313B00;
  extern char D_001D29C7[], D_001D7894[], D_001D5CC4[], D_001D788C[], D_001D7880[], D_001D7864[], D_001D784C[];
  extern char D_001D77B8[], D_001D7794[], D_001D7770[], D_001D774C[], D_001D7830[], D_001D7814[], D_001D77F8[], D_001D77DC[];
  extern char D_001D7730[], D_001D7714[], D_001D76F8[], D_001D76DC[], D_001D5238[], D_001D64A0[];
  extern undefined4 D_00312C50, D_00312C60, D_00312C64, D_00312C68, D_00312C6C, D_00312C84, D_00312C88, D_00312C8C, D_00312CB4, D_00312CB8, D_00312CBC;
  extern int D_00313B6C, D_00312C44, D_00312B0C;
  extern float D_00312C48;
  void func_000688D0(void);
  u64 func_0013B380(int *);
  void Level_Load(char *);
  void func_00131780(char *, char *);
  void func_00100790(undefined4);
  void func_00116780(unsigned char);
  void set_asset_path(char *);
  void *func_00120BF0(char *);
  int func_0011BF40(char *, int);
  int func_0011BDD0(int, char);
  void func_0006E9B0(void);
  int func_000AFB90(char *);
  void func_00105BE0(void);

  Level_Load(D_001D7894);
  func_000688D0();
  func_00131780(D_001D5CC4, D_001D29C7);
  func_000688D0();
  func_00100790(0);
  func_00116780(1);
  func_000688D0();
  set_asset_path(D_001D788C);
  D_00312B08 = (int)func_00120BF0(D_001D7880);
  set_asset_path(D_001D29C7);
  func_000688D0();
  func_000688D0();
  D_00312B10 = func_0011BF40(D_001D7864, 0);
  D_00312C50 = func_0011BDD0(D_00312B10, 0);
  D_00312B20 = func_0011BF40(D_001D784C, 0);
  D_00312C60 = func_0011BDD0(D_00312B20, 0);
  D_00312B24 = func_0011BF40(D_001D784C, 0);
  D_00312C64 = func_0011BDD0(D_00312B24, 0);
  D_00312B28 = func_0011BF40(D_001D784C, 0);
  D_00312C68 = func_0011BDD0(D_00312B28, 0);
  D_00312B2C = func_0011BF40(D_001D784C, 0);
  D_00312C6C = func_0011BDD0(D_00312B2C, 0);
  switch (D_00313B6C) {
  case 1:
    D_00312B40 = func_0011BF40(D_001D77B8, 0);
    D_00312C80 = func_0011BDD0(D_00312B40, 0);
    D_00312B44 = func_0011BF40(D_001D7794, 0);
    D_00312C84 = func_0011BDD0(D_00312B44, 0);
    D_00312B48 = func_0011BF40(D_001D7770, 0);
    D_00312C88 = func_0011BDD0(D_00312B48, 0);
    D_00312B4C = func_0011BF40(D_001D774C, 0);
    D_00312C8C = func_0011BDD0(D_00312B4C, 0);
    break;
  default:
    D_00312B40 = func_0011BF40(D_001D7830, 0);
    D_00312C80 = func_0011BDD0(D_00312B40, 0);
    D_00312B44 = func_0011BF40(D_001D7814, 0);
    D_00312C84 = func_0011BDD0(D_00312B44, 0);
    D_00312B48 = func_0011BF40(D_001D77F8, 0);
    D_00312C88 = func_0011BDD0(D_00312B48, 0);
    D_00312B4C = func_0011BF40(D_001D77DC, 0);
    D_00312C8C = func_0011BDD0(D_00312B4C, 0);
    break;
  }
  D_00312B70 = func_0011BF40(D_001D7730, 0);
  D_00312CB0 = func_0011BDD0(D_00312B70, 0);
  D_00312B74 = func_0011BF40(D_001D7714, 0);
  D_00312CB4 = func_0011BDD0(D_00312B74, 0);
  D_00312B78 = func_0011BF40(D_001D76F8, 0);
  D_00312CB8 = func_0011BDD0(D_00312B78, 0);
  D_00312B7C = func_0011BF40(D_001D76DC, 0);
  D_00312CBC = func_0011BDD0(D_00312B7C, 0);
  D_00312D74 = func_0011BF40(D_001D5238, 0);
  func_000688D0();
  func_0006E9B0();
  D_00312C30 = func_000AFB90(D_001D64A0);
  D_00312C34 = 0;
  D_00312B0C = 0x19;
  D_00312C48 = 0.0f;
  D_00312C38 = 0;
  D_00312C3C = (unsigned)(D_00312B0C * (int)func_0013B380(D_00313B00)) / D_001E46B4;
  func_00105BE0();
  D_00312C44 = 0;
  func_000A6F80(0);
}
#undef D_00312C34
#undef D_00312B08
#undef D_00312C80
#undef D_00312CB0
