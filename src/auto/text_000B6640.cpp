/* 15 functions from 0x000B6640 to 0x000B75B8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct InputAxis { float value; char pad[0x14]; };
struct InputState { char pad[0x10]; InputAxis *axes; };
struct LevelVec { float x, y, z; };

static __forceinline void finishLevel(void)
{
  extern int D_00313ED8;
  extern volatile bool D_00313F14;
  void func_000B54D0(int);
  void func_000B65E0(int);
  void func_000B6600(int);
  func_000B54D0(0);
  func_000B65E0(D_00313ED8);
  D_00313F14 = false;
  func_000B6600(D_00313ED8);
}

static __forceinline bool isLevelLost(void)
{
  extern bool D_00313F0D;
  return D_00313F0D;
}

void func_000B6640(void)
{
  extern int D_00313EE8, D_00313EF4, D_00313ED8, D_00313EE0, D_00313EEC, D_00313AD0, D_00313AF8;
  extern bool D_00313F0D;
  extern volatile bool D_001E4740, D_00308150, D_00313F0C, D_00313F14;
  extern float D_00313EF8, D_001E461C, D_00313F08;
  extern InputState *D_00307D08;
  void func_000B5430(void);
  void func_000B58C0(int, int);
  void func_000B54D0(int);
  void func_000A0690(int);
  int func_00100A70(void);
  const char *func_00100A80(const char *);
  int func_00103210(const char *);
  void func_00103990(int, int);
  void func_000B6600(int);
  void func_000B65E0(int);
  void func_000B6510(int, int);
  void func_000E70F0(void);
  int func_0009C590(int);
  void func_00044C90(int, LevelVec *);

  D_00313EE8++;
  if (D_001E4740) {
    func_000B5430();
    D_001E4740 = false;
  }
  D_00313EF8 += D_001E461C;
  switch (D_00313EF4) {
  case 0:
  case 5:
    func_000B58C0(D_00313ED8, 2);
    break;
  case 1:
    break;
  case 2:
    func_000B58C0(D_00313ED8, 2);
    D_00313EF4 = 3;
    func_000B54D0(1);
    break;
  case 3:
    if (D_00313EF8 > 5.0f) {
      D_00313EF4 = 4;
      func_000A0690(1);
      if (func_00100A70() == 1)
        func_00103990(func_00103210("extrasfxLS.SFX_Go"), 0);
      else
        func_00103990(func_00103210(func_00100A80("extrasfx.sfx_Go")), 0);
      D_00313EF8 = 0.0f;
      func_000B54D0(0);
    } else if (D_00313EF8 > D_00313F08) {
      if (D_00313F08 > 3.5f) {
        D_00313F08 = 5.0f;
        if (func_00100A70() == 1)
          func_00103990(func_00103210("extrasfxLS.SFX_1"), 0);
        else
          func_00103990(func_00103210(func_00100A80("extrasfx.sfx_1")), 0);
      } else if (D_00313F08 > 2.5f) {
        D_00313F08 = 4.0f;
        if (func_00100A70() == 1)
          func_00103990(func_00103210("extrasfxLS.SFX_2"), 0);
        else
          func_00103990(func_00103210(func_00100A80("extrasfx.sfx_2")), 0);
      } else {
        D_00313F08 = 3.0f;
        if (func_00100A70() == 1)
          func_00103990(func_00103210("extrasfxLS.SFX_3"), 0);
        else
          func_00103990(func_00103210(func_00100A80("extrasfx.sfx_3")), 0);
      }
    }
    break;
  case 4:
    func_000B58C0(D_00313ED8, 2);
    if (D_00313EF8 > 1.0f) {
      D_00313EF4 = 5;
      D_00313EF8 = 0.0f;
    }
    break;
  case 6:
    if (D_00313EF8 > 3.0f) {
      D_00313EF4 = 1;
      func_000B54D0(0);
      if (D_00313ED8 == 2) {
        D_00308150 = true;
        func_000B6600(D_00313ED8);
        return;
      }
      if (D_00313ED8 == 5) {
        func_000E70F0();
        func_000B6600(D_00313ED8);
        return;
      }
      func_000B6600(D_00313ED8);
      return;
    }
    break;
  case 7:
    if (D_00313EF8 > 3.0f) {
      if (D_00313F0D) {
        D_00313EF4 = 8;
      } else {
        D_00313EF4 = 1;
        func_000B54D0(0);
        func_000B65E0(D_00313ED8);
        D_00313F14 = false;
        func_000B6600(D_00313ED8);
        return;
      }
    }
    break;
  case 8:
    if (D_00307D08->axes[D_00313AD0].value > 0.5f || D_00307D08->axes[10].value > 0.5f) {
      if (!D_00313F0C)
        func_00103990(func_00103210("extrasfx.cursorsound"), 0);
      D_00313F0C = true;
    }
    if (D_00307D08->axes[D_00313AD0].value < -0.5f || D_00307D08->axes[11].value > 0.5f) {
      if (D_00313F0C)
        func_00103990(func_00103210("extrasfx.cursorsound"), 0);
      D_00313F0C = false;
    }
    if (D_00307D08->axes[D_00313AF8].value > 0.0f) {
      func_00103990(func_00103210("extrasfx.selectsound"), 0);
      D_00313EF4 = 1;
      if (D_00313F0C) {
        int level = D_00313ED8;
        func_000B6600(D_00313ED8);
        func_000B6510(level, D_00313EE0);
        return;
      }
      func_000B54D0(0);
      func_000B65E0(D_00313ED8);
      D_00313F14 = false;
      func_000B6600(D_00313ED8);
      return;
    }
    break;
  }
  if (D_00313EEC != 0 && D_00313EE8 > 25) {
    int obj = func_0009C590(D_00313EEC);
    LevelVec pos;
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = 100.0f;
    func_00044C90(obj, &pos);
    D_00313EEC = 0;
  }
}
