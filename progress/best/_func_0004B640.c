/* _func_0004B640: the closest attempt so far, 88.0% match, by deep-permuter; it belongs in src/auto/text_0004B5E0.cpp */

void func_0004B640(int param_1)
{
  int func_00116A90(...);
  int func_0009C7A0(...);
  extern char D_001D381C[];
  extern char D_001D4F5C[];
  extern char D_001D2ACC[];
  extern char D_001D2A60[];
  extern char D_001D383C[];
  extern char D_001D3830[];
  extern char D_001D2950[];
  extern char D_001D3314[];
  extern char D_001D2A30[];
  extern char D_001D2940[];
  extern char D_001D32F4[];
  extern char D_001D4F48[];
  extern char D_001D28FC[];
  int func_0009CD40(...);
  int func_001100A0(...);
  double func_0012E870(...);
  extern float D_001D290C;
  int func_0012EA60(...);
  float func_00047510(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  extern char D_001D4F14[];
  extern char D_001D4F00[];
  extern char D_001D4EF0[];
  extern char D_001D4EE4[];
  extern char D_001D4F3C[];
  extern char D_001D4F30[];
  extern char D_001D3530[];
  extern char D_001D29C7[];
  int func_00131990(...);
  int iVar2;
  int *puVar3;
  int *puVar5;
  int iVar6;
  int iVar7;
  double lVar9;
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  iVar2 = param_1;
  puVar3 = (int *) func_00116A90(0xa4, 1, 1);
  *((int **) (param_1 + 0x110)) = puVar3;
  puVar5 = puVar3;
  for (iVar6 = 0x29; iVar6 != 0; iVar6--)
  {
    *puVar5 = 0;
    puVar5++;
  }

  iVar7 = 0;
  iVar6 = *((int *) (param_1 + 0x130));
  puVar3[1] = iVar6;
  *((char *) (iVar6 + 8)) = 0;
  puVar3[2] = func_0009C7A0(param_1, D_001D381C, iVar7);
  puVar3[3] = func_0009C7A0(param_1, D_001D4F5C, 1);
  puVar3[4] = func_0009C7A0(param_1, D_001D2ACC, 1);
  puVar3[5] = func_0009C7A0(param_1, D_001D2A60, 1);
  puVar3[6] = func_0009C7A0(param_1, D_001D383C, 1);
  puVar3[7] = func_0009C7A0(param_1, D_001D3830, 1);
  puVar3[8] = func_0009C7A0(param_1, D_001D2950, 1);
  puVar3[9] = func_0009C7A0(param_1, D_001D3314, 1);
  puVar3[10] = func_0009C7A0(param_1, D_001D2A30, 1);
  iVar6 = func_0009CD40(param_1, D_001D2940);
  if (iVar6 != iVar7)
  {
    puVar3[0x13] = *((int *) (iVar6 + 0x54));
    puVar3[0x14] = *((int *) (iVar6 + 0x58));
    puVar3[0x15] = *((int *) (iVar6 + 0x5c));
  }
  else
  {
    puVar3[0x13] = 0x44480000;
    puVar3[0x14] = 0x44160000;
    puVar3[0x15] = 0x43480000;
  }
  puVar5 = (int *) func_0009C7A0(param_1, D_001D2940, iVar7);
  if (((int) puVar5) != iVar7)
  {
    puVar3[0x13] = *puVar5;
    puVar3[0x14] = puVar5[1];
    puVar3[0x15] = puVar5[2];
  }
  puVar5 = (int *) func_0009C7A0(param_1, D_001D32F4, iVar7);
  if (((int) puVar5) != iVar7)
  {
    puVar3[0x21] = *puVar5;
  }
  else
  {
    *((char *) (puVar3 + 0x28)) = 1;
  }
  puVar5 = (int *) func_0009C7A0(param_1, D_001D4F48, 1);
  puVar3[0x22] = *puVar5;
  puVar3[0xb] = func_0009C7A0(param_1, D_001D28FC, 3);
  func_001100A0(*((int *) (param_1 + 0x2c)), &local_10);
  *((int *) (&local_14)) = 0x7f7fffff;
  iVar6 = param_1;
  if ((*((int *) puVar3[1])) != iVar7)
  {
    param_1 = 0;
    iVar6 = 0;
    do
    {
      lVar9 = func_0012E870((*((int *) (puVar3[1] + 4))) + param_1, local_10 + 0x30);
      if (lVar9 < ((double) local_14))
      {
        local_14 = (float) lVar9;
        iVar6 = iVar7;
      }
      iVar7 = iVar7 + 1;
      param_1 = param_1 + 0x10;
    }
    while (iVar7 != (*((int *) puVar3[1])));
  }
  *((float *) (&puVar3[0x24])) = ((float) iVar6) + ((iVar6 < 0) ? ((double) D_001D290C) : (0.0));
  *((char *) (((int) puVar3) + 0xa1)) = (*((int *) puVar3[1])) - 1;
  *((char *) (((int) puVar3) + 0xa1)) = iVar6 == (*((char *) (((int) puVar3) + 0xa1)));
  puVar5 = (int *) ((iVar6 * 0x10) + ((int *) puVar3[1])[1]);
  puVar3[0x16] = *puVar5;
  puVar3[0x17] = puVar5[1];
  puVar3[0x18] = puVar5[2];
  local_c = *((int *) (local_10 + 0x20));
  local_4 = *((int *) (local_10 + 0x28));
  local_8 = 0;
  func_0012EA60(&local_c);
  *((float *) (&puVar3[0x25])) = func_00047510(local_c, local_4);
  puVar3[0x27] = -1;
  *((int *) (iVar2 + 0x17c)) = 0;
 *((int *) (iVar2 + 0x180)) = 0x3f800000; *((int *) (iVar2 + 0x184)) = 0x3f800000;
  *((int *) (iVar2 + 0x188)) = 0x3f800000;
  *((int *) (iVar2 + 0x18c)) = 0;
  *((int *) (iVar2 + 0x190)) = 0x3f800000;
  *((int *) (iVar2 + 0x194)) = 0x3f800000;
  *((int *) (iVar2 + 0x198)) = 0x3f800000;
  *((int *) (iVar2 + 0x19c)) = 0x3f800000;
  *((int *) (iVar2 + 0x1a0)) = 0x3f000000;
  *puVar3 = 5;
  func_00045A60(iVar2);
  puVar3[0xc] = func_000A1BB0(iVar2, D_001D4F14);
  puVar3[0xd] = func_000A1BB0(iVar2, D_001D4F00);
  puVar3[0xe] = func_000A1BB0(iVar2, D_001D4EF0);
  puVar3[0xf] = func_000A1BB0(iVar2, D_001D4EE4);
  puVar3[0x10] = func_000A1BB0(iVar2, D_001D4F3C);
  puVar3[0x11] = func_000A1BB0(iVar2, D_001D4F30);
  puVar3[0x12] = func_000A1BB0(iVar2, D_001D3530);
  func_00131990(D_001D29C7);
}
