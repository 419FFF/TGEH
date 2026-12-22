/* _func_0002C640: the closest attempt so far, 96.4% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0002BFE0.cpp */

void func_0002C640(int param_1)
{
  int func_00116A90(...);
  int func_0009C7A0(...);
  extern char D_001D3AD4, D_001D3ACC, D_001D3A70, D_001D3A68, D_001D3AC4, D_001D3A60, D_001D3A58, D_001D3ABC, D_001D3AB4, D_001D3A40;
  int func_00110060(...);
  int iVar2;
  int *puVar3;
  float *pfVar4;
  int flag;

  iVar2 = func_00116A90(0x80, 1, 1);
  *(int *)(param_1 + 0x110) = iVar2;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3AD4, 1);
  *(int *)(iVar2 + 0x68) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3ACC, 1);
  *(int *)(iVar2 + 0x6c) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3A70, 1);
  *(int *)(iVar2 + 0x50) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3A68, 1);
  *(int *)(iVar2 + 0x58) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3AC4, 1);
  *(int *)(iVar2 + 0x60) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3A60, 1);
  *(int *)(iVar2 + 0x54) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3A58, 1);
  *(int *)(iVar2 + 0x5c) = *puVar3;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3ABC, 1);
  *(int *)(iVar2 + 100) = *puVar3;
  pfVar4 = (float *)func_0009C7A0(param_1, &D_001D3AB4, 0);
  flag = (pfVar4 != 0 && *pfVar4 != 0.0f);
  *(char *)(iVar2 + 0x78) = flag;
  puVar3 = (int *)func_0009C7A0(param_1, &D_001D3A40, 0);
  if (puVar3 != 0) {
    *(int *)(iVar2 + 0x74) = *puVar3;
    func_00110060(*(int *)(param_1 + 0x2c), iVar2 + 0x10);
    return;
  }
  *(int *)(iVar2 + 0x74) = 0;
  func_00110060(*(int *)(param_1 + 0x2c), iVar2 + 0x10);
}
