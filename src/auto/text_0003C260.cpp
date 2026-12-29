/* 10 functions from 0x0003BD10 to 0x0003CCB5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

struct __declspec(align(16)) M3BD10 { char b[64]; };
struct V3BD10 { float x, y, z; };
struct IV3BD10 { int x, y, z; };

#pragma optimize("y", on)

bool func_0003C260(int param_1, int param_2, int param_3)
{
  int MatrixStore(...), func_0012F7A0(...), vec3_scale_in_place(...), node_copy_front_matrix(...);
  char func_0011AFD0(...);
  extern int D_002EE7C0, D_002EE7C4, D_002EE7C8;
  extern int D_002EE754;
  extern int D_002EDDEC[];
  extern int g_player;
  int v[4];
  int s[3];
  __declspec(align(16)) int m[16];
  __declspec(align(16)) char m2[64];
  int i;
  int *e;
  MatrixStore(m, param_2 + 0x10);
  v[0] = D_002EE7C0;
  v[1] = D_002EE7C4;
  v[2] = D_002EE7C8;
  func_0012F7A0(v, param_2 + 0x10);
  m[12] = v[0];
  m[13] = v[1];
  m[14] = v[2];
  s[0] = *(int *)(param_3 + 0xf4);
  s[1] = *(int *)(param_3 + 0xf8);
  s[2] = *(int *)(param_3 + 0xfc);
  vec3_scale_in_place(s, 0x3fc00000);
  i = 0;
  if (D_002EE754 != 0) {
    e = D_002EDDEC;
    do {
      if (e[0] != 0 && e[1] != g_player && e[1] != param_3) {
        node_copy_front_matrix(e[0], m2);
        if (func_0011AFD0(e[0], m, s, m2))
          return false;
      }
      i++;
      e += 3;
    } while (i != D_002EE754);
  }
  return true;
}
