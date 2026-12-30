/* 7 functions from 0x00022020 to 0x00022D6F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>
extern int _D_00307D10;
static int _D_002EB5D8,_D_002EB5DC,_D_002EB5E0;
extern unsigned int _D_003104B4;
extern int g_objects[];
extern char _D_001D33EC,_D_001D33E4,_D_001D33D0,_D_001D33BC,_D_001D33A4,_D_001D338C,_D_001D337C,_D_001D2878,_D_001D3370,str_CurrentHealth,_D_001D3358,_D_001D3350,_D_001D29C7,_D_001D3344;
extern int _D_001D3364,_D_001D3368;
extern short _D_001D336C;
extern float float_1_0,float_10_0;
int _func_00116A90(...),asset_list_load(...),_func_00048720(...),object_get_property(...),strnicmp_ci(...),heap_realloc(...),node_copy_front_matrix(...),anim_play(...),mesh_get_bone_matrix(...),vec3_sub(...),_func_0009CC90(...),sound_find(...),set_actor_model_path(...),actor_build_anim_set(...),set_asset_path(...);
float angle_from_xz(...),_func_0009A8A0(...);


extern "C" float func_0012E910(void *);
extern "C" void func_0007E470(int);
extern "C" unsigned int enemy_sense_player(int, void *, int, int, int, int);
extern "C" void func_00021E40(int, int);
extern "C" void node_copy_front_matrix(int, void *);
extern "C" void func_00045D00(int, void *);
extern "C" void func_00045C20(int, int, int);
extern "C" int func_00045F80(int, void *);
extern "C" void func_00046F90(int, int, int, float, float, void *);
extern "C" int func_000492F0(int, void *, void *);
extern "C" int func_00046300(int, void *);
extern "C" void object_activate(int);
extern "C" void func_000A28D0(int);
extern "C" void func_000A2910(int);
extern "C" void func_000A2950(int);
extern "C" void func_000A40A0(int, int);
extern "C" void func_000A2890(int);
extern "C" void func_000A2850(int);
extern "C" void func_00021F20(int);
extern "C" int floor_float_to_int(float);
extern "C" void func_000A4120(int);
extern "C" void func_00107C40(int, int, int);
extern "C" void func_0008A230(int, int);
extern "C" void func_0008A270(int, int);
extern "C" void func_0012F120(void *);
extern "C" void node_set_matrix(int, void *, int);
extern "C" void func_000475E0(void *, void *, void *, int, void *);
extern "C" void vec3_sub(void *, void *, void *);
extern "C" float vec3_length_sq(void *);
extern "C" void object_snap_to_ground(int, void *, void *, int, void *, int, int);
extern "C" void func_00048240(int, void *, void *, int, int);
extern "C" int g_player;
extern "C" int frame_time;
extern "C" unsigned int frame_rate;
extern "C" float D_001D2BF8;
extern "C" float float_1_0;
extern "C" float D_001D3330;
extern "C" float float_epsilon_1e_6;
extern "C" float *D_002ED37C[];
extern "C" int D_00325164;
extern "C" int D_00308158;
extern "C" void func_0012E6D0(void *, void *, void *);
struct WalkVec2 { float x, z; };
struct WalkVec3 { float x, y, z; };
struct WalkMatrix { float m[12]; WalkVec3 pos; float w; };
/* Per-frame update of a walking actor: turns its walk speed into motion, runs
   the walk state machine (lift, step, land, then the fade-out and respawn) and
   moves the actor along the ground it is standing on. */
void func_00022020(int actor)
{
  int func_00047960(...);
  extern int D_00307DF8;
  int *walk = *(int **)(actor + 0x110);
  __declspec(align(16)) WalkMatrix mat;
  WalkMatrix old;

  if (*((char *)walk + 0x3d) != 0)
  {
    WalkVec2 v;
    v.x = *(float *)(actor + 0xf4);
    v.z = *(float *)(actor + 0xfc);
    float speed = func_0012E910(&v);
    speed = speed + speed;
    *(float *)(walk + 0x12) = speed;
    if (speed == 0.0f)
    {
      v.x = *(float *)(actor + 0x30);
      v.z = *(float *)(actor + 0x38);
      speed = func_0012E910(&v);
      *(float *)(walk + 0x12) = speed + speed;
    }
    *((char *)walk + 0x3d) = 0;
  }
  if (*(int *)(actor + 0x60) == 0)
  {
    func_0007E470(actor);
  }
  switch (*walk)
  {
    case 0:
      *walk = 1;
      *(int *)(walk[3] + 0x600) = 0;
      func_00021E40(actor, D_00307DF8);
      break;

    case 1:
      if (func_00047960(actor, walk + 0x15, walk[0x14], 0, 0x18, 0) & 3)
      {
        *walk = 2;
      }
      func_00021E40(actor, D_00307DF8);
      break;

    case 2:
      node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &old);
      func_00045D00(walk[3], walk + 9);
      func_00045C20(walk[3], 1, 1);
      if (func_00045F80(walk[3], &old.pos) == 0)
      {
        func_00046F90(walk[3], *(int *)walk[0x18], frame_time, *(float *)(walk + 0x12), 0.5f, 0);
        *walk = 3;
      }
      else
      {
        *walk = 1;
      }
      func_00021E40(actor, D_00307DF8);
      break;

    case 3:
      if (func_000492F0(walk[3], walk + 9, walk + 0x10) != 0)
      {
        node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &old);
        func_00045D00(walk[3], walk + 9);
        func_00045C20(walk[3], 1, 1);
        if (func_00045F80(walk[3], &old.pos) == 0)
        {
          func_00046F90(walk[3], *(int *)walk[0x18], frame_time, *(float *)(walk + 0x12), 0.5f, 0);
        }
        else
        {
          *walk = 4;
        }
      }
      func_00021E40(actor, D_00307DF8);
      break;

    case 4:
      func_00045D00(walk[3], walk + 9);
      func_00045C20(walk[3], 1, 0);
      if (func_00046300(walk[3], walk + 6) == 0)
      {
        func_00046F90(walk[3], *(int *)walk[0x19], frame_time, *(float *)(walk + 0x12), 3.402823466e+38f, walk + 4);
        *walk = 5;
      }
      func_00021E40(actor, D_00307DF8);
      break;

    case 5:
      if (func_00047960(actor, walk + 0x15, walk[0x14], 0, 0x18, 0) & 3)
      {
        *walk = 2;
      }
      if (func_000492F0(walk[3], walk + 9, walk + 0x10) == 2)
      {
        *walk = 0;
      }
      else
      {
        *(int *)(walk[3] + 0x5fc) = 0;
      }
      break;

    case 6:
      object_activate(actor);
      break;

    case 7:
      switch (walk[0x1a])
      {
        case 1:
          func_000A28D0(1);
          break;
        case 2:
          func_000A2910(1);
          break;
        case 3:
          func_000A2950(1);
          break;
        case 4:
        case 5:
        case 6:
        case 7:
          func_000A40A0(walk[0x1a] - 4, 1);
          break;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 22:
          func_000A2890(1);
          break;
        case 14:
          func_000A2850(1);
          break;
      }
      *walk = 8;

    case 8:
      *(float *)(walk + 0x1b) += 2.5f / frame_rate;
      if (*(float *)(walk + 0x1b) > 1.0f)
      {
        *walk = 9;
        *(float *)(walk + 0x1b) = 1.0f;
      }
      func_00021F20(actor);
      break;

    case 9:
    {
      float *counter = D_002ED37C[walk[0x1a]];
      if (counter != 0)
      {
        float count = *counter + 1.0f;
        *counter = count;
        switch (walk[0x1a])
        {
          case 4:
          case 5:
          case 6:
          case 7:
            func_000A40A0(walk[0x1a] - 4, 2);
            break;
          case 2:
            func_000A4120(floor_float_to_int(count));
            break;
        }
      }
      func_00107C40(D_00325164, D_00308158, actor);
      func_00107C40(D_00325164, actor, actor);
      func_0008A230(*(int *)(actor + 0x2c), actor);
      func_0012F120(&mat);
      mat.m[0] = 0.0001f;
      mat.m[5] = 0.0001f;
      mat.m[10] = 0.0001f;
      mat.pos.x = 0.0f;
      mat.pos.y = -50000.0f;
      mat.pos.z = 0.0f;
      node_set_matrix(*(int *)(actor + 0x2c), &mat, 0);
      *walk = 10;
      walk[0x1b] = 0;
      return;
    }

    case 10:
      *(float *)(walk + 0x1b) += 2.5f / frame_rate;
      if (*(float *)(walk + 0x1b) > 0.6f)
      {
        func_0008A270(*(int *)(actor + 0x2c), actor);
        *walk = 6;
        return;
      }
      break;
  }

  if (*walk < 6)
  {
    WalkVec3 delta;
    WalkVec3 pos;
    func_0012F120(&mat);
    pos.x = *(float *)(actor + 0xe8);
    pos.y = 0.0f;
    pos.z = *(float *)(actor + 0xf0);
    func_000475E0(&mat, &pos, walk + 9, walk[0x10], walk + 0xc);
    node_copy_front_matrix(*(int *)(actor + 0x2c), &old);
    func_0012E6D0(&delta, &mat.pos, &old.pos);
    if (vec3_length_sq(&delta) > 1e-6f)
    {
      if (*(unsigned char *)(actor + 0x10) & 0x20)
      {
        func_00048240(actor, &mat, walk + 9, *(int *)(walk[3] + 8), walk[0x13]);
      }
      else if (*(char *)(walk + 0xf))
      {
        object_snap_to_ground(actor, &mat, walk + 9, walk[0x13], walk + 0xc, 0, walk[0x11]);
      }
      else
      {
        object_snap_to_ground(actor, &mat, walk + 9, walk[0x13], 0, 0, 0);
      }
    }
    node_set_matrix(*(int *)(actor + 0x2c), &mat, 1);
  }
}
