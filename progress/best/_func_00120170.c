/* _func_00120170: the closest attempt so far, 76.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0011FE30.cpp */

int func_00120170(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, char *param_7)
{
  extern int D_003291C0, D_00329250, D_00329248, D_00329330, D_00329254, D_003281D0;
  extern char D_00325314[], D_00325318[];
  int func_0011FED0(...);
  int func_0011F920(...);
  char func_0011A930(...);
  char func_00120040(...);
  int func_0011F960(...);
  int *piVar1;
  int iVar2;
  int *puVar3;
  int uVar5;
  char *puVar7;
  int uVar6;
  char local_50[76];

  if (*(int *)(param_1 + 0x24) == D_003291C0) {
    return param_3;
  }
  *(int *)(param_1 + 0x24) = D_003291C0;
  if (param_7 == 0) {
    func_0011FED0(param_1, local_50);
    param_7 = local_50;
  }
  uVar5 = func_0011F920(param_1);
  if ((*(unsigned short *)(param_1 + 0x20) & 0x201) != 0) {
    D_00329250++;
  } else {
    D_00329248++;
    if (*(int *)(D_00325314 + (unsigned)*(unsigned char *)(param_1 + 0x22) * 0x1c) != 0) {
      if (D_00329330 == 0 && (*(unsigned short *)(param_1 + 0x20) & 0x804) != 0) {
        char c;
        if ((*(unsigned short *)(param_1 + 0x20) & 0x800) != 0)
          c = func_0011A930(param_1, param_7, param_4, param_5, param_6);
        else
          c = func_00120040(param_1, param_7, param_4, param_5, param_6);
        if (c == 0) {
          D_00329254++;
          goto done;
        }
      }
      (**(void (**)(int, char *, int))(D_00325314 + (unsigned)*(unsigned char *)(param_1 + 0x22) * 0x1c))(param_1, param_7, 0);
    }
  }
done:
  for (piVar1 = *(int **)(param_1 + 0x30); piVar1 != 0; piVar1 = (int *)piVar1[3]) {
    if ((*(unsigned char *)((char *)piVar1 + 6) & 0x10) == 0) {
      iVar2 = *piVar1;
      if ((*(unsigned char *)(iVar2 + 0x20) & 1) == 0 && *(unsigned char *)(iVar2 + 0x22) == D_003281D0) {
        *(int *)(param_2 + param_3 * 4) = iVar2;
        param_3++;
      }
    }
  }
  for (puVar3 = *(int **)(param_1 + 0x28); puVar3 != 0; puVar3 = (int *)puVar3[3]) {
    if ((*(unsigned short *)((char *)puVar3 + 6) & 0x10) == 0) {
      if ((*(unsigned short *)((char *)puVar3 + 6) & 1) == 0) {
        puVar7 = 0;
        uVar6 = *puVar3;
      } else {
        uVar6 = *puVar3;
        puVar7 = param_7;
      }
      param_3 = func_00120170(uVar6, param_2, param_3, param_4, param_5, param_6, puVar7);
    }
  }
  func_0011F960(uVar5);
  if (*(int *)(D_00325318 + (unsigned)*(unsigned char *)(param_1 + 0x22) * 0x1c) != 0) {
    (**(void (**)(int))(D_00325318 + (unsigned)*(unsigned char *)(param_1 + 0x22) * 0x1c))(param_1);
  }
  return param_3;
}
