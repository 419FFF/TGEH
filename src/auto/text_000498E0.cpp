#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

/* 11 functions from 0x000498E0 to 0x0004A574, found by Ghidra. */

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

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_00049F90(int *p)
{
  extern char D_001D381C[], D_001D3830[], D_001D2950[], D_001D2A30[], D_001D2940[], D_001D28FC[];
  extern float D_001D342C;
  extern char D_001D4F14[], D_001D4F0C[], D_001D4F00[], D_001D4EF0[], D_001D4EE4[], D_001D4ED4[], D_001D4EC4[], D_001D4904[], D_001D29C7[];
  int *func_00116A90(int, int, int);
  int *func_0009C7A0(int *, char *, int);
  int *func_0009CD40(int *, char *);
  void func_00049DD0(int *, int, int);
  void func_0012ED20(int *, int *, float);
  void func_0012E590(int *, int *);
  float func_00047510(int, int);
  void func_000473B0(float *);
  void func_0012F120(float *);
  void func_000475E0(float *, int *, int *, float, int);
  void func_001105E0(int, float *, int);
  void func_00110000(int);
  void func_00045A60(int *);
  int func_000A1BB0(int *, char *);
  void func_00131990(char *);
  __declspec(align(16)) float m[16];
  int v[3];
  int *pp = p + 0x17c / 4;
  int *q = func_00116A90(0xac, 1, 1);
  int *r;
  int *t;
  int *s;
  float *f;
  p[0x110 / 4] = (int)q;
  memset(q, 0, 0xac);
  q[10] = (int)func_0009C7A0(p, D_001D381C, 0);
  q[11] = (int)func_0009C7A0(p, D_001D3830, 1);
  q[12] = (int)func_0009C7A0(p, D_001D2950, 1);
  q[13] = (int)func_0009C7A0(p, D_001D2A30, 1);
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
  t = func_0009C7A0(p, D_001D2940, 0);
  if (t) {
    q[0x17] = t[0];
    q[0x18] = t[1];
    q[0x19] = t[2];
  }
  q[14] = (int)func_0009C7A0(p, D_001D28FC, 3);
  r = *(int **)(p[0x130 / 4] + 4);
  s = q + 1;
  func_00049DD0(s, (int)r, (int)r + 0x10);
  q[0x21] = 0x3f000000;
  func_0012ED20(q + 0x1a, s + 3, *(float *)&s[8] * 0.5f);
  func_0012E590(q + 0x1a, s);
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
  pp[0] = 0;
  pp[1] = 0x3f800000;
  pp[2] = 0x3f800000;
  pp[3] = 0x3f800000;
  pp[4] = 0;
  pp[5] = 0x3f800000;
  pp[6] = 0x3f800000;
  pp[7] = 0x3f800000;
  pp[8] = 0x3f800000;
  pp[9] = 0x3f000000;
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
#if 0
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

static __declspec(noinline) float func_0004A210(int obj, float *out)
{
    struct V { float x, y, z, w; };
    struct V2 { float x, z; };
    void func_0004FDE0(V *);
    float func_0012E8A0(void *, V2 *);
    void func_0012ED00(V2 *, void *, float);
    float func_0012E7B0(float *, void *);
    V c;
    V2 a;
    func_0004FDE0(&c);
    a.x = *(float *)(obj + 4) - c.x;
    a.z = *(float *)(obj + 0xc) - c.z;
    float d = func_0012E8A0((void *)(obj + 0x1c), &a);
    func_0012ED00(&a, (void *)(obj + 0x1c), d);
    out[0] = a.x + c.x;
    out[1] = c.y;
    out[2] = c.z;
    out[1] = *(float *)(obj + 0x6c);
    out[2] = a.z + c.z;
    return func_0012E7B0(out, (void *)(obj + 0x68));
}

bool Patrol::func_0004A2A0(int actor)
{
    extern int g_player;
    extern char D_0000FFFF;
    extern float D_001D27B0;
    bool func_00011D20(int);
    void func_000A1D10(int, int, int, char *, float, float);
    float pos[3];
    int *player = *(int **)(g_player + 0x110);
    if (func_00011D20(g_player))
        return false;
    if (*player == 5 && player[0xc4] <= 2) {
        func_000A1D10(animJump, 1, 0, &D_0000FFFF, 24.0f, 0.1f);
        unkA8 = 0;
        unkA4 = 0;
        state = 4;
        unk90[0] = 1000.0f;
        unk9C = 40.0f;
        return true;
    }
    func_0004A210((int)this, pos);
    float d = func_00049E40((int)start, (undefined4)pos);
    if (d < t) {
        d = t - d;
        if (d >= *(float *)(actor + 0x30) / length) {
            curSpeed = length * (d / backRate) * 1.5f;
            if (curSpeed > D_001D27B0)
                curSpeed = 1.0f;
            curSpeed = *speed * curSpeed;
            func_000A1D10(animBack, 1, 0, &D_0000FFFF, 24.0f, 0.1f);
            state = 3;
            return true;
        }
    } else {
        d = d - t;
        if (d >= *(float *)(actor + 0x30) / length) {
            curSpeed = length * (d / forwardRate) * 1.5f;
            if (curSpeed > D_001D27B0)
                curSpeed = 1.0f;
            curSpeed = *speed * curSpeed;
            func_000A1D10(animForward, 1, 0, &D_0000FFFF, 24.0f, 0.1f);
            state = 2;
            return true;
        }
    }
    return false;
}

#endif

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
#pragma optimize("", on)

/* 1 function from 0x0004A580 to 0x0004B5D8, found by Ghidra. */

#define FL(p, o) (*(float *)((char *)(p) + (o)))
#define IN(p, o) (*(int *)((char *)(p) + (o)))
#define CH(p, o) (*(char *)((char *)(p) + (o)))

#pragma optimize("gty", on)

extern int g_player;
extern float D_001D27B8, D_001D4788, D_001D4F2C, D_001E461C, D_001D27EC, D_001D2F24, D_001D2C00, D_001D29D8, D_001D39B4, D_001D290C, D_001D31C8, D_001D27F4, D_001D313C, D_001D2CE0, D_001D3F8C, D_001D2B64, D_001D29E0, D_001D37AC, D_001D4F28, D_001D4F24, D_001D4F20, D_001D29DC, D_001D288C, D_001D280C, D_001D314C;
extern unsigned int D_001E4618;
extern char D_00307D6C;
extern void (*D_002EAF80)(void *);
void func_001100A0(int, void *);
void func_00110060(int, void *);
void vec3_sub(float *, void *, void *);
float func_0012E8C0(float *, void *);
float func_0012E9D0(float *);
float func_000A1EE0(int);
void func_000A1F10(int, float);
void func_000A1F80(int, float);
int func_000A1F50(int);
char func_000A21A0(int);
void func_000A1D10(int, int, int, int, float, float);
int enemy_sense_player(int, void *, int, int, int, int);
char func_0004A2A0(int);
void func_00049ED0(void *, void *, void *, int);
void func_00049F30(void *, void *, void *, float);
float func_00049E40(void *, void *);
float func_0004A210(void *, void *);
void func_0004A460(int, int *, char);
float func_00047C90(int, int, int);
float angle_to_player(int);
float func_00012070(float, float);
char func_0004F1D0(int);
void func_0004F290(int);
void anim_play(int, int, int, int, int, float);
float func_000A2310(int);
int anim_is_playing(int);
void func_000124E0(int, void *, int, float);
float func_00011D40(int);
void func_00028B40(int);
void func_000120B0(void *, float, int, int);
void func_000A22D0(int);
void func_00099EB0(void *);
void func_0007A4D0(int, int);
void func_00110330(int, int);
void func_0007A5C0(int, int);
int func_000F91D0(int);
void func_00110420(int, int);
void func_00110480(int, int, int);
void func_0009D3E0(int);
void func_0012F120(void *);
void func_000475E0(void *, void *, void *, float, int);
void func_00047F00(int, void *, void *, int, int, int, int);
void func_001105E0(int, void *, int);
extern char D_0000FFFF;

/* A patrolling enemy's state (the actor's +0x110). */
struct Patrol {
    int state;
    float start[3];
    float dir[3];
    float unk1C[2];
    float length;
    float *unk28[3];
    float *speed;
    float *health;
    int animDie;
    int animIdle;
    int animHit;
    int animAttack;
    int animBlock;
    int animForward;
    int animBack;
    int animJump;
    float sense[3];
    float pos[3];
    float timer;
    float duration;
    int unk7C;
    float lastHealth;
    float t;
    float forwardRate;
    float backRate;
    float fallSpeed;
    float angle;
    float homeAngle;
    float unk9C;
    float curSpeed;
    int jumps;
    bool landed;
};

/* The point of the patrol's line nearest to the player; returns its distance from the patrol's position. */
static __declspec(noinline) float func_0004A210(Patrol *s, float *out)
{
    int obj = (int)s;
    struct V { float x, y, z, w; };
    struct V2 { float x, z; };
    void func_0004FDE0(V *);
    float func_0012E8A0(void *, V2 *);
    void func_0012ED00(V2 *, void *, float);
    float func_0012E7B0(float *, void *);
    V c;
    V2 a;
    func_0004FDE0(&c);
    a.x = *(float *)(obj + 4) - c.x;
    a.z = *(float *)(obj + 0xc) - c.z;
    float d = func_0012E8A0((void *)(obj + 0x1c), &a);
    func_0012ED00(&a, (void *)(obj + 0x1c), d);
    out[0] = a.x + c.x;
    out[1] = c.y;
    out[2] = c.z;
    out[1] = *(float *)(obj + 0x6c);
    out[2] = a.z + c.z;
    return func_0012E7B0(out, (void *)(obj + 0x68));
}

/* Starts a jump or a walk towards the player; false when the player is in reach already. */
static __declspec(noinline) bool func_0004A2A0(int actor, Patrol *s)
{
    bool func_00011D20(int);
    float pos[3];
    int *player = *(int **)(g_player + 0x110);
    if (func_00011D20(g_player))
        return false;
    if (*player == 5 && player[0xc4] <= 2) {
        func_000A1D10(s->animJump, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        s->landed = false;
        s->jumps = 0;
        s->state = 4;
        s->fallSpeed = 1000.0f;
        s->unk9C = 40.0f;
        return true;
    }
    func_0004A210(s, pos);
    float d = func_00049E40(s->start, pos);
    if (d < s->t) {
        d = s->t - d;
        if (d >= *(float *)(actor + 0x30) / s->length) {
            s->curSpeed = s->length * (d / s->backRate) * 1.5f;
            if (s->curSpeed > 1.0f)
                s->curSpeed = 1.0f;
            s->curSpeed = *s->speed * s->curSpeed;
            func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 3;
            return true;
        }
    } else {
        d = d - s->t;
        if (d >= *(float *)(actor + 0x30) / s->length) {
            s->curSpeed = s->length * (d / s->forwardRate) * 1.5f;
            if (s->curSpeed > 1.0f)
                s->curSpeed = 1.0f;
            s->curSpeed = *s->speed * s->curSpeed;
            func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 2;
            return true;
        }
    }
    return false;
}

static __forceinline float length_sq_xz(float *v)
{
    float z = v[2], x = v[0];
    return x * x + z * z;
}

void _func_0004A580(int a)
{
    void func_00049ED0(void *, void *, void *, float);
    void func_0004A460(int, Patrol *, bool);
    float f;
    char *q = (char *)(a + 0x150);
    Patrol *s = *(Patrol **)(a + 0x110);

    if (q[0x24]) {
        if (IN(q, 0x28) == 4) {
            q[0x24] = 0;
            s->state = 7;
        } else {
            char *m1;
            char *m2;
            float v[3];
            func_001100A0(IN(a, 0x2c), &m1);
            func_001100A0(IN(g_player, 0x2c), &m2);
            vec3_sub(v, m2 + 0x30, m1 + 0x30);
            v[1] = 0.0f;
            if (func_0012E8C0(v, m1 + 0x20) > 0.0f) {
                int next;
                q[0x24] = 0;
                next = 5;
                if (IN(q, 0x28) == 7)
                    next = IN(q, 0x28);
                if (s->state != next + 1) {
                    if (next == 7 || (s->state != 10 && s->state != 11 && s->state != 12))
                        s->state = next;
                } else if (IN(q, 0x28) == 9) {
                    float g = func_000A1EE0(s->animAttack);
                    if (g > 7.5f && g < 8.5f)
                        func_000A1F10(s->animAttack, 6.0f);
                }
            }
        }
    }
    if (!q[0x24]) {
        if (*s->health > 0.0f && *s->health < s->lastHealth) {
            *s->health += D_001E461C * s->lastHealth * 0.5f;
            if (*s->health > s->lastHealth)
                *s->health = s->lastHealth;
        }
    }
    switch (s->state) {
    case 0:
        if (0.0f == s->backRate && func_000A21A0(s->animBack)) {
            int n;
            func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            n = *(unsigned short *)(**(int **)(s->animBack + 0x10) + 0x1a);
            s->backRate = *s->speed * (n * 0.041666668f);
        }
        if (0.0f == s->forwardRate && func_000A21A0(s->animForward)) {
            int n;
            func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            n = *(unsigned short *)(**(int **)(s->animForward + 0x10) + 0x1a);
            s->forwardRate = *s->speed * (n * 0.041666668f);
        }
        if (s->t < 0.2f) {
            s->curSpeed = *s->speed;
            func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 2;
        } else if (s->t > 0.8f) {
            s->curSpeed = *s->speed;
            func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 3;
        } else {
            func_000A1D10(s->animIdle, 2, 0, (int)&D_0000FFFF, 24.0f, 0.2f);
            s->state = 1;
        }
        break;
    case 1:
        if ((enemy_sense_player(a, s->sense, 0, 0, 8, 0) & 1) && !func_0004A2A0(a, s)) {
            func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
            s->state = 10;
        }
        break;
    case 2:
        if (func_000A1F50(s->animForward) == 0) {
            if (!(enemy_sense_player(a, s->sense, 0, 0, 9, 0) & 1)) {
                s->state = 0;
                break;
            }
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
                break;
            }
            if (s->state != 2)
                break;
        }
        func_00049ED0(s->start, &s->t, s->pos, s->curSpeed);
        break;
    case 3:
        if (func_000A1F50(s->animBack) == 0) {
            if (!(enemy_sense_player(a, s->sense, 0, 0, 9, 0) & 1)) {
                s->state = 0;
                break;
            }
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
                break;
            }
            if (s->state != 3)
                break;
        }
        func_00049F30(s->start, &s->t, s->pos, s->curSpeed);
        break;
    case 4:
        if (func_000A1F50(s->animJump) == 0) {
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
            }
        } else if (!s->landed) {
            float target[3];
            int *player = *(int **)(g_player + 0x110);
            if (*player == 5 && player[0xc4] < 5 && player[0xc4] - 2 > s->jumps) {
                s->jumps++;
                s->fallSpeed = FL(player, 0x9c) + D_001E461C * D_001D39B4;
                func_000A1F10(s->animJump, 6.0f);
                func_000A1F80(s->animJump, 12.0f);
            }
            f = D_001E4618 * func_0004A210(s, target);
            if (f > s->unk9C)
                f = s->unk9C;
            if (f > 10.0f) {
                if (func_00049E40(s->start, target) < s->t)
                    func_00049F30(s->start, &s->t, target, f);
                else
                    func_00049ED0(s->start, &s->t, target, f);
                s->pos[0] = target[0];
                s->pos[2] = target[2];
                s->unk9C *= 2.0f;
                float limit = *s->speed * 1.5f;
                if (s->unk9C > limit)
                    s->unk9C = limit;
            } else {
                s->unk9C *= 0.5f;
                if (s->unk9C < 40.0f)
                    s->unk9C = 40.0f;
            }
            f = func_000A1EE0(s->animJump);
            if (f >= 14.0f)
                func_000A1F10(s->animJump, 12.0f);
            func_0004A460(a, s, s->jumps && f < 12.0f);
        }
        break;
    case 7:
        func_000A1D10(s->animBlock, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        s->state = 8;
        break;
    case 8:
        if (!s->landed)
            func_0004A460(a, s, false);
        if (func_000A1F50(s->animBlock) == 0)
            s->state = 0;
        break;
    case 5:
        func_000A1D10(s->animAttack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        s->state = 6;
        break;
    case 6:
        if (!s->landed)
            func_0004A460(a, s, false);
        if (func_000A1F50(s->animAttack) == 0)
            s->state = 0;
        break;
    case 10:
        if (!func_0004A2A0(a, s)) {
            float frame = func_000A1EE0(s->animAttack);
            if (frame >= 5.0f) {
                func_000A1D10(s->animAttack, 2, 5, 10, 6.0f, 0.0f);
                func_000A1F10(s->animAttack, frame);
                s->state = 11;
            }
        }
        break;
    case 11: {
        float reach = func_00047C90(a, 0, 0);
        reach = func_00047C90(a, 0, 0) * reach;
        float own = length_sq_xz((float *)(a + 0x30));
        if (reach <= length_sq_xz((float *)(g_player + 0x30)) + own) {
            if (reach < own) {
                if (s->t < 0.1f) {
                    s->curSpeed = *s->speed;
                    func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                    s->state = 2;
                    return;
                }
                if (s->t > 0.9f) {
                    s->curSpeed = *s->speed;
                    func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                    s->state = 3;
                    return;
                }
            } else {
                float toward = angle_to_player(a);
                float turn = func_00012070(s->angle, toward);
                if (turn > 0.78539816f) {
                    if (s->t > 0.9f) {
                        func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                        s->state = 3;
                        return;
                    }
                } else if (turn < -0.78539816f && s->t < 0.1f) {
                    func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                    s->state = 2;
                    return;
                }
            }
        }
        if (!func_0004A2A0(a, s)) {
            int sensed = enemy_sense_player(a, s->sense, 0, 0, 9, 0);
            float frame = func_000A1EE0(s->animAttack);
            if (frame > 9.5f && !(sensed & 1)) {
                func_000A1D10(s->animAttack, 1, 9, (int)&D_0000FFFF, 24.0f, 0.0f);
                func_000A1F10(s->animAttack, frame);
                s->state = 12;
            }
            if ((sensed & 4) && func_0004F1D0(a))
                s->state = 13;
        }
        break;
    }
    case 12:
        if (func_000A1F50(s->animAttack) == 0)
            s->state = 0;
        break;
    case 13:
        if (D_00307D6C) {
            func_0004F290(a);
            s->state = 11;
        } else {
            int *v = (int *)s->unk28[2];
            anim_play(a + 0x64, 1, v[0], v[1], v[2], 0.2f);
            s->state = 14;
        }
        break;
    case 14:
        if (D_00307D6C) {
            func_0004F290(a);
            s->angle = s->homeAngle;
            func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
            s->state = 10;
        } else {
            float frame = func_000A2310(a + 0x64);
            unsigned int *v = (unsigned int *)s->unk28[2];
            float turn;
            if (frame <= ((v[1] - v[0]) >> 1) + v[0])
                f = angle_to_player(a);
            else
                f = s->homeAngle;
            turn = func_00012070(s->angle, f);
            if (turn > 0.1f)
                s->angle += 0.1f;
            else if (turn < -0.1f)
                s->angle -= 0.1f;
            else
                s->angle = f;
            if (anim_is_playing(a + 0x64) == 0) {
                if (enemy_sense_player(a, s->sense, s->unk7C, 0, 1, 0) & 4) {
                    s->state = 13;
                } else {
                    func_0004F290(a);
                    func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                    s->state = 10;
                    s->angle = s->homeAngle;
                }
            } else {
                __declspec(align(16)) float m[16];
                func_00110060(IN(a, 0x2c), m);
                func_000124E0(a, m, *(int *)s->unk28[1], 15.0f);
            }
        }
        break;
    case 9:
        if (q[0x24]) {
            q[0x24] = 0;
            if (IN(q, 0x28) == 9) {
                f = func_00011D40(a);
                FL(q, 0x10) = 0.0f;
                if (*s->health > -0.5f && f > 1e-6f) {
                    *s->health -= f;
                    if (*s->health < 0.01f) {
                        func_00028B40(a);
                        s->state = 16;
                        func_000120B0(q, -1.0f, 0, 0);
                        *s->health = 0.0f;
                    }
                }
                s->timer = 0.4f;
                break;
            }
        }
        s->timer -= D_001E461C;
        if (s->timer <= 0.0f) {
            s->state = 5;
            func_000A22D0(a + 0x64);
        }
        break;
    case 15:
        if (anim_is_playing(a + 0x64) == 0) {
            q[0x25] = 0;
            func_00099EB0(q + 0x20);
            s->state = 5;
            func_000A22D0(a + 0x64);
        }
        break;
    case 16: {
        int n;
        func_000A1D10(s->animDie, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        n = *(unsigned short *)(**(int **)(s->animDie + 0x10) + 0x1a);
        func_000120B0(q, n * 0.041666668f, 0, 0);
        *(unsigned short *)(a + 0x10) |= 0x80;
        s->state = 17;
        break;
    }
    case 17:
        if (!CH(a, 0x175)) {
            func_0007A4D0(a, a);
            func_00110330(IN(a, 0x2c), 0);
            s->timer = 0.0f;
            s->duration = 2.0f;
            s->state = 18;
        }
        break;
    case 18:
        if (IN(s, 0x78) != 0xbf800000) {
            s->timer = D_001E461C + s->timer;
            if (s->timer > s->duration) {
                int r;
                func_0007A5C0(IN(a, 0x2c), a);
                s->duration = -1.0f;
                r = func_000F91D0(IN(IN(a, 0x20), 8));
                func_00110420(IN(a, 0x2c), *(int *)IN(IN(a, 0x2c), 0x2c));
                func_00110480(IN(r, 0xe0), IN(a, 0x2c), 8);
                func_0009D3E0(a);
                *(unsigned short *)(a + 0x10) = (*(unsigned short *)(a + 0x10) & 0xff7f) | 0x100;
            }
        }
        break;
    }
    {
        float d[3];
        float v[3];
        __declspec(align(16)) float m[16];
        func_0012F120(m);
        IN(v, 0) = IN(a, 0xe8);
        IN(v, 8) = IN(a, 0xf0);
        v[1] = 0.0f;
        func_000475E0(m, v, s->pos, s->angle, 0);
        if (s->state != 4) {
            __declspec(align(16)) float m2[16];
            func_00110060(IN(a, 0x2c), m2);
            vec3_sub(d, m + 12, m2 + 12);
            if (func_0012E9D0(d) > 1e-6f && !(CH(a, 0x10) & 0x20))
                func_00047F00(a, m, s->pos, 0, 0, 0, 0);
        }
        func_001105E0(IN(a, 0x2c), m, 1);
    }
    q = (char *)(a + 0x150);
    if (q[0x24]) {
        q[0x24] = 0;
        if (D_002EAF80) {
            struct { int damage; int actor; int pos[3]; float push[3]; } ev;
            ev.pos[0] = IN(q, 0);
            ev.pos[1] = IN(q, 4);
            ev.pos[2] = IN(q, 8);
            ev.push[0] = ev.push[1] = ev.push[2] = 0.0f;
            ev.damage = IN(q, 0x10);
            ev.actor = a;
            D_002EAF80(&ev);
        }
        func_0004F290(a);
        f = func_00011D40(a);
        FL(q, 0x10) = 0.0f;
        if (*s->health > -0.5f && f > 1e-6f) {
            s->lastHealth = *s->health;
            *s->health -= f;
            if (*s->health < 0.01f) {
                func_00028B40(a);
                s->state = 16;
                func_000120B0(q, -1.0f, 0, 0);
                *s->health = 0.0f;
            }
        }
        if (s->state != 16) {
            if (IN(q, 0x28) == 9) {
                s->state = 9;
                q[0x25] = 0;
                s->timer = 0.4f;
                func_000A1D10(s->animHit, 2, 0, (int)&D_0000FFFF, 24.0f, 0.2f);
            } else {
                int *v = (int *)s->unk28[0];
                anim_play(a + 0x64, 1, v[0], v[1], v[2], 0.2f);
                s->state = 15;
                func_000120B0(q, -1.0f, 1, 1);
                s->lastHealth = *s->health;
            }
        }
    }
}
#pragma optimize("", on)
