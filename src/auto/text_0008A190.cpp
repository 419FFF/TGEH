/* 20 functions from 0x0008A190 to 0x0008B15A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void *_func_0008A190(unsigned int p1,unsigned int p2){extern int D_002FDF78,D_002FDF70,D_002FDF74,D_002FDF7C;extern int g_sceneRootNode;int _func_0012F120(...);int node_unlink(...);int node_set_matrix(...);int node_commit_matrix(...);int _func_00110550(...);int particle_system_restart(...);__declspec(align(16)) char local[64];unsigned int i=0;int *q=&D_002FDF78;do{if(*q==0){int off;int *slot;_func_0012F120(local);off=i*16;slot=(int*)((char*)&D_002FDF70+off);node_unlink(g_sceneRootNode,*slot);node_set_matrix(*slot,local,0);node_commit_matrix(*slot);_func_00110550(p1,*slot,8);particle_system_restart(*(int*)((char*)&D_002FDF74+off));*(int*)((char*)&D_002FDF7C+off)=p2;*(int*)((char*)&D_002FDF78+off)=1;return slot;}i++;q+=4;}while(i<10);return 0;}

void func_0008A230(undefined4 param_1, int param_2)
{
  extern undefined D_002FDF7C;
  int particle_system_stop(...);
  extern undefined D_002FDF74;
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)((undefined *)&D_002FDF7C);
  do {
    if (*piVar2 == param_2) {
      particle_system_stop(*(undefined4 *)(((undefined *)&D_002FDF74) + uVar1 * 0x10));
      return;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 4;
  } while (uVar1 < 10);
  return;
}

void func_0008A270(int param_1, int param_2)
{
  extern int D_002FDF7C[];
  extern int D_002FDF70[];
  extern int D_002FDF74[];
  extern int D_002FDF78[];
  extern int g_sceneRootNode;
  int node_unlink(...);
  int node_link(...);
  char *new_var;
  int particle_system_stop(...);
  int func_0011D310(...);
  unsigned int i = 0;
  int *q = D_002FDF7C;
  do
  {
    if ((*q) == param_2)
    {
      int o = i * 0x10;
      node_unlink(param_1, *((int *) (((char *) D_002FDF70) + o)));
      node_link(g_sceneRootNode, *((int *) (((char *) D_002FDF70) + o)), 8);
      new_var = (char *) D_002FDF74;
      particle_system_stop(*((int *) (((char *) D_002FDF74) + o)));
      int p = *((int *) (new_var + o));
      unsigned int j = 0;
      if ((*((unsigned int *) (p + 0x15c))) > 0)
      {
        do
        {
          func_0011D310((*((int *) (p + 0x160))) + (i * 0x58), *((int *) ((*((int *) (p + 0x50))) + 0x2c)), p + 0x54);
          *((int *) (((*((int *) (p + 0x160))) + 0x20) + (i * 0x58))) = 0;
          j++;
        }
        while (j < (*((unsigned int *) (p + 0x15c))));
      }
      *((int *) (((char *) D_002FDF78) + o)) = 0;
      *((int *) (((char *) D_002FDF7C) + o)) = 0;
      return;
    }
    i++;
    q += 4;
  }
  while (i < 10);
}

/* Allocates a mesh into *mesh_out and fills its vertex buffers with random positions in two
   blocks of 20 vertices, then a colour block, a 8-entry point set, and sets up the material
   state of render_state. */
void build_random_mesh(int *mesh_out, unsigned render_state)
{
  int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
  float func_00131760(...);
  extern float float_half, D_001D35FC, D_001D35F8, D_001D2B64, float_1_0, D_001D313C, D_001D411C;
  unsigned i;

  *mesh_out = mesh_alloc(20, 20, 1, 8, 1);
  i = 0;
  do {
    *(float *)(*(int *)(*mesh_out + 4) + i) = (func_00131760() - float_half) * D_001D35FC;
    float f = (func_00131760() - float_half) * D_001D35FC + D_001D35F8;
    i += 12;
    *(float *)(*(int *)(*mesh_out + 4) + i - 8) = f;
    *(unsigned *)(*(int *)(*mesh_out + 4) + i - 4) = 0;
  } while (i < 240);
  i = 0;
  do {
    *(float *)(*(int *)(*mesh_out + 12) + i) = (func_00131760() - float_half) * D_001D2B64;
    float f = ((func_00131760() - float_half) + float_1_0) * D_001D2B64;
    i += 12;
    *(float *)(*(int *)(*mesh_out + 12) + i - 8) = f;
    *(unsigned *)(*(int *)(*mesh_out + 12) + i - 4) = 0x40200000;
  } while (i < 240);
  *(unsigned *)(*(int *)(*mesh_out + 20)) = 0x3f800000;
  *(unsigned *)(*(int *)(*mesh_out + 20) + 4) = 0x3f800000;
  *(unsigned *)(*(int *)(*mesh_out + 20) + 8) = 0x3f800000;
  *(unsigned *)(*(int *)(*mesh_out + 20) + 12) = 0x3f800000;
  for (i = 0; i < 64; i += 8) {
    *(float *)(*(int *)(*mesh_out + 28) + i) = func_00131760() * D_001D313C + D_001D411C;
    *(float *)(*(int *)(*mesh_out + 28) + i + 4) = func_00131760() * D_001D313C + D_001D411C;
  }
  *(unsigned *)(*(int *)(*mesh_out + 36)) = 0;
  *(unsigned *)(*(int *)(*mesh_out + 36) + 4) = 0;
  *(unsigned *)(*(int *)(*mesh_out + 36) + 8) = 0x3f800000;
  *(unsigned *)(*(int *)(*mesh_out + 36) + 12) = 0x3f800000;
  particle_clear_channels(render_state);
  func_0011CE10(render_state, 0);
  func_0011CE20(render_state, 0);
  func_0011CE30(render_state, 0x42480000, 0x42c80000);
  func_0011CE50(render_state, 0, 0xbe800000, 0xbe800000, 0xc0000000);
  func_0011CF30(render_state, 0xc2480000, 0xc2480000);
  func_0011CFC0(render_state, 0x42480000);
}

void func_0008A4F0(char *p)
{
  extern unsigned int frame_rate;
  char **new_var;
  extern float float_1_0;
  extern float D_001D6E18;
  int i;
  new_var = (char **) (p + 0x160);
  for (i = 0; i < (*((int *) (p + 0x15c))); i++)
  {
    float *f = (float *) (((*new_var) + (i * 0x58)) + 0x34);
    *f -= (float_1_0 / ((float) frame_rate)) * D_001D6E18;
  }

}

void _func_0008A560(void)
{
  extern int _D_001D6E1C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int build_random_mesh(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_0008A4F0(...);
  _func_0011D000(&_D_001D6E1C, build_random_mesh);
  _func_0011D270(&_D_001D6E1C, _func_0007FC90);
  _func_0011D290(&_D_001D6E1C, _func_00085E20);
  _func_0011D2B0(&_D_001D6E1C, _func_0008A4F0);
}

void func_0008A5A0(void) {
    extern int D_001D6E1C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6E1C);
}

/* Creates the emitter object at *emitter_ref and fills its buffers: 20 particles with random
   positions and velocities, unit colours, a random size table and the default state, then hands
   the emitter to the setup calls with the given handle. */
void particle_emitter_init(int *emitter_ref, undefined4 handle){int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...); float func_00131760(...); float func_0012EA60(...); extern float float_half,_D_001D5444,_D_001D4270,_D_001D3AE0,_D_001D313C,_D_001D6E28; unsigned int i; unsigned int j; *emitter_ref=mesh_alloc(20,20,1,4,1); for(i=0;i<240;i+=12){*(float *)(*(int *)(*emitter_ref+4)+i)=func_00131760()-float_half;*(float *)(*(int *)(*emitter_ref+4)+i+4)=func_00131760()-float_half;*(float *)(*(int *)(*emitter_ref+4)+i+8)=func_00131760()-float_half;func_0012EA60((void *)(*(int *)(*emitter_ref+4)+i));*(float *)(*(int *)(*emitter_ref+4)+i)=func_00131760()**(float *)(*(int *)(*emitter_ref+4)+i)*_D_001D5444;*(float *)(*(int *)(*emitter_ref+4)+i+4)=func_00131760()**(float *)(*(int *)(*emitter_ref+4)+i+4)*_D_001D5444;*(float *)(*(int *)(*emitter_ref+4)+i+8)=func_00131760()**(float *)(*(int *)(*emitter_ref+4)+i+8)*_D_001D4270;}
 for(j=0;j<20;j++){
  ((float *)*(int *)(*emitter_ref+12))[j*3]=(float)-((double)((float *)*(int *)(*emitter_ref+4))[j*3]*_D_001D3AE0);
  ((float *)*(int *)(*emitter_ref+12))[j*3+1]=(float)-((double)((float *)*(int *)(*emitter_ref+4))[j*3+1]*_D_001D3AE0);
  ((unsigned int *)*(int *)(*emitter_ref+12))[j*3+2]=0x3f800000;
 }
 *(unsigned int *)(*(int *)(*emitter_ref+20))=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+20)+4)=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+20)+8)=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+20)+12)=0x3f800000; for(i=0;i<32;i+=8){*(float *)(*(int *)(*emitter_ref+28)+i)=func_00131760()*_D_001D313C+_D_001D6E28;*(float *)(*(int *)(*emitter_ref+28)+i+4)=func_00131760()*_D_001D313C+_D_001D6E28;} *(unsigned int *)(*(int *)(*emitter_ref+36))=0;*(unsigned int *)(*(int *)(*emitter_ref+36)+4)=0;*(unsigned int *)(*(int *)(*emitter_ref+36)+8)=0x3f800000;*(unsigned int *)(*(int *)(*emitter_ref+36)+12)=0x3f800000;particle_clear_channels(handle);func_0011CE10(handle,0);func_0011CE20(handle,0);func_0011CE30(handle,0x44960000,0x44988000);func_0011CE50(handle,0,0xbe800000,0xbe800000,0xbfc00000);func_0011CF30(handle,0xc28c0000,0xc2820000);func_0011CFC0(handle,0x42c80000);}

void _func_0008A9B0(void)
{
  extern int _D_001D6E2C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int particle_emitter_init(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&_D_001D6E2C, particle_emitter_init);
  _func_0011D270(&_D_001D6E2C, _func_0007FC90);
  _func_0011D290(&_D_001D6E2C, _func_00085E20);
  _func_0011D2B0(&_D_001D6E2C, _func_000688D0);
}

void func_0008A9F0(void) {
    extern int D_001D6E2C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6E2C);
}

// Creates a particle emitter with 20 particles (in *out): random positions, velocities in -1..1,
// a fixed colour, random sizes and a whole-texture rectangle, then sets up the effect `effect`.
// Field offsets in the emitter: +4 positions, +12 velocities, +20 colours, +28 sizes, +36 texture.
void _func_0008AA00(int *out, undefined4 effect)
{
    int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
    float func_00131760(...);
    float func_0012EA60(...);
    extern float float_half, _D_001D4270, float_1_0, float_30_0;
    unsigned int off;

    *out = mesh_alloc(20, 20, 1, 4, 1);
    for (off = 0; off < 240; off += 12) {
        *(float *)(*(int *)(*out + 4) + off) = func_00131760() - float_half;
        *(float *)(*(int *)(*out + 4) + off + 4) = func_00131760() - float_half;
        *(float *)(*(int *)(*out + 4) + off + 8) = func_00131760() - float_half;
        func_0012EA60((void *)(*(int *)(*out + 4) + off));
        *(float *)(*(int *)(*out + 4) + off) = func_00131760() * *(float *)(*(int *)(*out + 4) + off) * _D_001D4270;
        *(float *)(*(int *)(*out + 4) + off + 4) = func_00131760() * *(float *)(*(int *)(*out + 4) + off + 4) * _D_001D4270;
        *(float *)(*(int *)(*out + 4) + off + 8) = func_00131760() * *(float *)(*(int *)(*out + 4) + off + 8) * _D_001D4270;
    }
    off = 0;
    do {
        *(float *)(*(int *)(*out + 12) + off) = func_00131760() * 2 - float_1_0;
        float value = func_00131760() * 2 - float_1_0;
        off += 12;
        *(float *)(*(int *)(*out + 12) + off - 8) = value;
        *(unsigned int *)(*(int *)(*out + 12) + off - 4) = 0x3f800000;
    } while (off < 240);
    *(unsigned int *)(*(int *)(*out + 20)) = 0x3f800000;
    *(unsigned int *)(*(int *)(*out + 20) + 4) = 0x3f800000;
    *(unsigned int *)(*(int *)(*out + 20) + 8) = 0x3f800000;
    *(unsigned int *)(*(int *)(*out + 20) + 12) = 0x3f800000;
    off = 0;
    do {
        *(float *)(*(int *)(*out + 28) + off) = func_00131760() * _D_001D4270 + float_30_0;
        float value = func_00131760() * _D_001D4270 + float_30_0;
        off += 8;
        *(float *)(*(int *)(*out + 28) + off - 4) = value;
    } while (off < 32);
    *(unsigned int *)(*(int *)(*out + 36)) = 0;
    *(unsigned int *)(*(int *)(*out + 36) + 4) = 0;
    *(unsigned int *)(*(int *)(*out + 36) + 8) = 0x3f800000;
    *(unsigned int *)(*(int *)(*out + 36) + 12) = 0x3f800000;
    particle_clear_channels(effect);
    func_0011CE10(effect, 0);
    func_0011CE20(effect, 0);
    func_0011CE30(effect, 0x43c80000, 0x43c80000);
    func_0011CE50(effect, 0, 0xbe800000, 0xbe800000, 0xbf800000);
    func_0011CF30(effect, 0xc2480000, 0xc2480000);
    func_0011CFC0(effect, 0x42c80000);
}

void func_0008AC00(char *p)
{
  extern unsigned int frame_rate;
  char **new_var;
  extern float float_1_0;
  extern float D_001D65B0;
  int i;
  new_var = (char **) (p + 0x160);
  for (i = 0; i < (*((int *) (p + 0x15c))); i++)
  {
    float *f = (float *) (((*new_var) + (i * 0x58)) + 0x34);
    *f -= (float_1_0 / ((float) frame_rate)) * D_001D65B0;
  }

}

void _func_0008AC70(void)
{
  extern int D_001D6E38;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_0008AA00(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_0008AC00(...);
  _func_0011D000(&D_001D6E38, _func_0008AA00);
  _func_0011D270(&D_001D6E38, _func_0007FC90);
  _func_0011D290(&D_001D6E38, _func_00085E20);
  _func_0011D2B0(&D_001D6E38, _func_0008AC00);
}

void func_0008ACB0(void) {
    extern int D_001D6E38;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6E38);
}

/* Builds the mesh of one particle effect object: 10 vertices with random directions (normalised
   and scaled by a random factor), 4 random offsets, fixed colours and sizes, then the object's
   draw settings. Stores the mesh in *mesh. */
void _func_0008ACC0(int *mesh, undefined4 obj)
{
    int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
    float func_00131760(...);
    float func_0012EA60(...);
    extern float float_1_0;
    unsigned int i;
    *mesh = mesh_alloc(10,4,1,1,1);
    for (i = 0; i < 120; i += 12) {
        *(float *)(*(int *)(*mesh + 4) + i) = func_00131760() * 2 - float_1_0;
        *(int *)(*(int *)(*mesh + 4) + i + 4) = 0;
        *(float *)(*(int *)(*mesh + 4) + i + 8) = func_00131760() * 2 - float_1_0;
        func_0012EA60((void *)(*(int *)(*mesh + 4) + i));
        *(float *)(*(int *)(*mesh + 4) + i) = func_00131760() * *(float *)(*(int *)(*mesh + 4) + i) * 2;
        *(float *)(*(int *)(*mesh + 4) + i + 8) = func_00131760() * *(float *)(*(int *)(*mesh + 4) + i + 8) * 2;
    }
    for (i = 0; i < 48; i += 12) {
        *(float *)(*(int *)(*mesh + 12) + i) = func_00131760();
        *(float *)(*(int *)(*mesh + 12) + i + 4) = func_00131760();
        *(float *)(*(int *)(*mesh + 12) + i + 8) = func_00131760();
    }
    *(unsigned int *)(*(int *)(*mesh + 20)) = 0x3f19999a;
    *(unsigned int *)(*(int *)(*mesh + 20) + 4) = 0x3f000000;
    *(unsigned int *)(*(int *)(*mesh + 20) + 8) = 0x3e99999a;
    *(unsigned int *)(*(int *)(*mesh + 20) + 12) = 0x3ecccccd;
    *(unsigned int *)(*(int *)(*mesh + 28)) = 0x41a00000;
    *(unsigned int *)(*(int *)(*mesh + 28) + 4) = 0x41a00000;
    *(unsigned int *)(*(int *)(*mesh + 36)) = 0;
    *(unsigned int *)(*(int *)(*mesh + 36) + 4) = 0;
    *(unsigned int *)(*(int *)(*mesh + 36) + 8) = 0x3f800000;
    *(unsigned int *)(*(int *)(*mesh + 36) + 12) = 0x3f800000;
    particle_clear_channels(obj);
    func_0011CE10(obj,0);
    func_0011CE20(obj,0);
    func_0011CE30(obj,0x40400000,0x40800000);
    func_0011CE50(obj,0,0,0,0xbf000000);
    func_0011CF30(obj,0x41a00000,0x41a00000);
    func_0011CFC0(obj,0x41f00000);
}

#pragma optimize("p", on)
