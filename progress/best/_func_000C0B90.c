/* _func_000C0B90: the closest attempt so far, 72.9% match, by deep-permuter; it belongs in src/auto/text_000C0B90.cpp */

void func_000C0B90(int param_1)
{
  extern undefined4 D_00307DF8;
  int func_00110060(...);
  extern int D_00314D90;
  int func_0009D280(...);
  extern float D_00307DB4;
  extern float D_001D27B0;
  int func_0012EA60(...);
  int func_0012ED20(...);
  int *new_var3;
  longdouble new_var7;
  extern float D_001D27F8;
  extern float D_001D35F8;
  extern float D_001E461C;
  int func_0012E590(...);
  int func_00068DA0(...);
  extern float D_001D2B64;
  int func_0012ECA0(...);
  int func_000120B0(...);
  int func_0012F7A0(...);
  int func_0012E6D0(...);
  float new_var4;
  int func_0012E940(...);
  extern float D_001D35FC;
  extern float D_001D4EB0;
  extern float D_001D2C00;
  undefined4 *new_var5;
  int func_00131760(...);
  int new_var;
  extern float D_001D27EC;
  int func_0012EB70(...);
  int func_001105E0(...);
  int func_0009D3E0(...);
  float func_00131230(...);
  extern float D_001D9A24;
  extern float D_001D5D00;
  int func_000696A0(...);
  int func_0006A4A0(...);
  int func_000C0AB0(...);
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  longdouble lVar5;
  longdouble lVar6;
  undefined4 local_ae0;
  undefined4 local_adc;
  undefined4 local_ad8;
  undefined1 local_ad0[12];
  undefined4 local_ac4;
  undefined4 local_ac0;
  undefined4 local_abc;
  undefined4 local_ab8;
  undefined4 local_ab4;
  int new_var6;
  undefined4 local_ab0;
  undefined4 local_aac;
  volatile short local_aa8;
  undefined4 *new_var2;
  undefined4 local_aa4;
  undefined4 local_aa0;
  undefined4 local_a9c;
  undefined4 local_a98;
  float local_a94;
  undefined1 local_a90[32];
  undefined4 local_a70;
  undefined4 local_a6c;
  undefined4 local_a68;
  undefined1 local_a60[4];
  float local_a5c;
  undefined1 local_a4c[12];
  undefined1 local_a40[48];
  undefined4 local_a10;
  undefined4 local_a0c;
  undefined4 local_a08;
  undefined1 local_a00[64];
  undefined1 local_9c0[64];
  undefined1 local_980[2428];
  bVar4 = 0;
  iVar2 = *((int *) (D_00307DF8 + 0x110));
  func_00110060(*((undefined4 *) (param_1 + 0x2c)), local_a90);
  func_00110060(*((undefined4 *) (D_00307DF8 + 0x2c)), local_a00);
  func_00110060(*((undefined4 *) (D_00314D90 + 0x2c)), local_9c0);
  switch (*((undefined4 *) (param_1 + 0x110)))
  {
    case 1:
      func_0009D280(param_1);
      *((undefined4 *) (param_1 + 0x110)) = 2;
      *((float *) (param_1 + 0x114)) = D_00307DB4 + D_001D27B0;
      *((undefined4 *) (param_1 + 0x118)) = local_a70;
      local_ab0 = param_1 + 0x11c;
      *((undefined4 *) local_ab0) = local_a6c;
      *((undefined4 *) (param_1 + 0x120)) = local_a68;
      func_0012EA60((undefined4 *) (param_1 + 0x118));
      puVar3 = (undefined4 *) (param_1 + 0x150);
      for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
      *puVar3 = 0;
      puVar3 = (puVar3 + (((uint) bVar4) * (-2))) + 1;
    }

      break;

    case 2:
      func_0012ED20(&local_ae0, param_1 + 0x118, (((*((float *) (param_1 + 0x114))) - D_00307DB4) * D_001D27F8) + D_001D35F8);
      func_0012ED20(local_ad0, &local_ae0, D_001E461C);
      func_0012E590(local_a60, local_ad0);
      if ((*((float *) (param_1 + 0x114))) < D_00307DB4)
    {
      if (1 != 0)
      {
        *((undefined4 *) (param_1 + 0x110)) = 3;
      }
    }
      local_ab4 = 0;
      local_ab0 = 0x3f800000;
      local_aac = 0;
      local_aa8 = 0x3dcccccd;
      func_00068DA0(local_a90, &local_ab4, 0);
      break;

    case 3:
      *((undefined4 *) (param_1 + 0x110)) = 4;
      *((float *) (param_1 + 0x114)) = D_00307DB4 + D_001D2B64;
      func_0012EA60(param_1 + 0x118);
      func_0012ECA0(param_1 + 0x118, 0x42480000);
      break;
      ;

    case 4:
      if (((*((char *) (param_1 + 0x174))) != '\0') && ((*((char *) (param_1 + 0x128))) != '\0'))
    {
      func_000120B0(param_1 + 0x150, 0xbf800000, 1, 1);
      *((undefined4 *) (param_1 + 0x110)) = 5;
      return;
    }
      local_ac4 = 0;
      local_ac0 = 0x3f800000;
      local_abc = 0;
      local_ab8 = 0x3dcccccd;
      func_00068DA0(local_a90, &local_ac4, 0);
      func_00110060(*((undefined4 *) (D_00307DF8 + 0x2c)), local_a40);
      new_var6 = 0xec;
      local_aa4 = *((undefined4 *) (D_00307DF8 + 0xe8));
      local_aa0 = *((undefined4 *) (D_00307DF8 + new_var6));
      local_a9c = *((undefined4 *) (D_00307DF8 + 0xf0));
      func_0012F7A0(&local_aa4, local_a40);
      func_0012E6D0(&local_ae0, &local_aa4, local_a60);
      func_0012EA60(&local_ae0);
      func_0012ED20(&local_ab4, &local_ae0, 0x41a00000);
      iVar2 = param_1 + 0x118;
      func_0012E590(iVar2, &local_ab4);
      lVar5 = (longdouble) func_0012E940(iVar2);
      if (((longdouble) D_001D35FC) < lVar5)
    {
      *((undefined4 *) (param_1 + 0x110)) = 10;
      func_0012ECA0(iVar2, (float) (((longdouble) D_001D35FC) / lVar5));
    }
      func_0012ED20(local_ad0, iVar2, D_001E461C);
      func_0012E590(local_a60, local_ad0);
      if ((*((float *) (param_1 + 0x114))) < D_00307DB4)
    {
      *((undefined4 *) (param_1 + 0x110)) = 7;
    }
      break;
      new_var2 = (undefined4 *) (param_1 + 0x110);

    case 5:
      do
    {
      *((undefined4 *) (param_1 + 0x110)) = 6;
      func_0012ECA0(param_1 + 0x118, 0xbf800000);
      break;
    }
    while (0);

    case 6:
      local_aa4 = 0;
      local_aa0 = 0x3f800000;
      local_a9c = 0;
      local_a98 = 0x3e99999a;
      func_00068DA0(local_a90, &local_aa4, 0);
      func_00110060(*((undefined4 *) (D_00314D90 + 0x2c)), local_a40);
      local_ac4 = *((undefined4 *) (D_00314D90 + 0xe8));
      local_ac0 = *((undefined4 *) (D_00314D90 + new_var6));
      local_abc = *((undefined4 *) (D_00314D90 + 0xf0));
      func_0012F7A0(&local_ac4, local_a40);
      func_0012E6D0(&local_ae0, &local_ac4, local_a60);
      func_0012EA60(&local_ae0);
      func_0012ED20(&local_ab4, &local_ae0, 0x41f00000);
      iVar2 = param_1 + 0x118;
      new_var5 = &local_ab4;
      func_0012E590(iVar2, new_var5);
      lVar5 = (longdouble) func_0012E940(iVar2);
      if (((longdouble) D_001D4EB0) < lVar5)
    {
      new_var4 = (float) (((longdouble) D_001D4EB0) / lVar5);
      func_0012ECA0(iVar2, new_var4);
    }
      func_0012ED20(local_ad0, iVar2, D_001E461C);
      func_0012E590(local_a60, local_ad0);
      if ((*((float *) (param_1 + 0x114))) < D_00307DB4)
    {
      *((undefined4 *) (param_1 + 0x110)) = 7;
    }
      break;

    case 7:
      fVar1 = D_00307DB4 + D_001D2B64;
      *((undefined4 *) ((param_1 + 0x110) ^ 0)) = 8;
      *((float *) (param_1 + 0x114)) = fVar1;
      lVar5 = (longdouble) func_0012E940(param_1 + 0x118);
      *((float *) (param_1 + 0x124)) = (float) lVar5;
      func_0012EA60(param_1 + 0x118);
      break;
      D_00307DF8 = param_1 + 0x118;

    case 8:
      func_0012ED20(local_ad0, param_1 + 0x118, (((*((float *) (param_1 + 0x124))) * ((*((float *) (param_1 + 0x114))) - D_00307DB4)) * D_001D2C00) * D_001E461C);
      func_0012E590(local_a60, local_ad0);
      if (D_00307DB4 <= (*((float *) (param_1 + 0x114))))
    {
      break;
      dummy_label_125951:
      ;

      ;
      ;
      ;
      ;
      ;
      ;
      ;
    }

    case 9:
      *((undefined4 *) (param_1 + 0x110)) = 10;
      break;
      new_var = func_00131760();

    new_var7 = (longdouble) func_00131760();
    case 0xb:
      func_0009D280(param_1);
      lVar5 = new_var7;
      local_a94 = (float) (lVar5 - ((longdouble) D_001D27EC));
      lVar6 = (longdouble) new_var;
      lVar5 = (longdouble) D_001D27EC;
      *((undefined4 *) local_ab0) = 0x3f800000;
      *((float *) (param_1 + 0x120)) = local_a94;
      *((float *) D_00307DF8) = (float) (lVar6 - lVar5);
      fVar1 = D_00307DB4;
      *((undefined4 *) (param_1 + 0x110)) = 0xc;
      *((float *) (param_1 + 0x114)) = fVar1 + D_001D27B0;
      break;

    case 0xc:
      if (D_00307DB4 <= (*((float *) (param_1 + 0x114))))
    {
      func_00110060(*((undefined4 *) (param_1 + 0x2c)), local_a90);
      func_0012E590(local_a60, param_1 + 0x118);
      func_0012EB70(local_a4c, param_1 + 0x118);
      func_0012ECA0(local_a4c, (float) (*((int *) (iVar2 + 0x310))));
      func_0012E590(local_a60, local_a4c);
      func_001105E0(*((undefined4 *) (param_1 + 0x2c)), local_a90, 0);
      break;
    }

    case 10:
      func_0009D3E0(param_1);
      *new_var2 = 0;
      break;

    case 0xd:
      fVar1 = func_00131230((D_00307DB4 * D_001D9A24) + (*((float *) (param_1 + 0x130))));
      func_0012E590(local_a60, param_1 + 0x134);
      lVar5 = (longdouble) fVar1;
      local_a5c = (float) (((lVar5 * ((longdouble) D_001D5D00)) + ((longdouble) (*((float *) (param_1 + 300))))) + ((longdouble) D_001D35F8));
      func_001105E0(*((undefined4 *) (param_1 + 0x2c)), local_a90, 0);

  }

  func_001105E0(*((undefined4 *) (param_1 + 0x2c)), local_a90, 0);
  iVar2 = *((int *) (param_1 + 0x110));
  if ((((iVar2 != 0) && (iVar2 != 9)) && (iVar2 != 10)) && ((iVar2 != 0xb) && (iVar2 != 0xc)))
  {
    new_var3 = &param_1;
    func_00110060(*((undefined4 *) ((*new_var3) + 0x2c)), local_a40);
    local_ae0 = *((undefined4 *) (param_1 + 0xe8));
    local_adc = *((undefined4 *) (param_1 + new_var6));
    local_ad8 = *((undefined4 *) (param_1 + 0xf0));
    func_0012F7A0(&local_ae0, local_a40);
    local_a10 = local_ae0;
    local_a0c = local_adc;
    local_a08 = local_ad8;
    func_000696A0(&local_ae0, 0x42480000, local_980, param_1);
    func_0006A4A0(param_1, local_a40, param_1 + 0xf4, local_980, &local_ab4, 1, 0, &func_000C0AB0);
  }
  return;
}
