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
  int node_set_enabled(...);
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
    node_set_enabled(*(undefined4 *)(iVar3 + 0xe0),0);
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
  extern unsigned int g_meshNodeType;
  extern int D_003080AC;
  int func_0011A5E0(...);
  int func_000F8810(...);
  unsigned int *node;

  if ((*(unsigned char *)(param_1 + 0xd0) & 1) == 0) {
    if (*(unsigned char *)(param_1 + 0x22) == g_meshNodeType) {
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

/* Activates a group once it is idle: rebuilds its marker (named from the level, "%s.mrk")
   when there is more than one group, clears the six object lists of the group, and sets the
   group's active flags. Then it collects the type 0x19 objects that pass func_00012CF0 into a
   heap array, calls func_00013790 on each of them, and frees the array. */
void _func_000F8870(int group)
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
    int heap_realloc(...);
    int func_00117130(...);
    int func_00013790(...);
    int heap_free(...);
    int func_000F8810(...);
    int node_set_enabled(...);
    int **node;
    int item;
    int new_marker;
    unsigned int hit_count;
    int *list;
    unsigned int k;
    int hits;
    int candidate;
    int pass;
    char name[128];

    if (*(char *)(group + 0x284) == 0) {
        if ((unsigned int)D_00324AF8 > 1) {
            func_0013E469(name, &D_001DD0D0, *(int *)(*(int *)(group + 0xe0) + 0x38));
            if (*(int *)(group + 0x278) != 0) {
                func_0011B990(*(int *)(group + 0x278));
                *(int *)(group + 0x278) = 0;
            }
            if (D_003080AC == 0) {
                new_marker = func_0011BF40(name, 0);
            } else {
                new_marker = func_0011BF40(name, 1);
            }
            *(int *)(group + 0x278) = new_marker;
        }
        func_000F8810(*(int *)(group + 0xe0));
        node_set_enabled(*(int *)(group + 0xe0), 1);
        list = (int *)(group + 0x294);
        pass = 6;
        do {
            for (node = *(int ***)list; node != 0; node = (int **)*node) {
                item = (int)node[2];
                if ((*(unsigned short *)(item + 0x10) & 0x40) == 0 && (*(unsigned short *)(item + 0x10) & 1) != 0) {
                    func_0009D780(item);
                    if (*(char *)(item + 0x13) == 6) {
                        func_0001CA30(item);
                    } else if (*(char *)(item + 0x13) == 0x18) {
                        func_0001CB60(item);
                    }
                }
            }
            list = list + 3;
            pass--;
        } while (pass != 0);
        *(char *)(group + 0x284) = 1;
        *(char *)(group + 0x285) = 1;
        func_00117100();
        hits = 0;
        hit_count = 0;
        for (list = *(int **)(group + 0x2d0); list != 0; list = (int *)*list) {
            candidate = list[2];
            if (*(char *)(candidate + 0x13) == 0x19 && func_00012CF0(candidate) != 0) {
                hits = heap_realloc(hits, hit_count * 4 + 4, 1, 1);
                *(int *)(hits + hit_count * 4) = candidate;
                hit_count = hit_count + 1;
            }
        }
        func_00117130();
        k = 0;
        if (hit_count > 0) {
            do {
                func_00013790(*(int *)(hits + k * 4));
                k = k + 1;
            } while (k < hit_count);
        }
        if (hits != 0) {
            heap_free(hits);
        }
    }
}
