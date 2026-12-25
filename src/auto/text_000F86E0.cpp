/* 16 functions from 0x000F86E0 to 0x000F9696, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

struct GroupPair { int item; unsigned int key; };
struct Group { char pad0[0xe0]; int root; unsigned int count; GroupPair pairs[50]; char pad278[4]; int total; int buffer; };
extern int D_002EED14, g_player, D_00313B60;
static inline int GetCurrentCamera(void)
{
    int cam;
    if (D_002EED14 == 0) {
        cam = **(int **)(*(int *)(g_player + 0x2c) + 0x2c);
    } else {
        cam = **(int **)(D_00313B60 + 0x2c);
        if (cam == 0)
            cam = **(int **)(*(int *)(g_player + 0x2c) + 0x2c);
    }
    return cam;
}

void func_000F86E0(int param_1)
{
  int func_0007E570(...);
  int func_0009D640(...);
  int func_0001C990(...);
  int func_0001CB50(...);
  int func_00088940(...);
  int func_000F8680(...);
  int func_00110330(...);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_1;
  if (*(char *)(param_1 + 0x284) != '\0') {
    puVar4 = (undefined4 *)(param_1 + 0x294);
    param_1 = 6;
    do {
      for (puVar1 = (undefined4 *)*puVar4; puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)*puVar1) {
        iVar2 = puVar1[2];
        if ((*(byte *)(iVar2 + 0x11) & 0x20) != 0) {
          func_0007E570(*(undefined4 *)(iVar2 + 0x60));
        }
        if (((*(ushort *)(iVar2 + 0x10) & 0x40) == 0) && ((*(ushort *)(iVar2 + 0x10) & 1) != 0)) {
          func_0009D640(iVar2);
          if (*(char *)(iVar2 + 0x13) == '\x06') {
            func_0001C990(iVar2);
          }
          else if (*(char *)(iVar2 + 0x13) == '\x18') {
            func_0001CB50(iVar2);
          }
        }
      }
      puVar4 = puVar4 + 3;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    func_00088940(*(undefined4 *)(iVar3 + 0xe0),1);
    func_000F8680(*(undefined4 *)(iVar3 + 0xe0));
    func_00110330(*(undefined4 *)(iVar3 + 0xe0),0);
    *(undefined1 *)(iVar3 + 0x284) = 0;
    *(undefined1 *)(iVar3 + 0x285) = 0;
  }
  return;
}

void func_000F87B0(void)
{
  int func_000F86E0(...);
  int func_0009D640(...);
  extern unsigned int D_00324AF8;
  extern unsigned int D_00324968[];
  extern unsigned int D_00324884;
  extern unsigned int D_0032485C;
  extern unsigned int D_00324888;
  unsigned int i;
  unsigned int p;

  for (i = 0; i < D_00324AF8; i++) {
    func_000F86E0(D_00324968[i]);
  }
  p = D_00324884;
  if ((*(unsigned char *)(p + 0x10) & 8) == 0) {
    func_0009D640(p);
    func_0009D640(D_0032485C);
    func_0009D640(D_00324888);
  }
}

void func_000F8810(int param_1)
{
  extern unsigned int D_003268B0;
  extern int D_003080AC;
  int func_0011A5E0(...);
  int func_000F8810(...);
  unsigned int *node;

  if ((*(unsigned char *)(param_1 + 0xd0) & 1) == 0) {
    if (*(unsigned char *)(param_1 + 0x22) == D_003268B0) {
      if (D_003080AC != 0) {
        func_0011A5E0(param_1, 1);
      } else {
        func_0011A5E0(param_1, 0);
      }
    }
    for (node = *(unsigned int **)(param_1 + 0x28); node != 0; node = (unsigned int *)node[3]) {
      if ((*(unsigned char *)((char *)node + 6) & 8) == 0) {
        func_000F8810(*node);
      }
    }
  }
}

void _func_000F8870(int param_1)
{
    extern int D_00324AF8;
    extern char D_001DD0D0;
    extern int D_003080AC;
    int func_0013E469(...);
    int func_0011B990(...);
    int func_0011BF40(...);
    int func_0009D780(...);
    int func_0001CA30(...);
    int func_0001CB60(...);
    int func_00117100(...);
    char func_00012CF0(...);
    int func_00116E50(...);
    int func_00117130(...);
    int func_00013790(...);
    int func_00116FB0(...);
    int func_000F8810(...);
    int func_00110330(...);
    int **puVar1;
    int iVar2;
    int uVar4;
    unsigned int uVar5;
    int *puVar6;
    unsigned int uVar7;
    int iVar8;
    int local_84;
    char local_80[128];

    if (*(char *)(param_1 + 0x284) == 0) {
        if ((unsigned int)D_00324AF8 > 1) {
            func_0013E469(local_80, &D_001DD0D0, *(int *)(*(int *)(param_1 + 0xe0) + 0x38));
            if (*(int *)(param_1 + 0x278) != 0) {
                func_0011B990(*(int *)(param_1 + 0x278));
                *(int *)(param_1 + 0x278) = 0;
            }
            if (D_003080AC == 0) {
                uVar4 = func_0011BF40(local_80, 0);
            } else {
                uVar4 = func_0011BF40(local_80, 1);
            }
            *(int *)(param_1 + 0x278) = uVar4;
        }
        func_000F8810(*(int *)(param_1 + 0xe0));
        func_00110330(*(int *)(param_1 + 0xe0), 1);
        puVar6 = (int *)(param_1 + 0x294);
        local_84 = 6;
        do {
            for (puVar1 = *(int ***)puVar6; puVar1 != 0; puVar1 = (int **)*puVar1) {
                iVar8 = (int)puVar1[2];
                if ((*(unsigned short *)(iVar8 + 0x10) & 0x40) == 0 && (*(unsigned short *)(iVar8 + 0x10) & 1) != 0) {
                    func_0009D780(iVar8);
                    if (*(char *)(iVar8 + 0x13) == 6) {
                        func_0001CA30(iVar8);
                    } else if (*(char *)(iVar8 + 0x13) == 0x18) {
                        func_0001CB60(iVar8);
                    }
                }
            }
            puVar6 = puVar6 + 3;
            local_84--;
        } while (local_84 != 0);
        *(char *)(param_1 + 0x284) = 1;
        *(char *)(param_1 + 0x285) = 1;
        func_00117100();
        iVar8 = 0;
        uVar7 = 0;
        for (puVar6 = *(int **)(param_1 + 0x2d0); puVar6 != 0; puVar6 = (int *)*puVar6) {
            iVar2 = puVar6[2];
            if (*(char *)(iVar2 + 0x13) == 0x19 && func_00012CF0(iVar2) != 0) {
                iVar8 = func_00116E50(iVar8, uVar7 * 4 + 4, 1, 1);
                *(int *)(iVar8 + uVar7 * 4) = iVar2;
                uVar7 = uVar7 + 1;
            }
        }
        func_00117130();
        uVar5 = 0;
        if (uVar7 > 0) {
            do {
                func_00013790(*(int *)(iVar8 + uVar5 * 4));
                uVar5 = uVar5 + 1;
            } while (uVar5 < uVar7);
        }
        if (iVar8 != 0) {
            func_00116FB0(iVar8);
        }
    }
}
