/* 12 functions from 0x00064090 to 0x00064F3E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_00064DF0 { float x, y, z; };
struct Ent_00064210 { int obj; float f; char flag; char pad[3]; };
extern float D_002F7340;
extern float frame_time;
extern float D_002F733C;
extern float float_1_0;
extern float D_002F7338;
extern float D_002F7344;
extern float D_001D2D4C;
extern float D_002F732C;
extern float D_001E3B3C;
extern float D_002F7330;
extern float D_002F7334;
extern void* D_00313B60;
static int keyframe_target;
static int keyframe_node;
void node_copy_front_matrix(void*,void*);
void node_set_matrix(void*,void*,int);
#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("p", off)

void _func_00064DF0(void)
{
  extern V3_00064DF0 D_001E3B48, D_001E3B54, D_001E3B60;
  extern V3_00064DF0 D_002F7700, D_002F7724, D_002F76F0;
  extern float keyframe_time;
  extern int keyframe_state;
  extern int D_002F7718;
  extern int keyframe_flag, D_002F771C;
  extern char D_001D5580;
  extern int camera_create(...);
  extern int _func_00063F30(...);
  keyframe_flag = 0;
  D_002F771C = 0;
  D_002F7700 = D_001E3B54;
  D_002F7724 = D_001E3B48;
  D_002F76F0 = D_001E3B60;
  keyframe_time = 0.0f;
  keyframe_state = 5;
  D_002F7718 = camera_create(&D_001D5580);
  _func_00063F30(D_002F7718, 0x4019999a, 0x404ccccd);
}

void func_00064EA0(void) {
    extern int D_002F7718;
    int func_00110760(...);
    func_00110760(D_002F7718);
}

void func_00064EB0(int param_1)
{
  int func_00110300(...);
  extern char D_001D5590;
  void node_copy_front_matrix(...);
  extern char D_002F76B0;
  int func_00110480(...);
  extern int D_002F7718;
  int func_00110330(...);
  struct Local {
    static void reparent(int frame) { int func_00110420(...); func_00110420(**(int **)(frame + 0x2c), frame); }
  };
  if (param_1 != 0) {
    keyframe_target = param_1;
    keyframe_node = func_00110300(*(int *)(param_1 + 0x2c), &D_001D5590, 0x18);
    node_copy_front_matrix(*(int *)(param_1 + 0x2c), &D_002F76B0);
    Local::reparent(*(int *)(keyframe_target + 0x2c));
    func_00110480(D_002F7718, *(int *)(keyframe_target + 0x2c), 8);
    func_00110330(*(int *)(keyframe_target + 0x2c), 0);
  }
}

bool func_00064F30(void)
{
  extern undefined4 keyframe_flag;
  return keyframe_flag == 0;
}

