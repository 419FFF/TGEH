/* 6 functions from 0x00013B60 to 0x00014A23, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Vec13B60 { float x, y, z; };

static __forceinline void CopyVec(Vec13B60 *to, const Vec13B60 *from)
{
  int x = *(int *)&from->x, y = *(int *)&from->y, z = *(int *)&from->z;
  *(int *)&to->x = x;
  *(int *)&to->y = y;
  *(int *)&to->z = z;
}
#define SetVec(to, x, y, z) CopyVec(to, &point)

/* the same code as the func_0001E500 and func_000204F0 of text_000204F0.cpp: a static copy gets the original's
   register convention (the pointer in eax) */
static __declspec(noinline) void func_0001E500(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0;
  q[3] = 0;
  q[4] = 0;
  q[5] = 0;
  q[6] = 0;
  q[7] = 0;
  q[8] = 0x3f800000;
  q[9] = 0;
}

static __declspec(noinline) void func_000204F0(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0x3f800000;
  q[3] = 0x3f800000;
  q[4] = 0x3f800000;
  q[5] = 0x3f800000;
  q[6] = 0x3f800000;
  q[7] = 0x3f800000;
  q[8] = 0x3f800000;
  q[9] = 0;
}

/* what func_00013FB0's object keeps at +0x110 */
struct S_00013FB0 {
  int state;
  int unk4[5];
  Vec13B60 *anim18, *anim1C;
  int unk20[4];
  int *unk30;
  int unk34[8];
  Vec13B60 *anim54;
  float *unk58;
  int unk5C[4];
  char *path;
  int unk70[6];
  int unk88, unk8C, unk90, unk94;
  char unk98, pad99[3];
  int behaviour;
  int unkA0[36];
  char pad130, unk131, pad132[2];
  float unk134;
  int unk138;
  Vec13B60 target, unk148;
  float timer, timeout, angle, speed;
  int unk164[61];
  Vec13B60 *anim258, *anim25C, *anim260;
  int unk264, unk268;
  float unk26C;
  int unk270, count, sound;
  char unk27C;
};

#pragma optimize("t", on)
void func_00013B60(int p)
{
 int func_0007E470(...), anim_play(...), enemy_sense_player(...), func_001100A0(...), func_0012F7A0(...), func_0012ECA0(...), anim_is_playing(...), func_00110060(...), object_get_property(...), func_0003F820(...);
 float func_0012EA60(...); char func_00012120(...);
 extern float D_001D27B8, D_001E461C;
 extern int g_player;
 extern char D_001D2878;
 int *s=*(int**)(p+0x110), *v, *q;
 int a,b; unsigned int flag;
 __declspec(align(16)) float x[3], y[3];
 __declspec(align(16)) float m[16];
 if (!*(int*)(p+0x60)) func_0007E470(p);
 switch (*s) {
 case 0:
 v=(int*)s[2]; anim_play(p+100,2,v[0],v[1],v[2],0x3e4ccccd); *s=1;
 case 1:
 if (*(float*)(s+10)<=D_001D27B8) {
 if (enemy_sense_player(p,s+4,0,0,25,0)&1) *s=2;
 else *((char*)s+0x30)=1;
 } else *(float*)(s+10)-=D_001E461C;
 *(char*)(p+0x174)=0; return;
 case 2:
 if (*((char*)s+0x30)) {
 *((char*)s+0x30)=0;
 func_001100A0(*(int*)(p+0x2c),&a);
 v=(int*)(s[3]+0x48);
 ((int*)y)[0]=v[0]; ((int*)y)[1]=v[1]; ((int*)y)[2]=v[2];
 func_0012F7A0(y,a);
 v=(int*)(g_player+0xe8);
 ((int*)x)[0]=v[0]; ((int*)x)[1]=v[1]; ((int*)x)[2]=v[2];
 func_001100A0(*(int*)(g_player+0x2c),&b);
 func_0012F7A0(x,b);
 q=s+7; *(float*)q=x[0]-y[0]; s[8]=0; *(float*)(s+9)=x[2]-y[2];
 func_0012EA60(q); func_0012ECA0(q,0x43fa0000);
 }
 v=(int*)s[1]; anim_play(p+100,1,v[0],v[1],v[2],0x3e4ccccd); *s=3;
 *(char*)(p+0x174)=0; return;
 case 3: break;
 default: goto done;
 }
 if (!anim_is_playing(p+100)) { *s=0; s[10]=s[11]; *(char*)(p+0x174)=0; return; }
 func_00110060(*(int*)(p+0x2c),m);
 v=(int*)object_get_property(p,&D_001D2878,0);
 if(v) flag=(unsigned char)(int)*(float*)v; else flag=1;
 if (func_00012120(p,s[3]+0x48,s[3]+0x54,m,flag)) {
 q=*(int**)(g_player+0x110);
 q[0x53]=s[7]; q[0x54]=s[8]; q[0x55]=s[9];
 if (*q==5) goto special;
 func_0003F820(g_player,q); *q=4; q[0x104]=0x3f800000; setflag: *((char*)q+0x1a5)=1;
 clear:
 q[0x26]=0; q[0x27]=0; q[0x28]=0;
 }
 done:
 *(char*)(p+0x174)=0; return;
 special: if(q[0xc4]>=5) goto setflag; *((char*)q+0x347)=1; goto clear;
}
#pragma optimize("", on)
int _func_00013E30(void *arg)
{
    int _func_00116FB0(...);
    return _func_00116FB0(*(int *)((char *)arg + 0x110));
}

void func_00013E50(int p)
{
  int func_00116A90(...); int func_0004FA80(...); int func_00048720(...); int func_00056D50(...);
  int func_00045A60(...); int func_000A1BB0(...); int func_00131990(...); int object_get_property(...);
  extern int D_00307D10;
  extern char D_001D29D0, D_001D29C8, D_001D29C7, D_001D29B0, D_001D2998, D_001D2980;
  int *w = (int*)(p + 0x17c);
  unsigned int *x = (unsigned int*)func_00116A90(0x280, 1, 1);
  unsigned int *y;
  int n;
  *(unsigned int**)(p + 0x110) = x;
  for (int i = 0; i < 0xa0; i++) x[i] = 0;
  y = x + 1;
  func_0004FA80(p, y);
  w[0] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[9] = 0;
  w[1] = 0x3f800000; w[8] = 0x3f800000;
  x[0xd] = x[7];
  *((char*)x + 0x99) = 0;
  x[0x1a] = *(unsigned int*)(p + 0x134);
  n = (int)((long double)*(float*)(p + 0x138) / *(float*)(x[0x1a] + 0x74)) << 1;
  x[0x21] = n;
  x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
  x[0x19] = *(unsigned int*)(p + 0x130);
  x[1] = 5;
  func_00056D50(p, y);
  x[0x9c] = 0;
  func_00045A60(p);
  x[0x99] = func_000A1BB0(p, &D_001D29D0);
  x[0x9a] = func_000A1BB0(p, &D_001D29C8);
  func_00131990(&D_001D29C7);
  x[0x96] = object_get_property(p, &D_001D29B0, 0);
  x[0x97] = object_get_property(p, &D_001D2998, 0);
  y = (unsigned int*)object_get_property(p, &D_001D2980, 0);
  *((char*)x + 0x27c) = 0;
  x[0x98] = (unsigned int)y;
  x[0x9e] = 0xffffffff;
}

void func_00013FB0(int param_1)
{
  extern char D_001D29E4[];
  extern char D_0000FFFF[];
  extern float D_001D280C, D_001E461C;
  extern int g_player;
  int func_00115100(int, char *);
  int enemy_sense_player(int, int *, int, int, int, int);
  int func_00131310();
  void func_000A1D10(int, int, int, char *, float, float);
  float func_00011D40(int);
  void anim_play(int, int, float, float, float, float);
  int anim_is_playing(int);
  void func_0004F290(int);
  void func_00056C00(int, int *);
  int func_000A1F50(int);
  void func_001100A0(int, int *);
  void func_000124E0(int, int, int, float);
  float angle_to_player(int);
  float func_00012070(float, float);
  void func_00047040(char *);
  void vec3_scale(Vec13B60 *, int, float);
  void vec3_add(Vec13B60 *, Vec13B60 *, Vec13B60 *);
  bool func_00047260(int, int, Vec13B60 *, Vec13B60 *);
  bool func_000471B0(char *, Vec13B60 *, int);
  void func_00045CC0(char *, Vec13B60 *);
  void func_00045D00(char *, Vec13B60 *);
  void func_00045C20(char *, int, int);
  void func_00110060(int, float *);
  int func_00045F80(char *, float *);
  void func_00046F90(char *, float, float, int, float, int);
  void func_0004ECA0(int, int *);
  void func_0004ECC0(int, int *);
  int func_0004F910(int, int *, char *);
  float func_00047510(int, int);
  char func_0004F1D0(int);
  void func_0007C3F0(float, unsigned int, int, int);
  void func_00045AF0(int, Vec13B60 *, int);
  void func_0012F120(float *);
  void func_000475E0(float *, Vec13B60 *, Vec13B60 *, float, Vec13B60 *);
  void func_0004F0F0(int, float *, int *);
  void func_001105E0(int, float *, int);
  void func_0004F310(int, int *);
  void func_0007C4C0(int);
#define ANIM (param_1 + 0x64)
#define MODEL (*(int *)(param_1 + 0x2c))
#define HIT (*(char *)(param_1 + 0x174))
#define PLAY(n, v, blend) anim_play(ANIM, n, (v)->x, (v)->y, (v)->z, blend)
  S_00013FB0 *s = *(S_00013FB0 **)(param_1 + 0x110);
  Vec13B60 point, step, normal;
  __declspec(align(16)) float matrix[16];

  if (s->sound == -1)
    s->sound = func_00115100(*(int *)(param_1 + 0x98), D_001D29E4);
  if (s->state == 0) {
    switch (s->behaviour) {
    case 0x32:
      if (!s->unk27C && (enemy_sense_player(param_1, s->unk70, s->unk94, s->unk88, 1, 0) & 0x10)) {
        if (func_00131310() % 2 == 0) {
          func_000A1D10(s->unk264, 1, 0, D_0000FFFF, 24.0f, 0.2f);
          s->state = 1;
        }
        s->unk27C = 1;
      }
      break;
    case 0x2f:
      s->unk27C = 1;
      break;
    case 0x3c:
      s->state = 4;
      break;
    case 0x35:
      s->state = 2;
      break;
    case 0x39:
      s->state = 0xb;
      break;
    }
  }
  if (HIT) {
    if (s->state != 5 && s->state != 4) {
      if (*(int *)(param_1 + 0x178) == 5) {
        if (s->state == 6 || s->state == 7 || s->state == 2 || s->state == 3
            || (s->state == 0 && s->behaviour != 0x2f && s->behaviour != 0x30)) {
          PLAY(1, s->anim18, 0.2f);
          s->state = 0xc;
        } else if (s->state == 0 || s->state == 8 || s->state == 9) {
          goto update;
        } else {
          func_0004F290(param_1);
          s->state = 8;
          s->unk26C = 1.5f;
        }
      } else if (func_00011D40(param_1) < D_001D280C) {
        func_000A1D10(s->unk268, 1, 0, D_0000FFFF, 24.0f, 0.05f);
        s->state = 0xd;
      } else {
        goto update;
      }
    }
    HIT = 0;
  }
update:
  switch (s->state) {
  case 0xc:
  case 0xd:
    if (func_000A1F50(*(int *)(param_1 + 0x84)) == 0) {
      if (func_0004F1D0(param_1)) {
        s->state = 0;
        s->behaviour = 0x31;
        return;
      } else {
        s->state = 0;
        s->behaviour = 0x33;
        return;
      }
    }
    break;
  case 1:
    if (func_000A1F50(s->unk264) == 0) {
      PLAY(2, s->anim54, 0.2f);
      s->state = 0;
      func_00056C00(param_1, s->unk4);
    }
    break;
  case 2:
    PLAY(1, s->anim1C, 0.2f);
    s->state = 3;
  case 3: {
    float angle;
    int position;
    func_001100A0(MODEL, &position);
    func_000124E0(param_1, position, *s->unk30, 15.0f);
    angle = angle_to_player(param_1);
    float turn = func_00012070(s->angle, angle);
    if (turn > 0.1f)
      s->angle += 0.1f;
    else if (turn < -0.1f)
      s->angle -= 0.1f;
    else
      s->angle = angle;
    if (anim_is_playing(ANIM))
      break;
    func_0004F290(param_1);
    s->state = 6;
    break;
  }
  case 4:
    PLAY(1, s->anim258, 0.0f);
    s->state = 5;
    s->count = 0;
    s->speed = *s->unk58 * *(float *)(s->path + 0x600) * 0.8f;
    *(float *)(s->path + 0x600) = 0.0f;
    s->behaviour = 0x3d;
    func_00047040(s->path);
  case 5: {
    int node;
    int position;
    func_001100A0(MODEL, &position);
    func_000124E0(param_1, position, *s->unk30, 15.0f);
    func_001100A0(MODEL, &node);
    vec3_scale(&step, node + 0x20, D_001E461C * s->speed);
    vec3_add(&point, &s->target, &step);
    if (!func_00047260(param_1, *(int *)(s->path + 8), &point, &normal) && func_000471B0(s->path, &point, 0))
      SetVec(&s->target, point.x, point.y, point.z);
    if (anim_is_playing(ANIM))
      break;
    if (++s->count == 4) {
      func_0004F290(param_1);
      s->state = 8;
    } else {
      PLAY(1, s->anim258, 0.0f);
    }
    break;
  }
  case 8:
    PLAY(2, s->anim25C, 0.2f);
    func_000204F0(param_1);
    s->unk26C = 1.5f;
    func_0007C3F0(1.5f, 0xff00ff00, param_1, s->sound);
    s->state = 9;
  case 9:
    s->unk26C -= D_001E461C;
    if (!(s->unk26C <= 0.0f))
      break;
    PLAY(1, s->anim260, 0.2f);
    func_0001E500(param_1);
    s->state = 10;
  case 10:
    if (anim_is_playing(ANIM))
      break;
    s->state = 6;
  case 11:
    if (anim_is_playing(ANIM))
      break;
    *(char *)(param_1 + 0x175) = 0;
    func_00045AF0(param_1, s->anim54, 1);
    s->state = 6;
    break;
  case 6:
    *(int *)(s->path + 0x600) = 0;
    s->timer = 0.0f;
    s->timeout = 3.0f;
    func_00045CC0(s->path, &s->target);
    func_00045D00(s->path, &s->target);
    func_00045C20(s->path, 1, 0);
    func_00110060(*(int *)(g_player + 0x2c), matrix);
    if (func_00045F80(s->path, &matrix[12]) == 0) {
      func_00046F90(s->path, *s->unk58, D_001E461C, s->unk8C, 10.0f, 0);
      s->state = 7;
    } else {
      func_0004ECA0(param_1, s->unk4);
      s->behaviour = 0x33;
      s->state = 0;
      func_00056C00(param_1, s->unk4);
      break;
    }
  case 7:
    s->timer += D_001E461C;
    if (s->timer >= s->timeout) {
      func_0004ECA0(param_1, s->unk4);
      s->behaviour = func_0004F1D0(param_1) ? 0x31 : 0x33;
      s->state = 0;
      func_00056C00(param_1, s->unk4);
      break;
    }
    if (!anim_is_playing(ANIM))
      PLAY(2, s->anim54, 0.2f);
    switch (func_0004F910(param_1, s->unk4, s->path)) {
    case 3:
      s->behaviour = 0x80;
      s->state = 0;
      s->unk134 = func_00047510(*(int *)(s->path + 0x608), *(int *)(s->path + 0x610));
      s->unk131 = 1;
      break;
    case 2:
      func_00045CC0(s->path, &s->target);
      func_00045D00(s->path, &s->target);
      func_00045C20(s->path, 1, 0);
      func_00110060(*(int *)(g_player + 0x2c), matrix);
      if (func_00045F80(s->path, &matrix[12]) == 0) {
        func_00046F90(s->path, *s->unk58, D_001E461C, s->unk8C, 10.0f, 0);
      } else {
        func_0004F290(param_1);
        func_0004ECA0(param_1, s->unk4);
        s->behaviour = 0x33;
        s->state = 0;
      }
      break;
    }
    func_0004ECC0(param_1, s->unk4);
    break;
  case 0:
    func_00056C00(param_1, s->unk4);
    break;
  }
  if (s->state != 0) {
    func_0012F120(matrix);
    char aimed = s->unk98;
    point.x = *(float *)(param_1 + 0xe8);
    point.z = *(float *)(param_1 + 0xf0);
    point.y = 0.0f;
    func_000475E0(matrix, &point, &s->target, s->angle, aimed ? &s->unk148 : 0);
    func_0004F0F0(param_1, matrix, s->unk4);
    func_001105E0(MODEL, matrix, 1);
    if (HIT) {
      func_0004F310(param_1, s->unk4);
      func_0001E500(param_1);
      func_0007C4C0(param_1);
      s->state = 0;
    }
  }
}

void func_000148F0(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x264));
  func_00116FB0(iVar1);
  return;
}

void _func_00014930(char *p){extern int func_00116A90(...);extern int sound_find(...);extern int func_00110420(...);extern int func_00110480(...);extern int func_00110330(...);extern float D_001D27B8;extern char D_001D29EC;extern int D_0030809C; char *q=(char*)func_00116A90(0x60,1,1);*(char**)(p+0x110)=q;int *z=(int*)q;for(int i=24;i;i--)*z++=0;
if(*(float*)(p+0x130)>=D_001D27B8)*(float*)(q+0x3c)=*(float*)(p+0x130);else *(unsigned*)(q+0x3c)=0xc47a0000;
if(*(float*)(p+0x134)!=D_001D27B8)*(float*)(q+0x40)=*(float*)(p+0x134);else *(unsigned*)(q+0x40)=0x3f060a92;
if(*(char*)(p+0x13c))*(char*)(q+0x5c)=*(char*)(p+0x13c);else *(char*)(q+0x5c)=1;
if(*(float*)(p+0x138)>D_001D27B8)*(float*)(q+0x48)=*(float*)(p+0x138);else *(unsigned*)(q+0x48)=0x3f800000;
*(int*)q=0;*(int*)(q+0x58)=sound_find(p,&D_001D29EC);func_00110420(*(int*)(p+0x2c),**(int**)(*(int*)(p+0x2c)+0x2c));func_00110480(D_0030809C,*(int*)(p+0x2c),8);func_00110330(*(int*)(p+0x2c),0);}

