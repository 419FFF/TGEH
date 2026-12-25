/* _func_000863E0: the closest attempt so far, 62.1% match, by deep-permuter; it belongs in src/auto/text_000863E0.cpp */

void func_000863E0(int param_1)
{
  extern undefined4 D_002FDDC8;
  extern int D_002FDDBC;
  extern undefined4 D_002FDDC4;
  int func_001383B0(...);
  int new_var3;
  int func_0012F120(...);
  int func_001364D0(...);
  int func_001100A0(...);
  extern undefined4 D_00313B60;
  int func_00137870(...);
  int func_00133F30(...);
  int func_001378E0(...);
  int new_var;
  int func_00136F80(...);
  extern undefined4 D_002FDDD0;
  extern undefined4 D_002FDDD4;
  int func_001313C0(...);
  int func_00137A20(...);
  extern undefined4 D_00332738;
  extern undefined4 D_0033273C;
  extern undefined4 D_00332740;
  int func_00137A60(...);
  int func_00137A90(...);
  int func_00137AB0(...);
  extern float D_001D27EC;
  ushort *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  byte bVar21;
  uint local_e4;
  uint local_e0;
  int local_dc;
  int local_d4;
  long new_var2;
  int local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_50[76];
  uVar14 = D_002FDDC8;
  bVar21 = 0;
  D_002FDDBC = param_1;
  *((undefined4 *) (param_1 + 0xfc)) = D_002FDDC4;
  *((undefined4 *) (param_1 + 0x104)) = uVar14;
  func_001383B0();
  func_0012F120(local_50);
  func_001364D0(local_50);
  func_001100A0(D_00313B60, &local_b0);
  uVar14 = func_00137870(0, 0, 0, 0x3f800000);
  iVar2 = *((int *) ((*((int *) (D_002FDDBC + 0xf8))) + 0x14));
  for (iVar15 = 0x15; iVar15 != 0; iVar15 = iVar15 + (-1))
  {
    *puVar19 = 0;
    puVar19 = (puVar19 + (((uint) bVar21) * (-2))) + 1;
  }

  local_a8 = 1;
  local_a4 = 0;
  local_a0 = *((undefined4 *) (D_002FDDBC + 0x114));
  puVar19 = &local_a8;
  local_9c = 0;
  local_90 = 0;
  new_var3 = 0xf8;
  local_8c = 0;
  local_80 = 1;
  local_7c = 0;
  local_78 = 0;
  local_60 = 0;
  local_64 = 1;
  local_5c = 2;
  func_00133F30(&local_a8);
  func_001378E0(3, 7);
  local_e0 = 0;
  new_var = D_002FDDBC;
  if ((*((int *) ((*((int *) (new_var + 0xf8))) + 8))) != 0)
  {
    local_dc = 0;
    do
    {
      iVar15 = func_00136F80(local_b0 + 0x30, local_e0);
      iVar13 = new_var;
      iVar15 = local_dc + iVar15;
      local_e4 = 0;
      if ((*((int *) (((*(*((int **) (D_002FDDBC + new_var3)))) + 0x2c) + (iVar15 * 4)))) != 0)
      {
        do
        {
          if (new_var)
          {
            uVar17 = (uint) (*((ushort *) ((*((int *) (((*(*((int **) (iVar13 + 0xf8)))) + 0x28) + (iVar15 * 4)))) + (local_e4 * 2))));
            *((undefined4 *) ((*((int *) (iVar13 + 0x108))) + (uVar17 * 4))) = *((undefined4 *) (((*((int **) (iVar13 + 0xf8)))[5] + 4) + (uVar17 * 0xc)));
            local_e4 = local_e4 + 1;
          }
          else
          {
            uVar17 = (uint) (*((ushort *) ((*((int *) (((*(*((int **) (iVar13 + new_var3)))) + 0x28) + (iVar15 * 4)))) + (local_e4 * 2))));
            *((undefined4 *) ((*((int *) (iVar13 + 0x108))) + (uVar17 * 4))) = *((undefined4 *) (((*((int **) (iVar13 + new_var3)))[5] + 4) + (uVar17 * 0xc)));
            local_e4 = local_e4 + 1;
          }
        }
        while (local_e4 < (*((uint *) (((*(*((int **) (iVar13 + new_var3)))) + 0x2c) + (iVar15 * 4)))));
      }
      puVar18 = *((ushort **) (((*(*((int **) (iVar13 + new_var3)))) + 0x20) + (iVar15 * 4)));
      uVar17 = (*((uint *) (((*(*((int **) (iVar13 + new_var3)))) + 0x24) + (iVar15 * 4)))) / 3;
      for (; uVar17 != 0; uVar17 = uVar17 - 1)
      {
        puVar1 = puVar18 + 2;
        new_var2 = *puVar1;
        iVar15 = *((int *) (iVar13 + 0x10c));
        uVar16 = (uint) puVar18[1];
        uVar20 = (uint) (*puVar18);
        fVar5 = D_002FDDD0 + (*((float *) (iVar15 + (uVar20 * 8))));
        puVar18 = puVar18 + 3;
        fVar6 = D_002FDDD4 + (*((float *) ((iVar15 + 4) + (uVar20 * 8))));
        fVar7 = D_002FDDD0 + (*((float *) (iVar15 + (uVar16 * 8))));
        fVar8 = D_002FDDD4 + (*((float *) ((iVar15 + 4) + (uVar16 * 8))));
        uVar9 = (uint) new_var2;
        fVar10 = D_002FDDD0 + (*((float *) (iVar15 + (uVar9 * 8))));
        fVar11 = D_002FDDD4 + (*((float *) ((iVar15 + 4) + (uVar9 * 8))));
        iVar15 = func_001313C0(fVar5);
        fVar3 = (float) iVar15;
        iVar15 = func_001313C0(fVar6);
        fVar4 = (float) iVar15;
        puVar19 = (undefined4 *) (iVar2 + (uVar20 * 0xc));
        func_00137A20();
        D_00332738 = *puVar19;
        D_0033273C = puVar19[1];
        D_00332740 = puVar19[2];
        func_00137A60(uVar14);
        func_00137A90(fVar5 - fVar3, fVar6 - fVar4);
        puVar19 = (undefined4 *) (iVar2 + (uVar16 * 0xc));
        func_00137A20();
        D_00332738 = *puVar19;
        D_0033273C = puVar19[1];
        D_00332740 = puVar19[2];
        func_00137A60(uVar14);
        func_00137A90(fVar7 - fVar3, fVar8 - fVar4);
        if (0)
        {
        }
        puVar19 = (undefined4 *) (iVar2 + (uVar9 * 0xc));
        func_00137A20();
        D_00332738 = *puVar19;
        D_0033273C = puVar19[1];
        D_00332740 = puVar19[2];
        func_00137A60(uVar14);
        func_00137A90(fVar10 - fVar3, fVar11 - fVar4);
        iVar13 = new_var;
      }

      local_dc = local_dc + 0xc;
      local_e0 = local_e0 + 1;
    }
    while ((local_e0 - 1) < ((*((uint *) ((*((int *) (iVar13 + 0xf8))) + 8))) - 1));
  }
  func_00137AB0();
  local_80 = 1;
  local_7c = 1;
  func_00133F30(&local_a8);
  func_001378E0(3, 7);
  local_e0 = 0;
  if ((*((int *) ((*((int *) (new_var + new_var3))) + 8))) != 0)
  {
    local_d4 = 0;
    do
    {
      iVar15 = func_00136F80(local_b0 + 0x30, local_e0);
      iVar13 = new_var;
      iVar15 = local_d4 + iVar15;
      local_e4 = 0;
      if ((*((int *) (((*(*((int **) (new_var + new_var3)))) + 0x2c) + (iVar15 * 4)))) != 0)
      {
        do
        {
          uVar17 = (uint) (*((ushort *) ((*((int *) (((*(*((int **) (iVar13 + new_var3)))) + 0x28) + (iVar15 * 4)))) + (local_e4 * 2))));
          *((undefined4 *) ((*((int *) (iVar13 + 0x108))) + (uVar17 * 4))) = *((undefined4 *) (((*((int **) (iVar13 + new_var3)))[5] + 4) + (uVar17 * 0xc)));
          local_e4 = local_e4 + 1;
        }
        while (local_e4 < (*((uint *) (((*(*((int **) (iVar13 + 0xf8)))) + 0x2c) + (iVar15 * 4)))));
      }
      puVar18 = *((ushort **) (((*(*((int **) (iVar13 + 0xf8)))) + 0x20) + (iVar15 * 4)));
      uVar17 = (*((uint *) (((*(*((int **) (iVar13 + 0xf8)))) + 0x24) + (iVar15 * 4)))) / 3;
      for (; uVar17 != 0; uVar17 = uVar17 - 1)
      {
        fVar5 = D_002FDDD4 + D_001D27EC;
        puVar1 = puVar18 + 2;
        uVar20 = (uint) (*puVar18);
        iVar15 = *((int *) (iVar13 + 0x10c));
        uVar16 = (uint) puVar18[1];
        puVar18 = puVar18 + 3;
        fVar6 = ((*((float *) (iVar15 + (uVar20 * 8)))) * D_001D27EC) + fVar5;
        fVar8 = D_002FDDD0 + D_001D27EC;
        fVar10 = ((*((float *) ((iVar15 + 4) + (uVar20 * 8)))) * D_001D27EC) + fVar8;
        fVar7 = (*((float *) (iVar15 + (uVar16 * 8)))) * D_001D27EC;
        uVar9 = (uint) (*puVar1);
        fVar12 = (*((float *) ((iVar15 + 4) + (uVar16 * 8)))) * D_001D27EC;
        local_ac = ((*((float *) (iVar15 + (uVar9 * 8)))) * D_001D27EC) + fVar5;
        fVar11 = (*((float *) ((iVar15 + 4) + (uVar9 * 8)))) * D_001D27EC;
        iVar15 = func_001313C0(fVar6);
        fVar3 = (float) iVar15;
        iVar15 = func_001313C0(fVar10);
        fVar4 = (float) iVar15;
        puVar19 = (undefined4 *) (iVar2 + (uVar20 * 0xc));
        func_00137A20();
        D_00332738 = *puVar19;
        D_0033273C = puVar19[1];
        D_00332740 = puVar19[2];
        func_00137A60(uVar14);
        func_00137A90(fVar6 - fVar3, fVar10 - fVar4);
        puVar19 = (undefined4 *) (iVar2 + (uVar16 * 0xc));
        func_00137A20();
        D_00332738 = *puVar19;
        D_0033273C = puVar19[1];
        D_00332740 = puVar19[2];
        func_00137A60(uVar14);
        func_00137A90((fVar7 + fVar5) - fVar3, (fVar12 + fVar8) - fVar4);
        puVar19 = (undefined4 *) (iVar2 + (uVar9 * 0xc));
        func_00137A20();
        D_00332738 = *puVar19;
        D_0033273C = puVar19[1];
        D_00332740 = puVar19[2];
        func_00137A60(uVar14);
        func_00137A90(local_ac - fVar3, (fVar11 + fVar8) - fVar4);
        iVar13 = D_002FDDBC;
      }

      local_d4 = local_d4 + 0xc;
      local_e0 = local_e0 + 1;
    }
    while (local_e0 < (*((uint *) ((*((int *) (iVar13 + 0xf8))) + 8))));
  }
  func_00137AB0();
  return;
}
