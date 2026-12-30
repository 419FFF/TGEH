/* 10 functions from 0x000C8C20 to 0x000C9AD9, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
extern char D_00316D00, D_001DA990;
extern int D_00316B90, D_00316BE0, D_00316BE4, D_00316C70, D_00316C74, D_00316B94, D_00316D4C, D_00316D48;
extern int D_00316948[];
extern float D_00316D04, D_00316D18, D_00316D1C, D_00316D20, D_00316D24, D_00316D28, D_00316D2C, D_00316D3C, D_00316D40, D_00316D44;
extern float D_00316C20, D_00316C24, D_00316C28, D_00316C60, D_00316C64, D_00316C68, D_00316CB0, D_00316CB4, D_00316CB8, D_00316CF0, D_00316CF4, D_00316CF8;
extern unsigned D_00316BF0, D_00316C30, D_00316C80, D_00316CC0, D_00316D30;

extern int D_003080AC;
extern char D_00316850;
struct Unk316850 { float x0; float y0; int u8; int uc; int s; float v; char on; char pad[3]; };
extern Unk316850 D_0031683C[];
#pragma optimize("y", on)
extern const float float_half;
extern char D_001DA8BC;
extern char D_001DA8B4;
extern int D_00316258;
void func_000A2500(float);
void func_00120E70(float,float,float,float);
void func_00120E50(float,float);
void func_00121990(char*, ...);
char* get_localized_string(char*);

extern float D_0031621C, D_00316220, D_001D3418;
extern int D_00316224, D_00316228, D_0031622C;
extern int D_00316210, g_player;
extern char D_00316244, D_00316234, D_003161D0;
extern float D_001DA86C;
extern int D_00316238;
extern int D_0031623C;
extern int D_00316180;

void _func_000C8EF0(void)
{
  float func_000C8100(float);
  void spline_eval(int, float, void *, void *);
  void func_0012F7A0(...);
  int *new_var;
  void vec3_rotate(...);
  void object_deactivate(...);
  void node_copy_front_matrix(...);
  void node_set_matrix(...);
  void object_activate(...);
  __declspec(align(16)) int m[16];
  float f;
  D_00316220 = func_000C8100(D_0031621C);
  new_var = &D_00316224;
  f = func_000C8100((D_0031621C) + (500.0f));
  spline_eval(D_00316210 + 4, D_00316220, &D_00316224, &D_00316244);
  spline_eval(D_00316210 + 4, f, &D_00316234, 0);
  func_0012F7A0(new_var, &D_003161D0);
  vec3_rotate(&D_00316244, &D_003161D0);
  func_0012F7A0(&D_00316234, &D_003161D0);
  object_deactivate(g_player);
  node_copy_front_matrix(*((int *) (g_player + 0x2c)), m);
  m[12] = D_00316224;
  m[13] = D_00316228;
  m[14] = D_0031622C;
  node_set_matrix(*((int *) (g_player + 0x2c)), m, 0);
  object_activate(g_player);
}

/* One frame of the screen's state machine (state D_003161C0). State 1 winds D_003161C8 down, accelerating D_00316254, and moves on to state 2 when it reaches 0; state 2 zeroes the speed, runs the end-of-bar calls once the timer D_00316258 reaches 500 (the variant chosen by D_00316930), and moves to state 3. The sub-screens are updated every frame; the sound in D_00316928 plays when a random roll falls under 0.01. */
void _func_000C9000(void)
{
    extern float D_003161C4, frame_time, D_001D5420, D_003161C8, D_001D429C, D_001D27FC;
    extern int D_003161C0;
    extern float D_00316254, D_001D3418, D_0031621C;
    extern int D_00316258, D_00316930, D_00308158, D_003251C0, D_0032517C, D_00316928;
    extern char D_001DA870;
    void func_000A27E0(float);
    void func_000B55C0(int);
    void func_00107C40(...);
    void func_000B6BE0(...);
    void func_000B6C80(...);
    void func_000C8EF0(...);
    void func_000C8DD0(...);
    void func_000C8AA0(...);
    void func_000C8B60(...);
    void func_000C85E0(...);
    void func_000C84C0(...);
    void func_000C8C20(...);
    float func_00131760(...);
    int sound_find(...);
    void func_00102E80(...);

    D_003161C4 += 0.0399999991f;
    func_000A27E0((D_001D5420 - D_003161C8) * D_001D429C * 100.0f);
    func_000B55C0(*(int *)&D_003161C8);
    switch (D_003161C0) {
    case 0:
        D_003161C0 = 1;
        break;
    case 1:
        D_003161C8 -= frame_time;
        D_00316254 += frame_time * 500.0f;
        if (D_00316254 > 1000.0f) {
            D_00316254 = 1000.0f;
        }
        D_0031621C += D_00316254 * frame_time;
        if (D_003161C8 < 0.0f) {
            D_003161C8 = 0.0f;
            D_003161C0 = 2;
            D_003161C4 = 0.0f;
        }
        break;
    case 2:
        D_00316254 = 0.0f;
        if (D_00316258 >= 500) {
            if (D_00316930 == 0) {
                func_00107C40(D_003251C0, D_00308158, D_00308158);
            }
            if (D_00316930 == 1) {
                func_00107C40(D_0032517C, D_00308158, D_00308158);
            }
            func_000B6BE0();
            D_003161C0 = 3;
            return;
        }
        func_000B6C80();
        D_003161C0 = 3;
        return;
    }
    func_000C8EF0();
    func_000C8DD0();
    func_000C8AA0();
    func_000C8B60();
    if (D_003161C0 != 0) {
        func_000C85E0();
        func_000C84C0();
        func_000C8C20();
    }
    if (func_00131760() < 0.01f) {
        func_00102E80(sound_find(D_00316928, &D_001DA870));
    }
}

void func_000C91C0(void){int sound_find(...);extern int D_00316928;extern char D_001DA8A4;int func_00102E80(...);int func_000A29C0(...);int func_000A2840(...);int object_deactivate(...);extern int g_player;int func_0005CCE0(...);int func_0005F310(...);int func_0005CCC0(...);extern int D_00316930;int find_object_by_name(...);extern char D_001DA894,D_001DA880;int func_00044C90(...);int v[3];int x=sound_find(D_00316928,&D_001DA8A4);func_00102E80(x);func_000A29C0(0);func_000A2840();object_deactivate(g_player);func_0005CCE0(0);func_0005F310(0);func_0005CCC0(1);v[2]=0x42c80000;v[1]=0;v[0]=0;if(D_00316930==0){x=find_object_by_name(&D_001DA894);func_00044C90(x,v);return;}x=find_object_by_name(&D_001DA880);func_00044C90(x,v);}

void func_000C9270(void)
{
  extern int D_00316930;
  float new_var;
  if (D_003080AC != 2)
  {
    func_000A2500(1.7f);
    char *q = &D_00316850;
    new_var = 1.0f;
    do
    {
      Unk316850 *p = (Unk316850 *) (q - 0x14);
      if (p->on != 0)
      {
        float f = float_half + (p->v * new_var);
        func_00120E70(f, f, f, f);
        func_00120E50(p->x0, p->y0);
        func_00121990(&D_001DA8BC, p->s);
      }
      q += 0x1c;
    }
    while (((int) q) < ((int) (&D_00316930)));
    func_00120E70(new_var, new_var, 1.0f, new_var);
    func_00120E50(320.0f, 70.0f);
    func_00121990(get_localized_string(&D_001DA8B4));
    func_00120E50(320.0f, 110.0f);
    func_00121990(&D_001DA8BC, D_00316258);
  }
}

void func_000C9340(int param_1)
{
  struct Emitter { int id; char on; char pad5[0x1b]; int fade; int unk24[2]; };
  extern int D_003161C0;
  extern int g_anim_obj;
  extern float g_anim_timer;
  extern char D_001DA8C0;
  extern int D_003163F0[];
  int func_000C8530(...);
  void object_activate(int);
  int sound_find(int, char *);
  int sound_play(...);
  Emitter *p;
  int sound;

  if (D_003161C0 == 1) {
    if (param_1 == g_anim_obj) {
      func_000C8530(g_anim_obj, 0x32);
      object_activate(g_anim_obj);
      g_anim_timer = 0.0f;
      sound = sound_find(g_anim_obj, &D_001DA8C0);
      sound_play(sound, 0);
      return;
    }
    p = (Emitter *)D_003163F0;
    do {
      if (p->on && param_1 == p->id) {
        func_000C8530(p->id, p->fade);
        object_activate(p->id);
        int id = p->id;
        p->on = 0;
        sound = sound_find(id, &D_001DA8C0);
        sound_play(sound, 0);
      }
      p++;
    } while ((int)p < (int)D_0031683C);
  }
}

#pragma optimize("y", on)
/* Loads the setup for stage `level`: picks its tuning values, places the camera-rig
   objects by name, and records the start and end points of the level's path. */
void func_000C93F0(int level)
{
  extern int D_00316D58;
  extern int D_00316D54;
  extern int D_001E4A20;
  extern int D_00308158;
  extern int D_00316B98;
  extern char D_001DA980;
  extern char D_001DA970;
  extern char D_001DA960;
  extern char D_001DA948;
  extern char D_001DA93C;
  extern char D_001DA92C;
  extern char D_001DA920;
  extern char D_001DA914;
  float *object_get_property(int, char *, int);
  extern float D_00316D08;
  extern float D_00316D0C;
  extern float D_00316D10;
  extern int D_00316D14;
  extern float D_001E49C4[];
  extern float D_001E49DC[];
  extern float D_001E49E8[];
  extern float D_001E49F0[];
  extern int D_001E49D0[];
  extern int D_001E49A0[];
  extern int D_001E49B8[];
  extern int D_001E49AC[];
  extern int D_00316940;
  extern int D_00316944[];
  extern int D_00316964;
  extern int D_00316968[];
  extern char D_00316990[];
  extern char D_00316B50[];
  extern char D_002EECC0;
  extern const float D_001D2BC0;
  void func_0005CCC0(int);
  void func_0013E469(char *, char *, ...);
  int find_object_by_name(char *);
  void node_copy_front_matrix(...);
  void func_0012F120(void *);
  void func_00011E30(void *, void *, void *);
  void node_set_enabled(int, int);
  int func_00110300(int, char *, int);
  float func_0012EA60(void *);
  void func_000B54A0(int);
  void func_000B54B0(int);
  int a;
  int b;
  int c;
  int n;
  int i;
  int k;
  float fVar1;
  char object_name[64];
  float transform[16];
  float object_matrix[16];
  float pt[3];
  char *p;
  __m128 dummy = _mm_setzero_ps();
  D_00316D58 = level;
  a = (int) (*object_get_property(D_00308158, &D_001DA980, 0));
  b = (int) (*object_get_property(D_00308158, &D_001DA970, 0));
  c = (int) (*object_get_property(D_00308158, &D_001DA960, 0));
  D_00316D54 = (c + b) + a;
  if (D_001E4A20 != (-1))
  {
    D_00316D54 = D_001E4A20;
  }
  n = D_00316D54;
  D_00316D04 = D_001E49C4[n];
  D_00316B90 = D_001E49A0[n];
  D_00316D48 = D_001E49D0[n];
  D_00316D44 = D_001E49DC[n];
  D_00316B94 = D_001E49B8[n];
  D_00316D40 = D_001E49E8[n];
  a = D_001E49AC[n];
  fVar1 = D_001E49F0[D_00316D58];
  D_00316B98 = D_00316B94;
  func_0005CCC0(0xe);
  func_0013E469(object_name, &D_001DA948, D_00316D58);
  node_copy_front_matrix(*((int *) (find_object_by_name(object_name) + 0x2c)), object_matrix);
  func_0012F120(transform);
  fVar1 = (float) (fVar1 * 0.0174532942f);
  transform[12] = object_matrix[12];
  transform[13] = object_matrix[13];
  transform[14] = object_matrix[14];
  pt[0] = 300.0f;
  *((int *) (&pt[1])) = 0x3f91361e;
  pt[2] = fVar1;
  func_00011E30(transform, &D_002EECC0, pt);
  D_00316D4C = 0;
  i = 0;
  p = D_00316990;
  do
  {
    k = i + 1;
    func_0013E469(object_name, &D_001DA93C, D_00316D58, k);
    D_00316968[i] = find_object_by_name(object_name);
    node_set_enabled(*((int *) (D_00316968[i] + 0x2c)), 0);
    node_set_enabled(func_00110300(*((int *) (D_00316968[i] + 0x2c)), &D_001DA92C, 0), 1);
    node_set_enabled(func_00110300(*((int *) (D_00316968[i] + 0x2c)), &D_001DA920, 0), 0);
    node_copy_front_matrix(*((int *) (D_00316968[i] + 0x2c)), p);
    p += 0x40;
    i = k;
  }
  while (((int) p) < ((int) D_00316B50));
  i = 0;
  if (0 < D_00316B90)
  {
    do
    {
      func_0013E469(object_name, &D_001DA93C, D_00316D58, (a + 1) + i);
      D_00316948[i] = find_object_by_name(object_name);
      node_set_enabled(*((int *) (D_00316948[i] + 0x2c)), 1);
      i++;
    }
    while (i < D_00316B90);
  }
  func_0013E469(object_name, &D_001DA914, D_00316D58);
  D_00316964 = find_object_by_name(object_name);
  node_copy_front_matrix(*((int *) (D_00316964 + 0x2c)), D_00316B50);
  D_00316940 = 0;
  node_copy_front_matrix(*((int *) (D_00316948[0] + 0x2c)), &D_00316BF0);
  node_copy_front_matrix(*((int *) (D_00316944[D_00316B90] + 0x2c)), &D_00316C30);
  D_00316D08 = D_00316C20 - D_00316C60;
  D_00316D14 = 0x3f800000;
  D_00316D0C = D_00316C24 - D_00316C64;
  D_00316D10 = D_00316C28 - D_00316C68;
  func_0012EA60(&D_00316D08);
  func_000B54A0(1);
  func_000B54B0(0);
}
#pragma optimize("y", on)
/*
 * Sets up the race camera: picks two random track points (and, in the
 * second mode, two more) out of D_00316B90, sorts them into order, and
 * computes the camera's offset, right and up vectors from the chosen
 * points. The FOV-style value goes to D_00316D3C.
 */
void _func_000C9770(void)
{
    float func_00131760(...); int func_00131310(...);
    void node_copy_front_matrix(...); int func_001031C0(...); int func_00103990(...);
    void vec3_cross(void *, float *, float *); float func_0012EA60(void *);
    float up[3];
    int i;
    int tmp;
    if (func_00131760() < D_00316D04) D_00316D00 = 1; else D_00316D00 = 0;
    do {
        D_00316BE0 = (func_00131310() & 0x7fff) % D_00316B90;
        D_00316BE4 = (func_00131310() & 0x7fff) % D_00316B90;
    } while (D_00316BE0 == D_00316BE4);
    if (D_00316D00) {
        do { D_00316C70 = (func_00131310() & 0x7fff) % D_00316B90; }
        while (D_00316BE0 == D_00316C70 || D_00316BE4 == D_00316C70);
        do { D_00316C74 = (func_00131310() & 0x7fff) % D_00316B90; }
        while (D_00316BE0 == D_00316C74 || D_00316BE4 == D_00316C74 || D_00316C70 == D_00316C74);
        for (i = 0; i < 4; i++) {
            if(D_00316BE0>D_00316BE4){tmp=D_00316BE0;D_00316BE0=D_00316BE4;D_00316BE4=tmp;}
            if(D_00316BE0>D_00316C70){tmp=D_00316BE0;D_00316BE0=D_00316C70;D_00316C70=tmp;}
            if(D_00316BE0>D_00316C74){tmp=D_00316BE0;D_00316BE0=D_00316C74;D_00316C74=tmp;}
            if(D_00316BE4>D_00316BE0){tmp=D_00316BE4;D_00316BE4=D_00316BE0;D_00316BE0=tmp;}
            if(D_00316BE4>D_00316C70){tmp=D_00316BE4;D_00316BE4=D_00316C70;D_00316C70=tmp;}
            if(D_00316BE4>D_00316C74){tmp=D_00316BE4;D_00316BE4=D_00316C74;D_00316C74=tmp;}
            if(D_00316C70>D_00316BE0){tmp=D_00316C70;D_00316C70=D_00316BE0;D_00316BE0=tmp;}
            if(D_00316C70>D_00316BE4){tmp=D_00316C70;D_00316C70=D_00316BE4;D_00316BE4=tmp;}
            if(D_00316C70>D_00316C74){tmp=D_00316C70;D_00316C70=D_00316C74;D_00316C74=tmp;}
            if(D_00316C74>D_00316BE0){tmp=D_00316C74;D_00316C74=D_00316BE0;D_00316BE0=tmp;}
            if(D_00316C74>D_00316BE4){tmp=D_00316C74;D_00316C74=D_00316BE4;D_00316BE4=tmp;}
            if(D_00316C74>D_00316C70){tmp=D_00316C74;D_00316C74=D_00316C70;D_00316C70=tmp;}
        }
        if ((func_00131310() & 0x7fff) % 2) {tmp=D_00316BE4;D_00316BE4=D_00316C70;D_00316C70=tmp;}
    }
    node_copy_front_matrix(*(int *)(D_00316948[D_00316BE0]+0x2c),&D_00316BF0);
    node_copy_front_matrix(*(int *)(D_00316948[D_00316BE4]+0x2c),&D_00316C30);
    D_00316D18 = D_00316C20 - D_00316C60;
    D_00316D1C = D_00316C24 - D_00316C64;
    D_00316D20 = D_00316C28 - D_00316C68;
    if (D_00316D00) {
        node_copy_front_matrix(*(int *)(D_00316948[D_00316C70]+0x2c),&D_00316C80);
        node_copy_front_matrix(*(int *)(D_00316948[D_00316C74]+0x2c),&D_00316CC0);
        D_00316D24 = D_00316CB0 - D_00316CF0;
        D_00316D28 = D_00316CB4 - D_00316CF4;
        D_00316D2C = D_00316CB8 - D_00316CF8;
    }
    up[0] = 0.0f; up[1] = 1.0f; up[2] = 0.0f;
    vec3_cross(&D_00316D30, up, &D_00316D18);
    func_0012EA60(&D_00316D30);
    *(volatile float *)&D_00316D3C = (D_00316D40 - D_00316D44) * ((float)D_00316D4C / D_00316D48) + D_00316D44;
    func_00103990(func_001031C0(*(volatile int *)&D_00316948[D_00316B94], &D_001DA990), 1);
}
