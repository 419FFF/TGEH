/* 4 functions from 0x000B58C0 to 0x000B6636, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern undefined D_00313F15;
extern undefined D_00313F16;
extern undefined D_00313F17;
extern undefined D_00313F18;
extern undefined4 D_00313ED8;
extern undefined4 D_00313EF0;
extern undefined4 D_00313EE0;
extern undefined D_001D8DAC, D_001D8DF0, D_001D8DCC, D_001D8D58, D_001D8D80, D_001D8DB8, D_001D8DD8,
  D_001D8D40, D_001D8D70, D_001D8D34, D_001D8D60, D_001D8DC0, D_001D8DFC, D_001D8D4C,
  D_001D8D78, D_001D8D88, D_001D8D68, D_001D8D98, D_001D8D20, D_001D8DE4, D_001D8D2C;
int func_000688D0(...);
extern undefined D_001D8DA0;
/* Each state has its own handler per event; the linker folded all the empty ones into func_000688D0. */
template <int State, int Event> struct EmptyHandler { static void func_000688D0(); };
int func_000DD510(...); int func_000DD240(...); int func_000DEB50(...); int func_000DDB30(...);
int func_000C7D70(...); int airship_draw_shot_and_rings(...); int func_000C76D0(...); int func_000C39F0(...);
int func_000C6D70(...); int func_000C5630(...); int func_000C7D20(...);
int func_000D3A20(...); int func_000D2A00(...); int func_000D4DC0(...); int func_000D3A60(...);
int func_000C2F00(...); int func_000C2DA0(...); int func_000C19D0(...); int func_000C1E50(...);
int func_000C1870(...); int func_000C1A70(...);
int func_000E7050(...); int func_000E5DA0(...); int func_000E70D0(...); int func_000E6C30(...);
int func_000E6FC0(...); int func_000E6A20(...); int func_000E3EC0(...);
int func_000D83B0(...); int func_000D8090(...); int func_000D9B60(...); int func_000D9430(...);
int func_000CD000(...); int func_000D19D0(...); int func_000CC9B0(...); int RotatingPlatform_Update(...);
int func_000D2750(...); int func_000CCDB0(...);
int func_000C9270(...); int func_000C91C0(...); int func_000C9000(...); int func_000C8180(...);
int func_000C0A50(...); int func_000C1730(...); int func_000C1720(...); int func_000C14F0(...);
int func_000BFCD0(...); int func_000C1390(...); int func_000BF2B0(...);
int func_000DB0C0(...); int func_000DC430(...); int func_000DC4E0(...); int func_000DA800(...);
int func_000DB0B0(...);
int func_000BDCF0(...); int func_000BDCA0(...); int func_000BD9D0(...); int goat_game_init(...);
int func_000BDD90(...);
int func_000E8350(...); int func_000E8320(...); int func_000E8AB0(...); int func_000E87E0(...);
int func_000E7120(...);
int func_000D65B0(...); int func_000D6AB0(...); int func_000D6E80(...); int func_000D65D0(...);
int func_000B8C50(...); int func_000B8CC0(...); int func_000B9E10(...); int func_000B9690(...);
int func_000B8B30(...);
int func_000CA970(...); int func_000C9AE0(...); int func_000C93F0(...);
int func_000BC190(...); int hippodrome_return_to_col_area(...); int func_000BBA00(...); int func_000BC4A0(...);
int func_000BBB90(...);
int func_000E2D70(...); int func_000E2D30(...); int func_000E2C40(...); int func_000E2F50(...);
int func_000E2BD0(...); int func_000E2C60(...);
int func_000EB340(...); int func_000EB330(...); int func_000EB2C0(...); int func_000EAD80(...);
int func_000C80F0(...);
int func_000DF3D0(...); int func_000E08C0(...); int func_000DF450(...); int water_puzzle_init(...);
int stargate_update(...); int func_000E1120(...);
int func_000E9D90(...); int func_000E9740(...);

static inline bool IsStateActive(int id)
{
  if (id == 0x13) return *(bool *)&D_00313F15;
  if (id == 0x14) return *(bool *)&D_00313F17;
  if (id == 0x15) return *(bool *)&D_00313F16;
  if (id == 0x12) return *(bool *)&D_00313F18;
  if (D_00313ED8 == id) return true;
  return false;
}

extern float D_00313EF8, D_00313EFC, D_00313F00, D_00313F04, D_00313F08;
extern unsigned int D_00313EF4, D_00313EDC, D_00313EE0, D_00313ED8;
extern unsigned char D_00313F0C, D_00313F15, D_00313F16, D_00313F17, D_00313F18;
void func_000B58C0(int, int);
void func_000B5860(void);
void func_000A2DB0(int);

void _func_000B6510(int a, int b)
{
  D_00313EF4 = 0;
  D_00313EF8 = 0.0f;
  D_00313EFC = 0.0f;
  D_00313F00 = 3.0f;
  D_00313F04 = 2.5f;
  D_00313F08 = 2.0f;
  D_00313EDC = a;
  D_00313EE0 = b;
  D_00313F0C = 0;
  func_000B58C0(a, 1);
  func_000B58C0(a, 7);
  func_000B5860();
  if (!IsStateActive(1) && !IsStateActive(3) && !IsStateActive(6) && !IsStateActive(10) &&
      !IsStateActive(13) && !IsStateActive(8) && !IsStateActive(0x12) && !IsStateActive(0x14) &&
      !IsStateActive(0x13) && !IsStateActive(0x15) && !IsStateActive(0x10))
    func_000A2DB0(1);
}
#pragma optimize("", on)
void func_000B65E0(undefined4 param_1)
{
  int func_000B58C0(...);
  func_000B58C0(param_1,0xb);
  func_000B58C0(param_1,7);
  return;
}

void func_000B6600(undefined4 param_1)
{
  int func_000A0690(...);
  int func_00101610(...);
  func_000B58C0(param_1,5);
  func_000B58C0(param_1,7);
  D_00313EF4 = 1;
  func_000A2DB0(0);
  func_000A0690(1);
  func_00101610();
  return;
}

