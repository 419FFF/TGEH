/* 19 functions from 0x00079E20 to 0x0007ADBD, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct E5C0 { int a; unsigned char *b; int c; int d; };
extern E5C0 _D_002FA688[4];

void *memset(void *, int, unsigned int);
char *strcpy(char *, const char *);

int node_get_scene(...);
int node_unlink(...);
int node_link(...);
int particle_system_stop(...);
int _func_0011D310(...);
extern int g_sceneRootNode;

#pragma optimize("s", on)

#pragma optimize("", on)

void _func_0007A8D0(int param_1, int param_2)
{
    struct Vec3 { float x, y, z; };
    struct Matrix { float rot[12]; Vec3 pos; float w; };
    struct Points { int count; Vec3 *pos; };
    int func_0011BDD0(int, int);
    int func_001152B0(int, void *);
    __declspec(align(16)) Matrix bones[64];
    int obj;
    int count;
    int i;

    obj = *(int *)(param_2 + 0x98);
    count = *(int *)(func_0011BDD0(*(int *)(obj + 0x1c), 1) + 4);
    (*(short *)(*(int *)(obj + 0x1c) + 0x2a))--;
    func_001152B0(*(int *)(param_2 + 0x98), bones);
    for (i = 0; i < count; i++) {
        Vec3 *s = &bones[i].pos;
        Vec3 *d = &(*(Points **)(*(int *)(param_1 + 0x50) + 0x2c))->pos[i];
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }
    (*(Points **)(*(int *)(param_1 + 0x50) + 0x2c))->count = count;
}

void func_0007AA40(void)
{
  extern int D_001D6560;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int func_0007A690(...); int func_000688D0(...); int func_00085E20(...); int func_0007A850(...); int func_0007A8D0(...);
  func_0011D000(&D_001D6560,func_0007A690);
  func_0011D270(&D_001D6560,func_000688D0);
  func_0011D290(&D_001D6560,func_00085E20);
  func_0011D2B0(&D_001D6560,func_0007A850);
  func_0011D2D0(&D_001D6560,func_0007A8D0);
}

void func_0007AA90(void) {
    extern int D_001D6560;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6560);
}

void func_0007AAA0(int *param_1, int param_2)
{
  int mesh_alloc(...);
  float func_00131760(void);
  extern float float_half;
  extern float D_001D2808;
  extern float float_1_0;
  extern float float_10_0;
  extern float D_001D2B64;
  int particle_clear_channels(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int iVar2;
  unsigned int uVar4;

  iVar2 = mesh_alloc(1, 5, 1, 5, 1);
  *param_1 = iVar2;
  **(int **)(iVar2 + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 8) = 0;
  for (uVar4 = 0; uVar4 < 0x3c; uVar4 += 0xc) {
    *(float *)(uVar4 + *(int *)(*param_1 + 0xc)) = (func_00131760() - float_half) * D_001D2808;
    *(float *)(*(int *)(*param_1 + 0xc) + 4 + uVar4) = (func_00131760() + float_1_0) * 2.0f;
    *(float *)(*(int *)(*param_1 + 0xc) + 8 + uVar4) = (func_00131760() - float_half) * D_001D2808;
  }
  **(int **)(*param_1 + 0x14) = 0x3f018182;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0x3e949495;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0x3d109091;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3e19999a;
  uVar4 = 0;
  do {
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4) = func_00131760() * float_10_0 + D_001D2B64;
    *(int *)(*(int *)(*param_1 + 0x1c) + uVar4) = *(int *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4);
    uVar4 = uVar4 + 8;
  } while (uVar4 < 0x28);
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(param_2);
  func_0011CE20(param_2, 0x3f19999a);
  func_0011CE10(param_2, 0);
  func_0011CE30(param_2, 0x42200000, 0x42200000);
  func_0011CE50(param_2, 0, 0, 0, 0xbe19999a);
  func_0011CF30(param_2, 0x42200000, 0x42200000);
  func_0011CFC0(param_2, 0x46435000);
}

extern float float_0_0;
extern int D_002FA6D8;
extern int g_sceneRootNode;
extern int node_get_scene(int);
extern void node_unlink(int, int);
extern void node_link(int, int, int);
#pragma optimize("p", on)
void _func_0007AC20(int param_1, int param_2, int param_3)
{
  extern int D_002FA6D8, g_sceneRootNode;
  int node_get_scene(...);
  int node_unlink(...);
  int node_link(...);
  struct Target { char unk0[0x20]; float alive; char unk24[0x34]; };
  unsigned int i;

  if (*(int *)(param_1 + 0x4c) == 0) {
    for (i = 0; i < *(unsigned int *)(param_1 + 0x15c); i++) {
      if ((*(Target **)(param_1 + 0x160))[i].alive != float_0_0)
        break;
    }
    if (i == *(unsigned int *)(param_1 + 0x15c)) {
      int obj = node_get_scene(param_2);
      node_unlink(*(int *)(obj + 0xe0), D_002FA6D8);
      node_link(g_sceneRootNode, D_002FA6D8, 8);
    }
  }
}
#pragma optimize("", on)
void func_0007AD30(int param_1) {
 int node_copy_front_matrix(...); extern int D_002FA6E0;
 float func_00131760(void); extern float float_half,D_001D3E00;
 int iVar1=*(int*)(*(int*)(param_1+0x50)+0x2c);
 __declspec(align(16)) struct { char pad0[32]; float first; char pad[4]; float second; char rest[12]; } local;
 node_copy_front_matrix(*(int*)(D_002FA6E0+0x2c),&local);
 int i=0; do {
  float v=func_00131760();
  float r=(v-float_half)*D_001D3E00+local.first;
  *(float*)(*(int*)(iVar1+0xc)+i)=r+r;
  r=func_00131760()+1.0f;
  *(float*)(*(int*)(iVar1+0xc)+i+4)=r+r;
  v=func_00131760(); i+=0xc;
  r=(v-float_half)*D_001D3E00+local.second;
  *(float*)(*(int*)(iVar1+0xc)+i-4)=r+r;
 } while(i<0x3c);
}
#pragma optimize("", on)
