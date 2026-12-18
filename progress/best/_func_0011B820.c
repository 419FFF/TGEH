/* _func_0011B820: the closest attempt so far, 77.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0011B080.cpp */

int func_0011B820(char *param_1)
{
  int func_0011B690(...), func_0011B700(...), func_0011C3E0(...), func_00116A90(...), func_0011C3B0(...), func_0012B1A0(...), func_0013B280(...);
  char *func_0013B1E0(...);
  void func_0013AF50(int);
  void func_0013AF70(int);
  extern int D_003278A8, D_003278A0;
  extern volatile int D_003278B0;
  char c;
  int iVar3, iVar4;
  char *pcVar5, *pcVar6, *pcVar7;
  unsigned int h;

  iVar3 = func_0011B690(param_1);
  func_0013AF50(D_003278A8);
  iVar4 = func_0011B700(iVar3, param_1);
  if (iVar4 != 0) {
    if (*(char *)(iVar4 + 0x18) != 0) {
      D_003278B0 = D_003278B0 + 1;
      *(short *)(iVar4 + 0x28) = *(short *)(iVar4 + 0x28) + 1;
      *(short *)(iVar4 + 0x2c) = *(short *)(iVar4 + 0x2c) + 1;
      goto done;
    }
    func_0011C3E0(iVar4);
  }
  pcVar5 = func_0013B1E0();
  iVar4 = func_00116A90(strlen(param_1) + strlen(pcVar5) + 0x3a, 1, 1);
  *(short *)(iVar4 + 0x28) = 1;
  *(short *)(iVar4 + 0x2c) = 1;
  *(short *)(iVar4 + 0x2a) = 0;
  *(int *)(iVar4 + 0x1c) = iVar4 + 0x38;
  *(int *)(iVar4 + 0x20) = iVar4 + 0x39 + strlen(param_1);
  pcVar6 = param_1;
  do {
    c = *pcVar6;
    pcVar6[(iVar4 + 0x38) - (int)param_1] = c;
    pcVar6++;
  } while (c != 0);
  pcVar6 = *(char **)(iVar4 + 0x20);
  pcVar7 = pcVar5;
  do {
    c = *pcVar7;
    pcVar7++;
    *pcVar6 = c;
    pcVar6++;
  } while (c != 0);
  *(char *)(iVar4 + 0x1a) = -(*(int *)(pcVar5 + 0x80) != 0);
  if (*(int *)(pcVar5 + 0x84) >= 0) {
    *(int *)(iVar4 + 0x30) = *(int *)(pcVar5 + *(int *)(pcVar5 + 0x84) * 4 + 0x88);
  } else {
    *(int *)(iVar4 + 0x30) = 0;
  }
  h = func_0012B1A0(param_1);
  func_0011C3B0(iVar3 + 0x1c + (((h >> 8) + (h >> 0x10) + h + (h >> 0x18)) & 0xff) * 0xc, iVar4, iVar4);
  *(int *)(iVar4 + 0x24) = 0;
  *(char *)(iVar4 + 0x18) = 3;
  func_0013B280(D_003278A0, 1);
done:
  func_0013AF70(D_003278A8);
  return iVar4;
}
