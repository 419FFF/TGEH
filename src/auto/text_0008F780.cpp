/* 13 functions from 0x0008F780 to 0x000905B8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct Burst { V3 pos[25]; V3 vel[25]; int life; int handle; };

void func_0008F780(void)
{
  int find_object_by_name(...);
  extern undefined D_00302DB0;
  int func_00124BE0(...);
  extern undefined4 D_001E3FBC;
  int func_00124700(...);
  int iVar1;
  
  iVar1 = find_object_by_name(((undefined *)&D_00302DB0));
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x60) != 0)) {
    func_00124BE0(*(int *)(iVar1 + 0x60),D_001E3FBC);
  }
  func_00124700();
  return;
}

void func_0008F7B0(void){int func_000688D0(...);int func_00124A10(...);char func_001226C0(...);int func_001226B0(char);int func_0007E720(...);func_000688D0();func_00124A10();char x=func_001226C0();func_001226B0(1);func_0007E720();func_001226B0(x);}

void func_0008F7E0(int p){extern int g_nodeRenderCallbacks;extern int D_001D6F84;int func_0013F2E9(...);struct N{int a,b,c;struct N*next;};unsigned short f;if(*(int*)((char*)&g_nodeRenderCallbacks+(*(unsigned char*)(p+0x22))*0x1c)&&(f=*(unsigned short*)(p+0x20),!(f&1))&&(f&0x80)&&func_0013F2E9(&D_001D6F84,*(int*)(p+0x38))==0)*(unsigned char*)(p+0x20)&=0x7f;for(N*n=*(N**)(p+0x28);n;n=n->next)if(!(*(unsigned char*)((char*)n+6)&0x10))func_0008F7E0(n->a);}

void func_0008F840(undefined4 param_1, undefined4 param_2)
{
  int func_00123480(...);
  int func_0008F7E0(...);
  func_00123480(param_1,param_2);
  func_0008F7E0(param_1);
  return;
}

void func_0008F860(void){extern int D_00303C80[0x130];extern int D_00304140;extern int D_00303EDC[];extern int D_0030439C[];int func_0008C380(...);for(int i=0;i<0x130;i++)D_00303C80[i]=0;D_00304140=0;struct A{int a;float b;int c,d,e;float f;int g;char h,i,j,k,l,m;int n;} a;a.a=8;a.b=10.0f;a.c=(int)0xff5d7df5;a.d=(int)0xff7fb6f5;a.e=0;a.f=2.0f;a.g=0x19;a.h=0;a.i=0;a.j=0;a.k=0;a.l=0;a.m=0;a.n=1;int*p=D_00303EDC;do{*p=func_0008C380(&a);p+=0x98;}while((int)p<(int)D_0030439C);}

void func_0008F900(float *p)
{
  extern int D_00304140; extern int D_00303C80[0x130];
  extern float float_half, D_001D54E4, float_30_0, D_001D4270;
  float func_00131760(void);
  int func_0008C660(...);
  struct O { float pos[25][3]; float vel[25][3]; int n; int h; } *o;
  float *cur;
  int i;
  if (D_00304140 < 2) {
    o = (O *)D_00303C80 + D_00304140++;
    o->n = 0x14;
    i = 0;
    int j = 0;
    cur = o->pos[0];
    do {
      float *v = o->vel[j];
      o->pos[j][0] = p[0];
      o->pos[j][1] = p[1];
      o->pos[j][2] = p[2];
      v[0] = (func_00131760() - float_half) * 16.0f;
      v[1] = func_00131760() * float_30_0 + D_001D4270;
      v[2] = (func_00131760() - float_half) * 16.0f;
      j++;
      func_0008C660(o->h, cur, 0x3f800000, i, 0x3e000000, 0x3f800000);
      i++;
      cur += 3;
    } while (i < 0x19);
  }
}

extern "C" void *memcpy(void *, const void *, unsigned int);
void func_0008F9E0(void)
{
  extern int D_00304140;
  extern Burst D_00303C80[2];
  int func_0008C660(...);
  int i, j, h;

  for (i = 0; i < D_00304140; i++) {
    Burst *b = &D_00303C80[i];
    V3 *q = b->pos;
    if (--D_00303C80[i].life == 0) {
      h = D_00303C80[i].handle;
      D_00304140--;
      D_00303C80[i] = D_00303C80[D_00304140];
      D_00303C80[D_00304140].handle = h;
      i--;
    } else {
      V3 *p;
      int *hp = &D_00303C80[i].handle;
      int k = 0;
      for (j = 0, p = D_00303C80[i].pos; j < 25; j++, p++) {
        V3 *v = &b->vel[k];
        q->x += v->x;
        b->pos[k].y = *(volatile float *)&v->y + b->pos[k].y;
        b->pos[k].z += v->z;
        v->y -= 5.0f;
        q++;
        k++;
        func_0008C660(*hp, p, 0x3f800000, j, 0x3e4ccccd, 0x3f800000);
      }
    }
  }
}

void func_0008FB40(void){extern int marks[0x380],D_001D6F98,mark_count,D_00304148,D_00303C50,D_00303C54,D_00303C58,D_00303C70,D_00303C6C,D_00303C78,D_00303C20,D_00303C28,D_00303C2C,D_00303C74,D_00303C30,D_00303C40;int func_0011BF40(...);int func_0011BDD0(...);void func_0008F860(void);mark_count=0;for(int i=0;i<0x380;i++)marks[i]=0;D_00304148=func_0011BF40(&D_001D6F98,0);D_00303C20=func_0011BDD0(D_00304148,0);D_00303C50=1;D_00303C54=1;D_00303C58=0;D_00303C70=0;D_00303C6C=0;D_00303C78=0;D_00303C28=2;D_00303C2C=2;D_00303C74=2;D_00303C30=D_00303C20;D_00303C40=3;func_0008F860();}

void func_0008FBD0(void)
{
  extern undefined4 D_00304148;
  int func_0011B990(...);
  extern undefined4 D_00303C20;
  int iVar1;
  
  iVar1 = D_00304148;
  *(short *)(D_00304148 + 0x2a) = *(short *)(D_00304148 + 0x2a) + -1;
  func_0011B990(iVar1);
  D_00303C20 = 0;
  return;
}

void func_0008FBF0(void) { struct S { int a[3]; float c; int d; float t; int r[22]; }; extern int mark_count; extern int marks[0x380]; extern float float_0_0; int func_0008F9E0(...); S *p=(S*)marks; if(mark_count){ int i=0; int n=mark_count; if(n>0){ S *q=p; S *end=p+n; do { if((p->t-=p->c)<float_0_0){ mark_count=--n; end--; *q=*end; i--; n=*(volatile int*)&mark_count; q--; p=q; } i++; q++; p++; } while(i<n); } } func_0008F9E0(); }

struct Mark { float r, g, b, fade, size, life; int pad[2]; float m[12]; V3 pos; int w; unsigned char type; int q[3]; };
#pragma optimize("y", on)
static __forceinline void Vertex_8FC60(float x, float y, float z)
{
  extern float g_vertex_x, g_vertex_y, g_vertex_z;
  int flush_vertex(...);
  flush_vertex();
  g_vertex_x = x;
  g_vertex_y = y;
  g_vertex_z = z;
}

// Draws every live mark as a textured, tinted quad. Each mark is a square
// of half-size `half_size` rotated by its matrix and moved to its position.
// Its colour and alpha fade with its remaining life; its type picks the
// quarter of the atlas it samples.
void draw_marks(void)
{
  extern int mark_count;
  extern char D_00303C28;
  extern Mark marks[];
  int func_0012F120(...);
  int func_001364D0(...);
  int func_00138440(...);
  int render_apply_material(...);
  int func_001378E0(...);
  int pack_argb(float, float, float, float);
  int func_0012F610(...);
  int func_00137A60(...);
  int func_00137A90(float, float);
  int end_vertex_batch(...);
  __declspec(align(16)) float mtx[16];
  float alpha, half_size;
  int colour, i;
  unsigned char last_type;
  float u0, v0, u1, v1;
  V4 q0, q1, q2, q3;
  float ox, oy, oz;

  last_type = 8;
  if (mark_count != 0) {
    func_0012F120(mtx);
    func_001364D0(mtx);
    func_00138440(0);
    render_apply_material(&D_00303C28);
    func_001378E0(3, 7);
    for (i = 0; i < mark_count; i++) {
      if (last_type != marks[i].type) {
        switch (marks[i].type) {
        case 0: u0 = 0.0f; v0 = 0.0f; u1 = 0.5f; v1 = 0.5f; break;
        case 1: u0 = 0.5f; v0 = 0.0f; u1 = 1.0f; v1 = 0.5f; break;
        case 2: u0 = 0.0f; v0 = 0.5f; u1 = 0.5f; v1 = 1.0f; break;
        case 3: u0 = 0.5f; v0 = 0.5f; u1 = 1.0f; v1 = 1.0f; break;
        }
        last_type = marks[i].type;
      }
      alpha = marks[i].life * marks[i].life;
      half_size = marks[i].size - alpha * marks[i].size;
      colour = pack_argb(alpha * marks[i].r, alpha * marks[i].g, alpha * marks[i].b, 1.0f);
      q0.x = -half_size; q0.y = half_size; q0.z = 0.0f;
      q1.x = half_size; q1.y = half_size; q1.z = 0.0f;
      q2.x = -half_size; q2.y = -half_size; q2.z = 0.0f;
      q3.x = half_size; q3.y = -half_size; q3.z = 0.0f;
      func_0012F610(&q0, marks[i].m);
      func_0012F610(&q1, marks[i].m);
      func_0012F610(&q2, marks[i].m);
      func_0012F610(&q3, marks[i].m);
      ox = marks[i].pos.x; oy = marks[i].pos.y; oz = marks[i].pos.z;
      q0.x = *(volatile float *)&q0.x + ox; q0.y += oy; q0.z = *(volatile float *)&q0.z + oz;
      q1.x = *(volatile float *)&q1.x + ox; q1.y += oy; q1.z = *(volatile float *)&q1.z + oz;
      q2.x = *(volatile float *)&q2.x + ox; q2.y += oy; q2.z = *(volatile float *)&q2.z + oz;
      q3.x = *(volatile float *)&q3.x + ox; q3.y = *(volatile float *)&q3.y + oy; q3.z = *(volatile float *)&q3.z + oz;
      Vertex_8FC60(q0.x, q0.y, q0.z);
      func_00137A60(colour); func_00137A90(u0, v0);
      Vertex_8FC60(q1.x, q1.y, q1.z);
      func_00137A60(colour); func_00137A90(u1, v0);
      Vertex_8FC60(q2.x, q2.y, q2.z);
      func_00137A60(colour); func_00137A90(u0, v1);
      Vertex_8FC60(q1.x, q1.y, q1.z);
      func_00137A60(colour); func_00137A90(u1, v0);
      Vertex_8FC60(q3.x, q3.y, q3.z);
      func_00137A60(colour); func_00137A90(u1, v1);
      Vertex_8FC60(q2.x, q2.y, q2.z);
      func_00137A60(colour); func_00137A90(u0, v1);
    }
    end_vertex_batch();
    func_00138440(1);
  }
}
#pragma optimize("y", on)
/* Adds a surface marker (decal) to the fixed pool of 32 marks: its colour, size, texture and an
   orientation frame built from the surface normal. Does nothing when the pool is full. */
void func_00090180(int *pos, int *normal_in, int texture, float size, unsigned int col, char flag)
{
  extern int mark_count;
  extern char marks[];
  extern float D_001D290C, D_001D6008, float_1_0, D_001D3200, D_001D27AC;
  extern unsigned int frame_rate;
  float fabs_f(int);
  float func_00131760(void);
  float Cos(float);
  float Sin(float);
  float func_0012EA60(float *);
  void vec3_cross(float *, float *, float *);
  struct V { float x, y, z; };
  float side[3];
  V normal;
  float up[3];
  float angle, cos_a;
  int *mark;
  if (mark_count < 0x20) {
    mark = (int *)(marks + mark_count * 0x70);
    ((float *)mark)[0] = (float)((col >> 16) & 0xff) * D_001D6008;
    ((float *)mark)[1] = (float)((col >> 8) & 0xff) * D_001D6008;
    ((float *)mark)[2] = (float)(col & 0xff) * D_001D6008;
    mark[4] = texture;
    ((float *)mark)[5] = 1.0f;
    ((float *)mark)[3] = float_1_0 / ((float)frame_rate * size);
    if (fabs_f(pos[1]) > D_001D3200) {
      angle = func_00131760() * D_001D27AC;
      normal.x = ((V *)pos)->x;
      normal.y = ((V *)pos)->y;
      normal.z = ((V *)pos)->z;
      if (*(int *)&normal.y == 0x3f800000) {
        cos_a = Cos(angle);
        side[0] = Sin(angle);
        side[2] = cos_a;
      } else {
        side[0] = 1.0f;
        side[2] = 0.0f;
      }
      side[1] = 0.0f;
      vec3_cross(up, (float *)&normal, side);
      func_0012EA60(up);
      vec3_cross(side, up, (float *)&normal);
      func_0012EA60(side);
    } else {
      normal = *(V *)pos;
      up[0] = 0.0f; up[1] = 1.0f; up[2] = 0.0f;
      vec3_cross(side, (float *)&normal, up);
      func_0012EA60(side);
      vec3_cross(up, side, (float *)&normal);
      func_0012EA60(up);
    }
    mark[8] = ((int *)side)[0];
    mark[9] = ((int *)side)[1];
    mark[10] = ((int *)side)[2];
    mark[12] = ((int *)up)[0];
    mark[13] = ((int *)up)[1];
    mark[14] = ((int *)up)[2];
    mark[16] = ((int *)&normal)[0];
    mark[17] = ((int *)&normal)[1];
    mark[18] = ((int *)&normal)[2];
    mark[20] = normal_in[0];
    mark[21] = normal_in[1];
    mark[22] = normal_in[2];
    ((char *)mark)[0x60] = flag;
    ((float *)mark)[23] = 1.0f;
    mark_count++;
  }
}
/* Sets up an emitter. Creates its mesh at *emitter and fills it with the position block (the
   origin, and a random point, scaled) and its colours, texture coordinates and vertex
   layout, then sets the emitter's render states on the given object. */
void emitter_setup(int *emitter, undefined4 object)
{
  int mesh_alloc(...);
  float func_00131760(void);
  extern float float_1_0;
  extern float float_10_0;
  int particle_clear_channels(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  unsigned int i;
  float f;

  *emitter = mesh_alloc(1,5,1,5,4);
  *(int *)(*(int *)(*emitter + 4) + 0) = 0;
  *(int *)(*(int *)(*emitter + 4) + 4) = 0;
  *(int *)(*(int *)(*emitter + 4) + 8) = 0;
  i = 0;
  do {
    *(float *)(*(int *)(*emitter + 12) + i) = (func_00131760() - 0.5f) * 5.0f;
    *(float *)(*(int *)(*emitter + 12) + i + 4) = (func_00131760() + float_1_0) * 2.0f;
    f = func_00131760();
    i += 12;
    *(float *)(*(int *)(*emitter + 12) + i - 4) = (f - 0.5f) * 5.0f;
  } while (i < 60);
  *(int *)(*(int *)(*emitter + 20) + 0) = 0x3f4ccccd;
  *(int *)(*(int *)(*emitter + 20) + 4) = 0x3f4ccccd;
  *(int *)(*(int *)(*emitter + 20) + 8) = 0x3f4ccccd;
  *(int *)(*(int *)(*emitter + 20) + 12) = 0x3e800000;
  i = 0;
  do {
    *(float *)(*(int *)(*emitter + 28) + i + 4) = (func_00131760() + float_1_0) * float_10_0;
    int *q = (int *)(*(int *)(*emitter + 28) + i + 4);
    int *p = (int *)(*(int *)(*emitter + 28) + i);
    i += 8;
    *p = *q;
  } while (i < 40);
  *(int *)(*(int *)(*emitter + 36) + 0) = 0;
  *(int *)(*(int *)(*emitter + 36) + 4) = 0;
  *(int *)(*(int *)(*emitter + 36) + 8) = 0x3f000000;
  *(int *)(*(int *)(*emitter + 36) + 12) = 0x3f000000;
  *(int *)(*(int *)(*emitter + 36) + 16) = 0x3f000000;
  *(int *)(*(int *)(*emitter + 36) + 20) = 0;
  *(int *)(*(int *)(*emitter + 36) + 24) = 0x3f800000;
  *(int *)(*(int *)(*emitter + 36) + 28) = 0x3f000000;
  *(int *)(*(int *)(*emitter + 36) + 32) = 0;
  *(int *)(*(int *)(*emitter + 36) + 36) = 0x3f000000;
  *(int *)(*(int *)(*emitter + 36) + 40) = 0x3f000000;
  *(int *)(*(int *)(*emitter + 36) + 44) = 0x3f800000;
  *(int *)(*(int *)(*emitter + 36) + 48) = 0x3f000000;
  *(int *)(*(int *)(*emitter + 36) + 52) = 0x3f000000;
  *(int *)(*(int *)(*emitter + 36) + 56) = 0x3f800000;
  *(int *)(*(int *)(*emitter + 36) + 60) = 0x3f800000;
  particle_clear_channels(object);
  func_0011CE20(object,0x3f19999a);
  func_0011CE10(object,0);
  func_0011CE30(object,0x42200000,0x42200000);
  func_0011CE50(object,0,0,0,0xbecccccd);
  func_0011CF30(object,0x42a00000,0x42a00000);
  func_0011CFC0(object,0x447a0000);
}
struct S_00302E20 { int a[3]; float c; int d; float t; int r[22]; };
