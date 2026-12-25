/* _func_00148800: the closest attempt so far, 32.2% match, by deep-permuter; it belongs in src/auto/text_00148220.cpp */

int *func_00148800(int *param_1, undefined4 *param_2, int *param_3)
{
  int func_0013AF50(...);
  int func_00131EB0(...);
  int func_00131D60(int, void *, int);
  void func_00117100(void);
  int new_var2;
  int func_00116A90(...);
  void func_00117130(void);
  int func_0013AF70(...);
  void func_001480C0(void *, int);
  int func_00116FB0(...);
  int *new_var4;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  volatile int uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  volatile unsigned int uVar8;
  undefined4 *puVar9;
  byte bVar10;
  int *new_var3;
  int new_var;
  piVar2 = param_1;
  bVar10 = 0;
  puVar1 = param_2;
  uVar4 = *param_1;
  uVar4 = uVar4 + 0xc;
  piVar6 = param_3;
  if ((*((uint *) uVar4)) < 0)
  {
    for (; piVar6 != ((int *) 0x0); piVar6 = (int *) (((int) piVar6) - ((int) param_1)))
    {
      new_var = 3;
      uVar8 = piVar2[new_var] & 0x1ffff;
      param_1 = piVar6;
      if (uVar8 == 0)
      {
        func_0013AF50(*((undefined4 *) (piVar2[1] + 0x82c)));
        func_00131EB0(*((undefined4 *) piVar2[1]), piVar2[4], 0);
        new_var4 = piVar2;
        func_00131D60((int) (*((undefined4 *) new_var4[1])), (void *) (&param_1), (int) 4);
        func_00117100();
        uVar4 = func_00116A90(param_1, 1, 1);
        func_00117130();
        func_00131D60((int) (*((undefined4 *) piVar2[1])), (void *) uVar4, (int) param_1);
        new_var3 = piVar2;
        piVar2[4] = (((int) param_1) + new_var3[4]) + 4;
        func_0013AF70(*((undefined4 *) (new_var3[1] + 0x82c)));
        func_001480C0((void *) uVar4, (int) new_var3[2]);
        func_00116FB0(uVar4);
      }
      param_1 = (int *) (0x20000 - uVar8);
      if (piVar6 < ((int *) (0x20000 - uVar8)))
      {
        uVar4++;
        param_1 = piVar6;
      }
      puVar7 = (undefined4 *) (new_var3[2] + uVar8);
      puVar9 = puVar1;
      for (uVar5 = ((uint) param_1) >> 2; uVar5 != 0; uVar5 = uVar5 - 1)
      {
        *puVar9 = *puVar7;
        puVar7 = (puVar7 + (((uint) bVar10) * (-2))) + 1;
        puVar9 = (puVar9 + (((uint) bVar10) * (-2))) + 1;
      }

      for (uVar8 = ((uint) param_1) & new_var; uVar8; uVar8 = uVar8 - 1)
      {
        *((undefined1 *) puVar9) = *((undefined1 *) puVar7);
        puVar7 = (undefined4 *) ((((int) puVar7) + (((uint) bVar10) * (-2))) + 1);
        puVar9 = (undefined4 *) ((((int) puVar9) + (((uint) bVar10) * (-2))) + 1);
      }

      piVar2[new_var] = new_var3[new_var] + ((int) param_1);
      puVar1 = (undefined4 *) (((int) puVar1) + ((int) param_1));
    }

    return param_3;
  }
  piVar3 = (int *) (new_var2 = ((*((uint *) ((*param_1) + 0xc))) & 0x7fffffff) - param_1[new_var]);
  if ((piVar3 - 1) < (param_3 - 1))
  {
    uVar4--;
  }
  func_0013AF50(*((undefined4 *) (param_1[1] + 0x82c)));
  func_00131EB0(*((undefined4 *) new_var3[1]), (*((int *) ((*new_var3) + 8))) + new_var3[new_var], 0);
  ;
  func_00131D60((int) (*((undefined4 *) new_var3[1])), (void *) param_2, (int) piVar3);
  func_0013AF70(*((undefined4 *) (new_var3[1] + 0x82c)));
  piVar2[3] = new_var3[new_var] + ((int) piVar3);
  return piVar3;
}
