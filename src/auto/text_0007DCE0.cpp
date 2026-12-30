/* 17 functions from 0x0007D780 to 0x0007E71E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include "explosion_pool.h"
struct V3 { float x, y, z; };
/* The mesh_alloc() block for particles: five (count, array) pairs. */
struct ParticleMesh {
    int count;       /* +0x00 particles */
    char *positions; /* +0x04 x, y, z (12 bytes each) */
    int normal_count;
    char *normals;   /* +0x0c (12 bytes each) */
    int color_count;
    char *colors;    /* +0x14 r, g, b, a (16 bytes each) */
    int corner_count;
    char *corners;   /* +0x1c (8 bytes each) */
    int uv_count;
    char *uvs;       /* +0x24 */
};

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

void func_0007DCE0(void) { int func_000688D0(...); int func_0007D780(...); int func_00110370(...); int func_0011BF40(...); extern int D_002FADF4; extern int D_002FADEC; extern int D_001D6694; extern int D_002FADF0; if(D_002FADF4==0){ int local[7]; local[4]=0; local[3]=(int)&func_000688D0; local[1]=(int)&func_0007D780; local[2]=0; D_002FADEC=func_00110370(local); func_000688D0(); D_002FADF0=func_0011BF40(&D_001D6694,0); func_000688D0(); } D_002FADF4++; }

void func_0007DD50(void) { extern int D_002FADF4; extern int D_002FADF0; extern int D_002FADEC; int func_0011B990(...); int func_001103C0(...); D_002FADF4--; if(D_002FADF4==0){func_0011B990(D_002FADF0);func_001103C0(D_002FADEC);} }

void func_0007DD80(int param_1, float param_2) { double value=param_2; *(float*)(param_1+0xe8)=(float)value; }

/* Allocates the particle mesh at *mesh_ref (50 particles) and fills it: random
   positions, normals and colours, fixed corner and uv tables, then sets up the
   emitter state through the helpers below. */
void func_0007DD90(ParticleMesh **mesh_ref, undefined4 emitter)
{
    ParticleMesh *mesh_alloc(...);
    int particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), particle_set_channel_range(...);
    float func_00131760(...);
    float func_0012EA60(...);
    extern float float_1_0, D_001D2B60, float_10_0, D_001D28C0, D_001D2C00, D_001D29D8, float_0_1, D_001D37AC;
    unsigned int i;
    float *a, *b, f;

    *mesh_ref = mesh_alloc(0x32, 0x32, 4, 4, 1);

    /* Particles: position in [-1, 1), normal (x, 0.3, z) and scaled colour. */
    for (i = 0; i < 600;) {
        *(float *)((*mesh_ref)->positions + i) = func_00131760() * 2 - float_1_0;
        *(int *)((*mesh_ref)->positions + i + 4) = 0;
        *(float *)((*mesh_ref)->positions + i + 8) = func_00131760() * 2 - float_1_0;
        func_0012EA60((void *)((*mesh_ref)->positions + i));
        *(int *)((*mesh_ref)->normals + i) = *(int *)((*mesh_ref)->positions + i);
        *(int *)((*mesh_ref)->normals + i + 4) = 0x3e99999a; /* 0.3f */
        *(int *)((*mesh_ref)->normals + i + 8) = *(int *)((*mesh_ref)->positions + i + 8);
        *(float *)((*mesh_ref)->positions + i) = func_00131760() * *(float *)((*mesh_ref)->positions + i) * D_001D2B60;
        *(float *)((*mesh_ref)->positions + i + 4) = (float)((long double)*(float *)((*mesh_ref)->positions + i + 4) - float_10_0);
        *(float *)((*mesh_ref)->positions + i + 8) = func_00131760() * *(float *)((*mesh_ref)->positions + i + 8) * D_001D2B60;
        *(float *)((*mesh_ref)->normals + i) = (float)((long double)*(float *)((*mesh_ref)->normals + i) * D_001D28C0);
        a = (float *)((*mesh_ref)->normals + 8 + i);
        b = (float *)((*mesh_ref)->normals + 8 + i);
        i += 12;
        *b = (float)((long double)*a * D_001D28C0);
    }

    /* Colours: 4 entries of 16 bytes, rgb random and a = 1. */
    i = 0;
    do {
        *(float *)((*mesh_ref)->colors + i) = func_00131760() * D_001D2C00 + D_001D29D8;
        *(float *)((*mesh_ref)->colors + i + 4) = func_00131760() * D_001D2C00 + D_001D29D8;
        f = func_00131760() * float_0_1 + D_001D37AC;
        i += 16;
        *(float *)((*mesh_ref)->colors + i - 8) = f;
        *(int *)((*mesh_ref)->colors + i - 4) = 0x3f800000; /* 1.0f */
    } while (i < 0x40);

    /* Corner table: eight constant floats. */
    *(int *)((*mesh_ref)->corners) = 0x41b40000;
    *(int *)((*mesh_ref)->corners + 4) = 0x41b40000;
    *(int *)((*mesh_ref)->corners + 8) = 0x42160000;
    *(int *)((*mesh_ref)->corners + 12) = 0x42160000;
    *(int *)((*mesh_ref)->corners + 16) = 0x42520000;
    *(int *)((*mesh_ref)->corners + 20) = 0x42520000;
    *(int *)((*mesh_ref)->corners + 24) = 0x42870000;
    *(int *)((*mesh_ref)->corners + 28) = 0x42870000;

    /* UV rectangle: (0, 0) to (1, 1). */
    *(int *)((*mesh_ref)->uvs) = 0;
    *(int *)((*mesh_ref)->uvs + 4) = 0;
    *(int *)((*mesh_ref)->uvs + 8) = 0x3f800000;
    *(int *)((*mesh_ref)->uvs + 12) = 0x3f800000;

    particle_clear_channels(emitter);
    func_0011CE20(emitter, 0);
    func_0011CE10(emitter, 0);
    func_0011CE30(emitter, 0x442f0000, 0x44a28000);
    func_0011CE50(emitter, 0, 0, 0, 0);
    func_0011CF30(emitter, 0xc25c0000, 0xc25c0000);
    particle_set_channel_range(emitter, 0, 0, 0xc3fa0000, 0);
}

void func_0007DFF0(void) {
    extern int str_explode_system;
    extern void func_0007DD90(void);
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
    func_0011D000(&str_explode_system, func_0007DD90);
    func_0011D270(&str_explode_system, func_00083550);
    func_0011D290(&str_explode_system, func_00079D10);
    func_0011D2B0(&str_explode_system, func_00083590);
    func_0011D2D0(&str_explode_system, func_00092810);
    func_0011D2F0(&str_explode_system, func_00083D60);
}

void func_0007E050(void) { extern int str_explode_system; int func_0011D0E0(...); func_0011D0E0((int)&str_explode_system); }

// Prepare five inactive explosion meshes with a separate cloud particle system for each.
void explosion_pool_init(void)
{
  extern int str_cloud_tga, str_cloud_tga_04, str_cloud_tga_08, str_cloud_tga_0c;
  extern short str_cloud_tga_10;
  extern char str_explosion_mesh, str_explode_system, g_explosionMeshes[], g_explosionSystems[], g_explosionLastUsed[], g_explosionActive[];
  extern int g_explosionSequence;
  extern int g_sceneRootNode;
  int particle_mesh_create(...);
  int particle_system_create(...);
  int particle_mesh_set_system(...);
  int particle_system_stop(...);
  int node_link(...);
  int config[PARTICLE_MESH_CONFIG_WORDS];
  unsigned int offset;
  int result;

  for (offset = 0; offset < sizeof(ExplosionSlot) * EXPLOSION_SLOT_COUNT; offset += sizeof(ExplosionSlot)) {
    int *word = config;
    for (result = PARTICLE_MESH_CONFIG_WORDS; result != 0; result--)
      *word++ = 0;
    config[36] = 2;
    config[37] = 2;
    config[0] = str_cloud_tga;
    config[1] = str_cloud_tga_04;
    config[2] = str_cloud_tga_08;
    config[46] = 4;
    config[47] = 5;
    config[32] = 0;
    config[33] = 0;
    config[34] = 0;
    config[35] = 0;
    config[42] = 3;
    config[43] = 3;
    config[44] = 3;
    config[45] = 3;
    config[48] = 0;
    config[54] = 0;
    config[53] = 0;
    config[55] = 0;
    config[60] = 10;
    config[PARTICLE_MESH_COUNT] = EXPLOSION_PARTICLE_COUNT;
    config[3] = str_cloud_tga_0c;
    *(short *)&config[4] = str_cloud_tga_10;
    config[PARTICLE_MESH_STRIDE] = EXPLOSION_PARTICLE_SIZE;

    result = particle_mesh_create(&str_explosion_mesh, config);
    *(int *)(g_explosionMeshes + offset) = result;
    result = particle_system_create(&str_explode_system, EXPLOSION_PARTICLE_COUNT, result, *(int *)(result + 0x14c));
    *(int *)(g_explosionSystems + offset) = result;
    particle_mesh_set_system(*(int *)(g_explosionMeshes + offset), result);
    particle_system_stop(*(int *)(g_explosionSystems + offset));
    *(int *)(g_explosionLastUsed + offset) = 1;
    *(int *)(g_explosionActive + offset) = 0;
    node_link(g_sceneRootNode, *(int *)(g_explosionMeshes + offset), 8);
  }
  g_explosionSequence = 1;
}

void func_0007E1F0(void)
{
  int func_001160B0(...);
  extern undefined g_explosionSystems;
  int func_00110760(...);
  extern undefined g_explosionMeshes;
  uint uVar1;
  
  uVar1 = 0;
  do {
    func_001160B0(*(undefined4 *)(((undefined *)&g_explosionSystems) + uVar1));
    func_00110760(*(undefined4 *)(((undefined *)&g_explosionMeshes) + uVar1));
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < 0x50);
  return;
}

void *_func_0007E220(int a,int *b){int node_unlink(...);int _func_0012F120(...);int node_set_matrix(...);int node_commit_matrix(...);int _func_00110550(...);int particle_system_restart(...);int _func_00083650(...);extern unsigned int g_explosionLastUsed[20],g_explosionSequence;extern int g_explosionMeshes[20],g_explosionActive[20],g_explosionSystems[20];register unsigned int v=0xffffffffu,slot=0,t=g_explosionLastUsed[0];if(t<=v){v=t;slot=0;}t=g_explosionLastUsed[4];if(t<=v){v=t;slot=1;}t=g_explosionLastUsed[8];if(t<=v){v=t;slot=2;}t=g_explosionLastUsed[12];if(t<=v){v=t;slot=3;}t=g_explosionLastUsed[16];if(t<=(int)v)slot=4;int *p=&g_explosionMeshes[slot*4];int *o=*(int**)(p[0]+0x2c);node_unlink(*o,p[0]);g_explosionActive[slot*4]=0;__declspec(align(16)) char local[64];_func_0012F120(local);*(int*)(local+48)=b[0];*(int*)(local+52)=b[1];*(int*)(local+56)=b[2];node_set_matrix(p[0],local,0);node_commit_matrix(p[0]);_func_00110550(a,p[0],8);g_explosionActive[slot*4]=1;particle_system_restart(g_explosionSystems[slot*4]);g_explosionLastUsed[slot*4]=g_explosionSequence;++g_explosionSequence;_func_00083650(p[0]);return p;}

void _func_0007E330(int *param)
{
  extern int D_00307DF8;
  extern float float_0_0, D_001D66D8;
  void *_func_0007E220(int, int *);
  struct Color { float r, g, b, a; };
  struct Colors { char pad[0x10]; unsigned int count; Color *color; };
  struct Mesh { char pad[0x2c]; Colors *colors; };
  struct Model { char pad[0x50]; Mesh *mesh; };
  int t = *(*((int **) ((*((int *) (D_00307DF8 + 0x2c))) + 0x2c)));
  Model *m = *(Model **)((char *)_func_0007E220(t, param) + 4);
  for (unsigned int i = 0; i < m->mesh->colors->count; i++) {
    Colors *c = m->mesh->colors;
    float f = (float)i / (float)c->count * float_0_0 + D_001D66D8;
    c->color[i].r = f;
    m->mesh->colors->color[i].g = f;
    m->mesh->colors->color[i].b = f;
    m->mesh->colors->color[i].r *= 1.0f / 255.0f;
    m->mesh->colors->color[i].g *= 1.0f / 255.0f;
    m->mesh->colors->color[i].b *= 1.0f / 255.0f;
  }
}

extern "C" void *memset(void*,int,unsigned int);
#pragma intrinsic(memset)
void func_0007E420(undefined4 *p,undefined4 *a,undefined4 *b,int c) { memset(p,0,0x3c); p[10]=b[0];p[11]=b[1];p[8]=a[0];p[9]=a[1];p[4]=p[3]=0x49742400;p[12]=c;*(char*)(p+14)=0; }

void func_0007E470(int p)
{
    int func_00116A90(...);
    if (*(int *)(p + 0x60) == 0 && (*(unsigned short *)(p + 0x10) & 0x200)) {
        float *q = (float *)func_00116A90(0x3c, 1, 1);
        float pos[2];
        float r = *(float *)(p + 0x38);
        pos[0] = *(float *)(p + 0x40);
        pos[1] = *(float *)(p + 0x48);
        *(float **)(p + 0x60) = q;
        memset(q, 0, 0x3c);
        q[10] = r;
        q[11] = r;
        q[8] = pos[0];
        q[9] = pos[1];
        ((int *)q)[3] = 0x49742400;
        ((int *)q)[4] = 0x49742400;
        ((int *)q)[12] = 0x42480000;
        ((char *)q)[0x38] = 0;
        *(unsigned short *)(p + 0x10) |= 0x2000;
    }
}

void func_0007E4F0(int p,undefined4 *a) { int func_00116A90(...); extern float float_0_0; float *q; double x,y; if(*(int*)(p+0x60)==0) { q=(float*)func_00116A90(0x3c,1,1); *(float**)(p+0x60)=q; if(*(unsigned short*)(p+0x10)&0x200){x=*(float*)(p+0x40);y=*(float*)(p+0x48);} else {x=float_0_0;y=float_0_0;} memset(q,0,0x3c); ((int*)q)[10]=a[0];((int*)q)[11]=a[1];q[8]=x;((int*)q)[3]=0x49742400;q[9]=y;((int*)q)[4]=0x49742400;((int*)q)[12]=0x42480000;((char*)q)[0x38]=0;*(unsigned short*)(p+0x10)|=0x2000; } }

void func_0007E570(int param_1)
{
  int heap_free(...);
  if (*(int *)(param_1 + 0x18) != 0) {
    heap_free(*(int *)(param_1 + 0x18));
    if (*(int *)(param_1 + 0x1c) != 0) {
      heap_free(*(int *)(param_1 + 0x1c));
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0x16) = 0;
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x49742400;
    *(undefined4 *)(param_1 + 0x10) = 0x49742400;
  }
  return;
}

#pragma optimize("p", on)
void func_0007E5C0(undefined4 *p, int value, undefined4 *a)
{
    extern int D_002FB30C;
    extern int D_002FAE58;
    int n = D_002FB30C;
    if (n == 300 || (*(unsigned char *)((char *)p + 0x38) & 1)
        || *(float *)((char *)p + 0x28) <= 0.0f || *(float *)((char *)p + 0x2c) <= 0.0f)
        return;
    p[13] = value;
    p[0] = a[0];
    p[1] = a[1];
    p[2] = a[2];
    ((int *)&D_002FAE58)[n] = (int)p;
    D_002FB30C = n + 1;
}

void _func_0007E630(char *p, int pos, int param_3, float r)
{
    float func_0012E870(...);
    int func_0011BDD0(...);
    void node_get_front_matrix(...);
    void func_0011AFD0(...);
    struct Entry { int obj; float radius; int pos[4]; };
    unsigned int i;
    for (i = 0; i < *(unsigned int *)(p + 0x27c); i++) {
        int obj = (*(Entry **)(p + 0x280))[i].obj;
        int h = func_0011BDD0(*(int *)(obj + 0xe0), 0);
        if (h) {
            if (*(short *)(h + 6) == 0) {
                (*(short *)(*(int *)(obj + 0xe0) + 0x2a))--;
            } else {
                (*(short *)(*(int *)(obj + 0xe0) + 0x2a))--;
                float t = *(volatile float *)&(*(Entry **)(p + 0x280))[i].radius + r;
                if (func_0012E870(pos + 0x30, (*(Entry **)(p + 0x280))[i].pos) < t) {
                    int v;
                    node_get_front_matrix((*(Entry **)(p + 0x280))[i].obj, &v);
                    func_0011AFD0((*(Entry **)(p + 0x280))[i].obj, pos, param_3, v);
                }
            }
        }
    }
}

#pragma optimize("", on)
struct S_D_0007E630_arg0 {
    int offset_27c; // Offset from param_1
    int offset_280; // Offset from param_1
};
