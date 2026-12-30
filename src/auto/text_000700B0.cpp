/* 18 functions from 0x000700B0 to 0x00070FC6, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct ModeCallbacks {
    void (*enter)();
    void (*exit)();
    void (*update)();
    void (*draw)();
};
struct EdgeSeg { char c; char pad[3]; int a, b, d, e; };
struct PadButton_000708D0 { int pad0[4]; short value; short pad12; int pad14; };
struct PadState_000708D0 { int pad0[4]; PadButton_000708D0 *buttons; };

int render_apply_material(...);
int func_001378E0(...);
int draw_screen_quad(...);
int func_000688D0(...);
int func_00103440(...);
int func_00103400(...);
int func_00136450(...);
int func_00100E50(...);
int func_001317D0(...);
int func_001167C0(...);

void _func_000700B0(int param_1)
{
  extern int D_003080F4;
  extern int D_001E3E90[];
  extern char D_001D5C94;
  extern float D_001D4EB0, D_001D41D4, D_001D333C, D_001D2C00;
  int func_0013E469(...);
  int sound_find_by_path(...);
  void func_001031A0(int, float);
  void sound_play(int, int);
  float fVar1;
  float local_104;
  char local_100[256];
  int iVar2;
  int idx;

  idx = D_003080F4;
  if (idx == 0) {
    idx = 1;
  }
  fVar1 = -*(float *)(param_1 + 4);
  if (D_001E3E90[idx] != 0) {
    func_0013E469(local_100, &D_001D5C94, D_001E3E90[idx]);
    iVar2 = sound_find_by_path(local_100);
    if (iVar2 != 0) {
      if (fVar1 < D_001D4EB0) {
        local_104 = 0.2f;
      }
      else if (fVar1 > D_001D41D4) {
        local_104 = 1.0f;
      }
      else {
        local_104 = (fVar1 - D_001D4EB0) * D_001D333C + D_001D2C00;
      }
      func_001031A0(iVar2, local_104);
      sound_play(iVar2, 0);
    }
  }
}

void func_00070180(int a0) {
    extern int D_002FA2F0;
    D_002FA2F0 = a0;
}

extern "C" void* __cdecl memset(void*, int, unsigned int);
void func_00070190(void) { int a[21]; memset(a,0,sizeof(a)); a[0]=0;a[1]=0;a[2]=0;a[6]=0;a[12]=0;a[17]=0; a[10]=4;a[11]=5;a[18]=6;a[19]=2; render_apply_material(a);func_001378E0(8,3); }

void func_00070200(float *param_1, float *param_2)
{
  int pack_argb(int, int, int, int);
  void flush_vertex(void);
  void func_00137A60(int);
  extern float g_vertex_z, g_vertex_x, g_vertex_y;
  int h;
  float a, b;

  h = pack_argb(((int *)param_1)[0], ((int *)param_1)[1], ((int *)param_1)[2], ((int *)param_1)[3]);
  b = param_2[1]; a = param_2[0];
  flush_vertex();
  g_vertex_x = a; g_vertex_y = b; g_vertex_z = 1.0f;
  func_00137A60(h);
  b = param_2[1]; a = param_2[2];
  flush_vertex();
  g_vertex_x = a; g_vertex_y = b; g_vertex_z = 1.0f;
  func_00137A60(h);
  b = param_2[3]; a = param_2[2];
  flush_vertex();
  g_vertex_x = a; g_vertex_y = b; g_vertex_z = 1.0f;
  func_00137A60(h);
  b = param_2[3]; a = param_2[2];
  flush_vertex();
  g_vertex_x = a; g_vertex_y = b; g_vertex_z = 1.0f;
  func_00137A60(h);
  b = param_2[3]; a = param_2[0];
  flush_vertex();
  g_vertex_x = a; g_vertex_y = b; g_vertex_z = 1.0f;
  func_00137A60(h);
  b = param_2[1]; a = param_2[0];
  flush_vertex();
  g_vertex_x = a; g_vertex_y = b; g_vertex_z = 1.0f;
  func_00137A60(h);
}

void func_00070370(void) {
    int end_vertex_batch(...);
    end_vertex_batch();
}

void func_00070380(int x, int *p)
{
    int a[21];
    float r[4];
    memset(a, 0, sizeof(a));
    a[0] = 0;
    a[1] = 0;
    a[2] = 0;
    a[6] = 0;
    a[12] = 0;
    a[17] = 0;
    a[10] = 4;
    a[11] = 5;
    a[18] = 6;
    a[19] = 2;
    render_apply_material(a);
    r[0] = 0.0f;
    r[1] = 0.0f;
    r[2] = 1.0f;
    r[3] = 1.0f;
    draw_screen_quad(p[0], p[1], p[2], p[3], r, r + 2, x, 0x3f800000);
    func_000688D0();
}

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_00070430(void)
{
  extern float D_00329234, D_002FA2E8, float_1_0, D_002FA2D4, float_0_0, D_002FA2FC;
  int a[21];
  struct { int x, y, z; float w; } c;
  float r[4];
  memset(a, 0, sizeof(a));
  a[0] = 0;
  a[1] = 0;
  a[2] = 0;
  a[6] = 0;
  a[10] = 4;
  a[11] = 5;
  a[12] = 0;
  a[18] = 6;
  a[17] = 0;
  a[19] = 2;
  render_apply_material(a);
  c.x = 0;
  c.y = 0;
  c.z = 0;
  float f = (float_1_0 - D_00329234) * D_002FA2D4 + D_002FA2E8 * *(volatile float *)&D_00329234;
  if (D_002FA2FC > float_0_0) {
    c.w = D_002FA2FC * D_002FA2FC;
    if ((long double)float_0_0 != (long double)f)
      c.w = (float_1_0 - c.w) * f + c.w;
  } else {
    c.w = f;
  }
  r[0] = 0;
  r[1] = 0;
  r[2] = 1.0f;
  r[3] = 1.0f;
  draw_screen_quad(0, 0, 0x44200000, 0x43f00000, r, r + 2, &c, 0x3f800000);
  func_000688D0();
}
void func_00070560(int param_1)
{
  extern int mode_next;
  extern float D_002FA304;
  extern float float_1_0;
  extern float D_001E3EF8;
  extern float D_002FA2E8;
  extern float D_002FA2D4;
  float t;
  mode_next = param_1;
  t = float_1_0 / D_001E3EF8;
  D_002FA304 = t + t;
  D_002FA2E8 = D_002FA2E8 + D_002FA304;
  D_002FA2D4 = D_002FA2E8;
}

int func_000705A0(void) { extern int mode_current; switch (mode_current) { case 1: return 2; case 2: return 1; } return 1; }

void func_000705C0(void) {
    int func_00116780(...); int func_0011FDF0(...); int func_000688D0(...); int func_00131780(...); int func_001016A0(...); int func_001033B0(...);
    extern int mode_current, D_001E3EF8, mode_next, D_002FA2E8, D_002FA304;
    extern float D_002FA2D0, D_002FA308, D_002FA2FC, D_002FA2F8;
    extern int D_002FA2E4, D_002FA300, D_002FA2D8, D_002FA2DC, D_002FA2E0, D_002FA30C;
    extern char D_001D29C7, D_001D5CC4, D_001D5CB8, D_001D5CAC, D_001D5CA0;
    func_00116780(1);
    D_002FA2D0 = 0.0;
    if (mode_current != 3) mode_current = 0;
    mode_next = 1;
    D_002FA2E8 = 0x3f800000;
    D_002FA304 = 0x3f000000;
    func_0011FDF0(D_001E3EF8);
    D_002FA308 = 0.0;
    D_002FA2FC = 0.0;
    D_002FA2F8 = 0.0;
    func_000688D0();
    func_00131780(&D_001D5CC4, &D_001D29C7);
    func_001016A0();
    D_002FA2E4 = func_001033B0(&D_001D5CB8);
    D_002FA300 = func_001033B0(&D_001D5CAC);
    D_002FA2D8 = func_001033B0(&D_001D5CA0);
    D_002FA2DC = func_001033B0(&D_001D5CA0);
    D_002FA2E0 = func_001033B0(&D_001D5CA0);
    D_002FA30C = 1;
    func_000688D0();
}

void func_000706B0(int p) { extern int D_002FA30C,D_002FA2F8,D_002FA300,D_002FA2E4; extern int D_002FA2D8[3]; if(!D_002FA30C)return; switch(p){case 1:func_00103440(D_002FA2E4,0);break;case 2:func_00103440(D_002FA300,0);return;case 3:func_00103440(D_002FA2D8[D_002FA2F8],0);if(++D_002FA2F8==3){D_002FA2F8=0;return;}break;}}

void func_00070720(void) { extern int mode_current,D_002FA2E4,D_002FA300,D_002FA2D8,D_002FA2DC,D_002FA2E0,D_002FA30C; extern int D_001E3F04; extern char D_001D29C7,D_001D5CDC; int (*callback)(void); func_00136450(); callback=*(int (**)(void))((char*)&D_001E3F04+mode_current*16); if(callback)callback();func_00103400(D_002FA2E4);func_00103400(D_002FA300);func_00103400(D_002FA2D8);func_00103400(D_002FA2DC);func_00103400(D_002FA2E0);func_00100E50();D_002FA30C=0;func_001317D0(&D_001D29C7);func_000688D0(1,&D_001D5CDC,0x19c);func_001167C0(); }

extern int D_002FA310;
int func_000707B0(unsigned char flags)
{
    struct Axis { char pad[0x10]; short value; char pad2[6]; };
    struct Pad { char pad[0x10]; Axis *axes; };
    extern int D_00313B54, D_00313A94, D_00313ABC, D_00313B58, D_00313A6C, D_00313A80, D_00313B38, D_00313AC0;
    int func_000A6900(void);
    int n = 0;
    if (D_002FA310 == 0 || D_00313B54 == 1)
        D_002FA310 = func_000A6900();
    Pad *p = (Pad *)D_002FA310;
    if (flags & 1)
        n = p->axes[D_00313A94].value;
    if (flags & 4)
        n = p->axes[D_00313A94].value + n + p->axes[D_00313ABC].value;
    if (flags & 2)
        n += p->axes[D_00313B58].value;
    if (flags & 0x10) {
        n += p->axes[D_00313A6C].value;
        if (p->axes[1].value == 1)
            n++;
    }
    if (flags & 0x20) {
        n += p->axes[D_00313A80].value;
        if (p->axes[1].value == -1)
            n++;
    }
    if (flags & 0x40) {
        n += p->axes[D_00313B38].value;
        if (p->axes[0].value == -1)
            n++;
    }
    if (flags & 0x80) {
        n += p->axes[D_00313AC0].value;
        if (p->axes[0].value == 1)
            n++;
    }
    return n;
}

void func_000708B0(void) {
    extern int D_002FA310;
    int func_00122C10(...);
    func_00122C10(D_002FA310, 1148846080, 1050253722);
}

#pragma optimize("y", on)
// Per-frame mode update. Clears the view and draws the current mode, then advances the
// fixed-step mode logic once per elapsed step: fade and idle timers, the mode-change
// transition (exit old mode, enter new one) and each step's update callback.
void mode_frame_update()
{
  extern ModeCallbacks mode_table[];
  extern int mode_current;
  extern int mode_next;
  extern int D_00313B60;
  extern int D_002FA2F0;
  extern int D_00313B00;
  extern int D_00313B54;
  extern int D_00313ABC;
  extern int D_00313B58;
  extern int D_00313A6C;
  extern int D_00313A94;
  extern int D_00313A80;
  extern int D_00313B38;
  extern int D_00313AC0;
  extern unsigned int D_001E4620;
  extern unsigned int D_00307D64;
  extern unsigned int frame_rate;
  extern unsigned int D_001E46B4;
  extern float D_002FA2E8;
  extern float D_002FA2FC;
  extern float D_002FA308;
  extern float D_002FA304;
  extern float D_002FA2D4;
  extern float float_0_0;
  extern float float_1_0;
  extern float D_001D313C;
  extern float D_001D314C;
  extern float D_001D5D04;
  extern float D_001D5D00;
  extern float D_001D3324;
  extern float D_001E3EF8;
  void func_00120B80(float *, int);
  void func_0012F120(void *);
  void func_00136480(int, void *);
  void func_001364D0(void *);
  void func_0009A1E0();
  void func_00120BA0();
  void func_00100DA0();
  void func_00109650();
  unsigned int func_0013B380(int);
  void func_0013B3F0(int, unsigned int);
  void func_0011FE30(unsigned int);
  void func_0011FE60(float);
  int func_000B06B0(void);
  __m128 matrix[4];
  float clear[4];
  clear[0] = 0;
  clear[1] = 0;
  clear[2] = 0;
  clear[3] = 0;
  func_00120B80(clear, 0);
  func_0012F120(matrix);
  func_00136480(D_00313B60, matrix);
  func_001364D0(matrix);
  void (*draw_fn)() = mode_table[mode_current].draw;
  if (draw_fn)
  {
    draw_fn();
  }
  if ((D_002FA2E8 > float_0_0) || (D_002FA2FC > float_0_0))
  {
    func_00070430();
  }
  func_0009A1E0();
  func_00120BA0();
  unsigned int now_ticks = func_0013B380(D_00313B00);
  unsigned int elapsed = frame_rate * now_ticks;
  unsigned int max_ticks = (D_00307D64 + D_001E4620) * D_001E46B4;
  if (elapsed > max_ticks)
  {
    now_ticks = (max_ticks / frame_rate) - 1;
    func_0013B3F0(D_00313B00, now_ticks);
  }
  for (; D_00307D64 * D_001E46B4 <= now_ticks * frame_rate; ++D_00307D64)
  {
    func_0011FE30(D_00307D64);
    func_0011FE60(0.0f);
    D_002FA310 = func_000B06B0();
    if (func_000707B0(0xff) == 0)
    {
      D_002FA308 += float_1_0 / frame_rate;
      if (D_002FA308 > D_001D313C)
      {
        float amount = D_002FA2FC + 0.00999999978f;
        D_002FA2FC = amount;
        if (amount > D_001D5D04)
        {
          D_002FA2FC = 0.94f;
        }
        if ((D_002FA2F0 && (D_002FA308 > D_001D5D00)) && (mode_current == 1))
        {
          mode_next = 2;
          float step = float_1_0 / D_001E3EF8;
          step += step;
          D_002FA2E8 += (D_002FA304 = step);
          D_002FA2D4 = D_002FA2E8;
        }
      }
    }
    else
    {
      D_002FA2FC = 0.0f;
      D_002FA308 = 0.0f;
    }
    if (mode_current != mode_next)
    {
      if (D_002FA2E8 >= float_1_0)
      {
        void (*exit_fn)() = mode_table[mode_current].exit;
        if (exit_fn)
        {
          exit_fn();
        }
        void (*enter_fn)() = mode_table[mode_next].enter;
        if (enter_fn)
        {
          enter_fn();
        }
        if (mode_current == 3)
        {
          func_00109650();
        }
        mode_current = mode_next;
        D_002FA2FC = 0.0f;
        D_002FA308 = 0.0f;
        float step = (float_1_0 / D_001E3EF8) * D_001D3324;
        D_002FA2E8 += (D_002FA304 = step);
        D_002FA2D4 = D_002FA2E8;
      }
    }
    else
    {
      void (*update_fn)() = mode_table[mode_current].update;
      if (update_fn)
      {
        update_fn();
      }
    }
    if (D_002FA2D4 > float_0_0)
    {
      D_002FA2D4 = D_002FA2E8;
      if ((D_002FA2E8 += D_002FA304) > float_1_0)
      {
        D_002FA2E8 = 1.0f;
      }
      else
        if (D_002FA2E8 < float_0_0)
      {
        D_002FA2E8 = 0.0f;
      }
    }
  }
  unsigned int fraction = (frame_rate * now_ticks) % D_001E46B4;
  func_0011FE60(((float) fraction) / ((float) D_001E46B4));
  func_00100DA0();
}
#pragma optimize("", on)

void func_00070D50(int a0) {
    extern int mode_current;
    mode_current = a0;
}

int func_00070D60(void) {
    extern int mode_current;
    return mode_current;
}

/* Handles one command of the edge/line stream: '>' starts an edge at `to`, '<' ends it at
   `from`, any other code tags the open edge. Outside an edge it emits a quad (two triangles
   as six vertices) from the two points, using the texture coordinates in u/v. */
void func_00070D70(char code, float *from, float *to, int material, int *u, int *v)
{
  extern int D_002FA320;
  extern char D_002FA31C;
  extern float g_vertex_z, g_vertex_x, g_vertex_y;
  int flush_vertex(void);
  int func_00137A60(int);
  int func_00137A90(int, int);
  extern EdgeSeg D_002FA328[];
  extern int D_002FA334, D_002FA338;
  if (code == '>') {
    int offset = D_002FA320 * 20;
    *(float *)((char *)&D_002FA334 + offset) = to[0];
    *(float *)((char *)&D_002FA338 + offset) = to[1];
    *((char *)D_002FA328 + offset) = 0;
    D_002FA31C = 1;
    return;
  }
  if (D_002FA31C != 0) {
    if (code == '<') {
      *(float *)&D_002FA328[D_002FA320].a = from[0];
      *(float *)&D_002FA328[D_002FA320].b = from[1];
      D_002FA320++;
      D_002FA31C = 0;
      return;
    }
    if (D_002FA328[D_002FA320].c == 0)
      D_002FA328[D_002FA320].c = code;
    return;
  }
  {
    float x, y;
    y = from[1]; x = from[0];
    flush_vertex();
    g_vertex_x = x; g_vertex_y = y; g_vertex_z = 0;
    func_00137A60(material);
    func_00137A90(u[0], v[0]);
    y = from[1]; x = to[0];
    flush_vertex();
    g_vertex_x = x; g_vertex_y = y; g_vertex_z = 0;
    func_00137A60(material);
    func_00137A90(u[1], v[0]);
    y = to[1]; x = to[0];
    flush_vertex();
    g_vertex_x = x; g_vertex_y = y; g_vertex_z = 0;
    func_00137A60(material);
    func_00137A90(u[1], v[1]);
    y = to[1]; x = to[0];
    flush_vertex();
    g_vertex_x = x; g_vertex_y = y; g_vertex_z = 0;
    func_00137A60(material);
    func_00137A90(u[1], v[1]);
    y = to[1]; x = from[0];
    flush_vertex();
    g_vertex_x = x; g_vertex_y = y; g_vertex_z = 0;
    func_00137A60(material);
    func_00137A90(u[0], v[1]);
    y = from[1]; x = from[0];
    flush_vertex();
    g_vertex_x = x; g_vertex_y = y; g_vertex_z = 0;
    func_00137A60(material);
    func_00137A90(u[0], v[0]);
  }
}

