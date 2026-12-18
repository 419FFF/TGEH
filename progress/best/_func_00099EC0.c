/* _func_00099EC0: the closest attempt so far, 99.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000990F0.cpp */

void func_00099EC0(void)
{
  extern char *D_00324AFC;
  int func_00088A50(...);
  unsigned char bVar1, bVar2, bVar4;
  unsigned char *pbVar6;
  int iVar5;
  int local_8, local_4;
  int *node;

  local_4 = 0;
  if (*(int *)(D_00324AFC + 0xe4) != 0) {
    local_8 = 0xe8;
    do {
      for (node = *(int **)(*(int *)(local_8 + D_00324AFC) + 0x294); node != 0; node = (int *)*node) {
        iVar5 = node[2];
        pbVar6 = 0;
        if (*(char *)(iVar5 + 0x12) == 1) {
          pbVar6 = (unsigned char *)(iVar5 + 0x170);
        } else if (*(char *)(iVar5 + 0x12) == 0xb) {
          pbVar6 = (unsigned char *)(iVar5 + 0x120);
        }
        if (*(char *)(iVar5 + 0x13) == 0x34) {
          pbVar6 = *(unsigned char **)(iVar5 + 0x15c);
        }
        if (pbVar6 != 0) {
          if ((pbVar6[3] & 4) != 0) {
            func_00088A50(*(int *)(iVar5 + 0x2c), 0x3f800000, 1);
            pbVar6[3] = pbVar6[3] & 0xfa;
          } else {
            bVar4 = pbVar6[3] & 0xf7;
            pbVar6[3] = bVar4;
            if ((*(unsigned char *)(*(int *)(iVar5 + 0x2c) + 0x20) & 1) != 0) {
              pbVar6[3] = bVar4 | 8;
            }
            bVar4 = pbVar6[3];
            if (((bVar4 & 1) != 0) && ((bVar4 & 8) == 0)) {
              bVar1 = pbVar6[2];
              bVar2 = *pbVar6;
              if (bVar1 < bVar2) {
                bVar4 = bVar4 | 2;
                pbVar6[3] = bVar4;
              } else if ((int)bVar1 < (int)pbVar6[1] + (int)bVar2) {
                bVar4 = bVar4 & 0xfd;
                pbVar6[3] = bVar4;
              }
              pbVar6[2] = bVar1 + 1;
              if ((unsigned int)(unsigned char)(bVar1 + 1) == (unsigned int)pbVar6[1] + (unsigned int)bVar2) {
                pbVar6[2] = 0;
              }
              if ((pbVar6[3] & 2) == 0) {
                func_00088A50(*(int *)(iVar5 + 0x2c), 0x3e4ccccd, 1);
              } else {
                func_00088A50(*(int *)(iVar5 + 0x2c), 0x3f4ccccd, 1);
              }
            }
          }
        }
      }
      local_4 = local_4 + 1;
      local_8 = local_8 + 8;
    } while (local_4 != *(int *)(D_00324AFC + 0xe4));
  }
}
