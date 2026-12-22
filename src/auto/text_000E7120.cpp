/* 6 functions from 0x000E7120 to 0x000E7E3D, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
struct Slot { int a; int state; int obj; float t; int u; float f; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)

struct JointTrackingFrame {
    int reserved;
    float direction[3];
    float axis[4];
    int playerPos[4];
    int jointPos[4];
    float rotation[16];
    float jointMatrix[16];
    float actorMatrix[16];
    float playerMatrix[16];
};

void *memcpy(void *, const void *, unsigned int);
struct S7300 { int h; int one; int z; float m[16]; int pad0; int z2; int z3; float r; int pad; };
#pragma optimize("y", on)
void func_000E7120(void)
{
  struct Target { int obj; int state; int timer; int pad; float m[16]; int z2; int z3; float height; int pad2; };
  struct Game { int header[8]; Target targets[16]; };
  extern char D_001DC494, D_001DC484, D_001DC474, D_001DC460, D_001DC450, D_00323B10, D_00323AB0;
  extern int D_003234E0, D_00323AA0, D_00323AA4, D_00323AA8, D_00323AF0, D_00323B04;
  extern unsigned int D_00323AF4;
  extern float D_00323AE4, D_00323AF8;
  int func_0013E469(...); int func_0009CBE0(...); int func_00110060(...);
  int func_0009D3E0(...); int func_00110330(...); int func_0009C590(...); int func_000E7E40(...);
  __declspec(align(16)) float m[16];
  char buf[256];
  int obj, i;
  Target *target;
  Game *game = (Game *)&D_003234E0;
  for (i = 0; i < 15; i++) {
    func_0013E469(buf, &D_001DC494, i + 1);
    obj = func_0009CBE0(buf);
    game->targets[i].obj = obj;
    game->targets[i].state = 1;
    game->targets[i].timer = 0;
    game->targets[i].z2 = 0;
    game->targets[i].z3 = 0;
    func_00110060(*(int *)(obj + 0x2c), game->targets[i].m);
    func_0013E469(buf, &D_001DC484, i + 1);
    obj = func_0009CBE0(buf);
    func_00110060(*(int *)(obj + 0x2c), m);
    game->targets[i].height = game->targets[i].m[13] - m[13];
    func_0009D3E0(obj);
    func_00110330(*(int *)(obj + 0x2c), 0);
  }
  D_00323AA0 = func_0009CBE0(&D_001DC474);
  D_00323AA4 = 4;
  *(float *)&D_00323AA8 = 0.0f;
  *(float *)&D_00323AF0 = 0.0f;
  *(float *)&D_00323AF4 = -200.0f;
  func_00110060(*(int *)(D_00323AA0 + 0x2c), &D_00323AB0);
  obj = func_0009CBE0(&D_001DC460);
  func_00110060(*(int *)(obj + 0x2c), m);
  D_00323AF8 = D_00323AE4 - m[13];
  func_00110330(*(int *)(obj + 0x2c), 0);
  D_00323B04 = func_0009C590(&D_001DC450);
  func_00110060(*(int *)(D_00323B04 + 0x2c), &D_00323B10);
  target = game->targets;
  do {
    func_000E7E40(target);
    target++;
  } while ((int)target < (int)&D_00323AA0);
  func_000E7E40(&D_00323AA0);
}
void func_000E72A0(void)
{
 extern float D_00323B00; extern unsigned int D_00323B10; extern int D_00323B04;
 int func_001105E0(...); int func_00086AA0(...);
 struct Blk { unsigned int v[16]; };
 __declspec(align(16)) Blk local = *(Blk *)&D_00323B10;
 *(float *)&local.v[13] = *(float *)&local.v[13] + D_00323B00;
 func_001105E0(*(int *)(D_00323B04+0x2c),local.v,0);
 func_00086AA0(*(int *)&D_00323B00);
}

#pragma optimize("y", on)
void func_000E7300(void)
{
  struct Target { int obj; int state; int timer; int pad; float m[16]; int z2; int z3; float height; int pad2; };
  struct Game { int header[8]; Target targets[15]; };
  extern char D_00323504, D_001DC494, D_001DC484, D_001DC474, D_001DC460, D_001DC450, D_00323B10, D_00323E41, D_00323E48;
  extern int D_00323AA0, D_00323AA4, D_00323AA8, D_00323AF0, D_00323B04, D_003234E0, D_003234E8, D_00323B50, D_003234F0, D_00323E44;
  extern unsigned int D_00323AF4;
  int func_0013E469(...); int func_0009CBE0(...); int func_001105E0(...); int func_00110060(...);
  int func_0009D3E0(...); int func_00110330(...); int func_0009C590(...);
  __declspec(align(16)) float m[16];
  char buf[256];
  int obj, i, cnt;
  Game *game = (Game *)&D_003234E0;
  for (i = 0; i < 15; i++) {
    func_0013E469(buf, &D_001DC494, i + 1);
    obj = func_0009CBE0(buf);
    game->targets[i].obj = obj;
    game->targets[i].state = 1;
    game->targets[i].timer = 0;
    game->targets[i].z2 = 0;
    game->targets[i].z3 = 0;
    func_001105E0(*(int *)(obj + 0x2c), game->targets[i].m, 0);
    func_0013E469(buf, &D_001DC484, i + 1);
    obj = func_0009CBE0(buf);
    func_00110060(*(int *)(obj + 0x2c), m);
    game->targets[i].height = game->targets[i].m[13] - m[13];
    func_0009D3E0(obj);
    func_00110330(*(int *)(obj + 0x2c), 0);
  }
  D_00323AA0 = func_0009CBE0(&D_001DC474);
  D_00323AA4 = 4;
  *(float *)&D_00323AA8 = 0.0f;
  *(float *)&D_00323AF0 = 0.0f;
  *(float *)&D_00323AF4 = -200.0f;
  obj = func_0009CBE0(&D_001DC460);
  func_00110060(*(int *)(obj + 0x2c), m);
  D_00323B04 = func_0009C590(&D_001DC450);
  func_001105E0(*(int *)(D_00323B04 + 0x2c), &D_00323B10, 0);
  D_003234E0 = 0;
  D_003234E8 = 0;
  D_00323B50 = 0;
  D_003234F0 = 0;
  D_00323E44 = 0;
  D_00323E41 = 0;
  D_00323E48 = 0;
}
void func_000E7460(char* actor, char track)
{
    extern char D_00323E40, D_001DC4A8;
    extern int D_00307D04;
    extern char* g_player;
    extern float D_00323E38, D_00323E3C, D_001D27B8, D_001E461C, D_001D27EC, D_001DC4A4, D_001DC4A0;
    void func_00110060(int, void*);
    void func_0012F120(void*);
    int func_00115100(int, const char*);
    void func_00116800(int);
    void func_001155F0(int, int, void*);
    void func_00116820();
    void func_00115170(int, int, void*);
    void func_0012F7A0(void*, void*);
    void vec3_sub(void*, void*, void*);
    float func_0012EA60(void*);
    void func_0012F6D0(void*, void*);
    float func_00131550(float);
    void func_00068DA0(void*, void*, int);
    void vec3_rotate(void*, void*);
    void func_001156D0(int);
    __m128 alignment = _mm_setzero_ps();
    JointTrackingFrame frame;

    D_00323E40 = 1;
    func_00110060(*(int*)(actor + 0x2c), frame.actorMatrix);
    func_0012F120(frame.rotation);
    int joint = func_00115100(*(int*)(actor + 0x98), &D_001DC4A8);
    func_00116800(D_00307D04);
    func_001155F0(*(int*)(actor + 0x98), joint, frame.rotation);
    func_00116820();
    func_00115170(*(int*)(actor + 0x98), joint, frame.jointMatrix);
    func_00110060(*(int*)(g_player + 0x2c), frame.playerMatrix);
    char* player = g_player;
    frame.playerPos[0] = *(int*)(player + 0xe8);
    frame.playerPos[1] = *(int*)(player + 0xec);
    frame.playerPos[2] = *(int*)(player + 0xf0);
    func_0012F7A0(frame.playerPos, frame.playerMatrix);
    frame.jointPos[0] = ((int*)frame.jointMatrix)[12];
    frame.jointPos[1] = ((int*)frame.jointMatrix)[13];
    frame.jointPos[2] = ((int*)frame.jointMatrix)[14];
    func_0012F7A0(frame.jointPos, frame.actorMatrix);
    vec3_sub(frame.direction, frame.playerPos, frame.jointPos);
    func_0012EA60(frame.direction);
    func_0012F6D0(frame.direction, frame.actorMatrix);
    ((int*)frame.direction)[1] = 0;
    func_0012EA60(frame.direction);
    {
    double desired = func_00131550((float)(-((double)frame.direction[0] / frame.direction[2])));
    desired = track ? desired : D_001D27B8;
    if (D_00323E38 < desired) {
        double next = (double)D_001E461C * D_001D27EC + D_00323E38;
        D_00323E38 = (float)next;
        if (next > desired) D_00323E38 = (float)desired;
        else goto check38;
    }
    if (D_00323E38 > desired) {
        double next = D_00323E38 - (double)D_001E461C * D_001D27EC;
        D_00323E38 = (float)next;
        if (next < desired) D_00323E38 = (float)desired;
    }
check38:
    if (D_00323E38 != desired) D_00323E40 = 0;
    if ((double)D_00323E38 > D_001DC4A4) *(unsigned*)&D_00323E38 = 0x3f9c61ab;
    else if ((double)D_00323E38 < D_001DC4A0) *(unsigned*)&D_00323E38 = 0xbf9c61ab;
    }
    ((int*)frame.axis)[0] = 0;
    ((int*)frame.axis)[1] = 0x3f800000;
    ((int*)frame.axis)[2] = 0;
    ((int*)frame.axis)[3] = *(int*)&D_00323E38;
    func_00068DA0(frame.rotation, frame.axis, 0);
    func_00116800(D_00307D04);
    func_001155F0(*(int*)(actor + 0x98), joint, frame.rotation);
    func_00116820();
    vec3_sub(frame.direction, frame.playerPos, frame.jointPos);
    func_0012EA60(frame.direction);
    func_0012F6D0(frame.direction, frame.actorMatrix);
    ((int*)frame.direction)[0] = 0;
    func_0012EA60(frame.direction);
    {
    double desired = func_00131550((float)((double)frame.direction[1] / frame.direction[2]));
    desired = track ? desired : D_001D27B8;
    if (D_00323E3C < desired) {
        double next = (double)D_001E461C * D_001D27EC + D_00323E3C;
        D_00323E3C = (float)next;
        if (next > desired) D_00323E3C = (float)desired;
        else goto check3C;
    }
    if (D_00323E3C > desired) {
        double next = D_00323E3C - (double)D_001E461C * D_001D27EC;
        D_00323E3C = (float)next;
        if (next < desired) D_00323E3C = (float)desired;
    }
check3C:
    if (D_00323E3C != desired) D_00323E40 = 0;
    if ((double)D_00323E3C > D_001DC4A4) *(unsigned*)&D_00323E3C = 0x3f9c61ab;
    else if ((double)D_00323E3C < D_001DC4A0) *(unsigned*)&D_00323E3C = 0xbf9c61ab;
    }
    ((int*)frame.axis)[0] = 0x3f800000;
    ((int*)frame.axis)[1] = 0;
    ((int*)frame.axis)[2] = 0;
    ((int*)frame.axis)[3] = *(int*)&D_00323E3C;
    vec3_rotate(frame.axis, frame.rotation);
    func_00068DA0(frame.rotation, frame.axis, 0);
    func_00116800(D_00307D04);
    func_001155F0(*(int*)(actor + 0x98), joint, frame.rotation);
    func_00116820();
    if (!track && D_00323E40) func_001156D0(*(int*)(actor + 0x98));
}

void func_000E78A0(int param_1, int param_2, int param_3)
{
  extern Slot D_00323B64[];
  extern Slot D_00323500[];
  extern int g_player, D_003234E0;
  extern float D_001E461C, D_001D42A0, D_001D27EC, D_001DC4D4, D_001D27FC, D_001D2B64;
  extern float D_00323E4C, D_00323E50, D_00323E54, D_00323E58;
  extern char D_001D29E4[], D_001DC4C8[], D_001DC4BC[], D_001DC4B0[];
  int func_00115100(...);
  float func_00131760(...);
  int func_00115170(...);
  int func_0012F2E0(...);
  int vec3_rotate(...);
  int func_00068DA0(...);
  int func_0009C590(...);
  int func_00110060(...);
  int func_0012F120(...);
  int vec3_sub(...);
  float func_0012EA60(...);
  int func_0012EE00(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00110330(...);
  int vec3_scale(...);
  int vec3_add_to(...);
  int func_0012F420(...);
  int func_0012F250(...);
  char func_00112250(...);
  char func_00011D20(...);
  int *object_get_property(...);
  int func_0001B520(...);
  __m128 dummy = _mm_setzero_ps();
  Slot *s = &D_00323B64[param_3];
  float a[4], v0[4], v1[4], m[16], m2[16], m3[16], m4[16], mA[16], mB[16], f4[4];
  float q[4];

  switch (s->state) {
  case 1: {
    int h = func_00115100(*(int *)(param_1 + 0x98), D_001D29E4);
    ((int *)a)[0] = 0x3f800000; ((int *)a)[1] = 0; ((int *)a)[2] = 0;
    a[3] = (func_00131760() - D_001D27EC) * D_001DC4D4;
    func_00115170(*(int *)(param_1 + 0x98), h, m);
    func_0012F2E0(m, param_2);
    vec3_rotate(a, m);
    func_00068DA0(m, a, 0);
    ((int *)a)[0] = 0; ((int *)a)[1] = 0x3f800000; ((int *)a)[2] = 0;
    vec3_rotate(a, m);
    a[3] = (func_00131760() - D_001D27EC) * D_001DC4D4;
    func_00068DA0(m, a, 0);
    if (D_003234E0 == 6) {
      v0[0] = D_00323E4C; v0[1] = D_00323E50; v0[2] = D_00323E54; v0[3] = D_00323E58;
    } else {
      func_00110060(*(int *)(func_0009C590(D_001DC4C8, m2) + 0x2c));
      func_00110060(*(int *)(func_0009C590(D_001DC4BC, m3) + 0x2c));
      v0[0] = (m3[12] - m2[12]) * s->f + m2[12];
      v0[1] = (m3[13] - m2[13]) * s->f + m2[13];
      v0[2] = (m3[14] - m2[14]) * s->f + m2[14];
    }
    func_0012F120(m4);
    vec3_sub(mA, v0, v1);
    func_0012EA60(mA);
    func_0012EE00(m4, q, mA);
    func_0012EA60(m4);
    func_0012EE00(mB, mA, m4);
    func_0012EA60(mB);
    func_001105E0(*(int *)(s->obj + 0x2c), m4, 0);
    func_00110000(*(int *)(s->obj + 0x2c));
    func_00110330(*(int *)(s->obj + 0x2c), 1);
    s->t = 0;
    s->state = 2;
    break;
  }
  case 2:
    break;
  case 3: {
    char *e = (char *)g_player;
    func_00110060(*(int *)(s->obj + 0x2c), m3);
    if (func_00011D20(e) == 0) {
      e[0x174] = 1;
      *(int *)(e + 0x160) = param_1;
      *(int *)(e + 0x168) = *object_get_property(param_1, D_001DC4B0, 0);
      *(int *)(e + 0x178) = 1;
      *(float *)(e + 0x150) = m3[12];
      *(float *)(e + 0x154) = m3[13];
      *(float *)(e + 0x158) = m3[14];
    }
  }
  case 4:
    func_00110330(*(int *)(s->obj + 0x2c), 0);
    s->state = 0;
    return;
  default:
    return;
  }
  s->t = D_001E461C + s->t;
  func_00110060(*(int *)(s->obj + 0x2c), m2);
  vec3_scale(f4, m4, D_001E461C * D_001D42A0);
  vec3_add_to(m, f4);
  func_001105E0(*(int *)(s->obj + 0x2c), m2, 0);
  if (s->a == 0) {
    v0[0] = v0[1] = v0[2] = 15.0f;
    func_00110060(*(int *)(g_player + 0x2c), m3);
    func_0012F420(m3);
    func_0012F250(m4, m2, m3);
    if (func_00112250(v0, m4, g_player + 0xf4)) s->state = 3;
    for (Slot *r = D_00323500; (int)r < 0x323AA0; r++) {
      func_00110060(*(int *)(r->obj + 0x2c), m);
      if (fabs(m[12] - m3[12]) < D_001D27FC && fabs(m[14] - m3[14]) < D_001D27FC && r->state == 3) {
        r->state = 8;
        func_0001B520(r->obj, 0xff, 1);
        r->t = 0;
      }
    }
  }
  if (D_001D2B64 < s->t) s->state = 4;
}

#pragma optimize("", on)

#pragma optimize("y", on)
void func_000E7E00(int a,int b,int c)
{
 extern u32 D_00323B68,D_00323E38,D_00323B64,D_00323B78;
 int i=0; u32 *p=&D_00323B68;
 do {
  if(*p==0) {
   *(u32 *)((char *)&D_00323B68+i*24)=1;
   *(u32 *)((char *)&D_00323B64+i*24)=b;
   *(u32 *)((char *)&D_00323B78+i*24)=c;
   return;
  }
  p=(u32 *)((char *)p+24); ++i;
 } while(p!=&D_00323E38);
}
#pragma optimize("", on)
