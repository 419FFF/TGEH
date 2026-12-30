/* 19 functions from 0x00082CC0 to 0x00083B2B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"



struct Tint82CC0 {
  char *node;
  __forceinline void set(int i, float v) { (*(float **)(*(char **)(node + 0x2c) + 0x14))[i] = v; }
  __forceinline void one(int i) { (*(int **)(*(char **)(node + 0x2c) + 0x14))[i] = 0x3f800000; }
};
struct Thing82CC0 { char pad[0x50]; Tint82CC0 tint; };
static __forceinline void tintRed82CC0(Tint82CC0 &t)
{
  float func_00131760(void);
  extern float float_0_1, D_001D2C00, D_001D28C0, float_1_0;
  t.set(0, func_00131760() * float_0_1 + D_001D2C00);
  t.one(1);
  t.set(2, func_00131760() * float_0_1 + D_001D28C0);
  t.set(3, (func_00131760() + float_1_0) * float_0_1);
}
static __forceinline void tintGold82CC0(Tint82CC0 &t)
{
  float func_00131760(void);
  extern float float_0_1, D_001D29D8, float_half, D_001D2C00;
  t.one(0);
  t.set(1, func_00131760() * float_0_1 + D_001D29D8);
  t.set(2, func_00131760() * float_0_1 + float_half);
  t.set(3, func_00131760() * D_001D2C00 + float_0_1);
}
static __forceinline void tintPlain82CC0(Tint82CC0 &t)
{
  float func_00131760(void);
  extern float float_0_1, float_half, D_001D2C00;
  t.set(0, func_00131760() * D_001D2C00 + float_half);
  t.set(1, func_00131760() * D_001D2C00 + float_half);
  t.set(2, func_00131760() * D_001D2C00 + float_half);
  t.set(3, func_00131760() * D_001D2C00 + float_0_1);
}
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

/* Places the glow effect on the object at param_1: it sits at the object's
 * position, its colour is set, and the effect's particle parameters are set
 * by the current state (D_003080F4). */
void func_00082CC0(int param_1)
{
  int node_copy_front_matrix(...);
  extern int D_002FBB18;
  int node_unlink(...);
  int node_commit_matrix(...);
  int node_get_scene(...);
  int func_0011E3A0(...);
  extern int D_002FBB1C;
  extern float float_10_0;
  int func_00090180(...);
  extern int D_003080F4;
  float func_00131760(void);
  extern float float_0_1, D_001D29D8, D_001D2C00, float_half, D_001D28C0, float_1_0;
  int node_set_matrix(...);
  int node_link(...);
  int particle_system_restart(...);
  int hit_index;
  float pos[3];
  int colour[4];
  __declspec(align(16)) float mtx[16];
  int owner;
  volatile int *x;

  hit_index = 0;
  node_copy_front_matrix(*(int *)(param_1 + 0x2c), mtx);
  if (*(int **)(D_002FBB18 + 0x2c) != 0) {
    node_unlink(D_002FBB18, **(int **)(D_002FBB18 + 0x2c));
  }
  node_set_matrix(D_002FBB18, mtx, 0);
  node_commit_matrix(D_002FBB18);
  owner = node_get_scene(*(int *)(param_1 + 0x2c));
  node_link(*(int *)(owner + 0xe0), D_002FBB18, 8);
  func_0011E3A0(D_002FBB1C, &hit_index);
  particle_system_restart(D_002FBB1C);
  double height = mtx[13];
  pos[1] = height + float_10_0;
  *(int *)&pos[0] = *(int *)&mtx[12];
  colour[0] = 0;
  colour[1] = 0x3f800000;
  colour[2] = 0;
  colour[3] = 0x3f800000;
  *(int *)&pos[2] = *(int *)&mtx[14];
  func_00090180(colour, pos, 0x43c80000, 0x3f19999a, 0xffaae7ee, 1);
  int state = D_003080F4;
  volatile int *effect = (volatile int *)*(volatile int *)&D_002FBB1C;
  switch (state) {
  case 1:
    x = effect + 0x14;
    if ((int)effect & (int)x) _ReadWriteBarrier(); else _ReadWriteBarrier();
    *(float *)(*(volatile int *)(*(volatile int *)(*x+0x2c)+0x14)+0)=func_00131760()*float_0_1+D_001D2C00;
    *(int *)(*(int *)(*(int *)(*x+0x2c)+0x14)+4)=0x3f800000;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+8)=func_00131760()*float_0_1+D_001D28C0;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+12)=(func_00131760()+float_1_0)*float_0_1;
    break;
  case 2:
  case 10:
    x = effect + 0x14;
    if ((int)effect & (int)x) _ReadWriteBarrier(); else _ReadWriteBarrier();
    *(int *)(*(int *)(*(int *)(*x+0x2c)+0x14)+0)=0x3f800000;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+4)=func_00131760()*float_0_1+D_001D29D8;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+8)=func_00131760()*float_0_1+float_half;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+12)=func_00131760()*D_001D2C00+float_0_1;
    break;
  default:
    x = effect + 0x14;
    if ((int)effect & (int)x) _ReadWriteBarrier(); else _ReadWriteBarrier();
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+0)=func_00131760()*D_001D2C00+float_half;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+4)=func_00131760()*D_001D2C00+float_half;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+8)=func_00131760()*D_001D2C00+float_half;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+12)=func_00131760()*D_001D2C00+float_0_1;
    break;
  }
}

/* Sets up the scene's camera-facing marker object on first use (D_002FBB14 guards it): places it
   in front of obj, links it to the scene, and then sets its texture coordinates by the current
   display mode (D_003080F4). */
void func_00082F00(int obj)
{
  extern int D_002FBB14, D_002FBB18, D_002FBB1C, D_003080F4;
  int node_copy_front_matrix(...), node_unlink(...), node_set_matrix(...), node_commit_matrix(...), node_get_scene(...), node_link(...), func_0011E3A0(...), particle_system_restart(...), func_00090180(...);
  float func_00131760(void);
  extern float float_0_1, D_001D29D8, D_001D2C00, float_half, D_001D28C0, float_1_0;
  __declspec(align(16)) float m[16];
  float v[3];
  int w[4];
  int one = 1;
  int *part;

  if (D_002FBB14 == 0) {
    node_copy_front_matrix(*(int *)(obj + 0x2c), m);
    m[12] += m[8] * 130.0f;
    m[13] += m[9] * 130.0f;
    m[14] += m[10] * 130.0f;
    {
      int *cur = *(int **)(D_002FBB18 + 0x2c);
      if (cur) node_unlink(D_002FBB18, *cur);
    }
    node_set_matrix(D_002FBB18, m, 0);
    node_commit_matrix(D_002FBB18);
    {
      int root = node_get_scene(*(int *)(obj + 0x2c));
      node_link(*(int *)(root + 0xe0), D_002FBB18, 8);
    }
    func_0011E3A0(D_002FBB1C, &one);
    particle_system_restart(D_002FBB1C);
    v[0] = m[12];
    v[1] = m[13] + 10.0f;
    w[0] = 0; w[1] = 0x3f800000; w[2] = 0; w[3] = 0x3f800000;
    v[2] = m[14];
    func_00090180(w, v, 0x42a00000, 0x3f19999a, 0xffaae7ee, 1);
    char *state = (char *)D_002FBB1C;
    D_002FBB14 = 1;
    switch (D_003080F4) {
    case 1: {
      part = (int *)(state + 0x50);
      if (part) _ReadWriteBarrier(); else _ReadWriteBarrier();
      double a = func_00131760() * float_0_1;
      float *dest = *(float **)(*(int *)(*part + 0x2c) + 0x14);
      *dest = (float)(a + D_001D2C00);
      (*(float **)(*(int *)(*part + 0x2c) + 0x14))[1] = 1.0f;
      (*(float **)(*(int *)(*part + 0x2c) + 0x14))[2] = func_00131760() * float_0_1 + D_001D28C0;
      (*(float **)(*(int *)(*part + 0x2c) + 0x14))[3] = (func_00131760() + float_1_0) * float_0_1;
    } break;
    case 2:
    case 10:
      part = (int *)(state + 0x50);
      if (part) _ReadWriteBarrier(); else _ReadWriteBarrier();
      (*(float **)(*(int *)(*part + 0x2c) + 0x14))[0] = 1.0f;
      (*(float **)(*(int *)(*part + 0x2c) + 0x14))[1] = func_00131760() * float_0_1 + D_001D29D8;
      (*(float **)(*(int *)(*part + 0x2c) + 0x14))[2] = func_00131760() * float_0_1 + float_half;
      (*(float **)(*(int *)(*part + 0x2c) + 0x14))[3] = func_00131760() * D_001D2C00 + float_0_1;
      break;
    default:
      part = (int *)(state + 0x50);
      if (part) _ReadWriteBarrier(); else _ReadWriteBarrier();
      (*(float **)(*(int *)(*part + 0x2c) + 0x14))[0] = func_00131760() * D_001D2C00 + float_half;
      (*(float **)(*(int *)(*part + 0x2c) + 0x14))[1] = func_00131760() * D_001D2C00 + float_half;
      (*(float **)(*(int *)(*part + 0x2c) + 0x14))[2] = func_00131760() * D_001D2C00 + float_half;
      (*(float **)(*(int *)(*part + 0x2c) + 0x14))[3] = func_00131760() * D_001D2C00 + float_0_1;
      break;
    }
  }
}

int func_00083190(void *a, void *b) { extern int D_002FBB28,D_002FBB30,D_002FBB34; int object_create(...); int func_000832D0(...); int *p=(int*)object_create(a,D_002FBB28,0xf0); p[0xe0/4]=func_000832D0(*(int*)((char*)b+0xc)); if(p[0xe0/4]!=-1){((int*)&D_002FBB30)[p[0xe0/4]*2]= (int)p; ((int*)&D_002FBB34)[p[0xe0/4]*2]++;} return (int)p; }

void func_000831E0(int param_1)
{
  extern undefined D_002FBB34;
  *(int *)(((undefined *)&D_002FBB34) + *(int *)(param_1 + 0xe0) * 8) =
       *(int *)(((undefined *)&D_002FBB34) + *(int *)(param_1 + 0xe0) * 8) + -1;
  return;
}

undefined4 func_00083200(int param_1)
{
  extern undefined D_002FBB30;
  return *(undefined4 *)(((undefined *)&D_002FBB30) + param_1 * 8);
}

void func_00083210(int a, int b) { extern int D_002FBB30,D_00308158; int func_0011FD20(...); int node_push_render_attachments(...); int node_set_matrix(...); int func_00095A30(...); int func_001206B0(...); int node_pop_render_attachments(...); int p=((int*)&D_002FBB30)[a*2]; if(p){func_0011FD20(); int q=node_push_render_attachments(*(int*)(D_00308158+0x2c)); node_set_matrix(p,b,0);func_00095A30(p);func_001206B0();node_pop_render_attachments(q);} }

void func_00083260(void) { extern int D_002FBB2C,D_002FBB28,D_002FBB30,D_002FBB34; int func_00110370(...); if(D_002FBB2C==0){int local[7];local[4]=0;local[3]=(int)func_000831E0;local[1]=0;local[2]=0;D_002FBB28=func_00110370(local);D_002FBB30=0;D_002FBB34=0;} D_002FBB2C++; }

void func_000832B0(void)
{
  extern undefined4 D_002FBB2C;
  int func_001103C0(...);
  extern undefined4 D_002FBB28;
  D_002FBB2C = D_002FBB2C + -1;
  if (D_002FBB2C == 0) {
    func_001103C0(D_002FBB28);
  }
  return;
}

extern "C" int memcmp(const void *, const void *, unsigned int);
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
int func_000832D0(const char *s)
{
  return (strcmp(s, "gun_gb") == 0) - 1;
}
/* Builds the mesh of a 50x50 particle grid: positions, velocities and colours for 600/12 = 50 vertices,
   four texture-coordinate quads, the 4 corner positions and the 4 colour words, then sets up the render state
   on ctx with the particle_clear_channels.. calls. */
void func_000832F0(int *mesh, undefined4 ctx){int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),particle_set_channel_range(...); float func_00131760(...); float func_0012EA60(...); extern float float_1_0,D_001D2B60,float_10_0,D_001D28C0,D_001D2C00,D_001D29D8,float_0_1,D_001D37AC; unsigned int i; *mesh=mesh_alloc(0x32,0x32,4,4,1);
for(i=0;i<600;){
*(float *)(*(int *)(*mesh+4)+i)=func_00131760()*2-float_1_0;
*(int *)(*(int *)(*mesh+4)+i+4)=0;
*(float *)(*(int *)(*mesh+4)+i+8)=func_00131760()*2-float_1_0;
func_0012EA60((void *)(*(int *)(*mesh+4)+i));
*(int *)(*(int *)(*mesh+12)+i)=*(int *)(*(int *)(*mesh+4)+i);
*(int *)(*(int *)(*mesh+12)+i+4)=0x3e99999a;
*(int *)(*(int *)(*mesh+12)+i+8)=*(int *)(*(int *)(*mesh+4)+i+8);
*(float *)(*(int *)(*mesh+4)+i)=func_00131760()**(float *)(*(int *)(*mesh+4)+i)*D_001D2B60;
*(float *)(*(int *)(*mesh+4)+i+4)=(float)((long double)*(float *)(*(int *)(*mesh+4)+i+4)-float_10_0);
*(float *)(*(int *)(*mesh+4)+i+8)=func_00131760()**(float *)(*(int *)(*mesh+4)+i+8)*D_001D2B60;
*(float *)(*(int *)(*mesh+12)+i)=(float)((long double)*(float *)(*(int *)(*mesh+12)+i)*D_001D28C0);
float *a=(float *)(*(int *)(*mesh+12)+8+i);
float *b=(float *)(*(int *)(*mesh+12)+8+i);
i+=12;
*b=(float)((long double)*a*D_001D28C0);
}
i=0; do{
*(float *)(*(int *)(*mesh+20)+i)=func_00131760()*D_001D2C00+D_001D29D8;
*(float *)(*(int *)(*mesh+20)+i+4)=func_00131760()*D_001D2C00+D_001D29D8;
float value=func_00131760()*float_0_1+D_001D37AC;
i+=16;
*(float *)(*(int *)(*mesh+20)+i-8)=value;
*(int *)(*(int *)(*mesh+20)+i-4)=0x3f800000;
}while(i<0x40);
*(int *)(*(int *)(*mesh+28))=0x41100000;
*(int *)(*(int *)(*mesh+28)+4)=0x41100000;
*(int *)(*(int *)(*mesh+28)+8)=0x41700000;
*(int *)(*(int *)(*mesh+28)+12)=0x41700000;
*(int *)(*(int *)(*mesh+28)+16)=0x41a80000;
*(int *)(*(int *)(*mesh+28)+20)=0x41a80000;
*(int *)(*(int *)(*mesh+28)+24)=0x41d80000;
*(int *)(*(int *)(*mesh+28)+28)=0x41d80000;
*(int *)(*(int *)(*mesh+36))=0;
*(int *)(*(int *)(*mesh+36)+4)=0;
*(int *)(*(int *)(*mesh+36)+8)=0x3f800000;
*(int *)(*(int *)(*mesh+36)+12)=0x3f800000;
particle_clear_channels(ctx);func_0011CE20(ctx,0);func_0011CE10(ctx,0);func_0011CE30(ctx,0x442f0000,0x44a28000);func_0011CE50(ctx,0,0,0,0);func_0011CF30(ctx,0xc20c0000,0xc20c0000);particle_set_channel_range(ctx,0,0,0xc3fa0000,0);}

void func_00083550(int param_1)
{
  int func_0011CFC0(...);
  int particle_system_restart(...);
  int func_00116A90(...);
  int iVar1;
  
  func_0011CFC0(param_1 + 0x54,0);
  particle_system_restart(param_1);
  iVar1 = func_00116A90(8,1,0);
  *(int *)(param_1 + 0x17c) = iVar1;
  *(undefined4 *)(iVar1 + 4) = 0;
  return;
}

extern float float_0_0;
#pragma optimize("p", on)
void func_00083590(int param_1)
{
    int func_0011CFC0(int, float);
    int p = *(int *)(param_1 + 0x17c);
    if (*(float *)(p + 4) == 0.0f) {
        func_0011CFC0(param_1 + 0x54, 0.0f);
    } else {
        func_0011CFC0(param_1 + 0x54, 100000.0f);
        *(int *)(p + 4) = 0;
    }
}
#pragma optimize("", on)
void func_000835E0(void) {
    extern int D_001D6840;
    extern void func_000832F0(void);
    extern void func_00083550(void);
    extern void func_00079D10(void);
    extern void func_00083590(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D6840, func_000832F0);
    func_0011D270(&D_001D6840, func_00083550);
    func_0011D290(&D_001D6840, func_00079D10);
    func_0011D2B0(&D_001D6840, func_00083590);
    func_0011D2D0(&D_001D6840, func_00092810);
    func_0011D2F0(&D_001D6840, func_00083D60);
}

void func_00083640(void) {
    extern int D_001D6840;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6840);
}

void func_00083650(int param_1)
{
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x158) + 0x17c) + 4) = 0x3f800000;
  return;
}

void func_00083670(void)
{
  extern int D_001D684C, D_001D6850, D_001D6854, D_001D6858;
  extern short D_001D685C;
  extern char D_001D6844, D_001D6840, D_002FBB38[], D_002FBB3C[], D_002FBB40[], D_002FBB44[];
  extern int D_002FBB88;
  extern int g_sceneRootNode;
  int particle_mesh_create(...);
  int particle_system_create(...);
  int particle_mesh_set_system(...);
  int particle_system_stop(...);
  int node_link(...);
  int a[61];
  unsigned int k;
  int r;
  for (k = 0; k < 0x50; k += 0x10) {
    int *p = a;
    for (r = 0x3d; r != 0; r--)
      *p++ = 0;
    a[36] = 2;
    a[37] = 2;
    a[0] = D_001D684C;
    a[1] = D_001D6850;
    a[2] = D_001D6854;
    a[46] = 1;
    a[47] = 1;
    a[32] = 0;
    a[33] = 0;
    a[34] = 0;
    a[35] = 0;
    a[42] = 3;
    a[43] = 3;
    a[44] = 3;
    a[45] = 3;
    a[48] = 0;
    a[54] = 0;
    a[53] = 0;
    a[55] = 0;
    a[60] = 10;
    a[57] = 0x1e;
    a[3] = D_001D6858;
    *(short *)&a[4] = D_001D685C;
    a[59] = 0x58;
    r = particle_mesh_create(&D_001D6844, a);
    *(int *)(D_002FBB38 + k) = r;
    r = particle_system_create(&D_001D6840, 0x1e, r, *(int *)(r + 0x14c));
    *(int *)(D_002FBB3C + k) = r;
    particle_mesh_set_system(*(int *)(D_002FBB38 + k), r);
    particle_system_stop(*(int *)(D_002FBB3C + k));
    *(int *)(D_002FBB40 + k) = 1;
    *(int *)(D_002FBB44 + k) = 0;
    node_link(g_sceneRootNode, *(int *)(D_002FBB38 + k), 8);
  }
  D_002FBB88 = 1;
}

void func_000837F0(void)
{
  int func_001160B0(...);
  extern undefined D_002FBB3C;
  int func_00110760(...);
  extern undefined D_002FBB38;
  uint uVar1;
  
  uVar1 = 0;
  do {
    func_001160B0(*(undefined4 *)(((undefined *)&D_002FBB3C) + uVar1));
    func_00110760(*(undefined4 *)(((undefined *)&D_002FBB38) + uVar1));
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < 0x50);
  return;
}

void *_func_00083820(int a,int *b){int node_unlink(...);int _func_0012F120(...);int node_set_matrix(...);int node_commit_matrix(...);int _func_00110550(...);int particle_system_restart(...);int _func_00083650(...);extern unsigned int _D_002FBB40[20],_D_002FBB88;extern int _D_002FBB38[20],_D_002FBB44[20],_D_002FBB3C[20],_D_002FBB50,_D_002FBB60,_D_002FBB70,_D_002FBB80;register unsigned int v=0xffffffffu,slot=0,t=_D_002FBB40[0];if(t<=v){v=t;slot=0;}t=_D_002FBB40[4];if(t<=v){v=t;slot=1;}t=_D_002FBB40[8];if(t<=v){v=t;slot=2;}t=_D_002FBB40[12];if(t<=v){v=t;slot=3;}t=_D_002FBB40[16];if(t<=(int)v)slot=4;int *p=&_D_002FBB38[slot*4];int *o=*(int**)(p[0]+0x2c);node_unlink(*o,p[0]);_D_002FBB44[slot*4]=0;__declspec(align(16)) char local[64];_func_0012F120(local);*(int*)(local+48)=b[0];*(int*)(local+52)=b[1];*(int*)(local+56)=b[2];node_set_matrix(p[0],local,0);node_commit_matrix(p[0]);_func_00110550(a,p[0],8);_D_002FBB44[slot*4]=1;particle_system_restart(_D_002FBB3C[slot*4]);_D_002FBB40[slot*4]=_D_002FBB88;++_D_002FBB88;_func_00083650(p[0]);return p;}

// Colours the mesh of the hit-attack effect self: the colour runs from the start colour to the
// end colour across the mesh's colour entries. Each colour is read from the effect's object
// properties HitAttackColourR/G/B (0..255) and stored scaled to 0..1. Missing properties keep 255.
void _func_00083930(int self)
{
    extern int g_player;
    extern char D_001D68C4[], D_001D68B0[], D_001D689C[], D_001D6888[], D_001D6874[], D_001D6860[];
    int _func_00083820(...);
    int object_get_property(...);
    struct Color { float r, g, b, a; };
    struct Mesh { int unk_00[4]; unsigned int colorCount; Color *colors; };
    unsigned int i;
    float t;
    float *value;

    int root = **(int **)(*(int *)(g_player + 0x2c) + 0x2c);
    int obj = _func_00083820(root, self + 8);
    float start_r = 255.0f, start_g = 255.0f, start_b = 255.0f;
    float end_r = 255.0f, end_g = 255.0f, end_b = 255.0f;
    if ((value = (float *)object_get_property(*(int *)(self + 4), D_001D68C4, 0)) != 0) start_r = *value;
    if ((value = (float *)object_get_property(*(int *)(self + 4), D_001D68B0, 0)) != 0) start_g = *value;
    if ((value = (float *)object_get_property(*(int *)(self + 4), D_001D689C, 0)) != 0) start_b = *value;
    if ((value = (float *)object_get_property(*(int *)(self + 4), D_001D6888, 0)) != 0) end_r = *value;
    if ((value = (float *)object_get_property(*(int *)(self + 4), D_001D6874, 0)) != 0) end_g = *value;
    if ((value = (float *)object_get_property(*(int *)(self + 4), D_001D6860, 0)) != 0) end_b = *value;
    obj = *(int *)(obj + 4);
#define MESH (*(Mesh **)(*(int *)(obj + 0x50) + 0x2c))
    for (i = 0; i < MESH->colorCount; i++) {
        t = (float)i / (float)MESH->colorCount;
        MESH->colors[i].r = (end_r - start_r) * t + start_r;
        MESH->colors[i].g = (end_g - start_g) * t + start_g;
        MESH->colors[i].b = (end_b - start_b) * t + start_b;
        MESH->colors[i].r *= 0.003921569f;
        MESH->colors[i].g *= 0.003921569f;
        MESH->colors[i].b *= 0.003921569f;
    }
#undef MESH
}
extern int __cdecl strncmp(const char *, const char *, unsigned int);
