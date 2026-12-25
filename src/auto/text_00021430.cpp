/* 7 functions from 0x00021430 to 0x0002201B, found by Ghidra. */
#include "common.h"
struct Vector21500 { int x,y,z; };
struct Voice21500 { int obj; char sound[0x3c]; };
struct Bank21500 { char pad00[0x30]; Voice21500 voices[1]; };
struct State21500 { int state, mode; char pad08[8]; char mtx[0x30]; Vector21500 initial; char pad4c[4]; Vector21500 velocity, speed, rotation; float spin[3], base[3], range[3]; Vector21500 position; char pada4[8]; float timer, floorY, gravity; float *radius; char loud; Bank21500 *bank; int voice; };

void func_00021430(int param_1, char param_2)
{
 int func_001105E0(...),func_00110000(...),func_00110330(...);
 float func_00131760();
 float *p=*(float **)(param_1+0x110);
 if (!param_2) { func_001105E0(*(int*)(param_1+0x2c),(int)(p+4),1);func_00110000(*(int*)(param_1+0x2c)); }
 if (p[0x2a]>0.0f) {
  if (*((char*)p+0xbc)) func_00110330(*(int*)(param_1+0x2c),0);
  p[0x2b]=func_00131760()*p[0x2a]+p[0x29]; *(int*)p=0; return;
 }
 if (p[0x29]>0.0f) {
  if (*((char*)p+0xbc)) func_00110330(*(int*)(param_1+0x2c),0);
  p[0x2b]=p[0x29]; *(int*)p=0; return;
 }
 *(int*)p=1; *(int*)((char*)p+0xac)=0;
}


void func_00021500(int o)
{
  extern float D_001D27B8;
  extern float D_001E461C;
  extern float D_001D32C8;
  extern float D_001D32C4;
  extern float D_001D27B0;
  extern volatile unsigned char D_001D32A0;
  extern int D_00307DF8;
  int func_00110330(...);
  int *func_0009C7A0(...);
  float func_00131760(...);
  int func_0012ED20(void *, void *, float);
  int func_0012E590(...);
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_001105E0(...);
  char func_00012360(...);
  int func_00021410(...);
  int func_00020D20(...);
  int func_00110000(...);
  int func_000A2370(...);
  int func_00088A50(int, float, int);
  float func_000A2310(...);
  int *s = *((int **) (o + 0x110));
  float *f = (float *) s;
  State21500 *state = (State21500 *) s;
  int **new_var3;
  float z;
  float y;
  float t;
  float timer;
  int v[3];
  int new_var;
  double new_var2;
  int w[3];
  __declspec(align(16)) int m[16];
  int *p;
  if ((s[1] == 0) && (((((long double) D_001D27B8) != ((long double) f[20])) || (((long double) D_001D27B8) != ((long double) f[21]))) || (((long double) D_001D27B8) != ((long double) f[22]))))
  {
    switch (s[0])
    {
      case 0:
        timer = ((double) f[43]) - ((double) D_001E461C);
        ((float *) s)[43] = (float) timer;
        if (!(timer <= ((double) D_001D27B8)))
      {
        break;
      }
        if (*(((char *) s) + 0xbc))
      {
        func_00110330(*((int *) (o + 0x2c)), 1);
      }
        s[0] = 1;

      case 1:
        state->position.x = state->initial.x;
        state->position.y = state->initial.y;
        state->position.z = state->initial.z;
        state->speed.x = state->velocity.x;
        state->speed.y = state->velocity.y;
        state->speed.z = state->velocity.z;
        p = func_0009C7A0(o, &D_001D32A0, 0);
        state->rotation.x = p[0];
        state->rotation.y = p[1];
        state->rotation.z = p[2];
        z = (func_00131760() * f[37]) + f[34];
        y = (func_00131760() * f[36]) + f[33];
        ((float *) s)[29] = (func_00131760() * ((float *) s)[35]) + ((float *) s)[32];
        ((float *) s)[30] = y;
        ((float *) s)[31] = z;
        s[0] = 2;

      case 2:
        func_0012ED20(v, s + 23, D_001E461C);
        func_0012E590(s + 38, v);
        ((float *) s)[24] = (float) (((double) ((float *) s)[24]) - (((double) D_001E461C) * ((double) ((float *) s)[45])));
        func_0012F120(m);
        func_0012E590(s + 26, s + 29);
        func_0012FE20(m, s[26], s[27], s[28]);
        *((Vector21500 *) (m + 12)) = state->position;
        new_var2 = (double) f[39];
        func_001105E0(*((int *) (o + 0x2c)), m, 1);
        func_0012ED20(w, (void *) (o + 0x30), 1.05f);
        if (func_00012360(o, o + 0xe8, *((int *) (o + 0xf4)), m, (int) ((long double) (*(*((float **) (s + 46)))))))
      {
        *((int *) (D_00307DF8 + 0x178)) = 1;
        if (s[48])
        {
          func_00021410(o);
        }
      }
        if (new_var2 <= ((double) ((float *) s)[44]))
      {
        func_00021430(o, 0);
      }
        break;

    }

  }
  new_var3 = &s;
  switch ((*new_var3)[1])
  {
    case 3:
      s[1] = 0;
      func_00110330(*((int *) (o + 0x2c)), 1);
      func_001105E0(*((int *) (o + 0x2c)), s + 4, 1);
      func_00110000(*((int *) (o + 0x2c)));
      s[0] = 1;
      return;

    case 2:
      timer = ((double) f[43]) - ((double) D_001E461C);
      ((float *) s)[43] = (float) timer;
      if (timer <= ((double) D_001D27B8))
    {
      func_00020D20(o);
    }
      return;

    case 1:
      if (!func_000A2370((s[48] + (s[49] * 64)) + 0x34))
    {
      s[1] = 2;
      func_00021430(o, 1);
      if (s[0] == 1)
      {
        func_00020D20(o);
        s[1] = 0;
        func_00110330(*((int *) (o + 0x2c)), 1);
        new_var = o + 0x2c;
        func_001105E0(*((int *) new_var), s + 4, 1);
        func_00110000(*((int *) (o + 0x2c)));
      }
    }
    else
      if (*(((char *) s) + 0xbc))
    {
      t = (D_001D32C8 - func_000A2310((s[48] + (s[49] * 64)) + 0x34)) * D_001D32C4;
      if (((double) t) >= ((double) D_001D27B0))
      {
        func_00088A50(*((int *) ((s[48] + (s[49] * 64)) + 0x30)), t, 1);
      }
    }

  }

}
#pragma optimize("", on)
void func_000218D0(int param_1)
{
  int func_000210D0(...);
  int func_00116FB0(...);
  if (*(int *)(*(int *)(param_1 + 0x110) + 0xc0) != 0) {
    func_000210D0(param_1);
  }
  func_00116FB0(*(int *)(param_1 + 0x110));
}

void func_00021900(int o)
{
 extern char D_001D2940, D_001D3314, D_001D2A30, D_001D2AA4, D_001D3304, D_001D32F4, D_001D32E4, D_001D32D8, D_001D32CC, D_0000FFFF; extern int D_00307D10;
 int *func_00116A90(...); int func_00110060(...); float func_00047510(float, float); int func_0012F7A0(...); int *func_0009CD40(...); int *func_0009C7A0(...);
 int func_00048720(...); int func_00048820(...); int func_00045CC0(...); float func_0012EA60(...); int func_000A22B0(int, int, int, int, float, int); int func_001313C0(...); int func_00110300(...);
 struct Vec { float x, y, z;
  __forceinline void set(float a, float b, float c) { x = a; y = b; z = c; }
  __forceinline void copy(const Vec &v) { x = v.x; y = v.y; z = v.z; } };
 struct Vec4 : Vec { float w; };
 struct Node { char unk0[0x20]; unsigned short flags; };
 struct Clip { int model; float length; };
 Clip *clip = (Clip *)(o + 0x130); int **slot = (int **)(o + 0x110); int *s; __declspec(align(16)) float m[16]; Vec4 pos; Vec4 start; Vec dir; int *q; float e; Node *n;
 s = func_00116A90(0x8c, 1, 1);
 *slot = s;
 func_00110060(*(int *)(o + 0x2c), m);
 ((Vec *)(s + 0xc))->set(0.0f, 1.0f, 0.0f);
 *(float *)(s + 0x10) = func_00047510(m[8], m[10]);
 pos.copy(*(Vec *)(o + 0xe8));
 pos.y = 0.0f;
 func_0012F7A0(&pos, m);
 ((Vec *)(s + 9))->copy(pos);
 q = func_0009CD40(o, &D_001D2940);
 if (q) ((Vec *)(s + 0x15))->copy(*(Vec *)(q + 0x15));
 else ((Vec *)(s + 0x15))->set(800.0f, 600.0f, 200.0f);
 q = func_0009C7A0(o, &D_001D2940, 0);
 if (q) ((Vec *)(s + 0x15))->copy(*(Vec *)q);
 s[0x18] = (int)func_0009C7A0(o, &D_001D3314, 0);
 s[0x19] = (int)func_0009C7A0(o, &D_001D2A30, 0);
 q = func_0009C7A0(o, &D_001D2AA4, 0);
 if (q) s[0x13] = *q; else s[0x13] = 0;
 *(char *)(s + 0xf) = 0;
 q = func_0009C7A0(o, &D_001D3304, 0);
 if (q) { *(char *)(s + 0xf) = 1; s[0x11] = *q; }
 q = func_0009C7A0(o, &D_001D32F4, 0);
 if (q) s[0x12] = *q; else *(char *)((int)s + 0x3d) = 1;
 s[1] = clip->model;
 s[2] = (int)(clip->length / *(float *)(s[1] + 0x74)) * 2;
 s[3] = func_00048720(D_00307D10, s[2], s[1], o);
 *(char *)(o + 0x174) = 0;
 s[0] = 0;
 start.copy(*(Vec *)(o + 0xe8));
 start.y = 0.0f;
 func_00110060(*(int *)(o + 0x2c), m);
 func_0012F7A0(&start, m);
 func_00048820(*(int *)(s[3] + 8), &start);
 ((Vec *)(s + 9))->copy(start);
 ((Vec *)(s + 6))->copy(start);
 func_00045CC0(s[3], &start);
 dir.set(m[8], 0.0f, m[10]);
 func_0012EA60(&dir);
 *(float *)(s + 4) = dir.x; *(float *)(s + 5) = dir.z;
 q = func_0009C7A0(o, &D_001D32E4, 0);
 if (q) e = *(float *)q; else e = 24.0f;
 func_000A22B0(o + 0x64, 2, 0, (int)&D_0000FFFF, e, 0);
 q = func_0009C7A0(o, &D_001D32D8, 0);
 s[0x1a] = func_001313C0(*q);
 n = (Node *)func_00110300(*(int *)(o + 0x2c), &D_001D32CC, 0);
 n->flags &= 0xfffb;
}

void func_00021BD0(int param_1)
{
  extern char *D_00313B60;
  extern int D_00313B54;
  extern float D_001D3324, D_001D3320;
  int func_001100A0(...);
  int func_000A2B20(...), func_000A2B40(...), func_000A2B60(...), func_000A2B80(...);
  int func_000A2BA0(...), func_000A2BC0(...), func_000A2AE0(...), func_000A2B00(...);
  int func_000A2AA0(...), func_000A2AC0(...), func_000A2A00(...), func_000A2A50(...);
  char *cam = D_00313B60;
  char *obj = *(char **)(param_1 + 0x110);
  int screen, pos;
  float a[2], b[2];
  int index;

  func_001100A0(D_00313B60, &screen);
  func_001100A0(*(int *)(param_1 + 0x2c), &pos);
  if (*(int *)(obj + 0x68) >= 4 && *(int *)(obj + 0x68) <= 7)
    *(float *)(obj + 0x88) = 2000.0f;
  else
    *(float *)(obj + 0x88) = 1000.0f;
  switch (*(int *)(obj + 0x68)) {
  case 1:
    func_000A2B20(a);
    func_000A2B40(b);
    break;
  case 2:
    func_000A2B60(a);
    func_000A2B80(b);
    break;
  case 3:
    func_000A2BA0(a);
    func_000A2BC0(b);
    break;
  case 4:
  case 5:
  case 6:
  case 7:
    func_000A2AE0(*(int *)(obj + 0x68) - 4, a);
    func_000A2B00(*(int *)(obj + 0x68) - 4, b);
    break;
  case 14:
    func_000A2A00(a);
    func_000A2A50(b);
    break;
  case 8:
  case 9:
  case 10:
  case 11:
  case 12:
  case 13:
  case 22:
    index = 0;
    switch (D_00313B54) {
    case 3:
    case 4:
      index = 0;
      break;
    case 5:
      index = *(int *)(obj + 0x68) - 8;
      break;
    case 6:
      if (*(int *)(obj + 0x68) == 8) index = 1;
      if (*(int *)(obj + 0x68) == 9) index = 0;
      if (*(int *)(obj + 0x68) == 10) index = 2;
      break;
    case 7:
      if (*(int *)(obj + 0x68) == 8) index = 0;
      if (*(int *)(obj + 0x68) == 9) index = 1;
      if (*(int *)(obj + 0x68) == 10) index = 2;
      break;
    case 8:
      if (*(int *)(obj + 0x68) == 8) index = 0;
      if (*(int *)(obj + 0x68) == 9) index = 0;
      if (*(int *)(obj + 0x68) == 10) index = 1;
      if (*(int *)(obj + 0x68) == 11) index = 2;
      if (*(int *)(obj + 0x68) == 12) index = 3;
      if (*(int *)(obj + 0x68) == 13) index = 4;
      if (*(int *)(obj + 0x68) == 22) index = 5;
      break;
    }
    func_000A2AA0(index, a);
    func_000A2AC0(index, b);
    break;
  }
  *(float *)(obj + 0x7c) = ((a[0] + a[0]) * (1.0f / 640.0f) - 1.0f) / *(float *)(cam + 0xe4) * *(float *)(obj + 0x88);
  float scale = *(float *)(obj + 0x88);
  *(float *)(obj + 0x80) = (*(volatile float *)&a[1] * D_001D3324 * D_001D3320 + 1.0f) / *(float *)(cam + 0xe8) * *(float *)(obj + 0x88);
  *(float *)(obj + 0x84) = scale;
}

void func_00021E40(int p, int other) {
 int func_001100A0(...); float func_0012E870(...); void func_00021BD0(...); int anim_play(...); int func_000A22D0(...); int func_0008A190(...); int func_0011DED0(...); int func_00107C40(...);
 extern float D_001D332C; extern int D_00308158; extern int D_003251F0;
 int *state=*(int**)(p+0x110); volatile int a,b;
 func_001100A0(*(int*)(p+0x2c),&a); func_001100A0(*(int*)(other+0x2c),&b);
 int radius=*(int*)(other+0x34);
 float r=*(float*)&radius;
 if(func_0012E870((float*)(a+0x30),(float*)(b+0x30)) < r*r + D_001D332C) {
  *state=7; state[0x1b]=0; func_00021BD0(p);
  anim_play(p+0x64,2,0,0,0,0); func_000A22D0(p+0x64);
  int result=func_0008A190(*(int*)(p+0x2c),p);
  if(result) func_0011DED0(*(int*)(result+4));
  func_00107C40(D_003251F0,D_00308158,p); func_00107C40(D_003251F0,p,p);
 }
}

void func_00021F20(int param_1)
{
  int func_001100A0(...);
  int func_00110060(...);
  int func_001105E0(...);
  extern int D_00313B60;
  struct V3 { float x, y, z; };
  struct Part { char unk0[0x6c]; float scale; V3 base; V3 local; };
  struct M44 { float _11, _12, _13, _14, _21, _22, _23, _24, _31, _32, _33, _34, _41, _42, _43, _44; };
  M44 *m;
  V3 d;
  V3 p;
  __declspec(align(16)) float out[16];
  Part *s = *(Part **)(param_1 + 0x110);
  func_001100A0(D_00313B60, &m);
  for (int i = 0; i < 1; i++)
    (&p.x)[i] = (&m->_11)[i] * s->local.x + (&m->_21)[i] * s->local.y + (&m->_31)[i] * s->local.z + (&m->_41)[i];
  p.y = m->_12 * s->local.x + (m->_22 * s->local.y + m->_32 * s->local.z) + m->_42;
  p.z = m->_13 * s->local.x + (m->_23 * s->local.y + m->_33 * s->local.z) + m->_43;
  d.x = p.x - s->base.x;
  d.y = p.y - s->base.y;
  d.z = p.z - s->base.z;
  func_00110060(*(int *)(param_1 + 0x2c), out);
  out[12] = d.x * s->scale + s->base.x;
  out[13] = d.y * s->scale + s->base.y;
  out[14] = d.z * s->scale + s->base.z;
  func_001105E0(*(int *)(param_1 + 0x2c), out, 0);
}

