/* 11 functions from 0x000498E0 to 0x0004A574, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", on)
void _func_000498E0(int param_1)
{
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_0012F120(...);
  int func_001105E0(...);
  int func_00110000(...);
  extern int g_player;
  float func_0012E7B0(...);
  extern float D_001D3418;
  int func_00049660(...);
  int func_001100A0(...);
  int vec3_sub(...);
  float func_0012EA60(...);
  float func_00047510(int, int);
  int func_000475E0(int, int *, int *, float, int);
  int *object_get_property(...);
  extern char D_001D2DB4[], D_001D4C84[], D_001D4EB4[];
  int anim_play(int, int, int, int, int, int);
  extern float D_001E461C, D_001D4EC0;
  int vec3_scale(int *, int *, float);
  int vec3_add_to(...);
  int func_000480E0(...);
  int func_00106410(...);
  int func_0013F2E9(...);
  int func_00012D60(...);
  int m3[16];
  int m2[16];
  int m1[16];
  int local_10c[3];
  int local_e0[3];
  int local_f0[3];
  int local_f4[3];
  int local_104[3];
  int local_11c[3];
  int local_12c[3];
  int *edi;
  int *puVar4;
  int ebx, iVar5;
  float fv, ft;
  __m128 dummy = _mm_setzero_ps();

  edi = *(int **)(param_1 + 0x110);
  switch (*edi) {
  case 0:
    func_00110060(*(int *)edi[0x96], m1);
    {
      int **src = (int **)edi[0x96];
      puVar4 = *src;
      local_12c[0] = puVar4[0];
      local_12c[1] = puVar4[1];
      local_12c[2] = puVar4[2];
      *(float *)&local_12c[1] = *(float *)&local_12c[1] - *(float *)((char *)*src + 0x14);
    }
    func_0012F7A0(local_12c, m1);
    func_0012F120(m1);
    m1[12] = local_12c[0];
    m1[13] = local_12c[1];
    m1[14] = local_12c[2];
    func_001105E0(*(int *)(param_1 + 0x2c), m1, 0);
    func_00110000(*(int *)(param_1 + 0x2c));
    *(char *)((char *)edi + 0x264) = 0;
    func_00110060(*(int *)(param_1 + 0x2c), m3);
    func_00110060(*(int *)(g_player + 0x2c), m2);
    local_104[0] = *(int *)(param_1 + 0xe8);
    local_104[1] = *(int *)(param_1 + 0xec);
    local_104[2] = *(int *)(param_1 + 0xf0);
    local_11c[0] = *(int *)(g_player + 0xe8);
    local_11c[1] = *(int *)(g_player + 0xec);
    local_11c[2] = *(int *)(g_player + 0xf0);
    func_0012F7A0(local_104, m3);
    func_0012F7A0(local_11c, m2);
    if (func_0012E7B0(local_104, local_11c) < D_001D3418) {
      *edi = 1;
      return;
    }
    break;
  case 1:
    func_00110060(*(int *)(param_1 + 0x2c), m1);
    func_00110060(*(int *)(g_player + 0x2c), m2);
    local_11c[0] = *(int *)(param_1 + 0xe8);
    local_11c[2] = *(int *)(param_1 + 0xf0);
    *(float *)&local_11c[1] = 0.0f;
    local_e0[0] = *(int *)(g_player + 0xe8);
    local_e0[1] = *(int *)(g_player + 0xec);
    local_e0[2] = *(int *)(g_player + 0xf0);
    func_0012F7A0(local_11c, m1);
    func_0012F7A0(local_e0, m2);
    *edi = 2;
    func_00049660(param_1, edi[0x96]);
    {
      int obj = edi[0x96];
      puVar4 = *(int **)(obj + 4);
      local_f0[0] = puVar4[0];
      local_f0[1] = puVar4[1];
      local_f0[2] = puVar4[2];
      func_001100A0(*(int *)(obj + 4), local_f4);
    }
    func_0012F7A0(local_f0, local_f4[0]);
    vec3_sub(local_104, local_f0, local_11c);
    *(float *)&local_104[1] = 0.0f;
    func_0012EA60(local_104);
    fv = func_00047510(local_104[0], local_104[2]);
    local_12c[0] = *(int *)(param_1 + 0xe8);
    local_12c[2] = *(int *)(param_1 + 0xf0);
    *(float *)&local_12c[1] = 0.0f;
    func_000475E0((int)m1, local_12c, local_11c, fv, 0);
    func_001105E0(*(int *)(param_1 + 0x2c), m1, 0);
    *(float *)&edi[0x97] = 0.0f;
    puVar4 = object_get_property(param_1, D_001D2DB4, 0);
    edi[0x98] = *puVar4;
    puVar4 = object_get_property(param_1, D_001D4C84, 0);
    anim_play(param_1 + 100, 2, puVar4[0], puVar4[1], puVar4[2], 0x3e4ccccd);
  case 2:
    ft = D_001E461C * *(float *)&edi[0x98] + *(float *)&edi[0x97];
    *(float *)&edi[0x97] = ft;
    if (ft > D_001D4EC0) {
      *edi = 3;
    }
    func_00110060(*(int *)(param_1 + 0x2c), m1);
    vec3_scale(local_12c, m1 + 8, D_001E461C * *(float *)&edi[0x98]);
    vec3_add_to(m1 + 12, local_12c);
    func_001105E0(*(int *)(param_1 + 0x2c), m1, 0);
    func_000480E0(param_1, 0);
    return;
  case 3:
    edi[1] = 10;
    *edi = 4;
    ebx = *(int *)(edi[0x1b] + 8);
    func_00106410(ebx, edi + 0x4f, local_10c);
    iVar5 = *(int *)(ebx + 0x68) * local_10c[1] + local_10c[0];
    if ((*(unsigned char *)(iVar5 + *(int *)(ebx + 0xc4)) & 7) != 3) {
      *(char *)(iVar5 + *(int *)(ebx + 0xc4)) = 7;
    }
    iVar5 = func_0013F2E9(**(int **)(param_1 + 0x1c), D_001D4EB4);
    *(int *)(param_1 + 0x134) = 0x44bb8000;
    *(int *)(param_1 + 0x130) = ebx;
    if (iVar5 == 0) {
      func_00012D60(param_1, 0x3d);
      return;
    }
    func_00012D60(param_1, 0x3e);
  }
}
#pragma optimize("", on)

void func_00049D60(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  func_00116FB0(iVar1);
  return;
}

void func_00049D90(void){extern int D_002EEB7C;extern int D_002EEB78;int func_000497B0(...);int i=0,j=0;if(D_002EEB7C>0){i=0;do{int p=D_002EEB78+i;if(*(int*)(p+8)==1)func_000497B0(p);++j;i+=44;}while(j<D_002EEB7C);}}

void func_00049DD0(undefined4*a,undefined4*b,undefined4 c){void vec3_sub(float*,undefined4,undefined4*);float vec3_length(float*);void func_0012ECA0(float*,float);float func_0012EA00(float*);extern float D_001D27B0;float*p=(float*)(a+3);a[0]=b[0];a[1]=b[1];a[2]=b[2];vec3_sub(p,c,b);float l=vec3_length(p);*(float*)(a+8)=l;func_0012ECA0(p,D_001D27B0/l);float x=*p;float*q=(float*)(a+6);q[0]=-*(float*)(a+5);q[1]=x;func_0012EA00(q);}

longdouble func_00049E40(int a,undefined4 b){int vec3_sub(...);float func_00131210(float);extern float D_001D27B8,D_001D27B0;float q[3];vec3_sub(q,b,a);float r;if(func_00131210(*(float*)(a+12))>func_00131210(*(float*)(a+20)))r=q[0]/(*(float*)(a+32)* *(float*)(a+12));else r=q[2]/(*(float*)(a+32)* *(float*)(a+20));if(r<D_001D27B8)return D_001D27B8;if(r>D_001D27B0)return D_001D27B0;return r;}

void func_00049ED0(int a,float *b,int c,float d)
{
  int vec3_scale(int,int,float); int vec3_add_to(int,int);
  extern float D_001E461C; extern float D_001D27B0;
  vec3_scale(c,a+0xc,*b**(float *)(a+0x20));
  vec3_add_to(c,a);
  *b=(D_001E461C/ *(float *)(a+0x20))*d+*b;
  if(*b>D_001D27B0) *b=1.0f;
}

void func_00049F30(int a,float *b,int c,float d)
{
  int vec3_scale(int,int,float); int vec3_add_to(int,int);
  extern float D_001E461C; extern float D_001D27B8;
  vec3_scale(c,a+0xc,*b**(float *)(a+0x20));
  vec3_add_to(c,a);
  *b=*b-(D_001E461C/ *(float *)(a+0x20))*d;
  if(*b<D_001D27B8) *b=0.0f;
}

void func_00049F90(int *p)
{
  extern char D_001D381C[], D_001D3830[], D_001D2950[], D_001D2A30[], D_001D2940[], D_001D28FC[];
  extern float D_001D27EC, D_001D342C;
  extern char D_001D4F14[], D_001D4F0C[], D_001D4F00[], D_001D4EF0[], D_001D4EE4[], D_001D4ED4[], D_001D4EC4[], D_001D4904[], D_001D29C7[];
  int *func_00116A90(int, int, int);
  int *object_get_property(int *, char *, int);
  int *func_0009CD40(int *, char *);
  void func_00049DD0(int *, int, int);
  void vec3_scale(int *, int *, float);
  void vec3_add_to(int *, int *);
  float func_00047510(int, int);
  void func_000473B0(float *);
  void func_0012F120(char *);
  void func_000475E0(char *, int *, int *, float, int);
  void func_001105E0(int, char *, int);
  void func_00110000(int);
  void func_00045A60(int *);
  int func_000A1BB0(int *, char *);
  void func_00131990(char *);
  __declspec(align(16)) char m[76];
  int v[3];
  int *q;
  int *r;
  int *t;
  float *f;
  q = func_00116A90(0xac, 1, 1);
  p[0x110 / 4] = (int)q;
  { int i; for (i = 0; i < 0x2b; i++) q[i] = 0; }
  q[10] = (int)object_get_property(p, D_001D381C, 0);
  q[11] = (int)object_get_property(p, D_001D3830, 1);
  q[12] = (int)object_get_property(p, D_001D2950, 1);
  q[13] = (int)object_get_property(p, D_001D2A30, 1);
  r = func_0009CD40(p, D_001D2940);
  if (r) {
    q[0x17] = r[0x54 / 4];
    q[0x18] = r[0x58 / 4];
    q[0x19] = r[0x5c / 4];
  } else {
    q[0x17] = 0x44480000;
    q[0x18] = 0x44160000;
    q[0x19] = 0x43480000;
  }
  t = object_get_property(p, D_001D2940, 0);
  if (t) {
    q[0x17] = t[0];
    q[0x18] = t[1];
    q[0x19] = t[2];
  }
  q[14] = (int)object_get_property(p, D_001D28FC, 3);
  r = *(int **)(p[0x130 / 4] + 4);
  r = (int *)(*(int *)(p[0x130 / 4] + 4));
  func_00049DD0(q + 1, (int)r, (int)r + 0x10);
  q[0x21] = 0x3f000000;
  vec3_scale(q + 0x1a, q + 4, *(float *)&q[9] * D_001D27EC);
  vec3_add_to(q + 0x1a, q + 1);
  f = (float *)(q + 0x25);
  *f = func_00047510(q[4], q[6]) - D_001D342C;
  func_000473B0(f);
  q[0x26] = *(int *)f;
  func_0012F120(m);
  v[0] = p[0xe8 / 4];
  v[2] = p[0xf0 / 4];
  v[1] = 0;
  func_000475E0(m, v, q + 0x1a, *f, 0);
  func_001105E0(p[0x2c / 4], m, 1);
  func_00110000(p[0x2c / 4]);
  p[0x17c / 4] = 0;
  p[0x180 / 4] = 0x3f800000;
  p[0x184 / 4] = 0x3f800000;
  p[0x188 / 4] = 0x3f800000;
  p[0x18c / 4] = 0;
  p[0x190 / 4] = 0x3f800000;
  p[0x194 / 4] = 0x3f800000;
  p[0x198 / 4] = 0x3f800000;
  p[0x19c / 4] = 0x3f800000;
  p[0x1a0 / 4] = 0x3f000000;
  q[0] = 0;
  func_00045A60(p);
  q[0xf] = func_000A1BB0(p, D_001D4F14);
  q[0x10] = func_000A1BB0(p, D_001D4F0C);
  q[0x11] = func_000A1BB0(p, D_001D4F00);
  q[0x12] = func_000A1BB0(p, D_001D4EF0);
  q[0x13] = func_000A1BB0(p, D_001D4EE4);
  q[0x14] = func_000A1BB0(p, D_001D4ED4);
  q[0x15] = func_000A1BB0(p, D_001D4EC4);
  q[0x16] = func_000A1BB0(p, D_001D4904);
  func_00131990(D_001D29C7);
}

/* A patrolling enemy's state (the actor's +0x110). */
struct Patrol {
    int state;
    float start[3];
    float dir[3];
    float unk1C[2];
    float length;
    float *unk28[3];
    float *speed;
    int unk38[6];
    int animForward;
    int animBack;
    int animJump;
    int unk5C[10];
    float t;
    float forwardRate;
    float backRate;
    float unk90[3];
    float unk9C;
    float curSpeed;
    int unkA4;
    char unkA8;
    bool func_0004A2A0(int actor);
};

float __fastcall func_0004A210(int obj, float *out)
{
    struct V { float x, y, z; };
    void func_0004FDE0(V *);
    float func_0012E8A0(void *, V *);
    void func_0012ED00(V *, void *, float);
    float func_0012E7B0(float *, void *);
    V a, c;
    func_0004FDE0(&c);
    a.x = *(float *)(obj + 4) - c.x;
    a.z = *(float *)(obj + 0xc) - c.z;
    float d = func_0012E8A0((void *)(obj + 0x1c), &a);
    func_0012ED00(&a, (void *)(obj + 0x1c), d);
    *(V *)out = a;
    out[0] = a.x + c.x;
    out[2] = a.z + c.z;
    out[1] = *(float *)(obj + 0x6c);
    return func_0012E7B0(out, (void *)(obj + 0x68));
}

bool _func_0004A2A0(int a, int *s)
{
    extern int g_player;
    extern char D_0000FFFF;
    extern float D_001D27F4, D_001D27B0;
    bool func_00011D20(int);
    longdouble func_00049E40(int, undefined4);
    void func_000A1D10(int, int, int, char *, float, float);
    float *f = (float *)s;
    float pos[3];
    int *player = *(int **)(g_player + 0x110);
    if (func_00011D20(g_player))
        return false;
    if (*player == 5 && player[0xc4] <= 2) {
        func_000A1D10(s[0x16], 1, 0, &D_0000FFFF, 24.0f, 0.1f);
        *(char *)(s + 0x2a) = 0;
        s[0x29] = 0;
        s[0] = 4;
        f[0x24] = 1000.0f;
        f[0x27] = 40.0f;
        return true;
    }
    func_0004A210((int)s, pos);
    float t = func_00049E40((int)(s + 1), (undefined4)pos);
    if (t < f[0x21]) {
        t = f[0x21] - t;
        if (t >= *(float *)(a + 0x30) / f[9]) {
            f[0x28] = t / f[0x23] * f[9] * D_001D27F4;
            if (f[0x28] > D_001D27B0)
                f[0x28] = 1.0f;
            f[0x28] = *(float *)s[0xd] * f[0x28];
            func_000A1D10(s[0x15], 1, 0, &D_0000FFFF, 24.0f, 0.1f);
            s[0] = 3;
            return true;
        }
    } else {
        t = t - f[0x21];
        if (t >= *(float *)(a + 0x30) / f[9]) {
            f[0x28] = t / f[0x22] * f[9] * D_001D27F4;
            if (f[0x28] > D_001D27B0)
                f[0x28] = 1.0f;
            f[0x28] = *(float *)s[0xd] * f[0x28];
            func_000A1D10(s[0x14], 1, 0, &D_0000FFFF, 24.0f, 0.1f);
            s[0] = 2;
            return true;
        }
    }
    return false;
}

void func_0004A460(int param_1, int param_2, char param_3)
{
  extern float D_001E461C, D_001D27B8, D_001D39B4, D_001D27FC;
  int func_000F8F40(...);
  int func_00069540(...);
  char func_00069E60(...);
  int func_000A1F80(...);
  struct {
    int start[3];
    int padding1;
    int end[3];
    int padding2[1];
    union {
      char data[0x54];
      struct { char unused[0x4c]; int y; } hit;
    } result;
    char candidates[0x96c];
    volatile int count;
  } query;
  float *speed = (float *)(param_2 + 0x90);
  volatile float *position = (volatile float *)(param_2 + 0x6c);
  long double gravity;
  if (param_3 && (long double)*speed < 0.0f)
    gravity = (long double)D_001E461C * 0.04f;
  else
    gravity = (long double)D_001E461C * D_001D39B4;
  *speed = (float)((long double)*speed - gravity);
  *position = (float)((long double)D_001E461C * *speed + *position);
  int x = *(int *)(param_2 + 0x68);
  long double y = (long double)*position + D_001D27FC;
  int z = *(int *)(param_2 + 0x70);
  query.start[0] = x;
  query.end[0] = x;
  query.end[1] = *(int *)position;
  *(float *)&query.start[1] = (float)y;
  query.start[2] = z;
  query.end[2] = z;
  int scene = func_000F8F40(**(int **)(*(int *)(param_1 + 0x2c) + 0x2c));
  int count = func_00069540(query.start, 0x43480000, query.candidates, scene);
  query.count = count;
  if (count && func_00069E60(query.start, query.end, query.candidates, query.result.data, 0)) {
    *(int *)position = query.result.hit.y;
    *(char *)(param_2 + 0xa8) = 1;
    func_000A1F80(*(int *)(param_2 + 0x58), 0x41c00000);
  }
}

