/* 21 functions from 0x000905C0 to 0x0009150A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
#include "sleepy_zs.h"
static int D_0030414C;

// Places an effect emitter's spawn point above the source object and sets the particle
// start colours and velocities for its current mode. When all of the emitter's slots
// are idle, the source's sound/effect entry is stopped instead.
void func_000905C0(int emitter, int source)
{
  extern float float_0_1, D_001D28C0, D_001D29D8, D_001D2C00, float_half, float_1_0;
  extern int D_003080F4, g_sceneRootNode, D_00304154;
  int node_get_scene(...); int node_unlink(...); int node_link(...); int node_copy_front_matrix(...);
  float func_00131760(void);
  __declspec(align(16)) float local[16];
  if (*(int *)(emitter + 0x4c) == 0) {
    unsigned int n = *(unsigned int *)(emitter + 0x15c);
    unsigned int i;
    for (i = 0; i < n; i++) {
      if (*(float *)(*(int *)(emitter + 0x160) + i * 0x58 + 0x20) != 0.0f)
        break;
    }
    if (i == n) {
      int r = node_get_scene(source);
      node_unlink(*(int *)(r + 0xe0), D_0030414C);
      node_link(g_sceneRootNode, D_0030414C, 8);
      return;
    }
  }
  node_copy_front_matrix(*(int *)(D_00304154 + 0x2c), local);
  (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 4))[0] = local[12];
  (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 4))[1] = local[13] + 10.0f;
  (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 4))[2] = local[14];
  switch (D_003080F4) {
  case 1: {
    double v = func_00131760() * float_0_1;
    float *dest = *(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14);
    *dest = (float)(v + D_001D2C00);
    (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14))[1] = 1.0f;
    (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14))[2] = func_00131760() * float_0_1 + D_001D28C0;
    (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14))[3] = (func_00131760() + float_1_0) * float_0_1;
    break;
  }
  case 2:
  case 10:
    (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14))[0] = 1.0f;
    (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14))[1] = func_00131760() * float_0_1 + D_001D29D8;
    (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14))[2] = func_00131760() * float_0_1 + float_half;
    (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14))[3] = func_00131760() * D_001D2C00 + float_0_1;
    break;
  default:
    (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14))[0] = func_00131760() * D_001D2C00 + float_half;
    (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14))[1] = func_00131760() * D_001D2C00 + float_half;
    (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14))[2] = func_00131760() * D_001D2C00 + float_half;
    (*(float **)(*(int *)(*(int *)(emitter + 0x50) + 0x2c) + 0x14))[3] = func_00131760() * D_001D2C00 + float_0_1;
    break;
  }
}

void func_00090850(int param_1,float *param_2) { struct V3 { float x,y,z; }; float func_00131760(void); extern float float_half,D_001D2C00,D_001D2B64; int func_0011CFC0(...); V3 p; p.x=param_2[0]; p.z=param_2[2]; int root=*(int*)(*(int*)(param_1+0x50)+0x2c); int i=0; do {float v=func_00131760();*(float*)(*(int*)(root+0xc)+i)=((v-float_half)*D_001D2C00+p.x)*D_001D2B64;v=func_00131760();*(float*)(*(int*)(root+0xc)+i+4)=v+v;v=func_00131760();i+=0xc;*(float*)(*(int*)(root+0xc)+i-4)=((v-float_half)*D_001D2C00+p.z)*D_001D2B64;}while(i<0x3c);func_0011CFC0(param_1+0x54,0x42700000); }

void func_000908F0(void)
{
  extern int D_001D6FB0;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int emitter_setup(...); int func_00078730(...); int func_00085E20(...); int func_000905C0(...); int func_00090850(...);
  func_0011D000(&D_001D6FB0,emitter_setup);
  func_0011D270(&D_001D6FB0,func_00078730);
  func_0011D290(&D_001D6FB0,func_00085E20);
  func_0011D2B0(&D_001D6FB0,func_000905C0);
  func_0011D2D0(&D_001D6FB0,func_00090850);
}

void func_00090940(void) {
    extern int D_001D6FB0;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6FB0);
}

extern "C" void *memset(void *, int, unsigned int);
void func_00090950(void)
{
    extern int D_001D6FCC, D_001D6FD0, D_001D6FD4, D_001D6FD8, D_001D6FDC;
    extern int D_001D6FBC, D_001D6FB0;
    extern int D_00304150, g_sceneRootNode;
    int particle_mesh_create(...);
    int particle_system_create(...);
    int particle_mesh_set_system(...);
    int particle_system_stop(...);
    int node_link(...);
    __declspec(align(8)) int s[0x3d];
    memset(s, 0, sizeof(s));
    s[0x24] = 2;
    s[0x25] = 2;
    s[0x36] = 0;
    s[0x37] = 0;
    s[0] = D_001D6FCC;
    s[1] = D_001D6FD0;
    s[2] = D_001D6FD4;
    s[0x2e] = 4;
    s[0x2f] = 5;
    s[0x2a] = 3;
    s[0x3c] = 10;
    s[0x39] = 0x14;
    s[3] = D_001D6FD8;
    s[4] = D_001D6FDC;
    s[0x3b] = 0x58;
    D_0030414C = particle_mesh_create(&D_001D6FBC, s);
    D_00304150 = particle_system_create(&D_001D6FB0, 0x14, D_0030414C, *(int *)(D_0030414C + 0x14c));
    particle_mesh_set_system(D_0030414C, D_00304150);
    particle_system_stop(D_00304150);
    node_link(g_sceneRootNode, D_0030414C, 8);
}

void func_00090A70(void)
{
  int func_001160B0(...);
  extern undefined4 D_00304150;
  int func_00110760(...);
  extern int D_0030414C;
  func_001160B0(D_00304150);
  func_00110760(D_0030414C);
}

void func_00090A90(int param_1,int param_2) { extern int D_0030414C,D_00304150,D_00304154; int func_0012F120(...),node_unlink(...),node_set_matrix(...),node_commit_matrix(...),node_get_scene(...),node_link(...),func_0011E3A0(...),particle_system_restart(...); __declspec(align(16)) char local[64]; func_0012F120(local); if (*(int **)(D_0030414C + 0x2c)) node_unlink(D_0030414C, **(int **)(D_0030414C + 0x2c)); node_set_matrix(D_0030414C,local,0);node_commit_matrix(D_0030414C); int r=node_get_scene(*(int*)(param_1+0x2c));node_link(*(int*)(r+0xe0),D_0030414C,8);D_00304154=param_1;func_0011E3A0(D_00304150,param_2);particle_system_restart(D_00304150);}

/* Creates a particle effect: allocates its mesh (15 vertices of random position,
   the colour table and the fade table), stores it in *out_effect, and applies the
   effect's settings to object. */
void _func_00090B30(int *out_effect, int object)
{
 int mesh_alloc(...); float func_00131760(void);
 extern float float_half,D_001D2808,float_1_0,D_001D27D4,D_001D2A2C;
 extern int D_003041BC,D_003041C0,D_003041C4,D_003041C8,D_003041CC,D_003041D0,D_003041D4,D_003041D8;
 int particle_clear_channels(...);int func_0011CE20(...);int func_0011CE10(...);int func_0011CE30(...);int func_0011CE50(...);int func_0011CF30(...);int func_0011CFC0(...);
 int mesh=mesh_alloc(1,15,1,5,1);
 *out_effect=mesh;
 **(int**)(mesh+4)=0;
 *(int*)(*(int*)(*out_effect+4)+4)=0x42200000;
 *(int*)(*(int*)(*out_effect+4)+8)=0;
 unsigned int offset;
 for(offset=0;offset<0xb4;offset+=12){
 *(float*)(*(int*)(*out_effect+12)+offset)=(func_00131760()-float_half)*D_001D2808;
 *(float*)(*(int*)(*out_effect+12)+offset+4)=(func_00131760()+float_1_0)*2.0f;
 *(float*)(*(int*)(*out_effect+12)+offset+8)=(func_00131760()-float_half)*D_001D2808;
 }
 **(int**)(*out_effect+20)=0x3f800000;
 *(int*)(*(int*)(*out_effect+20)+4)=0x3f800000;
 *(int*)(*(int*)(*out_effect+20)+8)=0x3f800000;
 *(int*)(*(int*)(*out_effect+20)+12)=0x3f800000;
 offset=0;do{
 *(float*)(*(int*)(*out_effect+28)+offset+4)=func_00131760()*D_001D27D4+D_001D2A2C;
 *(int*)(*(int*)(*out_effect+28)+offset)=*(int*)(*(int*)(*out_effect+28)+offset+4);
 offset+=8;
 }while(offset<40);
 **(int**)(*out_effect+36)=0;
 *(int*)(*(int*)(*out_effect+36)+4)=0;
 *(int*)(*(int*)(*out_effect+36)+8)=0x3f800000;
 *(int*)(*(int*)(*out_effect+36)+12)=0x3f800000;
 D_003041BC=0;D_003041C0=5;D_003041C4=10;D_003041C8=15;D_003041CC=20;D_003041D0=25;D_003041D4=30;D_003041D8=35;
 particle_clear_channels(object);
 func_0011CE20(object,0);
 func_0011CE10(object,0x40000000);
 func_0011CE30(object,0x42200000,0x42200000);
 func_0011CE50(object,0,0,0,0xbf800000);
 func_0011CF30(object,0x41f00000,0x41f00000);
 func_0011CFC0(object,0x3f800000);
}

/* For object obj: when the slot that owns it is active and all of its targets are
   dead, release the slot's object from the scene. Then copy the eight default
   state values into obj's state block (obj+0x160) and set the init flag. */
void func_00090D00(int obj, int arg)
{
    struct Slot { int object; int owner; int unk8; int unkC; int active; };
    struct Target { char unk0[0x20]; float alive; char unk24[0x34]; };
    extern int g_sleepyZsSlots[];
    extern unsigned char D_003041E4, D_003041E5, D_003041E6, D_003041E7, D_003041E8, D_003041E9, D_003041EA, D_003041EB;
    extern int D_003041E0, g_sceneRootNode;
    int node_get_scene(...);
    int node_unlink(...);
    int node_link(...);
    unsigned int i;
    unsigned int j;
    Slot *slot;

    for (i = 0; i < 5; i++) {
        if (((Slot *)g_sleepyZsSlots)[i].owner == obj) {
            if (((Slot *)g_sleepyZsSlots)[i].active != 0) {
                slot = &((Slot *)g_sleepyZsSlots)[i];
                if (slot != 0) {
                    for (j = 0; j < *(unsigned int *)(obj + 0x15c); j++) {
                        if ((*(Target **)(obj + 0x160))[j].alive != 0.0f)
                            break;
                    }
                    if (j == *(unsigned int *)(obj + 0x15c)) {
                        int scene = node_get_scene(arg);
                        node_unlink(*(int *)(scene + 0xe0), slot->object);
                        node_link(g_sceneRootNode, slot->object, 8);
                    }
                }
            }
            break;
        }
    }
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x28) = D_003041E4;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x80) = D_003041E5;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0xd8) = D_003041E6;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x130) = D_003041E7;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x188) = D_003041E8;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x1e0) = D_003041E9;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x238) = D_003041EA;
    *(unsigned int *)(*(int *)(obj + 0x160) + 0x290) = D_003041EB;
    D_003041E0 = 1;
}

void _func_00090ED0(void)
{
  extern int D_001D6FE0;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00090B30(...);
  int _func_00078730(...);
  int _func_00085E20(...);
  int _func_00090D00(...);
  _func_0011D000(&D_001D6FE0, _func_00090B30);
  _func_0011D270(&D_001D6FE0, _func_00078730);
  _func_0011D290(&D_001D6FE0, _func_00085E20);
  _func_0011D2B0(&D_001D6FE0, _func_00090D00);
}

void func_00090F10(void) {
    extern int D_001D6FE0;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6FE0);
}

void func_00090F20(void)
{
  extern int D_001D6FF8, D_001D6FFC, D_001D7000, D_001D7004, g_sceneRootNode, g_sleepyZsSequence, D_003041E0;
  extern char D_001D7008, D_001D6FEC, D_001D6FE0;
  extern int g_sleepyZsSlots[5][5];
  int particle_mesh_create(...); int particle_system_create(...); int particle_mesh_set_system(...); int particle_system_stop(...); int node_link(...);
  int a[61];
  int i;
  memset(a, 0, sizeof(a));
  a[36] = 2;
  a[37] = 2;
  a[46] = 4;
  a[47] = 5;
  a[42] = 3;
  a[54] = 0;
  a[55] = 0;
  a[60] = 10;
  a[57] = 8;
  extern int D_001D6FF8;
  memcpy(a, &D_001D6FF8, 0x11); /* "sprites/BigZ.tga" */
  a[59] = 0x58;
  for (i = 0; i < 5; i++) {
    int r = particle_mesh_create(&D_001D6FEC, a);
    g_sleepyZsSlots[i][0] = r;
    g_sleepyZsSlots[i][1] = particle_system_create(&D_001D6FE0, 8, r, *(int *)(r + 0x14c));
    particle_mesh_set_system(g_sleepyZsSlots[i][0], g_sleepyZsSlots[i][1]);
    particle_system_stop(g_sleepyZsSlots[i][1]);
    node_link(g_sceneRootNode, g_sleepyZsSlots[i][0], 8);
    g_sleepyZsSlots[i][3] = 0;
    g_sleepyZsSlots[i][4] = 0;
  }
  D_003041E0 = 0;
  g_sleepyZsSequence = 0;
}

void func_00091050(void) { extern int g_sleepyZsSlots,D_003041BC; int func_001160B0(...),func_00110760(...); int *p=&g_sleepyZsSlots; do {func_001160B0(p[1]);func_00110760(p[0]);p+=5;}while((int)p<(int)&D_003041BC); }

void func_00091080(void) { extern int D_003041E0; extern unsigned char D_003041E4[]; extern int D_003041BC[]; extern float D_001D4210,D_001D27AC,D_001D2B64,D_001D27D4; float Sin(int); int func_001313C0(float); int i; if(D_003041E0){for(i=0;i<8;i++){float a=(float)D_003041BC[i]*D_001D27AC*D_001D4210;D_003041E4[i]=(unsigned char)((float)func_001313C0(Sin(*(int*)&a)*D_001D2B64)+D_001D27D4);if(++D_003041BC[i]>0x28)D_003041BC[i]=0;}}D_003041E0=0;}

// Restart the lowest-sequence SleepyZs emitter above the actor's bone, keeping it upright.
void spawn_sleepy_zs(int actor, unsigned int boneIndex, float heightOffset)
{
  extern int g_sleepyZsSlot0Sequence;
  extern int g_sleepyZsSlot1Sequence;
  extern undefined g_sleepyZsSlot1;
  extern int g_sleepyZsSlot2Sequence;
  extern undefined g_sleepyZsSlot2;
  extern int g_sleepyZsSlot3Sequence;
  extern undefined g_sleepyZsSlot3;
  extern int g_sleepyZsSlot4Sequence;
  extern undefined g_sleepyZsSlot4;
  int mesh_get_bone_matrix(...);
  int node_copy_front_matrix(...);
  int matrix_multiply(...);
  int node_unlink(...), node_set_matrix(...), node_commit_matrix(...), node_get_scene(...), node_link(...), func_0011CFC0(...), particle_system_restart(...);
  extern int g_sleepyZsSequence;
  extern undefined g_sleepyZsSlots;
  SleepyZsMatrix world;
  SleepyZsMatrix parent;
  SleepyZsMatrix bone;
  int *existingLink;
  int scene;
  SleepyZsSlot *slot = 0;
  int lowestSequence = 999;

  if (g_sleepyZsSlot0Sequence < lowestSequence) {
    lowestSequence = g_sleepyZsSlot0Sequence;
    slot = (SleepyZsSlot *)&g_sleepyZsSlots;
  }
  if (g_sleepyZsSlot1Sequence < lowestSequence) {
    lowestSequence = g_sleepyZsSlot1Sequence;
    slot = (SleepyZsSlot *)&g_sleepyZsSlot1;
  }
  if (g_sleepyZsSlot2Sequence < lowestSequence) {
    lowestSequence = g_sleepyZsSlot2Sequence;
    slot = (SleepyZsSlot *)&g_sleepyZsSlot2;
  }
  if (g_sleepyZsSlot3Sequence < lowestSequence) {
    lowestSequence = g_sleepyZsSlot3Sequence;
    slot = (SleepyZsSlot *)&g_sleepyZsSlot3;
  }
  if (g_sleepyZsSlot4Sequence < lowestSequence) {
    lowestSequence = g_sleepyZsSlot4Sequence;
    slot = (SleepyZsSlot *)&g_sleepyZsSlot4;
  }
  mesh_get_bone_matrix(*(int *)(actor + 0x98), boneIndex, &bone);
  node_copy_front_matrix(*(int *)(actor + 0x2c), &parent);
  matrix_multiply(&world, &bone, &parent);
  world.m[3][1] += heightOffset;
  world.m[0][0] = 1.0f;
  world.m[0][1] = 0.0f;
  world.m[0][2] = 0.0f;
  world.m[1][0] = 0.0f;
  world.m[1][1] = 1.0f;
  world.m[1][2] = 0.0f;
  world.m[2][0] = 0.0f;
  world.m[2][1] = 0.0f;
  world.m[2][2] = 1.0f;
  existingLink = *(int **)(slot->node + 0x2c);
  if (existingLink != 0)
    node_unlink(slot->node, *existingLink);
  node_set_matrix(slot->node, &world, 0);
  node_commit_matrix(slot->node);
  scene = node_get_scene(*(int *)(actor + 0x2c));
  node_link(*(int *)(scene + 0xe0), slot->node, 8);
  slot->actor = actor;
  slot->sequence = g_sleepyZsSequence;
  slot->stopping = 0;
  func_0011CFC0(slot->particles + 0x54, 0x40800000);
  particle_system_restart(slot->particles);
  g_sleepyZsSequence++;
  if (g_sleepyZsSequence > SLEEPY_ZS_SLOT_COUNT)
    g_sleepyZsSequence = 0;
}

void func_000912B0(int param_1) { extern int D_00304168,D_003041CC; int func_0011CFC0(...); int *p=&D_00304168; do { if(p[-2]==param_1){*p=1;func_0011CFC0(p[-3]+0x54,0x3a83126f);}p+=5;}while((int)p<(int)&D_003041CC); }

void func_000912F0(void)
{
  extern undefined4 D_003041F0;
  int func_001103C0(...);
  extern undefined4 D_003041EC;
  D_003041F0 = D_003041F0 + -1;
  if (D_003041F0 == 0) {
    func_001103C0(D_003041EC);
  }
  return;
}

void func_00091310(int a0) {
    extern int D_003041EC;
    int object_create(...);
    object_create(a0, D_003041EC, 224);
}
