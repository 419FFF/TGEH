/* 10 functions from 0x00025990 to 0x00026989, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct S_00026510 {
  int a, b, c, d, e, f, g;
  void init() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; g = 0; }
};

/* Per-frame update of an object that latches onto the player: on first use it sets up its
   attachment transform and starts its animation; while latched it counts its timer up, and when
   the timer runs out it lets go of the player and plays the release animation. */
void func_000266A0(int obj)
{
  int node_copy_front_matrix(...);
  int func_0012F910(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int vec3_scale_in_place(...);
  int particle_system_restart(...);
  int func_000A1D10(...);
  extern undefined D_0000FFFF;
  extern float frame_time;
  extern float D_001D2A2C;
  int particle_system_stop(...);
  int anim_play(...);
  char func_00011D20(...);
  extern int g_player;
  extern float float_1_0;
  char func_0002EC40(char *, float, float, int, int);
  extern float D_001D35FC;
  extern float D_001D35F8;
  int vec3_local_to_world(...);
  int *object_get_property(...);
  extern undefined D_001D2878;
  int *latch;
  int *prop;
  int player_pos[4];
  __declspec(align(16)) char mtx[48];
  char hit_info[16];
  char player_mtx[64];

  latch = *(int **)(obj + 0x110);
  if (!*(char *)((int)latch + 0x1a)) {
    if (!(*(unsigned char *)(obj + 0x11) & 2)) {
      return;
    }
    node_copy_front_matrix(*(int *)(obj + 0x2c), mtx);
    func_0012F910(mtx, latch[5]);
    node_set_matrix(*(int *)(obj + 0x2c), mtx, 0);
    node_commit_matrix(*(int *)(obj + 0x2c));
    vec3_scale_in_place(obj + 0xf4, latch[5]);
    vec3_scale_in_place(obj + 0x30, latch[5]);
    *(float *)(obj + 0x50) = *(float *)&latch[5] * *(float *)(obj + 0x50);
    *(char *)((int)latch + 0x1a) = 1;
  }
  if (*(char *)((int)latch + 0x19)) {
    if (!*(char *)(latch + 6)) {
      *(char *)(latch + 6) = 1;
      particle_system_restart(latch[1]);
      latch[4] = 0;
      func_000A1D10(latch[3], 2, 0, ((undefined *)&D_0000FFFF), 0x41c00000, 0x3e4ccccd);
    }
    else {
      latch[4] = 0x3f800000;
    }
    *(char *)((int)latch + 0x19) = 0;
  }
  if (*(char *)(latch + 6)) {
    *(float *)&latch[4] = frame_time + *(float *)&latch[4];
    if (*(float *)&latch[4] > D_001D2A2C) {
      particle_system_stop(latch[1]);
      *(char *)(latch + 6) = 0;
      prop = (int *)latch[2];
      anim_play(obj + 100, 2, *prop, prop[1], prop[2], 0x3e4ccccd);
      *(char *)(obj + 0x174) = 0;
      return;
    }
    if (func_00011D20(g_player) == '\0') {
      node_copy_front_matrix(*(int *)(*latch + 0x2c), mtx);
      if (func_0002EC40(hit_info, (*(float *)&latch[4] >= float_1_0 ? float_1_0 : *(float *)&latch[4]) * D_001D35FC + D_001D35F8, 50.0f, g_player, 0) != '\0') {
        memset((void *)(g_player + 0x150), 0, 0x2c);
        *(char *)(g_player + 0x174) = 1;
        *(int *)(g_player + 0x160) = obj;
        *(int *)(g_player + 0x178) = 10;
        player_pos[0] = *(int *)(g_player + 0xe8);
        player_pos[1] = *(int *)(g_player + 0xec);
        player_pos[2] = *(int *)(g_player + 0xf0);
        node_copy_front_matrix(*(int *)(g_player + 0x2c), player_mtx);
        vec3_local_to_world(g_player + 0x150, player_pos, player_mtx);
        prop = object_get_property(obj, ((undefined *)&D_001D2878), 0);
        if (prop != 0) {
          *(int *)(g_player + 0x16c) = *prop;
        }
      }
    }
  }
  *(char *)(obj + 0x174) = 0;
  return;
}

unsigned char *func_00026910(unsigned char *p) { extern void *func_00116A90(...); if((*p%2)==0) ++*p; unsigned char *r=(unsigned char *)func_00116A90(0x10,1,1); int n=*p; void *q=func_00116A90(n*n*4,1,1); *(void **)(r+4)=q; r[0]=*p; unsigned char c=*p; r[8]=c>>1; return r; }

void func_00026970(int param_1)
{
  int heap_free(...);
  heap_free(*(undefined4 *)(param_1 + 4));
  heap_free(param_1);
  return;
}
