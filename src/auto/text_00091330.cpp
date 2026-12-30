/* 21 functions from 0x000905C0 to 0x0009150A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
static int D_0030414C;

extern "C" void *memset(void *, int, unsigned int);

void _func_00091330(void)
{
    extern int D_003041F0, D_003041EC;
    /* two empty callbacks in the original, folded into one address by the linker */
    void func_000688D0(int);
    void func_000688D0(int, int);
    int func_000FC730(...);
    int func_00110370(...);
    int local[7];
    if (!D_003041F0) {
        local[4] = (int)func_000FC730;
        local[3] = (int)(void (*)(int))func_000688D0;
        local[1] = (int)(void (*)(int, int))func_000688D0;
        local[2] = 0;
        D_003041EC = func_00110370(local);
    }
    D_003041F0++;
}

void func_00091380(undefined4 *param_1)
{
  int mesh_alloc(...);
  undefined4 uVar1;
  
  uVar1 = mesh_alloc(1,0x32,10,10,1);
  *param_1 = uVar1;
  return;
}

#pragma optimize("y", on)
void _func_000913A0(int *p1, int *p2)
{
  extern char D_001D5814, D_001D712C;
  extern int D_00326110, g_sceneRootNode;
  int object_create(...); int func_0013E469(...); int particle_mesh_create(...); int particle_system_create(...);
  int particle_mesh_set_system(...); int particle_system_stop(...); int node_link(...); int func_0012F120(...);
  int node_set_matrix(...); int node_commit_matrix(...);
  int a[61];
  char buf[256];
  __declspec(align(16)) char mat[64];
  p1[0x1c] = (int)p2;
  memset(a, 0, sizeof(a));
  a[46] = p2[6];
  a[47] = p2[7];
  a[42] = 3;
  a[54] = 0;
  a[55] = 0;
  a[36] = p2[8];
  a[37] = p2[9];
  a[60] = 10;
  a[59] = 0x58;
  a[57] = p2[2];
  strcpy((char *)a, (char *)p2[10]);
  p1[3] = object_create(&D_001D5814, D_00326110, 0xe0);
  func_0013E469(buf, &D_001D712C, p1[0] = p2[0]);
  p1[2] = particle_mesh_create(buf, a);
  p1[1] = p1[4] = particle_system_create(p1[0], p2[2], p1[2], *(int *)(p1[2] + 0x14c));
  particle_mesh_set_system(p1[2], p1[1]);
  particle_system_stop(p1[4]);
  node_link(g_sceneRootNode, p1[3], 8);
  node_link(p1[3], p1[2], 8);
  func_0012F120(mat);
  node_set_matrix(p1[2], mat, 0);
  node_commit_matrix(p1[2]);
  p1[6] = 0;
  *(char *)(p1 + 0x1b) = 0;
}
#pragma optimize("", on)
