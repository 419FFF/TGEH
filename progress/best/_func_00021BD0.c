/* _func_00021BD0: the closest attempt so far, 89.2% match, by deep-permuter; it belongs in src/auto/text_00021430.cpp */

void func_00021BD0(int param_1)
{
  extern int D_00313B60;
  int func_001100A0(...);
  int func_000A2B20(...);
  int func_000A2B40(...);
  int func_000A2B60(...);
  int func_000A2B80(...);
  int func_000A2BA0(...);
  int func_000A2BC0(...);
  int func_000A2AE0(...);
  int *new_var3;
  int func_000A2B00(...);
  unsigned int new_var2;
  extern int D_00313B54;
  int func_000A2AA0(...);
  int func_000A2AC0(...);
  int func_000A2A00(...);
  int func_000A2A50(...);
  extern float D_001D3328;
  int new_var;
  extern float D_001D27B0;
  extern float D_001D3324;
  extern float D_001D3320;
  int iVar2;
  int iVar3;
  int iVar5;
  unsigned int uVar6;
  int local_14[1];
  float v[2];
  int local_8[2];
  iVar5 = D_00313B60;
  iVar3 = param_1;
  iVar2 = *((int *) (param_1 + 0x110));
  new_var = iVar2;
  new_var3 = (int *) (iVar3 + 0x2c);
  func_001100A0(iVar5, &param_1);
  func_001100A0(*new_var3, local_14);
  iVar3 = *((int *) (iVar2 + 0x68));
  if ((iVar3 < 4) || (7 < iVar3))
  {
    *((int *) (new_var + 0x88)) = 0x447a0000;
  }
  else
  {
    *((int *) (new_var + 0x88)) = 0x44fa0000;
  }
  switch (iVar3)
  {
    case 1:
      func_000A2B20(v);
      func_000A2B40(local_8);
      break;

    case 2:
      func_000A2B60(v);
      func_000A2B80(local_8);
      break;

    case 3:
      func_000A2BA0(v);
      func_000A2BC0(local_8);
      break;
      new_var2 = 10;

    case 4:

    case 5:

    case 6:

    case 7:
      func_000A2AE0(iVar3 + (-4), v);
      func_000A2B00((*((int *) (new_var + 0x68))) + (-4), local_8);
      break;

    case 0xe:
      func_000A2A00(v);
      func_000A2A50(local_8);
      break;

    case 8:

    case 9:

    case 10:

    case 0xb:

    case 0xc:

    case 0xd:

    case 0x16:
      uVar6 = 0;
      switch (D_00313B54)
    {
      case 3:

      case 4:
        uVar6 = 0;
        break;

      case 5:
        uVar6 = iVar3 - 8;
        break;

      case 6:
        if (iVar3 == 8)
      {
        uVar6 = 1;
      }
        if (iVar3 == 9)
      {
        uVar6 = 0;
      }
        if (iVar3 == 10)
      {
        uVar6 = 2;
      }
        break;

      case 7:
        if (iVar3 == 8)
      {
        uVar6 = 0;
      }
        if (iVar3 == 9)
      {
        uVar6 = 1;
      }
        if (iVar3 == new_var2)
      {
        uVar6 = 2;
      }
        break;

      case 8:
        if (iVar3 == 8)
      {
        uVar6 = 0;
      }
        if (iVar3 == 9)
      {
        uVar6 = 0;
      }
        if (iVar3 == 10)
      {
        uVar6 = 1;
      }
        if (iVar3 == 0xb)
      {
        uVar6 = 2;
      }
        if (iVar3 == 0xc)
      {
        uVar6 = 3;
      }
        if (iVar3 == 0xd)
      {
        uVar6 = 4;
      }
        if (iVar3 == 0x16)
      {
        uVar6 = 5;
      }

    }

      func_000A2AA0(uVar6, v);
      func_000A2AC0(uVar6, local_8);
      break;

  }

  *((float *) (iVar2 + 0x7c)) = ((float) ((((((long double) v[0]) + v[0]) * D_001D3328) - D_001D27B0) / (*((float *) (iVar5 + 0xe4))))) * (*((float *) (iVar2 + 0x88)));
  *((int *) (iVar2 + 0x84)) = *((int *) (new_var + 0x88));
  *((float *) (new_var + 0x80)) = ((float) ((((((long double) v[1]) * D_001D3324) * D_001D3320) + D_001D27B0) / (*((float *) (iVar5 + 0xe8))))) * (*((float *) (iVar2 + 0x88)));
  return;
}
