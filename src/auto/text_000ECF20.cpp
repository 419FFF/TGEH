/* 15 functions from 0x000ECF20 to 0x000EDF00, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

// Loads a level by name: records which level it is in the collected-flags word
// (one bit per level), then loads the level's .sub script and starts it.
void Level_Load(char *name)
{
  extern int D_001E599C, D_00313B54, D_00311520, D_0032459C, D_00313B6C, D_00313A94, D_00307D08;
  extern char D_001DC980[], D_001DC97C[], D_001D76A4[], D_001DC974[], D_001DC96C[], D_001DC964[], D_001DC95C[], D_001DC954[];
  extern char D_001DC94C[], D_001DC944[], D_001DC93C[], D_001DC934[], D_001DC92C[], D_001DC924[], D_001DC91C[], D_001DC914[];
  extern char D_001DC90C[], D_001DC904[], D_001DC8FC[], D_001DC8F4[], D_001DC8EC[], D_001DC8DC[], D_001D29C7[];
  int func_00101610(...), func_0009A0D0(...), func_00104190(...), func_00068800(...), stricmp_ci(...);
  int func_00131990(...), func_00116A90(...), func_000ECE40(...), func_0013B7E0(...), func_00105D10(...);
  int func_00116FB0(...), func_0009A160(...);
  int func_000ECB90(...);
  char buf[128];
  int mode;

  D_001E599C = -1;
  func_00101610();
  if (D_00313B54 != 2 && D_00313B54 != 1) {
    func_0009A0D0(2);
    func_00104190();
  }
  func_00068800(1);
  if (!stricmp_ci(name, D_001DC980)) D_00311520 |= 0x8;
  else if (!stricmp_ci(name, D_001DC97C)) D_00311520 |= 0x10;
  else if (!stricmp_ci(name, D_001D76A4)) D_00311520 |= 0x20;
  else if (!stricmp_ci(name, D_001DC974)) D_00311520 |= 0x40;
  else if (!stricmp_ci(name, D_001DC96C)) D_00311520 |= 0x80;
  else if (!stricmp_ci(name, D_001DC964)) D_00311520 |= 0x100;
  else if (!stricmp_ci(name, D_001DC95C)) D_00311520 |= 0x200;
  else if (!stricmp_ci(name, D_001DC954)) D_00311520 |= 0x400;
  else if (!stricmp_ci(name, D_001DC94C)) D_00311520 |= 0x800;
  else if (!stricmp_ci(name, D_001DC944)) D_00311520 |= 0x1000;
  else if (!stricmp_ci(name, D_001DC93C)) D_00311520 |= 0x2000;
  else if (!stricmp_ci(name, D_001DC934)) D_00311520 |= 0x4000;
  else if (!stricmp_ci(name, D_001DC92C)) D_00311520 |= 0x8000;
  else if (!stricmp_ci(name, D_001DC924)) D_00311520 |= 0x10000;
  else if (!stricmp_ci(name, D_001DC91C)) D_00311520 |= 0x20000;
  else if (!stricmp_ci(name, D_001DC914)) D_00311520 |= 0x40000;
  else if (!stricmp_ci(name, D_001DC90C)) D_00311520 |= 0x80000;
  else if (!stricmp_ci(name, D_001DC904)) D_00311520 |= 0x100000;
  else if (!stricmp_ci(name, D_001DC8FC)) D_00311520 |= 0x200000;
  else if (!stricmp_ci(name, D_001DC8F4)) D_00311520 |= 0x400000;
  else if (!stricmp_ci(name, D_001DC8EC)) D_00311520 |= 0x800000;
  func_00131990(D_001DC8DC);
  D_0032459C = func_00116A90(4000, 1, 1);
  strcpy(buf, name);
  strcat(buf, ".sub");
  func_000ECE40(buf);
  mode = 0;
  if (D_00313B6C == 1) mode = D_00313B6C;
  else if (D_00313B6C == 2) mode = D_00313B6C;
  func_00131990(D_001DC8DC);
  func_0013B7E0(buf, 0, mode, func_000ECB90);
  func_00131990(D_001D29C7);
  func_00131990(D_001D29C7);
  func_00105D10(D_001D29C7);
  func_00116FB0(D_0032459C);
  if (D_00313B54 != 2 && D_00313B54 != 1) {
    *(short *)(*(int *)(D_00307D08 + 0x10) + D_00313A94 * 0x18 + 0x10) = 0;
    func_0009A160();
  }
  func_00068800(0);
}

#pragma optimize("p", on)
