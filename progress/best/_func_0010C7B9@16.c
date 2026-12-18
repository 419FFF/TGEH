/* _func_0010C7B9@16: the closest attempt so far, 70.3% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0010BA25.cpp */

unsigned short * __stdcall func_0010C7B9(unsigned int *param_1, unsigned short *param_2, unsigned int *param_3, unsigned short *param_4)
{
  int *piVar1;
  int iVar2;
  unsigned short *puVar3;
  int iVar5;
  unsigned short *puVar6;
  unsigned int *puVar7;
  unsigned short *puVar8;
  int *piVar10;
  int *local_c;
  int *local_8;

  iVar2 = (int)param_2;
  local_8 = 0;
  piVar1 = *(int **)(iVar2 + 0x38);
  if (piVar1 != 0) {
    local_c = (int *)(iVar2 + 0x38);
    do {
      piVar10 = piVar1;
      if ((unsigned int)piVar10[2] >= *param_3 && (param_4 == 0 || (unsigned short *)piVar10[1] == param_4)) {
        param_2 = (unsigned short *)piVar10[1];
        if (param_1[0x161] != 0)
          iVar5 = ((int (__stdcall *)(unsigned int *, unsigned short **, unsigned int *))param_1[0x161])(param_1, &param_2, param_3);
        else
          iVar5 = __imp__NtAllocateVirtualMemory(&param_2, 0, param_3, 0x1000, 4);
        puVar3 = param_2;
        if (iVar5 < 0) return 0;
        *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) - (*param_3 >> 0xc);
        if (*(int *)(iVar2 + 0x1c) == piVar10[2]) *(int *)(iVar2 + 0x1c) = 0;
        puVar8 = *(unsigned short **)(iVar2 + 0x40);
        if ((*(unsigned char *)((int)puVar8 + 5) & 0x10) != 0 && puVar8 + (unsigned int)*puVar8 * 8 == (unsigned short *)piVar10[1]) goto found;
        if (local_8 == 0) puVar8 = *(unsigned short **)(iVar2 + 0x28);
        else puVar8 = (unsigned short *)(local_8[2] + local_8[1]);
        if ((*(unsigned char *)((int)puVar8 + 5) & 0x10) != 0) goto found;
        goto next;
      }
      piVar1 = (int *)*piVar10;
      local_c = piVar10;
      local_8 = piVar10;
    } while (piVar1 != 0);
  }
  return 0;
next:
  param_4 = puVar8;
  puVar8 = param_4 + (unsigned int)*param_4 * 8;
  if (*(unsigned short **)(iVar2 + 0x2c) <= puVar8 || *puVar8 == 0) {
    if (puVar8 != param_2) return 0;
    puVar8 = param_4;
    goto found;
  }
  if ((*(unsigned char *)((int)puVar8 + 5) & 0x10) != 0) {
found:
    *(unsigned char *)((int)puVar8 + 5) &= 0xef;
    piVar10[1] = piVar10[1] + *param_3;
    piVar1 = piVar10 + 2;
    *piVar1 = *piVar1 - *param_3;
    if (*piVar1 == 0) {
      if (piVar10[1] == *(int *)(iVar2 + 0x2c)) {
        *(unsigned char *)((int)param_2 + 5) = 0x10;
        puVar6 = param_2;
      } else {
        *(unsigned char *)((int)param_2 + 5) = 0;
        puVar6 = *(unsigned short **)(iVar2 + 0x28);
      }
      *(unsigned short **)(iVar2 + 0x40) = puVar6;
      iVar5 = *piVar10;
      *local_c = iVar5;
      func_0010C705((void *)iVar2, (unsigned int *)piVar10);
      *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) - 1;
    } else {
      *(unsigned char *)((int)param_2 + 5) = 0x10;
      *(unsigned short **)(iVar2 + 0x40) = param_2;
    }
    *(char *)(puVar3 + 2) = (char)puVar8[2];
    *puVar3 = (unsigned short)(*param_3 >> 4);
    puVar3[1] = *puVar8;
    if ((*(unsigned char *)((int)puVar3 + 5) & 0x10) == 0)
      puVar3[(unsigned int)*puVar3 * 8 + 1] = *puVar3;
    if (*(int *)(iVar2 + 0x1c) == 0) {
      for (puVar7 = *(unsigned int **)(iVar2 + 0x38); puVar7 != 0; puVar7 = (unsigned int *)*puVar7) {
        if (*(unsigned int *)(iVar2 + 0x1c) <= puVar7[2]) *(unsigned int *)(iVar2 + 0x1c) = puVar7[2];
      }
    }
    return puVar3;
  }
  goto next;
}
