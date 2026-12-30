/* 19 functions from 0x000856F0 to 0x000863DB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
static undefined4 D_002FDDA0;
static int D_002FDDBC;
static int D_002FDDB0,D_002FDDB4,D_002FDD9C,D_002FDD98;
extern int D_002FDDAC,g_sceneRootNode;
extern unsigned int frame_rate;
extern float float_0_0,D_001D290C,float_1_0,D_001D65B0,float_half,D_001D2808,D_001D27D4;
struct TrailParticle { char unk0[0x20]; float alive; char unk24[0xc]; float velocity[3]; char unk3C[0x1c]; };
static __forceinline float FrameTime(void) { return 1.0f / frame_rate; }
struct S856F0 { int unk0; float *a; int unk8; int *b; int unk10; int *c; int unk18; int *d; int unk20; int *e; };

void _func_000856F0(int *param_1, undefined4 param_2)
{
  int mesh_alloc(...);
  int particle_clear_channels(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float float_1_0;
  extern float D_001D2B64;
  unsigned int i;
  float f;

  *param_1 = mesh_alloc(10, 1, 1, 1, 1);
  i = 0;
  do {
    f = func_00131760();
    *(float *)(i + *(int *)(*param_1 + 4)) = f + f - float_1_0;
    *(undefined4 *)(*(int *)(*param_1 + 4) + 4 + i) = 0;
    f = func_00131760();
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = f + f - float_1_0;
    func_0012EA60((float *)(*(int *)(*param_1 + 4) + i));
    *(float *)(*(int *)(*param_1 + 4) + i) = func_00131760() * *(float *)(*(int *)(*param_1 + 4) + i) * D_001D2B64;
    *(float *)(*(int *)(*param_1 + 4) + 8 + i) = func_00131760() * *(float *)(*(int *)(*param_1 + 4) + 8 + i) * D_001D2B64;
    i += 0xc;
  } while (i < 0x78);
  **(undefined4 **)(*param_1 + 0xc) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0xc) + 8) = 0;
  **(undefined4 **)(*param_1 + 0x14) = 0x3e4ccccd;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3e4ccccd;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3e4ccccd;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  **(undefined4 **)(*param_1 + 0x1c) = 0x3f000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 4) = 0x3f000000;
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(param_2);
  func_0011CE10(param_2, 0);
  func_0011CE20(param_2, 0);
  func_0011CE30(param_2, 0x41700000, 0x41c80000);
  func_0011CE50(param_2, 0xbd4ccccd, 0xbd4ccccd, 0xbd4ccccd, 0xbf000000);
  func_0011CF30(param_2, 0x40600000, 0x40c00000);
  func_0011CFC0(param_2, 0x41200000);
}

void func_00085870(undefined4 param_1, int param_2)
{
  int particle_system_restart(...);
  *(undefined4 *)(param_2 + 0x11c) = 4;
  *(undefined4 *)(param_2 + 0x120) = 5;
  *(uint *)(param_2 + 0x154) = *(uint *)(param_2 + 0x154) & 0xfffffffd;
  particle_system_restart(param_1);
  return;
}

void _func_000858B0(void)
{
  extern int D_001D6B9C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_000856F0(...);
  int _func_00085870(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D6B9C, _func_000856F0);
  _func_0011D270(&D_001D6B9C, _func_00085870);
  _func_0011D290(&D_001D6B9C, _func_00085E20);
  _func_0011D2B0(&D_001D6B9C, _func_000688D0);
}

void func_000858F0(void) {
    extern int D_001D6B9C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6B9C);
}

/* Builds a flame-like effect mesh into *mesh: allocates it, then fills its position table
   (random jitter around the origin), the colour table (a fixed gradient of packed floats),
   the UV/size table and the material. `gfx` is the render handle the setup calls use. */
void func_00085900(int *mesh, unsigned gfx)
{
 int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 float func_00131760(void);
 extern float float_half,D_001D2808,D_001D2A2C,D_001D2A14,D_001D54E4;
 *mesh=mesh_alloc(1,15,10,5,1);
 *(unsigned*)(*(int*)(*mesh+4))=0;*(unsigned*)(*(int*)(*mesh+4)+4)=0;*(unsigned*)(*(int*)(*mesh+4)+8)=0;
 unsigned offset=0;
 do{
 *(float*)(*(int*)(*mesh+12)+offset)=(func_00131760()-float_half)*D_001D2808;
 *(float*)(*(int*)(*mesh+12)+offset+4)=func_00131760()*D_001D2A2C+D_001D2A14;
 *(float*)(*(int*)(*mesh+12)+offset+8)=(func_00131760()-float_half)*D_001D2808;
 offset+=12;
 }while(offset<180);
*(unsigned*)(*(int*)(*mesh+20)+0)=0x3f25a5a6;
*(unsigned*)(*(int*)(*mesh+20)+4)=0x3f2dadae;
*(unsigned*)(*(int*)(*mesh+20)+8)=0x3f79f9fa;
*(unsigned*)(*(int*)(*mesh+20)+12)=0x3f800000;
*(unsigned*)(*(int*)(*mesh+20)+16)=0x3f25a5a6;
*(unsigned*)(*(int*)(*mesh+20)+20)=0x3f354ee9;
*(unsigned*)(*(int*)(*mesh+20)+24)=0x3f79f9fa;
*(unsigned*)(*(int*)(*mesh+20)+28)=0x3f800000;
*(unsigned*)(*(int*)(*mesh+20)+32)=0x3f25a5a6;
*(unsigned*)(*(int*)(*mesh+20)+36)=0x3f3cf023;
*(unsigned*)(*(int*)(*mesh+20)+40)=0x3f79f9fa;
*(unsigned*)(*(int*)(*mesh+20)+44)=0x3f800000;
*(unsigned*)(*(int*)(*mesh+20)+48)=0x3f25a5a6;
*(unsigned*)(*(int*)(*mesh+20)+52)=0x3f44915e;
*(unsigned*)(*(int*)(*mesh+20)+56)=0x3f79f9fa;
*(unsigned*)(*(int*)(*mesh+20)+60)=0x3f800000;
*(unsigned*)(*(int*)(*mesh+20)+64)=0x3f25a5a6;
*(unsigned*)(*(int*)(*mesh+20)+68)=0x3f4c3299;
*(unsigned*)(*(int*)(*mesh+20)+72)=0x3f79f9fa;
*(unsigned*)(*(int*)(*mesh+20)+76)=0x3f800000;
*(unsigned*)(*(int*)(*mesh+20)+80)=0x3f25a5a6;
*(unsigned*)(*(int*)(*mesh+20)+84)=0x3f53d3d4;
*(unsigned*)(*(int*)(*mesh+20)+88)=0x3f79f9fa;
*(unsigned*)(*(int*)(*mesh+20)+92)=0x3f800000;
*(unsigned*)(*(int*)(*mesh+20)+96)=0x3f25a5a6;
*(unsigned*)(*(int*)(*mesh+20)+100)=0x3f5b750f;
*(unsigned*)(*(int*)(*mesh+20)+104)=0x3f79f9fa;
*(unsigned*)(*(int*)(*mesh+20)+108)=0x3f800000;
*(unsigned*)(*(int*)(*mesh+20)+112)=0x3f25a5a6;
*(unsigned*)(*(int*)(*mesh+20)+116)=0x3f631649;
*(unsigned*)(*(int*)(*mesh+20)+120)=0x3f79f9fa;
*(unsigned*)(*(int*)(*mesh+20)+124)=0x3f800000;
*(unsigned*)(*(int*)(*mesh+20)+128)=0x3f25a5a6;
*(unsigned*)(*(int*)(*mesh+20)+132)=0x3f6ab784;
*(unsigned*)(*(int*)(*mesh+20)+136)=0x3f79f9fa;
*(unsigned*)(*(int*)(*mesh+20)+140)=0x3f800000;
*(unsigned*)(*(int*)(*mesh+20)+144)=0x3f25a5a6;
*(unsigned*)(*(int*)(*mesh+20)+148)=0x3f7258bf;
*(unsigned*)(*(int*)(*mesh+20)+152)=0x3f79f9fa;
*(unsigned*)(*(int*)(*mesh+20)+156)=0x3f800000;
offset=0;do{
 *(float*)(*(int*)(*mesh+28)+offset+4)=func_00131760()*D_001D54E4+D_001D2A14;
 *(unsigned*)(*(int*)(*mesh+28)+offset)=*(unsigned*)(*(int*)(*mesh+28)+offset+4);
 offset+=8;
 }while(offset<40);
 *(unsigned*)(*(int*)(*mesh+36))=0;*(unsigned*)(*(int*)(*mesh+36)+4)=0;*(unsigned*)(*(int*)(*mesh+36)+8)=0x3f800000;*(unsigned*)(*(int*)(*mesh+36)+12)=0x3f800000;
 particle_clear_channels(gfx);func_0011CE20(gfx,0);func_0011CE10(gfx,0x3f000000);func_0011CE30(gfx,0x42200000,0x42200000);func_0011CE50(gfx,0xc0400000,0xc0400000,0xc0400000,0xc0000000);func_0011CF30(gfx,0x41400000,0x41400000);func_0011CFC0(gfx,0x42480000);
}

// Updates a particle system for one frame: copies the anchor position into the
// model's first transform, ends a burst once every particle has died (detaching
// it from its parent), applies gravity to the particles' vertical velocity, and
// re-rolls the 15 spark points around the spread vector.
void func_00085BF0(int system)
{
  float func_00131760(void);
  int node_unlink(...);
  int node_link(...);
  int i;
  int *handle;
  (*((float **) ((*((int *) ((*((int *) (system + 0x50))) + 0x2c))) + 4)))[0] = ((float *) D_002FDDB0)[0];
  (*((float **) ((*((int *) ((*((int *) (system + 0x50))) + 0x2c))) + 4)))[1] = ((float *) D_002FDDB0)[1];
  (*((float **) ((*((int *) ((*((int *) (system + 0x50))) + 0x2c))) + 4)))[2] = ((float *) D_002FDDB0)[2];
  handle = (int *) (D_002FDDAC + 0xe0);
  if (D_002FDD9C)
  {
    for (i = 0; i < (*((int *) (system + 0x15c))); i++)
    {
      if ((*((float *) (((*((int *) (system + 0x160))) + (i * 0x58)) + 0x20))) != 0.0f)
      {
        break;
      }
    }

    if (i == (*((int *) (system + 0x15c))))
    {
      D_002FDD9C = 0;
      D_002FDD98 = 0;
      node_unlink(*handle, D_002FDDA0);
      node_link(g_sceneRootNode, D_002FDDA0, 8);
    }
  }
  for (i = 0; i < (*((int *) (system + 0x15c))); i++)
  {
    *((float *) (((*((int *) (system + 0x160))) + (i * 0x58)) + 0x34)) -= (1.0f / frame_rate) * 980.0f;
  }

  for (i = 0; i < 15; i++)
  {
    (*((float **) ((*((int *) ((*((int *) (system + 0x50))) + 0x2c))) + 0xc)))[i * 3] = ((func_00131760() - 0.5f) * 3.0f) + (((float *) D_002FDDB4)[0] * 6.0f);
    (*((float **) ((*((int *) ((*((int *) (system + 0x50))) + 0x2c))) + 0xc)))[(i * 3) + 1] = ((func_00131760() - 0.5f) * 3.0f) + (((float *) D_002FDDB4)[1] * 6.0f);
    (*((float **) ((*((int *) ((*((int *) (system + 0x50))) + 0x2c))) + 0xc)))[(i * 3) + 2] = ((func_00131760() - 0.5f) * 3.0f) + (((float *) D_002FDDB4)[2] * 6.0f);
  }

}

void func_00085E20(void) {
    int particle_system_stop(...);
    particle_system_stop();
}

void _func_00085E30(void)
{
  extern int _D_001D6BA8;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00085900(...);
  int _func_00078730(...);
  int _func_00085E20(...);
  int _func_00085BF0(...);
  _func_0011D000(&_D_001D6BA8, _func_00085900);
  _func_0011D270(&_D_001D6BA8, _func_00078730);
  _func_0011D290(&_D_001D6BA8, _func_00085E20);
  _func_0011D2B0(&_D_001D6BA8, _func_00085BF0);
}

void func_00085E70(void) {
    extern int D_001D6BA8;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6BA8);
}

extern "C" char *strcpy(char *, const char *);
extern "C" void *memset(void *, int, unsigned int);
void func_00085E80(void)
{
    extern char D_001D6BB4;
    extern int D_001D6BA8;
    extern int D_002FDDA4, D_002FDD9C, D_002FDD98, g_sceneRootNode;
    int particle_mesh_create(...);
    int particle_system_create(...);
    int particle_mesh_set_system(...);
    int particle_system_stop(...);
    int node_link(...);
    __declspec(align(8)) int s[0x3d];
    memset(s, 0, sizeof(s));
    s[0x2e] = 1;
    s[0x2f] = 1;
    s[0x24] = 2;
    s[0x25] = 0;
    s[0x2a] = 3;
    s[0x36] = 0;
    s[0x37] = 0;
    s[0x3c] = 10;
    s[0x39] = 0x1e;
    strcpy((char *)s, "sprites/trail_grey.tga");
    s[0x3b] = 0x58;
    D_002FDDA0 = particle_mesh_create(&D_001D6BB4, s);
    D_002FDDA4 = particle_system_create(&D_001D6BA8, 0x1e, D_002FDDA0, *(int *)(D_002FDDA0 + 0x14c));
    particle_mesh_set_system(D_002FDDA0, D_002FDDA4);
    particle_system_stop(D_002FDDA4);
    node_link(g_sceneRootNode, D_002FDDA0, 8);
    D_002FDD9C = 0;
    D_002FDD98 = 0;
}

void func_00085F80(void)
{
  int func_001160B0(...);
  extern undefined4 D_002FDDA4;
  int func_00110760(...);
  extern undefined4 D_002FDDA0;
  func_001160B0(D_002FDDA4);
  func_00110760(D_002FDDA0);
  return;
}

void func_00085FA0(int param_1, int param_2, int param_3)
{
  int func_0012F120(...);
  int node_unlink(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int node_get_scene(...);
  int node_link(...);
  int func_0011CFC0(...);
  int particle_system_restart(...);
  extern int D_002FDDA8, D_002FDDAC, D_002FDDB0, D_002FDDB4, D_002FDDA4, D_002FDD9C, D_002FDD98;
  int iVar1;
  int iVar2;
  __declspec(align(16)) char local[64];
  iVar1 = D_002FDDA4;
  if (D_002FDD98 != 0) {
    if (D_002FDD9C != 0) {
      func_0011CFC0(D_002FDDA4 + 0x54, 0x42480000);
      D_002FDD9C = 0;
      *(int *)(iVar1 + 0x178) = 0;
      return;
    }
    return;
  }
  func_0012F120(local);
  if (*(int **)(D_002FDDA0 + 0x2c) != 0) {
    node_unlink(D_002FDDA0, **(int **)(D_002FDDA0 + 0x2c));
  }
  node_set_matrix(D_002FDDA0, local, 0);
  node_commit_matrix(D_002FDDA0);
  iVar2 = node_get_scene(*(int *)(param_1 + 0x2c));
  node_link(*(int *)(iVar2 + 0xe0), D_002FDDA0, 8);
  D_002FDDA8 = param_1;
  D_002FDDAC = iVar2;
  D_002FDDB0 = param_2;
  D_002FDDB4 = param_3;
  func_0011CFC0(iVar1 + 0x54, 0x42480000);
  D_002FDD9C = 0;
  particle_system_restart(D_002FDDA4);
  D_002FDD98 = 1;
}

void func_000860B0(void) { extern int D_002FDD9C,D_002FDD98,D_002FDDA4; int func_0011CFC0(...); if(D_002FDD9C==0 && D_002FDD98!=0){ D_002FDD9C=10; func_0011CFC0(D_002FDDA4+0x54,0x3a83126f); } }

void func_000860F0(int p) { extern int D_002FDDBC; int heap_free(...),func_000968D0(...),func_0011B990(...); int x=*(int*)(p+0x108); D_002FDDBC=p; if(x){heap_free(x);p=D_002FDDBC;*(int*)(p+0x108)=0;} x=*(int*)(p+0x10c); if(x){heap_free(x);p=D_002FDDBC;*(int*)(p+0x10c)=0;} func_000968D0(*(int*)(p+0xf8)); int base=D_002FDDBC; x=*(int*)(base+0x110); if(x){*(short*)(x+0x2a)=*(short*)(x+0x2a)-1; x=*(int*)(base+0x110); func_0011B990(x); *(int*)(D_002FDDBC+0x110)=0;} }

void func_00086180(void)
{
  extern undefined4 D_002FDDC0;
  int func_001103C0(...);
  extern undefined4 D_002FDDB8;
  D_002FDDC0 = D_002FDDC0 + -1;
  if (D_002FDDC0 == 0) {
    func_001103C0(D_002FDDB8);
  }
  return;
}

void func_000861A0(void) { extern int D_002FDDBC; int func_00116A90(...); int g=D_002FDDBC; float **out=(float**)(g+0x10c); float *r=(float*)func_00116A90(*(unsigned int*)(*(int*)(g+0xf8)+0xc)<<3,1,0); g=D_002FDDBC; int m=*(int*)(g+0xf8); *out=r; for(unsigned int i=0;i<*(unsigned int*)(m+0xc);i++,m=*(int*)(g+0xf8)){ (*out)[i*2]=((float*)*(int*)(*(int*)(g+0xf8)+0x14))[i*3]*0.001f; (*out)[i*2+1]=((float*)*(int*)(*(int*)(g+0xf8)+0x14))[i*3+2]*0.001f; } }

void func_00086230(int a,int p) { extern int D_002FDDB8; int object_create(...); int r=object_create(*(int*)(p+0xc),D_002FDDB8,0x120); *(int*)(r+0xf4)=p; *(int*)(r+0xe0)=1; *(int*)(r+0xe4)=0; *(int*)(r+0xe8)=1; *(int*)(r+0xec)=0; *(int*)(r+0xf0)=0; }

void func_00086280(int a,int p) { extern int D_002FDDB8; int object_create(...); int r=object_create(*(int*)(p+0xc),D_002FDDB8,0x120); *(int*)(r+0xf4)=p; *(int*)(r+0xe0)=1; *(int*)(r+0xe4)=0; *(int*)(r+0xe8)=0; *(int*)(r+0xec)=1; *(int*)(r+0xf0)=0; }

void func_000862D0(void)
{
  extern float D_001E3F94, g_time, D_002FDDC4, D_002FDDC8, D_002FDDD0, D_002FDDD4;
  extern int D_002FDDCC;
  int func_001313C0(float);
  float Sin(float);
  float Cos(float);
  float dt;
  float a;
  if (D_001E3F94 >= 0.0f) {
    dt = g_time - D_001E3F94;
    D_001E3F94 = g_time;
    D_002FDDC4 += dt * 10.0f;
    if (D_002FDDC4 >= 64.0f) {
      D_002FDDC4 -= 64.0f;
    }
  } else {
    dt = 0.0f;
    D_001E3F94 = g_time;
  }
  D_002FDDCC = func_001313C0(D_002FDDC4);
  D_002FDDC8 += dt * 0.1f;
  if (D_002FDDC8 > 1.0f) {
    D_002FDDC8 -= 1.0f;
  }
  a = D_002FDDC8;
  D_002FDDD0 = Sin(D_002FDDC8 * 6.28318548f) * 0.0199999996f;
  D_002FDDD4 = Cos(a * 6.28318548f) * 0.0199999996f;
}

