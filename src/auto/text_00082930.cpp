/* 17 functions from 0x00081DC0 to 0x00082CBB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float D_001D290C,D_001D2BF4,D_001D27AC,D_001D29D8,D_001D2C00,float_10_0,D_001D2B64;
static int D_002FBB18;

extern "C" void *memset(void *, int, unsigned int);
extern "C" char *strcpy(char *, const char *);
struct Emitter823A0 { char pad[0x14c]; int frames; };

#pragma optimize("p", on)

#pragma optimize("", on)

// Sets up the particle burst of an emitter: when *reset is 0 it throws a fresh
// burst (20 points on a ring, 10 sizes) with a wide spread, otherwise it nudges
// the existing burst outward with a narrower spread. The ring angle advances
// by one step per point and wraps every 10 points.
void func_00082930(int *emitter, int *reset)
{
  extern float float_0_1, D_001D27AC, D_001D29D8, D_001D2C00, D_001D2A2C;
  extern float float_1_0, D_001D2A14, float_10_0, D_001D3F88;
  float func_00131760(...);
  float Sin(float);
  float Cos(float);
  int func_0011CF30(...);
  struct Point { float x, y, z; };
  struct Size { float width, height; };
  struct Particles {
    char unk_0x0[0xc];
    Point *points;
    char unk_0x10[0xc];
    Size *sizes;
  };
  Particles *particles = *(Particles **)(*(int *)((char *)emitter + 0x50) + 0x2c);
  int i;
  int ring_step = 0;
  float angle;
  float speed;

  if (*reset == 0) {
    for (i = 0; i < 20; i++) {
      angle = (float)ring_step * D_001D27AC * float_0_1;
      speed = (func_00131760() * D_001D29D8 + D_001D2C00) * float_10_0;
      Point *&points = particles->points;
      points[i].x = Sin(angle) * speed;
      points[i].y = (func_00131760() + float_1_0) * 2.0f;
      points[i].z = Cos(angle) * speed;
      ring_step++;
      if (ring_step == 10)
        ring_step = 0;
    }
    for (i = 0; i < 10; i++) {
      particles->sizes[i].height = func_00131760() * D_001D3F88 + D_001D2A14;
      particles->sizes[i].width = particles->sizes[i].height;
    }
    func_0011CF30((char *)emitter + 0x54, 0x42b40000, 0x42b40000);
    return;
  }
  Point *&points = particles->points;
  for (i = 0; i < 20; i++) {
    angle = (float)ring_step * D_001D27AC * float_0_1;
    speed = (func_00131760() * D_001D29D8 + D_001D2C00) * D_001D2A2C;
    points[i].x = Sin(angle) * speed;
    points[i].y = func_00131760() + float_1_0;
    points[i].z = Cos(angle) * speed;
    ring_step++;
    if (ring_step == 10)
      ring_step = 0;
  }
  for (i = 0; i < 10; i++) {
    particles->sizes[i].height = func_00131760() * D_001D2A14 + D_001D2A2C;
    particles->sizes[i].width = particles->sizes[i].height;
  }
  func_0011CF30((char *)emitter + 0x54, 0x42200000, 0x42200000);
}

void func_00082B20(void)
{
  extern int D_001D681C;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int func_00082570(...); int func_00078730(...); int func_00085E20(...); int func_00082820(...); int func_00082930(...);
  func_0011D000(&D_001D681C,func_00082570);
  func_0011D270(&D_001D681C,func_00078730);
  func_0011D290(&D_001D681C,func_00085E20);
  func_0011D2B0(&D_001D681C,func_00082820);
  func_0011D2D0(&D_001D681C,func_00082930);
}

void func_00082B70(void) {
    extern int D_001D681C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D681C);
}

void func_00082B80(void)
{
    extern int D_001D670C, D_001D6710, D_001D6714, D_001D6718, D_001D671C;
    extern int D_001D6828, D_001D681C;
    extern int D_002FBB1C, D_002FBB20, D_002FBB14, g_sceneRootNode;
    int particle_mesh_create(...);
    int particle_system_create(...);
    int particle_mesh_set_system(...);
    int particle_system_stop(...);
    int node_link(...);
    __declspec(align(8)) int s[0x3d];
    memset(s, 0, sizeof(s));
    s[0x24] = 2;
    s[0x25] = 2;
    s[0] = D_001D670C;
    s[1] = D_001D6710;
    s[0x2e] = 4;
    s[0x2f] = 5;
    s[0x2a] = 3;
    s[0x36] = 0;
    s[0x37] = 0;
    s[0x3c] = 10;
    s[0x39] = 0x14;
    s[2] = D_001D6714;
    s[3] = D_001D6718;
    s[4] = D_001D671C;
    s[0x3b] = 0x58;
    D_002FBB18 = particle_mesh_create(&D_001D6828, s);
    D_002FBB1C = particle_system_create(&D_001D681C, 0x14, D_002FBB18, *(int *)(D_002FBB18 + 0x14c));
    particle_mesh_set_system(D_002FBB18, D_002FBB1C);
    particle_system_stop(D_002FBB1C);
    D_002FBB20 = 0;
    node_link(g_sceneRootNode, D_002FBB18, 8);
    D_002FBB14 = 0;
}

void func_00082CA0(void)
{
  int func_001160B0(...);
  extern undefined4 D_002FBB1C;
  int func_00110760(...);
  extern int D_002FBB18;
  func_001160B0(D_002FBB1C);
  func_00110760(D_002FBB18);
  return;
}

