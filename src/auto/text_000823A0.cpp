/* 17 functions from 0x00081DC0 to 0x00082CBB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float D_001D290C,D_001D2BF4,D_001D27AC,D_001D29D8,D_001D2C00,float_10_0,D_001D2B64;
static int D_002FBB18;
static int D_002FBB08;

extern "C" void *memset(void *, int, unsigned int);
extern "C" char *strcpy(char *, const char *);
struct Emitter823A0 { char pad[0x14c]; int frames; };

void func_000823A0(void)
{
  extern int D_001D67F8, g_sceneRootNode;
  extern int D_002FBB0C;
  extern char D_002FBB04;
  int particle_mesh_create(...), particle_system_create(...), particle_mesh_set_system(...), particle_system_stop(...), node_link(...);
  __declspec(align(8)) int s[0x3d];
  memset(s, 0, sizeof(s));
  s[0x24] = 2;
  s[0x25] = 2;
  s[0x2e] = 4;
  s[0x2f] = 5;
  s[0x2a] = 3;
  s[0x36] = 0;
  s[0x37] = 0;
  s[0x3c] = 10;
  s[0x39] = 0x28;
  strcpy((char *)s, "sprites/whitecloud.tga");
  s[0x3b] = 0x58;
  D_002FBB08 = particle_mesh_create("__GroundFallSmoke", s);
  D_002FBB0C = particle_system_create(&D_001D67F8, 0x28, D_002FBB08, *(int *)(D_002FBB08 + 0x14c));
  particle_mesh_set_system(D_002FBB08, D_002FBB0C);
  particle_system_stop(D_002FBB0C);
  node_link(g_sceneRootNode, D_002FBB08, 8);
  D_002FBB04 = 0;
}
