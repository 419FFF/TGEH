/* _func_0012B1F0: the closest attempt so far, 85.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0012ADA0.cpp */

void _func_0012B1F0(unsigned char *param_1, int param_2)
{
  short *psVar1;
  unsigned char bVar2;
  unsigned char bVar3;
  unsigned char *pbVar4;
  unsigned char *pbVar5;
  unsigned char bVar6;
  unsigned int uVar7;
  unsigned char cVar8;
  unsigned int uVar9;
  unsigned int uVar10;
  int iVar11;
  unsigned int *local_14;
  unsigned int local_10;
  unsigned short local_c;
  unsigned int bits;

  pbVar4 = param_1;
  bVar2 = param_1[1];
  bVar3 = *param_1;
  cVar8 = bVar2 >> 7;
  pbVar5 = param_1 + 2;
  bVar6 = bVar2 & 0x7f;
  if (cVar8) {
    local_c = *(unsigned short *)pbVar5;
    pbVar5 += 2;
  }
  local_14 = (unsigned int *)(pbVar5 + bVar6 * 2);
  if (((int)local_14 - (int)pbVar4 & 3U) != 0) {
    local_14 = (unsigned int *)((int)local_14 + 2);
  }
  if (bVar6 <= 2) {
    local_10 = 1;
    uVar7 = 1;
  }
  else if (bVar6 <= 4) {
    local_10 = 3;
    uVar7 = 2;
  }
  else if (bVar6 <= 0x10) {
    local_10 = 0xf;
    uVar7 = 4;
  }
  uVar10 = (unsigned int)bVar3 << 2;
  iVar11 = 0;
  uVar9 = 0;
  if (uVar10 > 0) {
    do {
      if ((cVar8 == 0) || ((uVar9 & 3) != 3)) {
        if (iVar11 == 0) {
          bits = *local_14;
          local_14 = local_14 + 1;
          iVar11 = 0x20;
        }
        *(unsigned short *)(param_2 + uVar9 * 2) = *(unsigned short *)(pbVar5 + (bits & local_10) * 2);
        iVar11 = iVar11 - uVar7;
        bits = bits >> uVar7;
      }
      else {
        *(unsigned short *)(param_2 + uVar9 * 2) = local_c;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar10);
  }
  iVar11 = 0;
  uVar7 = 0;
  if (uVar10 > 0) {
    do {
      if ((cVar8 == 0) || ((uVar7 & 3) != 3)) {
        if (iVar11 == 0) {
          bits = *local_14;
          local_14 = local_14 + 1;
          iVar11 = 0x20;
        }
        iVar11 = iVar11 - 4;
        psVar1 = (short *)(param_2 + uVar7 * 2);
        *psVar1 = *psVar1 + (bits & 0xf);
        bits = bits >> 4;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar10);
  }
}
