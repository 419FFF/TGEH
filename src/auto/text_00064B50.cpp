/* 12 functions from 0x00064090 to 0x00064F3E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_00064DF0 { float x, y, z; };
struct Ent_00064210 { int obj; float f; char flag; char pad[3]; };
extern float D_002F7340;
extern float D_001E461C;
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

// Moves the menu cursor on the current menu page. left and right are the two
// directions pressed this frame; each page has its own cycle of focus values.
void func_00064B50(int a, char left, char right)
{
 extern int D_002F769C; static int D_002F76A0;
 switch (D_002F769C) {
 case 4:
  if (left || right) D_002F76A0 = D_002F76A0 == 3 ? 7 : 3;
  break;
 case 1:
  if (left || right) D_002F76A0 = D_002F76A0 == 1 ? 2 : 1;
  break;
 case 2:
  if (left) {
   switch (D_002F76A0) { case 1: D_002F76A0 = 7; break; case 2: D_002F76A0 = 1; break; case 7: D_002F76A0 = 2; break; }
  } else if (right) {
   switch (D_002F76A0) { case 1: D_002F76A0 = 2; break; case 2: D_002F76A0 = 7; break; case 7: D_002F76A0 = 1; break; }
  }
  break;
 case 9:
  if (left) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 7; break; case 5: D_002F76A0 = 3; break; case 7: D_002F76A0 = 5; break; }
  } else if (right) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 5; break; case 5: D_002F76A0 = 7; break; case 7: D_002F76A0 = 3; break; }
  }
  break;
 case 3:
  break;
 case 5:
  if (left || right) D_002F76A0 = D_002F76A0 == 4 ? 7 : 4;
  break;
 case 6:
  if (left) {
   switch (D_002F76A0) { case 4: D_002F76A0 = 8; break; case 7: D_002F76A0 = 4; break; case 8: D_002F76A0 = 7; break; }
  } else if (right) {
   switch (D_002F76A0) { case 4: D_002F76A0 = 7; break; case 7: D_002F76A0 = 8; break; case 8: D_002F76A0 = 4; break; }
  }
  break;
 case 8:
  if (left) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 7; break; case 4: D_002F76A0 = 5; break; case 5: D_002F76A0 = 3; break; case 7: D_002F76A0 = 4; break; }
  } else if (right) {
   switch (D_002F76A0) { case 5: D_002F76A0 = 4; break; case 4: D_002F76A0 = 7; break; case 3: D_002F76A0 = 5; break; case 7: D_002F76A0 = 3; break; }
  }
  break;
 case 7:
  if (left) {
   switch (D_002F76A0) { case 5: D_002F76A0 = 7; break; case 4: D_002F76A0 = 5; break; case 3: D_002F76A0 = 4; break; case 7: D_002F76A0 = 3; break; }
  } else if (right) {
   switch (D_002F76A0) { case 3: D_002F76A0 = 7; break; case 5: D_002F76A0 = 4; break; case 7: D_002F76A0 = 5; break; case 4: D_002F76A0 = 3; break; }
  }
  break;
 }
}
