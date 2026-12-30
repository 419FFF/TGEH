/* 19 functions from 0x00079E20 to 0x0007ADBD, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct E5C0 { int a; unsigned char *b; int c; int d; };
extern E5C0 _D_002FA688[4];

/* Creates a 10x10 vertex mesh for a sprite effect: each vertex gets a randomly
   jittered position, its normal is normalized, the mesh's second stream gets
   random offsets and scales, and the colour and parameter blocks are set. The
   effect's render state is then initialized through the state helpers. */
void func_00079E20(int *out_mesh, unsigned int state)
{
  int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
  float func_00131760(...), func_0012EA60(...);
  extern float float_half, D_001D411C, float_1_0, float_5_0;
  extern float D_001D313C;
  extern float D_001D4270;
  extern float D_001D2C00;
  int mesh;
  unsigned int offset;
  float f;

  mesh = mesh_alloc(10, 10, 1, 4, 1);
  *out_mesh = mesh;
  for (offset = 0; offset < 120; offset += 12) {
    *(float *)(*(int *)(*out_mesh + 4) + offset) = func_00131760() - float_half;
    *(float *)(*(int *)(*out_mesh + 4) + offset + 4) = func_00131760() - float_half;
    *(float *)(*(int *)(*out_mesh + 4) + offset + 8) = func_00131760() - float_half;
    func_0012EA60((void *)(*(int *)(*out_mesh + 4) + offset));
    *(float *)(*(int *)(*out_mesh + 4) + offset) = func_00131760() * *(float *)(*(int *)(*out_mesh + 4) + offset) * D_001D313C;
    *(float *)(*(int *)(*out_mesh + 4) + offset + 4) = func_00131760() * *(float *)(*(int *)(*out_mesh + 4) + offset + 4) * D_001D4270;
    *(float *)(*(int *)(*out_mesh + 4) + offset + 8) = func_00131760() * *(float *)(*(int *)(*out_mesh + 4) + offset + 8) * D_001D313C;
    *(float *)(*(int *)(*out_mesh + 4) + offset + 4) = (float)((double)*(float *)(*(int *)(*out_mesh + 4) + offset + 4) + D_001D411C);
  }
  offset = 0;
  do {
    *(float *)(*(int *)(*out_mesh + 12) + offset) = (func_00131760() - float_half) * D_001D2C00;
    *(int *)(*(int *)(*out_mesh + 12) + offset + 4) = 0x3f800000;
    f = (func_00131760() - float_half) * D_001D2C00;
    offset += 12;
    *(float *)(*(int *)(*out_mesh + 12) + offset - 4) = f;
  } while (offset < 120);
  **(unsigned int **)(*out_mesh + 0x14) = 0x3f800000;
  *(unsigned int *)(*(int *)(*out_mesh + 0x14) + 4) = 0x3f800000;
  *(unsigned int *)(*(int *)(*out_mesh + 0x14) + 8) = 0x3f800000;
  *(unsigned int *)(*(int *)(*out_mesh + 0x14) + 0xc) = 0x3e99999a;
  offset = 0;
  do {
    *(float *)(*(int *)(*out_mesh + 28) + offset) = (func_00131760() + float_1_0) * float_5_0;
    f = (func_00131760() + float_1_0) * float_5_0;
    offset += 8;
    *(float *)(*(int *)(*out_mesh + 28) + offset - 4) = f;
  } while (offset < 32);
  **(unsigned int **)(*out_mesh + 0x24) = 0;
  *(unsigned int *)(*(int *)(*out_mesh + 0x24) + 4) = 0;
  *(unsigned int *)(*(int *)(*out_mesh + 0x24) + 8) = 0x3f800000;
  *(unsigned int *)(*(int *)(*out_mesh + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(state);
  func_0011CE10(state, 0);
  func_0011CE20(state, 0);
  func_0011CE30(state, 0x42200000, 0x42700000);
  func_0011CE50(state, 0, 0, 0, 0xbdb851ec);
  func_0011CF30(state, 0x40a00000, 0x40a00000);
  func_0011CFC0(state, 0x41c80000);
}

void _func_0007A040(void)
{
  extern int D_001D6548;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00079E20(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D6548, _func_00079E20);
  _func_0011D270(&D_001D6548, _func_00086E60);
  _func_0011D290(&D_001D6548, _func_00085E20);
  _func_0011D2B0(&D_001D6548, _func_000688D0);
}

void func_0007A080(void) {
    extern int D_001D6548;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6548);
}

// Allocates a 10-vertex mesh into *handle and fills its arrays with random offsets,
// scales and colours, then sets the object's default parameters.
void _func_0007A090(int *handle, void *obj)
{
  int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
  float func_00131760(...), func_0012EA60(...);
  extern float float_1_0, float_5_0;
  unsigned int i;

  *handle = mesh_alloc(10, 4, 1, 1, 1);
  for (i = 0; i < 0x78; i += 12) {
    *(float *)(*(int *)(*handle + 4) + i) = func_00131760() * 2 - float_1_0;
    *(int *)(*(int *)(*handle + 4) + i + 4) = 0;
    *(float *)(*(int *)(*handle + 4) + i + 8) = func_00131760() * 2 - float_1_0;
    func_0012EA60((void *)(*(int *)(*handle + 4) + i));
    *(float *)(*(int *)(*handle + 4) + i) = (func_00131760() * (*(float *)(*(int *)(*handle + 4) + i))) * float_5_0;
    *(float *)(*(int *)(*handle + 4) + i + 8) = (func_00131760() * (*(float *)(*(int *)(*handle + 4) + i + 8))) * float_5_0;
  }
  for (i = 0; i < 0x30; i += 12) {
    *(float *)(*(int *)(*handle + 12) + i) = func_00131760();
    *(float *)(*(int *)(*handle + 12) + i + 4) = func_00131760();
    *(float *)(*(int *)(*handle + 12) + i + 8) = func_00131760();
  }
  *(unsigned int *)(*(int *)(*handle + 20)) = 0x3f19999a;
  *(unsigned int *)(*(int *)(*handle + 20) + 4) = 0x3f000000;
  *(unsigned int *)(*(int *)(*handle + 20) + 8) = 0x3e99999a;
  *(unsigned int *)(*(int *)(*handle + 20) + 12) = 0x3f000000;
  *(unsigned int *)(*(int *)(*handle + 28)) = 0x42400000;
  *(unsigned int *)(*(int *)(*handle + 28) + 4) = 0x42400000;
  *(unsigned int *)(*(int *)(*handle + 36)) = 0;
  *(unsigned int *)(*(int *)(*handle + 36) + 4) = 0;
  *(unsigned int *)(*(int *)(*handle + 36) + 8) = 0x3f800000;
  *(unsigned int *)(*(int *)(*handle + 36) + 12) = 0x3f800000;
  particle_clear_channels(obj);
  func_0011CE10(obj, 0);
  func_0011CE20(obj, 0);
  func_0011CE30(obj, 0x40400000, 0x40800000);
  func_0011CE50(obj, 0, 0, 0, 0xbf000000);
  func_0011CF30(obj, 0x42a00000, 0x42a00000);
  func_0011CFC0(obj, 0x41f00000);
}

void func_0007A240(int p,undefined4 q,int v) { void func_0011E3D0(...); float vec3_point_distance(...); extern float float_5_0,D_001D411C; void func_0011CFC0(...); void func_0011CE50(...); int i; float d; func_0011E3D0(p);i=*(int *)(p+0x17c);d=vec3_point_distance((float *)(i+4),(float *)(v+0x30));p+=0x54;if(d<float_5_0){func_0011CFC0(p,0);}else if(d<D_001D411C){func_0011CFC0(p,0x40a00000);func_0011CE50(p,0,0,0,0xbf333333);}else{func_0011CFC0(p,0x41f00000);func_0011CE50(p,0,0,0,0xbf000000);}*(undefined4 *)(i+4)=*(undefined4 *)(v+0x30);*(undefined4 *)(i+8)=*(undefined4 *)(v+0x34);*(undefined4 *)(i+12)=*(undefined4 *)(v+0x38);}

void func_0007A2E0(void) {
    extern int D_001D6554;
    extern void func_0007A090(void);
    extern void func_00083D00(void);
    extern void func_00079D10(void);
    extern void func_0007A240(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D6554, func_0007A090);
    func_0011D270(&D_001D6554, func_00083D00);
    func_0011D290(&D_001D6554, func_00079D10);
    func_0011D2B0(&D_001D6554, func_0007A240);
    func_0011D2D0(&D_001D6554, func_00092810);
    func_0011D2F0(&D_001D6554, func_00083D60);
}

void func_0007A340(void) {
    extern int D_001D6554;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6554);
}

void *memset(void *, int, unsigned int);
char *strcpy(char *, const char *);
void __cdecl _func_0007A350(void)
{
    extern char D_001D6570, D_001D6560;
    extern char D_002FA688[], D_002FA68C[], D_002FA690[];
    extern int g_sceneRootNode;
    int particle_mesh_create(...);
    int particle_system_create(...);
    int particle_mesh_set_system(...);
    int particle_system_stop(...);
    int node_link(...);
    union { double align; int s[0x3d]; } u;
    int *s = u.s;
    unsigned int off = 0;
    int z = 0;
    do {
        memset(s, 0, 0xf4);
        s[0x2e] = 1;
        s[0x2f] = 1;
        s[0x24] = 2;
        s[0x25] = 2;
        s[0x2a] = 3;
        s[0x2b] = 3;
        s[0x2c] = 3;
        s[0x2d] = 3;
        s[0x20] = z;
        s[0x21] = z;
        s[0x22] = z;
        s[0x23] = z;
        s[0x30] = z;
        s[0x36] = z;
        s[0x35] = z;
        s[0x37] = z;
        s[0x3c] = 10;
        s[0x39] = 100;
        strcpy((char *)s, "sprites/trail_grey.tga");
        s[0x3b] = 0x58;
        *(int *)(D_002FA688 + off) = particle_mesh_create(&D_001D6570, s);
        *(int *)(D_002FA68C + off) = particle_system_create(&D_001D6560, 100, *(int *)(D_002FA688 + off), *(int *)(*(int *)(D_002FA688 + off) + 0x14c));
        particle_mesh_set_system(*(int *)(D_002FA688 + off), *(int *)(D_002FA68C + off));
        particle_system_stop(*(int *)(D_002FA68C + off));
        *(int *)(D_002FA690 + off) = z;
        node_link(g_sceneRootNode, *(int *)(D_002FA688 + off), 8);
        off += 0x10;
    } while (off < 0x40);
}

void func_0007A4A0(void)
{
  int func_001160B0(...);
  extern undefined D_002FA68C;
  int func_00110760(...);
  extern undefined D_002FA688;
  uint uVar1;
  
  uVar1 = 0;
  do {
    func_001160B0(*(undefined4 *)(((undefined *)&D_002FA68C) + uVar1));
    func_00110760(*(undefined4 *)(((undefined *)&D_002FA688) + uVar1));
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < 0x40);
  return;
}

int *_func_0007A4D0(int param_1, int param_2)
{
    extern int D_002FA688[], D_002FA68C[], D_002FA690[], D_002FA694[], g_sceneRootNode, D_001D6598;
    int sound_find_by_path(...);
    void func_00103480(...);
    void func_00103960(...);
    void node_copy_front_matrix(...);
    void node_unlink(...);
    void node_set_matrix(...);
    void node_commit_matrix(...);
    int node_get_scene(...);
    void node_link(...);
    void func_0011E3A0(...);
    void particle_system_restart(...);
    __declspec(align(16)) char local[64];
    unsigned int i;
    int iVar = sound_find_by_path(&D_001D6598);
    if (iVar != 0) {
        func_00103480(iVar, 1);
        func_00103960(iVar, param_1, 0);
    }
    i = 0;
    int *piVar = D_002FA690;
    do {
        if (*piVar == 0) {
            node_copy_front_matrix(*(int *)(param_1 + 0x2c), local);
            int off = i * 0x10;
            int *p = (int *)((char *)D_002FA688 + off);
            node_unlink(g_sceneRootNode, *(int *)((char *)D_002FA688 + off));
            node_set_matrix(*p, local, 0);
            node_commit_matrix(*p);
            iVar = node_get_scene(*(int *)(param_1 + 0x2c));
            node_link(*(int *)(iVar + 0xe0), *p, 8);
            func_0011E3A0(*(int *)((char *)D_002FA68C + off), param_1);
            particle_system_restart(*(int *)((char *)D_002FA68C + off));
            *(int *)((char *)D_002FA694 + off) = param_2;
            *(int *)((char *)D_002FA690 + off) = 1;
            return p;
        }
        i++;
        piVar += 4;
    } while (i < 4);
    return 0;
}

int node_get_scene(...);
int node_unlink(...);
int node_link(...);
int particle_system_stop(...);
int _func_0011D310(...);
extern int g_sceneRootNode;
void _func_0007A5C0(int p1, int p2)
{
    unsigned int i;
    for (i = 0; i < 4; i++) {
        if (_D_002FA688[i].d == p2) {
            int r = node_get_scene(p1);
            node_unlink(*(int *)(r + 0xe0), _D_002FA688[i].a);
            node_link(g_sceneRootNode, _D_002FA688[i].a, 8);
            particle_system_stop(_D_002FA688[i].b);
            unsigned char *e = _D_002FA688[i].b;
            unsigned int j;
            for (j = 0; j < *(unsigned int *)(e + 0x15c); j++) {
                _func_0011D310(*(int *)(e + 0x160) + j * 0x58, *(int *)(*(int *)(e + 0x50) + 0x2c), e + 0x54);
                *(int *)(*(int *)(e + 0x160) + j * 0x58 + 0x20) = 0;
            }
            _D_002FA688[i].c = 0;
            _D_002FA688[i].d = 0;
            return;
        }
    }
}

/* Builds a 64-vertex mesh in *mesh: random positions in a box and random values in its second stream, then fixed values in two more streams, and its render settings on state. */
void func_0007A690(int *mesh, int state)
{
  int mesh_alloc(...);
  float func_00131760(void);
  extern float D_001D2804, D_001D313C, D_001D35F8, float_1_0, D_001D4270;
  int particle_clear_channels(...); int func_0011CE20(...); int func_0011CE10(...);
  int func_0011CE30(...); int func_0011CE50(...); int func_0011CF30(...); int func_0011CFC0(...);
  unsigned int i;
  int *src;
  int *dst;
  *mesh = mesh_alloc(0x40,1,3,4,1);
  i = 0;
  do {
    *(float *)(*(int *)(*mesh+4)+i)=func_00131760()*D_001D2804-D_001D313C;
    *(float *)(*(int *)(*mesh+4)+i+4)=func_00131760()*D_001D35F8;
    *(float *)(*(int *)(*mesh+4)+i+8)=func_00131760()*D_001D2804-D_001D313C;
    i += 12;
  } while (i < 0x300);
  *(int *)(*(int *)(*mesh+0xc)+8)=0;
  *(int *)(*(int *)(*mesh+0xc)+4)=0;
  **(int **)(*mesh+0xc)=0;
  i = 0;
  do {
    *(float *)(*(int *)(*mesh+0x1c)+i+4)=(func_00131760()+float_1_0)*D_001D4270;
    src = (int *)(*(int *)(*mesh+0x1c)+i+4);
    dst = (int *)(*(int *)(*mesh+0x1c)+i);
    i += 8;
    *dst = *src;
  } while (i < 0x20);
  *(int *)(*(int *)(*mesh+0x24))=0;
  *(int *)(*(int *)(*mesh+0x24)+4)=0;
  *(int *)(*(int *)(*mesh+0x24)+8)=0x3f800000;
  *(int *)(*(int *)(*mesh+0x24)+12)=0x3f800000;
  *(int *)(*(int *)(*mesh+0x14))=0x3f800000;
  *(int *)(*(int *)(*mesh+0x14)+4)=0x3e4ccccd;
  *(int *)(*(int *)(*mesh+0x14)+8)=0x3e4ccccd;
  *(int *)(*(int *)(*mesh+0x14)+12)=0x3f000000;
  *(int *)(*(int *)(*mesh+0x14)+16)=0x3e4ccccd;
  *(int *)(*(int *)(*mesh+0x14)+20)=0x3f800000;
  *(int *)(*(int *)(*mesh+0x14)+24)=0x3e4ccccd;
  *(int *)(*(int *)(*mesh+0x14)+28)=0x3f000000;
  *(int *)(*(int *)(*mesh+0x14)+32)=0x3e4ccccd;
  *(int *)(*(int *)(*mesh+0x14)+36)=0x3e4ccccd;
  *(int *)(*(int *)(*mesh+0x14)+40)=0x3f800000;
  *(int *)(*(int *)(*mesh+0x14)+44)=0x3f000000;
  particle_clear_channels(state);
  func_0011CE20(state,0x3dcccccd);
  func_0011CE10(state,0x40000000);
  func_0011CE30(state,0,0);
  func_0011CE50(state,0,0,0,0);
  func_0011CF30(state,0xc1a00000,0xc1a00000);
  func_0011CFC0(state,0x461c4000);
}
#pragma optimize("", on)

void func_0007A850(int param_1)
{
  int func_00131310(...); float func_00131760(...);
  extern float float_150_0; extern float D_001D5420; extern float D_001D35FC; extern float float_10_0;
  uint uVar1; int iVar2; int iVar3;
  iVar2=0xf;
  do { uVar1=func_00131310(); iVar3=(uVar1 % *(uint *)(param_1+0x15c))*0x58;
    *(float *)(*(int *)(param_1+0x160)+0x30+iVar3)=func_00131760()*float_150_0-D_001D5420;
    *(float *)(*(int *)(param_1+0x160)+0x34+iVar3)=func_00131760()*D_001D35FC-float_10_0;
    iVar2--; *(float *)(*(int *)(param_1+0x160)+0x38+iVar3)=func_00131760()*float_150_0-D_001D5420;
  } while(iVar2!=0);
}
