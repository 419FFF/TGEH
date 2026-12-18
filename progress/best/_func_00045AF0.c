/* _func_00045AF0: the closest attempt so far, 6.7% match, by autopilot; it belongs in src/auto/text_000452F0.cpp */

void func_00045AF0(int param_1, int *param_2, char param_3)
{
  int func_000A2310(int);
  extern float D_001D27B8;
  extern float D_001D290C;
  int func_000A22B0(int,int,int,int,int,int);
  int func_000A2350(int,float);
  int iVar1;
  int iVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  undefined4 uVar6;
  
  iVar1 = param_1 + 100;
  lVar3 = (longdouble)func_000A2310((int)(iVar1));
  iVar2 = **(int **)(*(int *)(param_1 + 0x84) + 0x10);
  lVar4 = (longdouble)*(ushort *)(iVar2 + 0x18);
  lVar5 = (longdouble)*(ushort *)(iVar2 + 0x1a);
  if (lVar4 == lVar5) {
    lVar3 = (longdouble)D_001D27B8;
  }
  else {
    lVar3 = (lVar3 - lVar4) / (lVar5 - lVar4);
  }
  lVar4 = (longdouble)*param_2;
  if (*param_2 < 0) {
    lVar4 = lVar4 + (longdouble)D_001D290C;
  }
  lVar5 = (longdouble)param_2[1];
  if (param_2[1] < 0) {
    lVar5 = lVar5 + (longdouble)D_001D290C;
  }
  if (param_3 == '\0') {
    uVar6 = 1;
  }
  else {
    uVar6 = 2;
  }
  func_000A22B0((int)(iVar1), (int)(uVar6), (int)(*param_2), (int)(param_2[1]), (int)(param_2[2]), (int)(0x3e4ccccd));
  func_000A2350((int)(iVar1), (float)((lVar5 - lVar4) * lVar3 + lVar4));
  return;
}
