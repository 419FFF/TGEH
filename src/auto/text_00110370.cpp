#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

/* 17 functions from 0x00110370 to 0x00110DF4, found by Ghidra. */
struct S_1105E0 { unsigned char pad0[0x23]; unsigned char f23; int f24; int *f28; int *f2c; unsigned char pad30[0xd4-0x30]; int fd4; };

unsigned int func_00110370(unsigned int *src)
{
 struct E { unsigned int w[7]; };
 extern unsigned int D_00326114; extern char D_00325310;
 E *a=(E*)&D_00325310;
 unsigned int i;
 for(i=0;i<D_00326114;i++) if(!*(char*)&a[i]) break;
 if(i>=D_00326114){ i=D_00326114; D_00326114++; }
 a[i]=*(E*)src;
 *(char*)&a[i]=1;
 return i;
}

void func_001103C0(int param_1)
{
  extern undefined D_00325310;
  (((undefined *)&D_00325310))[param_1 * 0x1c] = 0;
  return;
}

void func_001103D0(void)
{
 extern int D_00326134,D_00326114,D_00326110,D_00326128,D_0032612C; int func_00110370(...);
 int local[7];
 if(D_00326134==0){D_00326114=0;local[4]=0;local[3]=0;local[1]=0;local[2]=0;D_00326110=func_00110370(local);D_00326128=0;D_0032612C=0;}
 D_00326134++;
}

#pragma optimize("p", on)
void func_00110420(int param_1, int param_2)
{
  int func_0010FC60(...);
  struct Link { int node; int f4; int f8; Link *next; };
  struct Node {
    char pad[0x28]; Link *lists[4];
    __forceinline void unlink(int other)
    {
      int func_0010F7F0(...);
      for (int i = 0; i < 4; i++) {
        Link *link = lists[i];
        while (link != 0) {
          Link *next = link->next;
          if (link->node == other) {
            func_0010F7F0(this, link);
          }
          link = next;
        }
      }
    }
  };

  func_0010FC60(param_1);
  func_0010FC60(param_2);
  ((Node *)param_1)->unlink(param_2);
}
#pragma optimize("", on)
void *memcpy(void *dst,const void *src,unsigned int n);
typedef struct { unsigned char pad[0x20]; unsigned char bit0:1; unsigned char bit1:1; } S_00110480_flags;
void func_00110480(int a,int b,int c){int func_0010FC60(...);int func_0012F4C0(...);extern int D_00329238;int func_0010F970(...);int func_0010F930(...);__declspec(align(16)) unsigned char local[0x40];__declspec(align(16)) unsigned char local2[0x40];unsigned char pad[4];func_0010FC60(b);func_0010FC60(a);unsigned x=*(unsigned char *)(a+0x23),y=*(unsigned char *)(b+0x23);func_0012F4C0(local2,(y+1)*64+b,(x+1)*64+a);if(*(int *)(b+0xd4)==D_00329238)y=1-y;if(*(int *)(a+0xd4)==D_00329238)x=1-x;func_0012F4C0(local,(y+1)*64+b,(x+1)*64+a);func_0010F970(a,b,0,c,1,c,local2,local);*(unsigned short *)(b+0x20)|=2;func_0010F930(b);}

#pragma optimize("a", on)
extern "C" void func_00110550(int a, char *p, int c)
{
  extern int D_00329238;
  void func_0010FC60(char *);
  void func_00011CB0(void *, void *);
  void func_0010F970(int, char *, int, int, int, int, void *, void *);
  void func_0010F930(char *);
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m0[16];
  unsigned int i;
  func_0010FC60(p);
  i = *(unsigned char *)(p + 0x23);
  func_00011CB0(m0, p + (i + 1) * 0x40);
  if (*(int *)(p + 0xd4) == D_00329238) i = 1 - i;
  func_00011CB0(m1, p + (i + 1) * 0x40);
  func_0010F970(a, p, 0, c, 1, c, m0, m1);
  *(unsigned short *)(p + 0x20) |= 2;
  func_0010F930(p);
}
#pragma optimize("", on)

/* Same original file as func_0010F930 (text_0010F399.cpp): the caller below relies on the
   registers it leaves alone, so its body has to be visible here. */
struct Link_0010F930 { struct Node_0010F930 *node; int f4; int f8; Link_0010F930 *next; };
struct Node_0010F930 { unsigned char pad0[0x20]; unsigned short flags; unsigned char pad22[6]; Link_0010F930 *children; };
static void func_0010F930(Node_0010F930 *node)
{
    for (Link_0010F930 *it = node->children; it != 0; it = it->next) {
        if ((it->node->flags & 2) == 0) {
            it->node->flags |= 2;
            func_0010F930(it->node);
        }
    }
}

void func_001105E0(S_1105E0 *obj, unsigned int *param_2, char param_3)
{
    extern int D_003291C0, D_00329238;
    int func_0010FC60(...); int func_0010FDA0(...); int func_00110420(...); int func_00110480(...);
    int func_0010FBA0(...); int func_0012F4C0(...);
    int iVar2;
    int iVar5;
    int *p;
    int *q;
    if (obj != 0) {
        if (param_3 != 0) {
            func_0010FC60(obj);
            iVar5 = 0;
            do {
                p = obj->f2c;
                obj->f24 = D_003291C0;
                while (p != 0) {
                    if ((*((unsigned char *)p + 6) & 0x10) == 0) {
                        iVar5 = func_0010FDA0(obj, *p, param_2);
                        if (iVar5 != 0) {
                            iVar2 = p[4];
                            func_00110420(*p, obj);
                            while (*(int *)(iVar5 + 0x2c) != 0 && (*(unsigned char *)(iVar5 + 0x20) & 8) == 0)
                                iVar5 = **(int **)(iVar5 + 0x2c);
                            func_00110420(iVar5, obj);
                            func_00110480(iVar5, obj, 8);
                            if (iVar2 != 0) func_0010FBA0(obj, iVar2);
                            break;
                        }
                    }
                    p = (int *)p[3];
                }
                D_003291C0++;
            } while (iVar5 != 0);
        }
        q = obj->f2c;
        if (q != 0) {
            func_0010FC60(*q);
            if (q[5] != D_00329238) q[6] ^= 1;
            q[5] = D_00329238;
            func_0012F4C0(q + q[6] * 16 + 8, param_2, *q + (*(unsigned char *)(*q + 0x23) + 1) * 64);
            *(unsigned short *)((char *)q + 6) &= ~1;
        }
        if (obj->fd4 != D_00329238) obj->f23 ^= 1;
        obj->fd4 = D_00329238;
        struct M { unsigned int w[16]; };
        ((M *)obj)[obj->f23 + 1] = *(M *)param_2;
        for (Link_0010F930 *it = (Link_0010F930 *)obj->f28; it != 0; it = it->next) {
            if ((it->node->flags & 2) == 0) {
                it->node->flags |= 2;
                func_0010F930(it->node);
            }
        }
    }
}

#pragma optimize("", on)
void func_00110760(int param_1)
{
  int func_00110420(...);
  extern undefined D_0032531C;
  int func_00116FB0(...);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0x28);
  iVar2 = 4;
  do {
    puVar1 = (undefined4 *)*puVar3;
    while (puVar1 != (undefined4 *)0x0) {
      func_00110420(param_1,*puVar1);
      puVar1 = (undefined4 *)*puVar3;
    }
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(code **)(((undefined *)&D_0032531C) + (uint)*(byte *)(param_1 + 0x22) * 0x1c) != (code *)0x0) {
    (**(code **)(((undefined *)&D_0032531C) + (uint)*(byte *)(param_1 + 0x22) * 0x1c))(param_1);
  }
  func_00116FB0(param_1);
  return;
}

extern float D_001D333C;
extern int D_00329238;
int func_0010FC60(int);
void func_00011CB0(void *,void *);
int func_0010F970(...);
int func_0010F930(int);
int func_0013E9DB(int);
static __declspec(noinline) void func_001107C0(float *min,float *max,float initial,float a,float b)
{
    *min=initial; *max=initial;
    if(a<*min)*min=a;
    if(a>*max)*max=a;
    if(b<*min)*min=b;
    if(b>*max)*max=b;
}

extern float D_001D27B8;
float func_0012E8C0(float *a, float *b);

struct TriVec { float x, y, z; };
float _func_0012E8C0(TriVec *, TriVec *);

/* The plane normal.p + d = 0 against a box centred on the origin. */
static __declspec(noinline) unsigned char func_00110820(TriVec *normal, float d, TriVec *half)
{
  TriVec vmin, vmax;
  if (normal->x > 0.0f) { vmin.x = -half->x; vmax.x = half->x; }
  else { vmin.x = half->x; vmax.x = -half->x; }
  if (normal->y > 0.0f) { vmin.y = -half->y; vmax.y = half->y; }
  else { vmin.y = half->y; vmax.y = -half->y; }
  if (normal->z > 0.0f) { vmin.z = -half->z; vmax.z = half->z; }
  else { vmin.z = half->z; vmax.z = -half->z; }
  if (_func_0012E8C0(normal, &vmin) + d > 0.0f)
    return 0;
  if (_func_0012E8C0(normal, &vmax) + d >= 0.0f)
    return 1;
  return 0;
}

void func_001108F0(int a0, int a1, int a2, int a3, int a4, int a5) {
    extern int D_001E7CE0;
    int func_00121FC0(...);
    func_00121FC0(a0, a1, a2, a3, a4, a5, (int)&D_001E7CE0);
}

void func_00110920(void) {
    int func_001222C0(...);
    func_001222C0();
}

void func_00110930(void) {
    int func_001224D0(...);
    func_001224D0();
}

char func_00110940(float a, float b, float c, float d)
{
    extern float D_00326150;
    extern float D_00326138, D_0032613C, D_00326140, D_00326144, D_00326148, D_0032614C;
    if (a > d || c > b) return 1;
    if (b > c) {
        float t = b - c;
        if (t < D_00326150) {
            D_00326150 = t;
            D_00326144 = D_00326138;
            D_00326148 = D_0032613C;
            D_0032614C = D_00326140;
        }
    }
    if (d > a) {
        float t = d - a;
        if (t < D_00326150) {
            D_00326150 = t;
            D_00326144 = -D_00326138;
            D_00326148 = -D_0032613C;
            D_0032614C = -D_00326140;
        }
    }
    return 0;
}

unsigned char func_00110A20(float a, float b, float c, float d, float *out)
{
    extern float D_001D333C;
    if (b - D_001D333C <= c || d - D_001D333C <= a) {
        return 0;
    }
    if (b > c) {
        *out = b - c;
        return 1;
    }
    *out = d - a;
    return 1;
}

#pragma optimize("p", off)
unsigned char func_00110A80(float *p,float *q,float *a,float *b,float *c,float *out,float *normal)
{
 void vec3_sub(float *,float *,float *); void func_0012EE00(float *,float *,float *);
 float x,y; float t[3],hit[3],n[3],d[3],e1[3],e2[3],v[3],e3[3];
 vec3_sub(e1,a,b); vec3_sub(e2,b,c); vec3_sub(e3,c,a);
 func_0012EE00(n,e1,e2); vec3_sub(d,q,p); vec3_sub(v,a,p);
 x=func_0012E8C0(n,v); y=func_0012E8C0(n,d);
 if(D_001D27B8==(double)y)return 0;
 if(x<D_001D27B8 && x<y)return 0;
 if(x>D_001D27B8 && x>y)return 0;
 x=x/y;
 hit[0]=d[0]*x+p[0];hit[1]=d[1]*x+p[1];hit[2]=d[2]*x+p[2];
 func_0012EE00(t,e1,n);x=func_0012E8C0(t,a);if(func_0012E8C0(t,hit)<x)return 0;
 func_0012EE00(t,e2,n);x=func_0012E8C0(t,b);if(func_0012E8C0(t,hit)<x)return 0;
 func_0012EE00(t,e3,n);x=func_0012E8C0(t,c);if(func_0012E8C0(t,hit)<x)return 0;
 if(out){((unsigned int *)out)[0]=((unsigned int *)hit)[0];((unsigned int *)out)[1]=((unsigned int *)hit)[1];((unsigned int *)out)[2]=((unsigned int *)hit)[2];if(normal){((unsigned int *)normal)[0]=((unsigned int *)n)[0];((unsigned int *)normal)[1]=((unsigned int *)n)[1];((unsigned int *)normal)[2]=((unsigned int *)n)[2];}}
 return 1;
}
#pragma optimize("", on)
char _func_00110CD0(int param_1, int param_2, int param_3, float param_4, int param_5)
{
  float func_0012E7B0(...);
  float func_0012E8C0(...);
  float func_00131220(float);
  int func_0012E6D0(...);
  int func_0012ED20(int, float *, float);
  int func_0012E590(...);
  extern float D_001D2A2C;
  extern float D_001D27B8;
  extern float D_001D2D4C;
  extern float D_001D27B0;
  float d[3];
  float m[3];
  float a;
  float b;
  float b2;
  float c;
  float disc;
  float t;
  if (!(func_0012E7B0(param_1, param_3) <= param_4))
  {
    func_0012E6D0(d, param_2, param_1);
    func_0012E6D0(m, param_1, param_3);
    a = func_0012E8C0(d, d);
    b = func_0012E8C0(d, m);
    b2 = b + b;
    float square = (b + b) * b2;
    c = func_0012E8C0(m, m);
    c += 0;
    disc = square - (((c - (param_4 * param_4)) * a) * 4.0f);
    if (!(disc <= D_001D27B8))
    {
      disc = square - (((c - (param_4 * param_4)) * a) * 4.0f);
      b2 = b2 * (-1.0f);
      t = (b2 - func_00131220(disc)) / (a + a);
      if ((t > D_001D27B8) && (t < D_001D27B0))
      {
        if (param_5 != 0)
        {
          func_0012ED20(param_5, d, t);
          func_0012E590(param_5, param_1);
        }
        return 1;
      }
    }
  }
  return 0;
}

typedef struct { unsigned int words[7]; } CopyBlock_00110370;

#pragma optimize("", on)

extern float D_00326138;
extern float D_0032613C;
extern float D_00326140;
extern float D_00326144;
#define D_00326138 (*(undefined4 *)&D_00326138)
#define D_0032613C (*(undefined4 *)&D_0032613C)
#define D_00326140 (*(undefined4 *)&D_00326140)
#define D_00326144 (*(unsigned char *)&D_00326144)
/* 2 functions from 0x00110E00 to 0x001118B7, found by Ghidra. */

unsigned char func_00110A20(float, float, float, float, float *);



#pragma optimize("", on)
bool func_00110E00(float *center, float radius, float *v0, float *v1, float *v2)
{
  void vec3_sub(float *, float *, float *);
  void vec3_add(float *, float *, float *);
  void func_0012EE00(float *, float *, float *);
  float func_0012EA60(float *);
  float func_0012E8C0(float *, float *);
  unsigned char func_00110A20(float, float, float, float, float *);
  void func_0012ECA0(float *, float);
  float func_0012EB70(float *, float *);
  float min, max, depth;
  float a[4], c[4], b[4];
  float axis1[4], edge2[4], axis2[4], edge1[4], axis3[4], edge3[4];
  float axisB[4], axisC[4], axisA[4], normal[4];

  vec3_sub(a, v0, center);
  vec3_sub(b, v1, center);
  vec3_sub(c, v2, center);
  vec3_sub(edge1, b, a);
  vec3_sub(edge2, c, b);
  func_0012EE00(normal, edge1, edge2);
  func_0012EA60(normal);
  min = func_0012E8C0(normal, a);
  if (!func_00110A20(min, min, -radius, radius, &depth)) return false;

  func_0012EA60(edge1);
  func_0012ECA0(edge1, -func_0012E8C0(edge1, a));
  vec3_add(axis1, a, edge1);
  func_0012EA60(axis1);
  func_0012ECA0(axis1, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axis1), func_0012E8C0(b, axis1), func_0012E8C0(c, axis1));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;

  func_0012EA60(edge2);
  func_0012ECA0(edge2, -func_0012E8C0(edge2, b));
  vec3_add(axis2, b, edge2);
  func_0012EA60(axis2);
  func_0012ECA0(axis2, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axis2), func_0012E8C0(b, axis2), func_0012E8C0(c, axis2));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;

  vec3_sub(edge3, a, c);
  func_0012EA60(edge3);
  func_0012ECA0(edge3, -func_0012E8C0(edge3, c));
  vec3_add(axis3, c, edge3);
  func_0012EA60(axis3);
  func_0012ECA0(axis3, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axis3), func_0012E8C0(b, axis3), func_0012E8C0(c, axis3));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;

  func_0012EB70(axisA, a);
  func_0012ECA0(axisA, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axisA), func_0012E8C0(b, axisA), func_0012E8C0(c, axisA));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;

  func_0012EB70(axisB, b);
  func_0012ECA0(axisB, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axisB), func_0012E8C0(b, axisB), func_0012E8C0(c, axisB));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;

  func_0012EB70(axisC, c);
  func_0012ECA0(axisC, -1.0f);
  func_001107C0(&min, &max, func_0012E8C0(a, axisC), func_0012E8C0(b, axisC), func_0012E8C0(c, axisC));
  if (!func_00110A20(min, max, -radius, radius, &depth)) return false;
  return true;
}
struct TriVec4 { float x, y, z, w; };
/* Interval covered by a point set when projected on an axis. */
static __forceinline void tri_project(int count, TriVec *points, TriVec *axis, float *min, float *max)
{
    float d = _func_0012E8C0(points, axis);
    *max = d;
    *min = d;
    for (int i = 1; i < count; i++) {
        d = _func_0012E8C0(&points[i], axis);
        if (d > *max)
            *max = d;
        else if (d < *min)
            *min = d;
    }
}
bool func_00111380(undefined4 param_1, int param_2, undefined4 *param_3)
{
  extern float D_00326150;
  int func_0012F890(...);
  int vec3_sub(...);
  int func_0012EE00(...);
  float func_0012EA60(...);
  extern unsigned char D_001E7CB0;
  float func_0012E8C0(...);



  char func_00110940(float,float,float,float);
  void vec3_scale(void*,void*,float);

  extern float D_001D27EC;
  char cVar1;
  int iVar2;
  unsigned char *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float lVar8;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  unsigned char *local_9c;
  undefined4 axis[3];
  int local_8c;
  int local_88;
  undefined4 normal[4];
  undefined4 c[4];
  undefined4 a[4];
  undefined4 b[4];
  undefined4 vertices[9];
  unsigned char edges[3][12];
  
  D_00326150 = 1e+06;
  a[0] = *param_3;
  a[1] = param_3[1];
  a[2] = param_3[2];
  b[0] = param_3[4];
  b[1] = param_3[5];
  b[2] = param_3[6];
  c[0] = param_3[8];
  c[1] = param_3[9];
  c[2] = param_3[10];
  *(float *)&a[3] = 1.0f;
  *(float *)&b[3] = 1.0f;
  *(float *)&c[3] = 1.0f;
  func_0012F890(&a[0],param_1);
  func_0012F890(&b[0],param_1);
  func_0012F890(&c[0],param_1);
  vertices[0] = a[0];
  vertices[1] = a[1];
  vertices[2] = a[2];
  vertices[3] = b[0];
  vertices[4] = b[1];
  vertices[5] = b[2];
  vertices[6] = c[0];
  vertices[7] = c[1];
  vertices[8] = c[2];
  vec3_sub(edges[0],&b[0],&a[0]);
  vec3_sub(edges[1],&c[0],&b[0]);
  vec3_sub(edges[2],&a[0],&c[0]);
  func_0012EE00(&normal[0],edges[1],edges[0]);
  func_0012EA60(&normal[0]);
  puVar5 = (undefined4 *)((unsigned char *)&D_001E7CB0);
  iVar4 = 0;
  do {
    lVar8 = func_0012E8C0(param_2,puVar5);
    local_a8 = lVar8;
    local_ac = lVar8;
    iVar6 = param_2 + 0xc;
    iVar2 = 7;
    do {
      lVar8 = func_0012E8C0(iVar6,puVar5);
      if (lVar8 > local_ac) local_ac = lVar8;
      else if (lVar8 < local_a8) local_a8 = lVar8;
      iVar6 = iVar6 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    lVar8 = func_0012E8C0(&vertices[0],puVar5);
    local_a4 = lVar8;
    local_a0 = lVar8;
    puVar7 = &vertices[3];
    iVar6 = 2;
    do {
      lVar8 = func_0012E8C0(puVar7,puVar5);
      if (lVar8 > local_a0) local_a0 = lVar8;
      else if (lVar8 < local_a4) local_a4 = lVar8;
      puVar7 = puVar7 + 3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    D_00326138 = *puVar5;
    D_0032613C = puVar5[1];
    D_00326140 = puVar5[2];
    cVar1 = func_00110940(local_a8,local_ac,local_a4,local_a0);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar4 = iVar4 + 0xc;
    puVar5 = puVar5 + 3;
  } while (iVar4 != 0x24);
  lVar8 = func_0012E8C0(param_2,&normal[0]);
  local_a0 = lVar8;
  local_a4 = lVar8;
  iVar6 = 7;
  iVar4 = param_2;
  do {
    iVar4 = iVar4 + 0xc;
    lVar8 = func_0012E8C0(iVar4,&normal[0]);
    if (lVar8 > local_a4) local_a4 = lVar8;
      else if (lVar8 < local_a0) local_a0 = lVar8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  lVar8 = func_0012E8C0(&vertices[0],&normal[0]);
  local_ac = lVar8;
  local_a8 = lVar8;
  puVar5 = &vertices[3];
  iVar4 = 2;
  do {
    lVar8 = func_0012E8C0(puVar5,&normal[0]);
    if (lVar8 > local_a8) local_a8 = lVar8;
      else if (lVar8 < local_ac) local_ac = lVar8;
    puVar5 = puVar5 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  D_00326138 = normal[0];
  D_0032613C = normal[1];
  D_00326140 = normal[2];
  cVar1 = func_00110940(local_a0,local_a4,local_ac,local_a8);
  if (cVar1 != '\0') {
    return 0;
  }
  local_9c = edges[0];
  local_8c = 0;
  do {
    puVar3 = ((unsigned char *)&D_001E7CB0);
    local_88 = 0;
    do {
      func_0012EE00(&axis[0],local_9c,puVar3);
      func_0012EA60(&axis[0]);
      lVar8 = func_0012E8C0(param_2,&axis[0]);
      local_a0 = lVar8;
      local_a4 = lVar8;
      iVar6 = 7;
      iVar4 = param_2;
      do {
        iVar4 = iVar4 + 0xc;
        lVar8 = func_0012E8C0(iVar4,&axis[0]);
        if (lVar8 > local_a4) local_a4 = lVar8;
      else if (lVar8 < local_a0) local_a0 = lVar8;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      lVar8 = func_0012E8C0(&vertices[0],&axis[0]);
      local_ac = lVar8;
      local_a8 = lVar8;
      puVar5 = &vertices[3];
      iVar4 = 2;
      do {
        lVar8 = func_0012E8C0(puVar5,&axis[0]);
        if (lVar8 > local_a8) local_a8 = lVar8;
      else if (lVar8 < local_ac) local_ac = lVar8;
        puVar5 = puVar5 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      func_0012EA60(&axis[0]);
      D_00326138 = axis[0];
      D_0032613C = axis[1];
      D_00326140 = axis[2];
      cVar1 = func_00110940(local_a0,local_a4,local_ac,local_a8);
      if (cVar1 != '\0') {
        return 0;
      }
      local_88 = local_88 + 0xc;
      puVar3 = puVar3 + 0xc;
    } while (local_88 != 0x24);
    local_8c = local_8c + 1;
    local_9c = local_9c + 0xc;
    if (local_8c == 3) {
      vec3_scale(param_3 + 0xc,((unsigned char *)&D_00326144),D_00326150 + D_001D27EC);
      return 1;
    }
  } while( true );
}
#pragma optimize("", on)
#undef D_00326138
#undef D_0032613C
#undef D_00326140
#undef D_00326144
#pragma optimize("", on)

/* 2 functions from 0x001118C0 to 0x00112798, found by Ghidra. */

void _func_0012EE00(TriVec *, TriVec *, TriVec *);

/* World point into the box's space: row vectors of the matrix, translation in row 3. */
#define TRI_TO_BOX(out, m, p) \
  x = p[0] - m[12]; \
  y = p[1] - m[13]; \
  z = p[2] - m[14]; \
  out[0] = x * m[0] + y * m[1] + z * m[2]; \
  out[1] = x * m[4] + y * m[5] + z * m[6]; \
  out[2] = x * m[8] + y * m[9] + z * m[10]

#define TRI_ABS(v) ((v) < 0.0f ? -(v) : (v))

/* One separating axis: the triangle's two extreme projections against the box's radius. */
#define TRI_AXIS(pa, ea, pb, eb, radius) \
  pa = ea; \
  pb = eb; \
  if (pa < pb) { min = pa; max = pb; } else { min = pb; max = pa; } \
  rad = radius; \
  if (min > rad || max < -rad) \
    return false

#define TRI_AXIS_REV(pa, ea, pb, eb, radius) \
  pa = ea; \
  pb = eb; \
  if (pb < pa) { min = pb; max = pa; } else { min = pa; max = pb; } \
  rad = radius; \
  if (min > rad || max < -rad) \
    return false

#define TRI_EXTENT(a, b, c, half) \
  min = max = a; \
  if (b < min) min = b; else if (b > max) max = b; \
  if (c < min) min = c; else if (c > max) max = c; \
  if (min > half || max < -half) \
    return false

#pragma optimize("y", on)
bool _func_001118C0(float *matrix, float *half, int unused, float *p0, float *p1, float *p2)
{
  float v0[3], v1[3], v2[3];
  float min, max, d, a0, a1, a2, rad, fex, fey, fez;
  float normal[3], e0[3], e1[3], e2[3];

  v0[0] = (p0[0] - matrix[12]) * matrix[0] + (p0[1] - matrix[13]) * matrix[1] + (p0[2] - matrix[14]) * matrix[2];
  v0[1] = (p0[2] - matrix[14]) * matrix[6] + (p0[0] - matrix[12]) * matrix[4] + (p0[1] - matrix[13]) * matrix[5];
  v0[2] = (p0[2] - matrix[14]) * matrix[10] + (p0[0] - matrix[12]) * matrix[8] + (p0[1] - matrix[13]) * matrix[9];
  v1[0] = (p1[1] - matrix[13]) * matrix[1] + (p1[2] - matrix[14]) * matrix[2] + (p1[0] - matrix[12]) * matrix[0];
  v1[1] = (p1[1] - matrix[13]) * matrix[5] + (p1[2] - matrix[14]) * matrix[6] + (p1[0] - matrix[12]) * matrix[4];
  v1[2] = (p1[1] - matrix[13]) * matrix[9] + (p1[2] - matrix[14]) * matrix[10] + (p1[0] - matrix[12]) * matrix[8];
  v2[0] = (p2[2] - matrix[14]) * matrix[2] + (p2[1] - matrix[13]) * matrix[1] + (p2[0] - matrix[12]) * matrix[0];
  v2[1] = (p2[2] - matrix[14]) * matrix[6] + (p2[1] - matrix[13]) * matrix[5] + (p2[0] - matrix[12]) * matrix[4];
  v2[2] = (p2[2] - matrix[14]) * matrix[10] + (p2[1] - matrix[13]) * matrix[9] + (p2[0] - matrix[12]) * matrix[8];

  e0[0] = v1[0] - v0[0];
  e0[1] = v1[1] - v0[1];
  e0[2] = v1[2] - v0[2];
  e1[0] = v2[0] - v1[0];
  e1[1] = v2[1] - v1[1];
  e1[2] = v2[2] - v1[2];
  e2[0] = v0[0] - v2[0];
  e2[1] = v0[1] - v2[1];
  e2[2] = v0[2] - v2[2];

  fex = TRI_ABS(e0[0]);
  fey = TRI_ABS(e0[1]);
  fez = TRI_ABS(e0[2]);
  TRI_AXIS(a0, e0[2] * v0[1] - e0[1] * v0[2], a2, e0[2] * v2[1] - e0[1] * v2[2], fez * half[1] + fey * half[2]);
  TRI_AXIS(a0, -e0[2] * v0[0] + e0[0] * v0[2], a2, -e0[2] * v2[0] + e0[0] * v2[2], fez * half[0] + fex * half[2]);
  TRI_AXIS_REV(a1, e0[1] * v1[0] - e0[0] * v1[1], a2, e0[1] * v2[0] - e0[0] * v2[1], fey * half[0] + fex * half[1]);

  fex = TRI_ABS(e1[0]);
  fey = TRI_ABS(e1[1]);
  fez = TRI_ABS(e1[2]);
  TRI_AXIS(a0, e1[2] * v0[1] - e1[1] * v0[2], a2, e1[2] * v2[1] - e1[1] * v2[2], fez * half[1] + fey * half[2]);
  TRI_AXIS(a0, -e1[2] * v0[0] + e1[0] * v0[2], a2, -e1[2] * v2[0] + e1[0] * v2[2], fez * half[0] + fex * half[2]);
  TRI_AXIS(a0, e1[1] * v0[0] - e1[0] * v0[1], a1, e1[1] * v1[0] - e1[0] * v1[1], fey * half[0] + fex * half[1]);

  fex = TRI_ABS(e2[0]);
  fey = TRI_ABS(e2[1]);
  fez = TRI_ABS(e2[2]);
  TRI_AXIS(a0, e2[2] * v0[1] - e2[1] * v0[2], a1, e2[2] * v1[1] - e2[1] * v1[2], fez * half[1] + fey * half[2]);
  TRI_AXIS(a0, -e2[2] * v0[0] + e2[0] * v0[2], a1, -e2[2] * v1[0] + e2[0] * v1[2], fez * half[0] + fex * half[2]);
  TRI_AXIS_REV(a1, e2[1] * v1[0] - e2[0] * v1[1], a2, e2[1] * v2[0] - e2[0] * v2[1], fey * half[0] + fex * half[1]);

  TRI_EXTENT(v0[0], v1[0], v2[0], half[0]);
  TRI_EXTENT(v0[1], v1[1], v2[1], half[1]);
  TRI_EXTENT(v0[2], v1[2], v2[2], half[2]);

  _func_0012EE00((TriVec *)normal, (TriVec *)e0, (TriVec *)e1);
  d = -_func_0012E8C0((TriVec *)normal, (TriVec *)v0);
  if (!func_00110820((TriVec *)normal, d, (TriVec *)half))
    return false;
  return true;
}

extern void _func_00011CB0(float *, int);
extern void _func_0012F3C0(float *);
extern float _func_00131210(float);
bool _func_00112250(float *p, int src, float *b)
{
  __declspec(align(16)) float m[16];
  float a[16];
  float f, t;
  _func_00011CB0(m, src);
  _func_0012F3C0(m);
  a[0] = _func_00131210(m[0]);
  a[1] = _func_00131210(m[1]);
  a[2] = _func_00131210(m[2]);
  f = _func_00131210(m[12]);
  if (f > a[0]*b[0] + (a[1]*b[1] + a[2]*b[2]) + p[0]) return false;
  a[4] = _func_00131210(m[4]);
  a[5] = _func_00131210(m[5]);
  a[6] = _func_00131210(m[6]);
  f = _func_00131210(m[13]);
  if (f > a[4]*b[0] + (a[5]*b[1] + a[6]*b[2]) + p[1]) return false;
  a[8] = _func_00131210(m[8]);
  a[9] = _func_00131210(m[9]);
  a[10] = _func_00131210(m[10]);
  f = _func_00131210(m[14]);
  if (f > a[8]*b[0] + (a[9]*b[1] + a[10]*b[2]) + p[2]) return false;
  t = m[13]*m[4] + m[14]*m[8] + m[12]*m[0]; f = _func_00131210(t);
  if (f > a[8]*p[2] + a[0]*p[0] + a[4]*p[1] + b[0]) return false;
  t = m[13]*m[5] + m[14]*m[9] + m[12]*m[1]; f = _func_00131210(t);
  if (f > a[9]*p[2] + a[1]*p[0] + a[5]*p[1] + b[1]) return false;
  t = m[13]*m[6] + m[14]*m[10] + m[12]*m[2]; f = _func_00131210(t);
  if (f > a[10]*p[2] + a[2]*p[0] + a[6]*p[1] + b[2]) return false;
  t = m[14]*m[4] - m[8]*m[13]; f = _func_00131210(t);
  if (f > a[2]*b[1] + a[1]*b[2] + a[8]*p[1] + a[4]*p[2]) return false;
  t = m[14]*m[5] - m[9]*m[13]; f = _func_00131210(t);
  if (f > a[0]*b[2] + a[9]*p[1] + a[5]*p[2] + a[2]*b[0]) return false;
  t = m[14]*m[6] - m[10]*m[13]; f = _func_00131210(t);
  if (f > a[0]*b[1] + a[10]*p[1] + a[6]*p[2] + a[1]*b[0]) return false;
  t = m[8]*m[12] - m[14]*m[0]; f = _func_00131210(t);
  if (f > a[6]*b[1] + a[5]*b[2] + a[8]*p[0] + a[0]*p[2]) return false;
  t = m[9]*m[12] - m[14]*m[1]; f = _func_00131210(t);
  if (f > a[4]*b[2] + a[9]*p[0] + a[1]*p[2] + a[6]*b[0]) return false;
  t = m[10]*m[12] - m[14]*m[2]; f = _func_00131210(t);
  if (f > a[4]*b[1] + a[10]*p[0] + a[2]*p[2] + a[5]*b[0]) return false;
  t = m[13]*m[0] - m[4]*m[12]; f = _func_00131210(t);
  if (f > a[10]*b[1] + a[9]*b[2] + a[0]*p[1] + a[4]*p[0]) return false;
  t = m[13]*m[1] - m[5]*m[12]; f = _func_00131210(t);
  if (f > a[8]*b[2] + a[1]*p[1] + a[5]*p[0] + a[10]*b[0]) return false;
  t = m[13]*m[2] - m[6]*m[12]; f = _func_00131210(t);
  if (f > a[8]*b[1] + a[2]*p[1] + a[6]*p[0] + a[9]*b[0]) return false;
  return true;
}

#pragma optimize("", on)
#pragma optimize("", on)
