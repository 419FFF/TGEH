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
int func_000C7D70(...); int func_000C7D90(...); int func_000C76D0(...); int func_000C39F0(...);
int func_000C6D70(...); int func_000C5630(...); int func_000C7D20(...);
int func_000D3A20(...); int func_000D2A00(...); int func_000D4DC0(...); int func_000D3A60(...);
int func_000C2F00(...); int func_000C2DA0(...); int func_000C19D0(...); int func_000C1E50(...);
int func_000C1870(...); int func_000C1A70(...);
int func_000E7050(...); int func_000E5DA0(...); int func_000E70D0(...); int func_000E6C30(...);
int func_000E6FC0(...); int func_000E6A20(...); int func_000E3EC0(...);
int func_000D83B0(...); int func_000D8090(...); int func_000D9B60(...); int func_000D9430(...);
int func_000CD000(...); int func_000D19D0(...); int func_000CC9B0(...); int func_000D2360(...);
int func_000D2750(...); int func_000CCDB0(...);
int func_000C9270(...); int func_000C91C0(...); int func_000C9000(...); int func_000C8180(...);
int func_000C0A50(...); int func_000C1730(...); int func_000C1720(...); int func_000C14F0(...);
int func_000BFCD0(...); int func_000C1390(...); int func_000BF2B0(...);
int func_000DB0C0(...); int func_000DC430(...); int func_000DC4E0(...); int func_000DA800(...);
int func_000DB0B0(...);
int func_000BDCF0(...); int func_000BDCA0(...); int func_000BD9D0(...); int func_000BCDB0(...);
int func_000BDD90(...);
int func_000E8350(...); int func_000E8320(...); int func_000E8AB0(...); int func_000E87E0(...);
int func_000E7120(...);
int func_000D65B0(...); int func_000D6AB0(...); int func_000D6E80(...); int func_000D65D0(...);
int func_000B8C50(...); int func_000B8CC0(...); int func_000B9E10(...); int func_000B9690(...);
int func_000B8B30(...);
int func_000CA970(...); int func_000C9AE0(...); int func_000C93F0(...);
int func_000BC190(...); int func_000BC800(...); int func_000BBA00(...); int func_000BC4A0(...);
int func_000BBB90(...);
int func_000E2D70(...); int func_000E2D30(...); int func_000E2C40(...); int func_000E2F50(...);
int func_000E2BD0(...); int func_000E2C60(...);
int func_000EB340(...); int func_000EB330(...); int func_000EB2C0(...); int func_000EAD80(...);
int func_000C80F0(...);
int func_000DF3D0(...); int func_000E08C0(...); int func_000DF450(...); int water_puzzle_init(...);
int func_000E1330(...); int func_000E1120(...);
int func_000E9D90(...); int func_000E9740(...);

static inline bool IsStateActive(int id)
{
  if (id == 0x13) return *(bool *)&D_00313F15;
  if (id == 0x14) return *(bool *)&D_00313F17;
  if (id == 0x15) return *(bool *)&D_00313F16;
  if (id == 0x12) return *(bool *)&D_00313F18;
  return D_00313ED8 == id;
}

void func_000B58C0(int param_1, int param_2)
{
  bool b0 = param_2 == 0;
  bool b1 = param_2 == 1;
  bool b2 = param_2 == 2;
  bool b3 = param_2 == 3;
  bool b4 = param_2 == 4;
  bool b5 = param_2 == 5;
  bool b6 = param_2 == 6;
  bool b7 = param_2 == 7;
  bool b9 = param_2 == 9;
  bool b10 = param_2 == 10;
  bool b11 = param_2 == 11;
  bool b12 = param_2 == 12;

  if (b1 && IsStateActive(param_1)) b1 = false;
  if (b5 && !IsStateActive(param_1)) b5 = false;

  switch (param_1) {
  case 14:
    if (b7) D_00313EF0 = (undefined4)&D_001D8DFC;
    else if (b0) func_000B8B30();
    else if (b1) func_000B9690();
    else if (b2) func_000B9E10();
    else if (b5) func_000B8CC0();
    else if (b3) EmptyHandler<14, 3>::func_000688D0();
    else if (b11) func_000B8C50();
    break;
  case 2:
    if (b7) D_00313EF0 = (undefined4)&D_001D8DF0;
    else if (b0) func_000C7D20();
    else if (b1) func_000C5630();
    else if (b2) func_000C6D70();
    else if (b5) func_000C39F0();
    else if (b6) func_000C7D70();
    else if (b4) func_000C7D90();
    else if (b3) func_000C76D0();
    else if (b11) EmptyHandler<2, 11>::func_000688D0();
    break;
  case 21:
    if (b7) D_00313EF0 = (undefined4)&D_001D8DE4;
    else if (b0) func_000E1120();
    else if (b2) func_000E1330();
    else if (b6) EmptyHandler<21, 6>::func_000688D0();
    else if (b3) EmptyHandler<21, 3>::func_000688D0();
    break;
  case 7:
    if (b7) D_00313EF0 = (undefined4)&D_001D8DD8;
    else if (b0) func_000CCDB0();
    else if (b6) func_000CD000();
    else if (b1) func_000D2750();
    else if (b2) func_000D2360();
    else if (b5) func_000CC9B0();
    else if (b3) func_000D19D0();
    break;
  case 3:
    if (b7) D_00313EF0 = (undefined4)&D_001D8DCC;
    else if (b0) EmptyHandler<3, 0>::func_000688D0();
    else if (b1) func_000D3A60();
    else if (b2) func_000D4DC0();
    else if (b5) func_000D2A00();
    else if (b6) EmptyHandler<3, 6>::func_000688D0();
    else if (b9 || b10) func_000D3A20();
    break;
  case 13:
    if (b7) D_00313EF0 = (undefined4)&D_001D8DC0;
    else if (b0) EmptyHandler<13, 0>::func_000688D0();
    else if (b1) func_000D65D0();
    else if (b2) func_000D6E80();
    else if (b5) func_000D6AB0();
    else if (b6) EmptyHandler<13, 6>::func_000688D0();
    else if (b3) EmptyHandler<13, 3>::func_000688D0();
    else if (b11) func_000D65B0();
    break;
  case 6:
    if (b7) D_00313EF0 = (undefined4)&D_001D8DB8;
    else if (b0) EmptyHandler<6, 0>::func_000688D0();
    else if (b1) func_000D9430();
    else if (b2) func_000D9B60();
    else if (b3) func_000D83B0();
    else if (b5) func_000D8090();
    else if (b6) EmptyHandler<6, 6>::func_000688D0();
    break;
  case 1:
    if (b7) D_00313EF0 = (undefined4)&D_001D8DAC;
    else if (b0) EmptyHandler<1, 0>::func_000688D0();
    else if (b1) func_000DDB30();
    else if (b2) func_000DEB50();
    else if (b3) func_000DD510();
    else if (b5) func_000DD240();
    else if (b6) EmptyHandler<1, 6>::func_000688D0();
    break;
  case 10:
    if (b7) D_00313EF0 = (undefined4)&D_001D8DA0;
    else if (b0) func_000DB0B0();
    else if (b1) func_000DA800();
    else if (b2) func_000DC4E0();
    else if (b3) func_000DB0C0();
    else if (b5) func_000DC430();
    else if (b6) EmptyHandler<10, 6>::func_000688D0();
    break;
  case 19:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D98;
    else if (b0) func_000C80F0();
    else if (b2) EmptyHandler<19, 2>::func_000688D0();
    else if (b6) EmptyHandler<19, 6>::func_000688D0();
    break;
  case 17:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D88;
    else if (b0) func_000E2C60();
    else if (b1) func_000E2BD0();
    else if (b2) func_000E2F50();
    else if (b4) func_000E2D70();
    else if (b5) func_000E2C40();
    else if (b6) func_000E2D30();
    break;
  case 5:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D80;
    else if (b0) func_000E3EC0();
    else if (b1) func_000E6A20();
    else if (b2) func_000E6FC0();
    else if (b3) func_000E7050();
    else if (b5) func_000E6C30();
    else if (b6) func_000E5DA0();
    else if (b11) func_000E70D0();
    break;
  case 16:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D78;
    else if (b0) func_000BBB90();
    else if (b1) func_000BC4A0();
    else if (b2) func_000BBA00();
    else if (b5) func_000BC800();
    else if (b6) EmptyHandler<16, 6>::func_000688D0();
    else if (b3) func_000BC190();
    break;
  case 9:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D70;
    else if (b0) func_000BF2B0();
    else if (b1) func_000C1390();
    else if (b2) func_000BFCD0();
    else if (b5) func_000C14F0();
    else if (b6) func_000C0A50();
    else if (b4) func_000C1720();
    else if (b3) func_000C1730();
    break;
  case 18:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D68;
    else if (b0) func_000EAD80();
    else if (b12) func_000EB340();
    else if (b2) func_000EB2C0();
    else if (b6) func_000EB330();
    else if (b3) EmptyHandler<18, 3>::func_000688D0();
    break;
  case 12:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D60;
    else if (b0) func_000E7120();
    else if (b1) func_000E87E0();
    else if (b2) func_000E8AB0();
    else if (b5) func_000E8320();
    else if (b3) func_000E8350();
    break;
  case 4:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D58;
    else if (b0) func_000C1A70();
    else if (b1) func_000C1870();
    else if (b2) func_000C1E50();
    else if (b5) func_000C19D0();
    else if (b6) func_000C2F00();
    else if (b3) func_000C2DA0();
    break;
  case 15:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D4C;
    else if (b0) EmptyHandler<15, 0>::func_000688D0();
    else if (b1) func_000C93F0(D_00313EE0);
    else if (b2) func_000C9AE0();
    else if (b5) func_000CA970();
    else if (b6) EmptyHandler<15, 6>::func_000688D0();
    else if (b3) EmptyHandler<15, 3>::func_000688D0();
    break;
  case 8:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D40;
    else if (b0) EmptyHandler<8, 0>::func_000688D0();
    else if (b1) func_000C8180(D_00313EE0);
    else if (b2) func_000C9000();
    else if (b5) func_000C91C0();
    else if (b6) EmptyHandler<8, 6>::func_000688D0();
    else if (b3) func_000C9270();
    break;
  case 11:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D34;
    else if (b0) func_000BDD90();
    else if (b1) func_000BCDB0();
    else if (b2) func_000BD9D0();
    else if (b5) func_000BDCA0();
    else if (b6) EmptyHandler<11, 6>::func_000688D0();
    else if (b3) func_000BDCF0();
    break;
  case 22:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D2C;
    else if (b0) EmptyHandler<22, 0>::func_000688D0();
    else if (b1) func_000E9740();
    else if (b2) func_000E9D90();
    else if (b5) func_000E2C40();
    else if (b3) EmptyHandler<22, 3>::func_000688D0();
    else if (b6) EmptyHandler<22, 6>::func_000688D0();
    break;
  case 20:
    if (b7) D_00313EF0 = (undefined4)&D_001D8D20;
    else if (b0) water_puzzle_init();
    else if (b2) func_000DF450();
    else if (b6) func_000DF3D0();
    else if (b3) func_000E08C0();
    break;
  }
  if (b1) D_00313ED8 = param_1;
  if (b5) D_00313ED8 = 0;
}

extern unsigned int D_00313EF4, D_00313EF8, D_00313EFC, D_00313F00, D_00313F04, D_00313F08, D_00313EDC, D_00313EE0, D_00313ED8;
extern unsigned char D_00313F0C, D_00313F15, D_00313F16, D_00313F17, D_00313F18;
void func_000B58C0(int, int);
void func_000B5860(void);
void func_000A2DB0(int);
#pragma optimize("t", off)
#pragma optimize("y", on)
void _func_000B6510(int a,int b){D_00313EF4=0;D_00313EF8=0;D_00313EFC=0;D_00313F00=0x40400000;D_00313F04=0x40200000;D_00313F08=0x40000000;D_00313EDC=a;D_00313EE0=b;D_00313F0C=0;func_000B58C0(a,1);func_000B58C0(a,7);func_000B5860();if(D_00313ED8!=1&&D_00313ED8!=3&&D_00313ED8!=6&&D_00313ED8!=10&&D_00313ED8!=13&&D_00313ED8!=8&&!D_00313F18&&!D_00313F17&&!D_00313F15&&!D_00313F16&&D_00313ED8!=16)func_000A2DB0(1);}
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

