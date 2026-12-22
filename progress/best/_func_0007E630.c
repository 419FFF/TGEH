/* _func_0007E630: the closest attempt so far, 87.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0007DCE0.cpp */

void _func_0007E630(int param_1, int param_2, int param_3, float param_4)
{
  int _func_0011BDD0(...);
  float _func_0012E870(...);
  int _func_001100A0(...);
  int _func_0011AFD0(...);
  int iVar3;
  int iVar4;
  int iVar5;
  unsigned int local_8;
  float fVar2;
  int local_4;

  iVar5 = 0;
  local_8 = 0;
  if (*(unsigned int *)(param_1 + 0x27c) != 0) {
    do {
      iVar3 = *(int *)(iVar5 + *(int *)(param_1 + 0x280));
      iVar4 = _func_0011BDD0(*(int *)(iVar3 + 0xe0), 0);
      if (iVar4 != 0) {
        if (*(short *)(iVar4 + 6) == 0) {
          (*(short *)(*(int *)(iVar3 + 0xe0) + 0x2a))--;
        }
        else {
          (*(short *)(*(int *)(iVar3 + 0xe0) + 0x2a))--;
          fVar2 = *(float *)(iVar5 + 4 + *(int *)(param_1 + 0x280)) + param_4;
          if (_func_0012E870(param_2 + 0x30, iVar5 + *(int *)(param_1 + 0x280) + 8) < fVar2) {
            _func_001100A0(*(int *)(iVar5 + *(int *)(param_1 + 0x280)), &local_4);
            _func_0011AFD0(*(int *)(iVar5 + *(int *)(param_1 + 0x280)), param_2, param_3, local_4);
          }
        }
      }
      local_8 = local_8 + 1;
      iVar5 = iVar5 + 0x18;
    } while (local_8 < *(unsigned int *)(param_1 + 0x27c));
  }
}
