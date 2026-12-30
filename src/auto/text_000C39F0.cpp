/* 10 functions from 0x000C2DA0 to 0x000C3BD1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct C2FVec { float x, y, z, w; };

#pragma optimize("y", on)

extern "C" void *memset(void*,int,unsigned);

void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

/* Sets up a level's world when it starts: the shared sound and object tables, the
   objects found by name with their start position, the camera rooms, then the
   first frame's setup. */
void func_000C39F0(void)
{
  int func_000687F0(...), func_00136450(...), node_set_opacity(...), func_0010FF70(...), func_00102E80(...), find_object_by_name(...), func_0011F8D0(...), func_000A2780(...), func_000A2EE0(...), object_deactivate(...), func_0005F310(...), func_0005CCC0(...), func_00044C90(...), object_activate(...), func_0009D640(...), func_0010F8A0(...), func_0011BE30(...), Camera_UpdateRooms(...), func_000F9700(...);
  extern int D_00316034, D_00316038, D_00316040, D_00316044, D_0031501C, D_00315020, D_00315024, D_00315028, D_0031502C, D_00314FE8, D_00315CD8, D_00315CDC, D_00315CE0, D_00315CE4, D_00315CE8, D_00316018, g_player, D_00314F14;
  extern char D_00315050[], D_00315090[], D_003150D0[], D_00315110[], D_00315150[], D_001D57EC[], D_001D9CA0[], D_00315FC8[], D_00315FF0[];
  struct Params { int f[9]; };
  Params params;
  float pos[3];
  int obj;
  int frame;

  func_000687F0();
  func_00136450();
  node_set_opacity(D_00316034, 0x3f800000, 1);
  node_set_opacity(D_00316038, 0x3f800000, 1);
  node_set_opacity(D_00316040, 0x3f800000, 1);
  node_set_opacity(D_00316044, 0x3f800000, 1);
  func_0010FF70(D_0031501C, D_00315050);
  func_0010FF70(D_00315020, D_00315090);
  func_0010FF70(D_00315024, D_003150D0);
  func_0010FF70(D_00315028, D_00315110);
  func_0010FF70(D_0031502C, D_00315150);
  func_00102E80(D_00314FE8);
  func_00102E80(D_00315CD8);
  func_00102E80(D_00315CDC);
  func_00102E80(D_00315CE0);
  func_00102E80(D_00315CE4);
  func_00102E80(D_00315CE8);
  obj = find_object_by_name(D_001D57EC);
  frame = *(int *)(obj + 0x2c);
  params = *(Params *)(frame + 0xe4);
  params.f[6] = D_00316018;
  func_0011F8D0(*(int *)(obj + 0x2c), &params);
  func_000A2780(2, 0, 0);
  func_000A2EE0(D_00315FC8);
  func_000A2EE0(D_00315FF0);
  object_deactivate(g_player);
  func_0005F310(0);
  func_0005CCC0(1);
  pos[0] = 0.0f;
  pos[1] = 0.0f;
  pos[2] = 100.0f;
  obj = find_object_by_name(D_001D9CA0);
  func_00044C90(obj, pos);
  object_activate(D_00314F14);
  func_0009D640(D_00314F14);
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  Camera_UpdateRooms(1, 0);
  func_000F9700();
}
