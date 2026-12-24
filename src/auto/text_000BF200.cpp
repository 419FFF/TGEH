/* 6 functions from 0x000BF200 to 0x000BFCCA, found by Ghidra. */
#include "common.h"
struct Mtx { __declspec(align(16)) float f[12]; };

void _func_000BF200(void){
 extern int D_00314D90;
 int *p=(int *)(*(int *)(D_00314D90+0x110)+8);
 int n=3;
 do{
  int *q=p-1;
  int a=*q; unsigned char f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[0]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[1]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[2]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  a=p[3]; f=*(unsigned char *)(*(int *)(a+0x2c)+0x20); *(int *)(a+0x110)=((f&1)?0:10);
  p+=5; --n;
 }while(n);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("y", on)
void _func_000BF2B0(void)
{
  int _func_0009C590(...);
  extern int D_00314D90, D_00307D04, D_00307D10, D_00314D94, D_00314E40, D_00314DE0, D_00314DBC;
  extern char D_001D9794, D_001D98B8, D_001D98AC, D_001D98A0, D_001D9894, D_001D9888, D_001D69C8;
  extern char D_001D9874, D_001D9860, D_001D984C, D_001D9830, D_001D9814, D_001D97F8, D_001D97E0;
  extern char D_001D9688, D_001D97D4, D_001D29C7, D_001D97BC, D_0000FFFE;
  void _func_00116800(int);
  int *_func_00116A90(int, int, int);
  int _func_0013E469(char *, char *, ...);
  int _func_0009CBE0(char *);
  void _func_0004FA80(int, void *);
  int _func_001060A0(char *);
  int _func_00048720(int, int, int, int);
  int _func_00110300(int, char *, int);
  int *_func_0009C7A0(int, char *, int);
  void _func_00131990(char *);
  int _func_000A1BB0(int, char *);
  int _func_0011BF40(char *, int);
  void _func_00116820(void);
  struct Data { int unk0; int a[15]; int b[45]; int unkF4; int unkF8; int unkFC; int unk100; char unk104[0x68]; int unk16C; };
  int obj;
  Data *data;
  int elem;
  int other;
  int i;
  int mask;
  char buf[104];

  obj = _func_0009C590(&D_001D9794);
  D_00314D90 = obj;
  _func_00116800(D_00307D04);
  data = (Data *)_func_00116A90(0x484, 1, 1);
  *(Data **)(obj + 0x110) = data;
  for (i = 0; i < 15; i++) {
    _func_0013E469(buf, &D_001D98B8, i + 1);
    data->a[i] = _func_0009CBE0(buf);
  }
  for (i = 0; i < 45; i++) {
    _func_0013E469(buf, &D_001D98AC, i + 1);
    data->b[i] = _func_0009CBE0(buf);
  }
  data->unk0 = 0x11;
  _func_0004FA80(obj, data->unk104);
  data->unk16C = _func_00048720(D_00307D10, 0x11, _func_001060A0(&D_001D98A0), obj);
  data->unkFC = 0;

  elem = _func_00110300(*(int *)(obj + 0x2c), &D_001D9894, 0);
  mask = (int)&D_0000FFFE;
  *(unsigned short *)(elem + 0x20) &= mask;
  elem = _func_00110300(*(int *)(obj + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(elem + 0x20) &= mask;
  elem = _func_00110300(*(int *)(obj + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(elem + 0x20) &= mask;
  other = _func_0009CBE0(&D_001D9874);
  elem = _func_00110300(*(int *)(other + 0x2c), &D_001D9894, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  other = _func_0009CBE0(&D_001D9860);
  elem = _func_00110300(*(int *)(other + 0x2c), &D_001D9894, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  other = _func_0009CBE0(&D_001D984C);
  elem = _func_00110300(*(int *)(other + 0x2c), &D_001D9894, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other + 0x2c), &D_001D9888, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  elem = _func_00110300(*(int *)(other + 0x2c), &D_001D69C8, 0);
  *(unsigned short *)(elem + 0x20) |= 1;
  *(int *)(*(int *)(obj + 0x110) + 0x470) = *_func_0009C7A0(obj, &D_001D9830, 0);
  *(int *)(*(int *)(obj + 0x110) + 0x474) = *_func_0009C7A0(obj, &D_001D9814, 0);
  *(int *)(*(int *)(obj + 0x110) + 0x478) = *_func_0009C7A0(obj, &D_001D97F8, 0);
  D_00314D94 = 0;
  *(char *)(*(int *)(obj + 0x110) + 0x480) = 0;
  _func_00131990(&D_001D97E0);
  D_00314E40 = _func_000A1BB0(obj, &D_001D9688);
  D_00314DE0 = _func_000A1BB0(obj, &D_001D97D4);
  _func_00131990(&D_001D29C7);
  D_00314DBC = _func_0011BF40(&D_001D97BC, 0);
  _func_00116820();
  _ReadWriteBarrier();
}
int func_000BF580(int param_1, float param_2)
{
  struct Vec {
    float x, y, z;
    void set(const Vec &o) { x = o.x; y = o.y; z = o.z; }
  };
  struct Object { char pad0[0x2c]; int model; char pad30[0xb8]; Vec pos; };
  struct State { char pad0[0x23c]; Vec pos; char pad248[0x14]; float angle; };
  struct Placement { Vec pos; __declspec(align(16)) float mat[16]; };
  extern int D_00307DF8;
  extern int D_00314D90;
  int func_001100A0(...);
  int func_0012F7A0(...);
  float func_0012EA60(...);
  float func_00047510(float, float);
  float func_00012070(float, float);
  int func_000475E0(void *, void *, void *, float, void *);
  int func_001105E0(...);
  float func_00131210(float);
  State *state = (State *)param_1;
  Placement target;
  Vec up;
  Vec p;
  Vec d;
  int matrix;
  float r;
  float s;

  func_001100A0(((Object *)D_00307DF8)->model, &matrix);
  target.pos.set(((Object *)D_00307DF8)->pos);
  target.pos.y = 0.0f;
  func_0012F7A0(&target.pos, matrix);
  d.x = target.pos.x - state->pos.x;
  d.y = 0.0f;
  d.z = target.pos.z - state->pos.z;
  func_0012EA60(&d);
  r = func_00047510(d.x, d.z);
  s = func_00012070(state->angle, r);
  Object *obj;
  if (s > param_2) {
    state->angle += param_2;
    obj = (Object *)D_00314D90;
  } else if (s < -param_2) {
    state->angle -= param_2;
    obj = (Object *)D_00314D90;
  } else {
    state->angle = r;
    obj = (Object *)D_00314D90;
  }
  up.x = 0.0f;
  up.y = 1.0f;
  up.z = 0.0f;
  p.set(((Object *)D_00314D90)->pos);
  p.y = 0.0f;
  func_000475E0(target.mat, &p, &state->pos, state->angle, &up);
  func_001105E0(obj->model, target.mat, 0);
  if (func_00131210(s) < param_2) {
    return 1;
  }
  return 0;
}
#pragma optimize("", on)

#pragma optimize("y", on)
void _func_000BF730(int *p)
{
  extern int D_00314D90;
  extern int g_player;
  extern float D_00314E50;
  extern float D_001D322C;
  extern float D_00314E5C;
  int func_00110060(...);
  __declspec(align(16)) float a[16];
  __declspec(align(16)) float b[16];
  int s;
  if (p[0x3f] < 6) {
    func_00110060(*(int *)(D_00314D90 + 0x2c), a);
    func_00110060(*(int *)(g_player + 0x2c), b);
    s = *p;
    if (s != 0xc && s != 0xb && s != 0x17 && s != 0 && s != 1 && s != 0xe && s != 0x13 &&
        s != 0xd && s != 0x11 && (s != 0x12 || !(D_00314E50 < 1.0f))) {
      float dx = b[12] - a[12];
      float dz = b[14] - a[14];
      if (dx * dx + dz * dz < D_001D322C) {
        char *q;
        char c;
        *p = 0x16;
        q = (char *)g_player + 0x150;
        c = q[0x25];
        D_00314E5C = 0.0f;
        if (c == 0) {
          *(int *)(q + 0x10) = D_00314D90;
          q[0x24] = 1;
          *(float *)(q + 0x28) = 0.0f;
          *(float *)(q + 0x1c) = 1.0f;
        }
      }
    }
  }
}
#pragma optimize("", on)
extern "C" double fabs(double);
#pragma intrinsic(fabs)
void _func_000BF860(int *param_1)
{
    int func_00110060(...);
    double func_0012EA60(...);
    double func_00131760(...);
    int func_00103210(...);
    int sound_play(...);
    int func_000BE0C0(...);
    int func_0009C590(...);
    int func_0012FE20(...);
    int func_0012F910(...);
    int func_000BDF50(...);
    extern float D_00314E68, D_001E461C, D_001D27EC, D_00314D30, D_00314D80, D_00314D38, D_00314D88;
    extern float D_001D35FC, D_001D27FC, D_00314E30, D_00314E38, D_001D3330, D_001D8FB0, D_001D35F8;
    extern float D_00314D34, D_001D98C4, D_001D2868;
    extern char D_00314E64, D_00314E65, D_00314E6C;
    extern char D_00314E00, D_001D98E4, D_001D98C8, D_001D9794, D_00314D00, D_00314D50;
    extern int g_player, D_00314D90;
    int iVar2;
    float local_a4[4];
    float local_94;
    __declspec(align(16)) float local_90[12];
    float local_60[4];
    __declspec(align(16)) float local_50[16];

    if (*param_1 == 0xc) {
        D_00314E68 = (float)((double)D_001E461C + (double)D_00314E68);
        if (D_00314E64 == 0 && (double)D_00314E68 > (double)D_001D27EC) {
            func_00110060(*(int *)(g_player + 0x2c), &D_00314E00);
            local_a4[0] = (float)((double)D_00314D30 - (double)D_00314D80);
            local_a4[1] = 0.0f;
            local_a4[3] = 0.0f;
            local_a4[2] = (float)((double)D_00314D38 - (double)D_00314D88);
            func_0012EA60(local_a4);
            D_00314E30 = (float)(func_00131760() * (double)D_001D35FC - (double)D_001D27FC + (double)local_a4[0] * (double)D_001D35FC + (double)D_00314E30);
            D_00314E64 = 1;
            D_00314E38 = (float)(func_00131760() * (double)D_001D35FC - (double)D_001D27FC + (double)local_a4[2] * (double)D_001D35FC + (double)D_00314E38);
        }
        if ((double)D_00314E68 > (double)D_001D3330 && D_00314E65 == 0) {
            sound_play(func_00103210(&D_001D98E4, 0));
            D_00314E65 = 1;
            D_00314E6C = 1;
        }
        if ((double)D_00314E68 <= (double)D_001D8FB0) goto L_end;
        if (D_00314E65 != 0) {
            sound_play(func_00103210(&D_001D98C8, 0));
            func_00110060(*(int *)(g_player + 0x2c), local_50);
            iVar2 = g_player;
            if (fabs((double)local_50[14] - (double)D_00314E30) < (double)D_001D35F8 &&
                fabs((double)local_50[12] - (double)D_00314E38) < (double)D_001D35F8 &&
                *(char *)(g_player + 0x175) == 0) {
                *(int *)(g_player + 0x160) = D_00314D90;
                *(char *)(iVar2 + 0x174) = 1;
                *(int *)(iVar2 + 0x178) = 0;
                *(int *)(iVar2 + 0x16c) = 0x3f800000;
            }
        }
        D_00314E68 = 0.5f;
    } else {
        D_00314E68 = 0.0f;
    }
    D_00314E64 = 0;
    D_00314E65 = 0;
L_end:
    func_000BE0C0();
    if (D_00314E65 != 0) {
        iVar2 = func_0009C590(&D_001D9794);
        func_00110060(*(int *)(iVar2 + 0x2c), &D_00314D00);
        func_00110060(*(int *)(g_player + 0x2c), &D_00314D50);
        local_94 = (float)(func_00131760() * (double)D_001D2868);
        func_0012FE20(local_90, 0, *(int *)&local_94, 0);
        func_0012F910(local_90, 0x3f19999a);
        local_60[1] = (float)((double)D_00314D34 + (double)D_001D98C4);
        local_60[0] = D_00314E30;
        local_a4[0] = D_00314E30;
        local_a4[1] = D_00314D34;
        local_60[2] = D_00314E38;
        local_60[3] = 1.0f;
        local_a4[2] = D_00314E38;
        func_000BDF50(local_60, local_a4);
    }
}

#pragma optimize("y", on)
void func_000BFB40(char param_1)
{
  int func_0009C590(...);
  extern char D_001D9794;
  int func_00110060(...);
  int vec3_sub(...);
  double func_0012EA60(...);
  int func_0012EE00(...);
  extern unsigned int *D_00314E54;
  extern int D_00314D90, g_player;
  extern float D_001D541C;
  int func_00103210(...);
  extern char D_001D9904;
  int func_00102E80(...);
  unsigned int *puVar1;
  unsigned int uVar2;
  __declspec(align(16)) float m2[16];
  __declspec(align(16)) float m1[16];
  float c[3];
  unsigned int a[3];
  unsigned int b[3];
  double d, e;

  func_0009C590(&D_001D9794);
  puVar1 = *(unsigned int **)(D_00314D90 + 0x110);
  func_00110060(*(int *)(D_00314D90 + 0x2c), m1);
  func_00110060(*(int *)(g_player + 0x2c), m2);
  if (param_1 != 0) {
    vec3_sub(a, &m2[12], &m1[12]);
    a[1] = 0;
    func_0012EA60(a);
    b[0] = 0;
    b[1] = 0x3f800000;
    b[2] = 0;
    func_0012EE00(c, b, a);
    func_0012EA60(c);
    func_0012EE00(b, a, c);
    func_0012EA60(b);
    puVar1 = D_00314E54;
    d = c[0];
    *(float *)&D_00314E54[0x368] = (float)d;
    puVar1[0x369] = ((unsigned int *)c)[1];
    puVar1[0x36a] = ((unsigned int *)c)[2];
    puVar1[0x36c] = b[0];
    puVar1[0x36d] = b[1];
    puVar1[0x36e] = b[2];
    puVar1[0x370] = a[0];
    puVar1[0x371] = a[1];
    puVar1[0x372] = a[2];
    puVar1[0x374] = ((unsigned int *)m1)[12];
    e = m1[13];
    e = e + D_001D541C;
    *(float *)&puVar1[0x375] = (float)e;
    puVar1[0x376] = ((unsigned int *)m1)[14];
    *puVar1 = 0x3f800000;
    return;
  }
  uVar2 = func_00103210(&D_001D9904);
  func_00102E80(uVar2);
  *puVar1 = 0x11;
}
#pragma optimize("", on)
