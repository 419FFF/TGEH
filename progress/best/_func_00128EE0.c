/* _func_00128EE0: the closest attempt so far, 68.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_001280C0.cpp */

void func_00128EE0(int param_1, unsigned int *param_2)
{
  unsigned int *puVar2 = param_2;
  unsigned short *puVar5;
  unsigned short *pi;
  unsigned int uVar3;
  int iVar4;
  int local_8;
  unsigned int local_4;
  for (uVar3 = 0; uVar3 < 26; uVar3++) param_2[uVar3] = 0xff7fffff;
  local_4 = 0;
  pi = *(unsigned short **)((char *)param_2 + 0x6c);
  if (*(unsigned short *)((char *)param_2 + 0x68) != 0) {
    do {
      local_8 = 3;
      puVar5 = pi;
      do {
        uVar3 = 0;
        iVar4 = (unsigned int)*puVar5 * 0x68;
        do {
          if ((double)*(float *)(*(int *)(param_1 + 8) + iVar4) > (double)*(float *)&puVar2[uVar3]) {
            puVar2[uVar3] = *(unsigned int *)(*(int *)(param_1 + 8) + iVar4);
          }
          if ((double)*(float *)(*(int *)(param_1 + 8) + 4 + iVar4) > (double)*(float *)&puVar2[uVar3 + 1]) {
            puVar2[uVar3 + 1] = *(unsigned int *)(*(int *)(param_1 + 8) + 4 + iVar4);
          }
          uVar3 = uVar3 + 2;
          iVar4 = iVar4 + 8;
        } while (uVar3 < 0x1a);
        puVar5 = puVar5 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      local_4 = local_4 + 1;
      pi = pi + 4;
    } while (local_4 < *(unsigned short *)((char *)puVar2 + 0x68));
  }
}
