/* 19 functions from 0x0007ADC0 to 0x0007BDB0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"
#include "particle_emitter_mesh.h"

static int D_002FA6D8;
static int D_002FA6C8;
struct Blob22 { char c[23]; };
struct RingVec { float x, y, z; };
/* two concentric rings of 16 vertices, filled by func_0007BC40 */
struct RingBuffer { int texture; int count; int image; int pad; RingVec verts[32]; };
// Give the spray five upward velocities and five square sizes, all sharing one brown tint.
void particle_init_brown_spray(ParticleEmitterMesh **outMesh, int settings)
{
  ParticleEmitterMesh *mesh_alloc(...);
  float func_00131760(void);
  extern float float_half;
  extern float float_3_0;
  extern float float_6_0;
  extern float float_4_0;
  extern float float_8_0;
  extern float float_5_0;
  int particle_clear_channels(...);
  void func_0011CE20(int, float);
  void func_0011CE10(int, float);
  void func_0011CE30(int, float, float);
  void func_0011CE50(int, float, float, float, float);
  void func_0011CF30(int, float, float);
  void func_0011CFC0(int, float);
  ParticleEmitterMesh *mesh;
  unsigned int offset;

  mesh = mesh_alloc(1, 5, 1, 5, 1);
  *outMesh = mesh;
  mesh->positions[0] = 0;
  (*outMesh)->positions[1] = 0;
  (*outMesh)->positions[2] = 0;
  for (offset = 0; offset < 5 * 3 * sizeof(float); offset += 3 * sizeof(float)) {
    *(float *)(offset + (char *)(*outMesh)->velocities) = (func_00131760() - float_half) * float_5_0;
    *(float *)((char *)(*outMesh)->velocities + 4 + offset) = func_00131760() * float_4_0 + float_8_0;
    *(float *)((char *)(*outMesh)->velocities + 8 + offset) = (func_00131760() - float_half) * float_5_0;
  }
  (*outMesh)->colors[0] = 0.50588238f;
  (*outMesh)->colors[1] = 0.29019609f;
  (*outMesh)->colors[2] = 0.03529412f;
  (*outMesh)->colors[3] = 0.7f;
  offset = 0;
  do {
    *(float *)((char *)(*outMesh)->sizes + 4 + offset) = func_00131760() * float_6_0 + float_3_0;
    *(float *)((char *)(*outMesh)->sizes + offset) = *(float *)((char *)(*outMesh)->sizes + 4 + offset);
    offset = offset + 2 * sizeof(float);
  } while (offset < 5 * 2 * sizeof(float));
  (*outMesh)->uvs[0] = 0;
  (*outMesh)->uvs[1] = 0;
  (*outMesh)->uvs[2] = 1.0f;
  (*outMesh)->uvs[3] = 1.0f;
  particle_clear_channels(settings);
  func_0011CE20(settings, 0.6f);
  func_0011CE10(settings, 0.0f);
  func_0011CE30(settings, 40.0f, 40.0f);
  func_0011CE50(settings, 0.0f, 0.0f, 0.0f, -1.0f);
  func_0011CF30(settings, 12.0f, 12.0f);
  func_0011CFC0(settings, 2000.0f);
}

void _func_0007AF50(int s, int arg)
{
  struct Elem { char pad_0[0x20]; float unk_0x20; char pad_24[0x10]; float unk_0x34; char pad_38[0x20]; };
  struct Obj { char pad_0[0x4c]; int unk_0x4c; char pad_50[0x10c]; unsigned int count; Elem *items; };
  extern unsigned int frame_rate;
  extern char D_002FA6D4;
  extern int D_002FA6C8, g_sceneRootNode;
  int node_get_scene(...); int node_unlink(...); int node_link(...);
  Obj *o = (Obj *)s;
  bool b = false;
  unsigned int i;
  if (o->unk_0x4c == 0) {
    for (i = 0; i < o->count; i++) {
      if (o->items[i].unk_0x20 != 0.0f) b = true;
      o->items[i].unk_0x34 -= (1.0f / frame_rate) * 980.0f;
    }
    if (!b) {
      int r = node_get_scene(arg);
      node_unlink(*(int *)(r + 0xe0), D_002FA6C8);
      node_link(g_sceneRootNode, D_002FA6C8, 8);
      D_002FA6D4 = 0;
    }
  } else {
    for (i = 0; i < o->count; i++)
      o->items[i].unk_0x34 -= (1.0f / frame_rate) * 980.0f;
  }
}

void func_0007B080(int param_1) {
 int node_copy_front_matrix(...); extern int D_002FA6D0;
 float func_00131760(void); extern float float_half,D_001D3E00,D_001D65B4;
 int iVar1=*(int*)(*(int*)(param_1+0x50)+0x2c);
 __declspec(align(16)) struct { float first; char pad[4]; float second; char rest[48]; } local;
 node_copy_front_matrix(*(int*)(D_002FA6D0+0x2c),&local.first);
 int i=0; do {
 float v=func_00131760();
 *(float*)(*(int*)(iVar1+0xc)+i)=((v-float_half)*D_001D3E00+local.first)*D_001D65B4;
 v=func_00131760(); i+=0xc;
 *(float*)(*(int*)(iVar1+0xc)+i-4)=((v-float_half)*D_001D3E00+local.second)*D_001D65B4;
 } while(i<0x3c);
}

void func_0007B110(void)
{
  int func_0011D000(...);
  extern undefined D_001D65C0;
  int func_0007AAA0(...);
  int func_0011D270(...);
  int func_00078730(...);
  int func_0011D290(...);
  int func_00085E20(...);
  int func_0011D2B0(...);
  int func_0007AC20(...);
  int func_0011D2D0(...);
  int func_0007AD30(...);
  extern undefined D_001D65B8;
  int particle_init_brown_spray(...);
  int func_0007AF50(...);
  int func_0007B080(...);
  func_0011D000(((undefined *)&D_001D65C0),&func_0007AAA0);
  func_0011D270(((undefined *)&D_001D65C0),&func_00078730);
  func_0011D290(((undefined *)&D_001D65C0),&func_00085E20);
  func_0011D2B0(((undefined *)&D_001D65C0),&func_0007AC20);
  func_0011D2D0(((undefined *)&D_001D65C0),&func_0007AD30);
  func_0011D000(((undefined *)&D_001D65B8),&particle_init_brown_spray);
  func_0011D270(((undefined *)&D_001D65B8),&func_00078730);
  func_0011D290(((undefined *)&D_001D65B8),&func_00085E20);
  func_0011D2B0(((undefined *)&D_001D65B8),&func_0007AF50);
  func_0011D2D0(((undefined *)&D_001D65B8),&func_0007B080);
  return;
}

void func_0007B1B0(void)
{
 int func_0011D0E0(...);
 extern undefined D_001D65C0;
 extern undefined D_001D65B8;
 func_0011D0E0(&D_001D65C0);
 func_0011D0E0(&D_001D65B8);
}

/* Creates the two white-cloud puff emitters (the sprite "sprites/whitecloud.tga") and adds
   them to the effect list; the first puff emitter's settings are reused for the second
   with its own spawn count and lifetime. */
void _func_0007B1D0(void)
{
  extern undefined D_001D65D4;
  extern undefined D_001D65C8;
  extern undefined D_001D65C0;
  extern undefined D_001D65B8;
  extern int D_002FA6D8, D_002FA6DC, D_002FA6C8, D_002FA6CC, g_sceneRootNode;
  extern char D_002FA6D4;
  int particle_mesh_create(...); int particle_system_create(...); int particle_mesh_set_system(...); int particle_system_stop(...); int node_link(...);
  union { double align; int s[0x3d]; } u;
  int *settings = u.s;
  memset(settings, 0, 0xf4);
  settings[0x3c] = 10;
  settings[0x39] = 10;
  settings[0x2e] = 4;
  settings[0x2f] = 5;
  settings[0x24] = 2;
  settings[0x25] = 2;
  settings[0x2a] = 3;
  settings[0x36] = 0;
  settings[0x37] = 0;
  strcpy((char *)settings, "sprites/whitecloud.tga");
  settings[0x3b] = 0x58;
  D_002FA6D8 = particle_mesh_create(&D_001D65D4, settings);
  D_002FA6DC = particle_system_create(&D_001D65C0, 10, D_002FA6D8, *(int *)(D_002FA6D8 + 0x14c));
  particle_mesh_set_system(D_002FA6D8, D_002FA6DC);
  particle_system_stop(D_002FA6DC);
  node_link(g_sceneRootNode, D_002FA6D8, 8);
  settings[0x2e] = 4;
  settings[0x2f] = 5;
  settings[0x24] = 2;
  settings[0x25] = 2;
  settings[0x2a] = 3;
  settings[0x36] = 0;
  settings[0x37] = 0;
  settings[0x3c] = 10;
  settings[0x39] = 0x1e;
  strcpy((char *)settings, "sprites/whitecloud.tga");
  settings[0x3b] = 0x58;
  D_002FA6C8 = particle_mesh_create(&D_001D65C8, settings);
  D_002FA6CC = particle_system_create(&D_001D65B8, 0x1e, D_002FA6C8, *(int *)(D_002FA6C8 + 0x14c));
  particle_mesh_set_system(D_002FA6C8, D_002FA6CC);
  particle_system_stop(D_002FA6CC);
  node_link(g_sceneRootNode, D_002FA6C8, 8);
  D_002FA6D4 = 0;
}

void func_0007B3A0(void)
{
  int func_001160B0(...);
  extern undefined4 D_002FA6DC;
  int func_00110760(...);
  extern int D_002FA6D8;
  extern undefined4 D_002FA6CC;
  extern int D_002FA6C8;
  func_001160B0(D_002FA6DC);
  func_00110760(D_002FA6D8);
  func_001160B0(D_002FA6CC);
  func_00110760(D_002FA6C8);
  return;
}

void func_0007B3E0(int param_1)
{
  int node_copy_front_matrix(...); int func_0012F120(...); int node_unlink(...);
  int node_set_matrix(...); int node_commit_matrix(...); int node_get_scene(...);
  int node_link(...); int func_0011E3A0(...); int particle_system_restart(...);
  extern int D_002FA6D8, D_002FA6DC, D_002FA6E0, D_002FA6C8, D_002FA6CC, D_002FA6D0;
  extern char D_002FA6D4;
  int iVar1;
  __declspec(align(16)) struct { char a[48]; int x, y, z; } A;
  __declspec(align(16)) struct { char a[48]; int x, y, z; } B;
  if ((*(int **)(D_002FA6D8 + 0x2c) == 0) ||
     (**(int **)(D_002FA6D8 + 0x2c) == **(int **)(*(int *)(param_1 + 0x2c) + 0x2c))) {
    if (D_002FA6D4 != 0) return;
  } else {
    D_002FA6D4 = 0;
  }
  node_copy_front_matrix(*(int *)(param_1 + 0x2c), &A);
  func_0012F120(&B);
  B.x = A.x; B.y = A.y; B.z = A.z;
  if (*(int **)(D_002FA6D8 + 0x2c) != 0) node_unlink(D_002FA6D8, **(int **)(D_002FA6D8 + 0x2c));
  node_set_matrix(D_002FA6D8, &B, 0);
  node_commit_matrix(D_002FA6D8);
  iVar1 = node_get_scene(*(int *)(param_1 + 0x2c));
  node_link(*(int *)(iVar1 + 0xe0), D_002FA6D8, 8);
  D_002FA6E0 = param_1;
  func_0011E3A0(D_002FA6DC, 0);
  particle_system_restart(D_002FA6DC);
  if (*(int **)(D_002FA6C8 + 0x2c) != 0) node_unlink(D_002FA6C8, **(int **)(D_002FA6C8 + 0x2c));
  node_set_matrix(D_002FA6C8, &B, 0);
  node_commit_matrix(D_002FA6C8);
  iVar1 = node_get_scene(*(int *)(param_1 + 0x2c));
  node_link(*(int *)(iVar1 + 0xe0), D_002FA6C8, 8);
  D_002FA6D0 = param_1;
  func_0011E3A0(D_002FA6CC, 0);
  particle_system_restart(D_002FA6CC);
  D_002FA6D4 = 1;
}

/* Builds an effect object like func_00080D20: a 10x25 particle mesh, then the
   parameter sets at mesh offsets 12, 20, 28 and 36; param_2 is the effect handle. */
void func_0007B560(int *mesh_out, int handle)
{
  int mesh_alloc(...);
  float func_00131760(void);
  int particle_clear_channels(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int particle_set_channel_range(...);
  unsigned int i;

  *mesh_out = mesh_alloc(10,0x19,1,10,1);
  for (i = 0; i < 0x78; i += 0xc) {
    *(float *)(*(int *)(*mesh_out + 4) + i) = func_00131760() * 0.4f - 0.2f;
    *(float *)(*(int *)(*mesh_out + 4) + i + 4) = 0.0f;
    *(float *)(*(int *)(*mesh_out + 4) + i + 8) = func_00131760() * 0.4f - 0.2f;
  }
  for (i = 0; i < 300; i += 0xc) {
    *(float *)(*(int *)(*mesh_out + 0xc) + i) = func_00131760() * 0.4f - 0.2f;
    *(float *)(*(int *)(*mesh_out + 0xc) + i + 4) = 0.1f;
    *(float *)(*(int *)(*mesh_out + 0xc) + i + 8) = func_00131760() * 0.4f - 0.2f;
  }
  (*(float **)(*mesh_out + 0x14))[0] = 1.0f;
  (*(float **)(*mesh_out + 0x14))[1] = 1.0f;
  (*(float **)(*mesh_out + 0x14))[2] = 1.0f;
  (*(float **)(*mesh_out + 0x14))[3] = 0.8f;
  for (i = 0; i < 0x50; i += 8) {
    *(float *)(*(int *)(*mesh_out + 0x1c) + i) = (func_00131760() + 1.0f) * 7.0f;
    *(float *)(*(int *)(*mesh_out + 0x1c) + i + 4) = *(float *)(*(int *)(*mesh_out + 0x1c) + i);
  }
  (*(float **)(*mesh_out + 0x24))[0] = 0.0f;
  (*(float **)(*mesh_out + 0x24))[1] = 0.0f;
  (*(float **)(*mesh_out + 0x24))[2] = 1.0f;
  (*(float **)(*mesh_out + 0x24))[3] = 1.0f;
  particle_clear_channels(handle);
  func_0011CE10(handle,0);
  func_0011CE20(handle,0);
  func_0011CE30(handle,0x42f00000,0x42f00000);
  func_0011CE50(handle,0xbdcccccd,0xbdcccccd,0xbe4ccccd,0xbeb33333);
  func_0011CF30(handle,0x41700000,0x41700000);
  func_0011CFC0(handle,0x42200000);
  particle_set_channel_range(handle,0,0,0,0);
}

void _func_0007B710(void)
{
  extern int D_001D65F8;
  int _func_0011D000(...);
  int _func_0011D2B0(...);
  int _func_0007B560(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D65F8, _func_0007B560);
  _func_0011D2B0(&D_001D65F8, _func_000688D0);
}

void func_0007B740(void) {
    extern int D_001D65F8;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D65F8);
}

void func_0007B750(int *param_1, int param_2)
{
  int mesh_alloc(...);
  float func_00131760(void);
  extern float D_001D3E00;
  extern float D_001D2C00;
  extern float D_001D29F4;
  int particle_clear_channels(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int particle_set_channel_range(...);
  int *puVar1;
  int iVar2;
  unsigned int uVar3;
  double lVar4;

  iVar2 = mesh_alloc(1,0x32,1,10,1);
  *param_1 = iVar2;
  **(int **)(iVar2 + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 8) = 0;
  uVar3 = 0;
  do {
    lVar4 = func_00131760();
    *(float *)(uVar3 + *(int *)(*param_1 + 0xc)) = (float)(lVar4 * D_001D3E00 - D_001D2C00);
    *(int *)(*(int *)(*param_1 + 0xc) + 4 + uVar3) = 0x3e4ccccd;
    lVar4 = func_00131760();
    uVar3 = uVar3 + 0xc;
    *(float *)(*(int *)(*param_1 + 0xc) + -4 + uVar3) = (float)(lVar4 * D_001D3E00 - D_001D2C00);
  } while (uVar3 < 600);
  **(int **)(*param_1 + 0x14) = 0;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f800000;
  uVar3 = 0;
  do {
    lVar4 = func_00131760();
    *(float *)(uVar3 + *(int *)(*param_1 + 0x1c)) = (float)(lVar4 + D_001D29F4);
    puVar1 = (int *)(*(int *)(*param_1 + 0x1c) + uVar3);
    iVar2 = *(int *)(*param_1 + 0x1c) + uVar3;
    uVar3 = uVar3 + 8;
    *(int *)(iVar2 + 4) = *puVar1;
  } while (uVar3 < 0x50);
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(param_2);
  func_0011CE10(param_2,0);
  func_0011CE20(param_2,0);
  func_0011CE30(param_2,0x43fa0000,0x43fa0000);
  func_0011CE50(param_2,0,0,0,0x3f800000);
  func_0011CF30(param_2,0,0);
  func_0011CFC0(param_2,0x42200000);
  particle_set_channel_range(param_2,0,0,0xc3c80000,0);
  func_0011CE10(param_2,0x3f19999a);
}

void _func_0007B8C0(void)
{
  extern int D_001D6604;
  int _func_0011D000(...);
  int _func_0011D2B0(...);
  int _func_0007B750(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D6604, _func_0007B750);
  _func_0011D2B0(&D_001D6604, _func_000688D0);
}

void func_0007B8F0(void) {
    extern int D_001D6604;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6604);
}

void _func_0007B900(void)
{
  extern int D_001D661C, D_001D6620, D_001D6624, D_001D6628, D_001D662C;
  extern short D_001D6630;
  extern char D_001D6610, D_001D65F8, D_002FA6E4[], D_002FA6E8[], D_002FA6F4[];
  extern int g_sceneRootNode;
  int particle_mesh_create(...); int particle_system_create(...); int particle_mesh_set_system(...); int particle_system_stop(...); int node_link(...);
  int a[61];
  unsigned int k;
  int r;
  for (k = 0; k < 0x30; k += 0x18) {
    int *p = a;
    for (r = 0x3d; r != 0; r--)
      *p++ = 0;
    a[36] = 2;
    a[37] = 2;
    a[0] = D_001D661C;
    a[1] = D_001D6620;
    a[2] = D_001D6624;
    a[3] = D_001D6628;
    a[46] = 4;
    a[47] = 5;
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
    a[57] = 0x64;
    a[4] = D_001D662C;
    *(short *)&a[5] = D_001D6630;
    a[59] = 0x58;
    r = particle_mesh_create(&D_001D6610, a);
    *(int *)(D_002FA6E4 + k) = r;
    r = particle_system_create(&D_001D65F8, 0x50, r, *(int *)(r + 0x14c));
    *(int *)(D_002FA6E8 + k) = r;
    particle_mesh_set_system(*(int *)(D_002FA6E4 + k), r);
    particle_system_stop(*(int *)(D_002FA6E8 + k));
    *(int *)(D_002FA6F4 + k) = 0;
    node_link(g_sceneRootNode, *(int *)(D_002FA6E4 + k), 8);
  }
}

void func_0007BA90(void)
{
  int func_001160B0(...);
  extern undefined D_002FA6E8;
  int func_00110760(...);
  extern undefined D_002FA6E4;
  uint uVar1;
  
  uVar1 = 0;
  do {
    func_001160B0(*(undefined4 *)(((undefined *)&D_002FA6E8) + uVar1));
    func_00110760(*(undefined4 *)(((undefined *)&D_002FA6E4) + uVar1));
    uVar1 = uVar1 + 0x18;
  } while (uVar1 < 0x30);
  return;
}

int* func_0007BAC0(int param_1,int param_2) {
 extern int _D_002FA6F4[],_D_002FA6E4[],_D_002FA6E8[],_D_002FA6F8[],g_sceneRootNode;
 int node_unlink(...); void _func_0012F120(...); void node_set_matrix(...);
 void node_commit_matrix(...); void _func_00110550(...); void particle_system_restart(...);
 __declspec(align(16)) char local[64]; int i=0; unsigned int offset=0;
 do { if (*(int*)((char*)_D_002FA6F4+offset)==0) goto found; offset+=0x18; ++i; } while(offset<0x30);
 return 0;
 found:
 { int* p=&_D_002FA6E4[i*6];
 node_unlink(g_sceneRootNode,*p); _func_0012F120(local);
 node_set_matrix(*p,local,0); node_commit_matrix(*p);
 _func_00110550(param_1,*p,8); node_commit_matrix(*p);
 particle_system_restart(_D_002FA6E8[i*6]);
 _D_002FA6F4[i*6]=1; _D_002FA6F8[i*6]=param_2;
 return p; }
}

void func_0007BB70(int param_1, int param_2)
{
  extern int D_002FA6F8[], D_002FA6E4[], D_002FA6E8[], D_002FA6F4[], g_sceneRootNode;
  int node_unlink(...); int node_link(...); int emitter_reset(...); int func_0011D310(...);
  int i = 0; unsigned int off = 0;
  do {
    if (*(int*)((char*)D_002FA6F8 + off) == param_2) {
      int o = i * 0x18;
      node_unlink(param_1, *(int*)((char*)D_002FA6E4 + o));
      node_link(g_sceneRootNode, *(int*)((char*)D_002FA6E4 + o), 8);
      emitter_reset(*(int*)((char*)D_002FA6E8 + o));
      int p = *(int*)((char*)D_002FA6E8 + o);
      unsigned int j = 0;
      if (*(unsigned int*)(p + 0x15c) > 0) {
        do {
          func_0011D310(*(int*)(p + 0x160) + i * 0x58, *(int*)(*(int*)(p + 0x50) + 0x2c), p + 0x54);
          *(int*)(*(int*)(p + 0x160) + 0x20 + i * 0x58) = 0;
          j++;
        } while (j < *(unsigned int*)(p + 0x15c));
      }
      *(int*)((char*)D_002FA6F4 + o) = 0;
      *(int*)((char*)D_002FA6F8 + o) = 0;
      return;
    }
    off += 0x18; i++;
  } while (off < 0x30);
}

void func_0007BC40(void)
{
  extern RingBuffer D_002FA718;
  extern int D_002FA900;
  int func_0011BF40(...);
  extern char D_001D663C;
  int func_0011BDD0(...);
  extern int D_002FA8D0, D_002FA8D4, D_002FA8A8, D_002FA8AC, D_002FA8D8, D_002FA8F0, D_002FA8EC, D_002FA8F4, D_002FA8C0;
  extern float D_002FA8F8;
  extern int D_002FA8B0;
  float Sin(float);
  float Cos(float);
  int far_out;
  float next;
  int i;
  int *slot;
  float radius;
  float angle;

  D_002FA718.count = 0;
  slot = &D_002FA900;
  for (i = 0xe0; i != 0; i--) {
    *slot = 0;
    slot++;
  }
  far_out = 0;
  D_002FA718.texture = func_0011BF40(&D_001D663C, 0);
  D_002FA718.image = func_0011BDD0(D_002FA718.texture, 0);
  D_002FA8D0 = 1;
  D_002FA8D4 = 1;
  D_002FA8A8 = 2;
  D_002FA8AC = 0;
  D_002FA8D8 = 0;
  D_002FA8F0 = 0;
  D_002FA8EC = 0;
  D_002FA8F4 = 2;
  D_002FA8F8 = 0.0f;
  D_002FA8B0 = D_002FA718.image;
  D_002FA8C0 = 3;
  angle = 0.0f;
  for (i = 0; i < 32; i += 4) {
    radius = 50.0f;
    if (far_out == 0) {
      radius = 40.0f;
    }
    far_out ^= 1;
    D_002FA718.verts[i].x = Sin(angle) * radius;
    D_002FA718.verts[i].y = 20.0f;
    D_002FA718.verts[i].z = Cos(angle) * radius;
    D_002FA718.verts[i + 2].x = Sin(angle) * radius;
    D_002FA718.verts[i + 2].y = 0.0f;
    D_002FA718.verts[i + 2].z = Cos(angle) * radius;
    next = angle + 0.76968962f;
    D_002FA718.verts[i + 1].x = Sin(next) * radius;
    D_002FA718.verts[i + 1].y = 20.0f;
    D_002FA718.verts[i + 1].z = Cos(next) * radius;
    D_002FA718.verts[i + 3].x = Sin(next) * radius;
    D_002FA718.verts[i + 3].y = 0.0f;
    D_002FA718.verts[i + 3].z = Cos(next) * radius;
    angle += 0.7853975f;
  }
}

