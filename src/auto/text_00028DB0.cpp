/* 12 functions from 0x00028DB0 to 0x00029D48, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

void func_00028EF0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);

void func_00028DB0(int param_1, int param_2)
{
  extern int D_0032924C;
  int func_0011BDD0(...); int func_0011F980(...); int func_0011FCC0(...);
  int func_00136F80(...); int render_apply_material(...); int draw_indexed_mesh(...);
  int iVar3, iVar6, uVar4;
  int *piVar8;
  unsigned int local_30, uVar7;
  int off;
  char local_24[36];

  iVar3 = func_0011BDD0(*(int *)(param_1 + 0xe0), 0);
  if (iVar3 != 0) {
    D_0032924C = D_0032924C + 1;
    uVar4 = func_0011F980(param_1, param_2, *(int *)(param_1 + 0x124), local_24);
    func_0011FCC0(local_24, uVar4);
    uVar4 = func_00136F80(param_1, *(int *)(param_1 + 0xd8), param_2);
    local_30 = 0;
    if (local_30 < *(unsigned short *)(iVar3 + 4)) {
      off = 0;
      do {
        iVar6 = *(int *)(iVar3 + 8) + off;
        if (*(int *)(param_1 + 0x128) != 0) {
          piVar8 = *(int **)(param_1 + 300);
        } else {
          piVar8 = *(int **)(iVar6 + 0x28);
        }
        uVar7 = 0;
        do {
          if (piVar8[uVar7] != 0) {
            piVar8[uVar7 + 6] = func_0011BDD0(piVar8[uVar7], 1);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 2);
        render_apply_material(piVar8 + 4);
        if (*piVar8 != 0) {
          *(short *)(*piVar8 + 0x2a) -= 1;
        }
        if (piVar8[1] != 0) {
          *(short *)(piVar8[1] + 0x2a) -= 1;
        }
        draw_indexed_mesh(*(int *)(iVar6 + 0x2c), uVar4);
        local_30 = local_30 + 1;
        off = off + 0x30;
      } while (local_30 < *(unsigned short *)(iVar3 + 4));
    }
    *(short *)(*(int *)(param_1 + 0xe0) + 0x2a) -= 1;
  }
}

void func_00028EF0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern undefined4 g_meshNodeType;
  int func_00028DB0(...);
  extern undefined g_nodeRenderCallbacks;
  undefined4 *puVar1;
  
  if (*(byte *)(param_1 + 0x22) == g_meshNodeType) {
    if ((char)param_3 != '\0') {
      func_00028DB0(param_1,param_2,param_4);
    }
  }
  else if (*(code **)(((undefined *)&g_nodeRenderCallbacks) + (uint)*(byte *)(param_1 + 0x22) * 0x1c) != (code *)0x0) {
    (**(code **)(((undefined *)&g_nodeRenderCallbacks) + (uint)*(byte *)(param_1 + 0x22) * 0x1c))(param_1,param_2,0);
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    func_00028EF0(*puVar1,param_2,param_3,param_4);
  }
  return;
}
