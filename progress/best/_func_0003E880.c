/* _func_0003E880: the closest attempt so far, 88.9% match, by deep-permuter; it belongs in src/auto/text_0003DA60.cpp */

void func_0003E880(int param_1, int *param_2)
{
  int func_000A1F50(...);
  int func_00116160(...);
  int func_00115AB0(...);
  int func_0010FBA0(...);
  int func_001100A0(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00089320(...);
  int func_0002D450(...);
  extern char D_001D3BE4;
  int func_001031C0(...);
  extern int D_00307DF8;
  extern char D_001D4828;
  int func_00103990(...);
  int func_0009D3E0(...);
  int func_000A1D10(...);
  int *puVar1;
  int *puVar2;
  int iVar3;
  int uVar4;
  int new_var;
  puVar2 = param_2;
  switch (param_2[0xc5])
  {
    case 0:
      if (func_000A1F50(puVar2[0x90]) == 0)
    {
      puVar1 = (int *) puVar2[0xbd];
      func_000A1D10(puVar2[0x90], 1, *puVar1, puVar1[1], puVar1[2], 0);
      func_00116160(*((int *) ((*((int *) (puVar2[0x6d] + 0x58))) + (puVar2[0x74] * 4))));
      uVar4 = func_00115AB0(*((int *) ((*((int *) (puVar2[0x8f] + 0x18))) + 0x34)), puVar2[0x75]);
      *((int *) ((*((int *) (puVar2[0x6d] + 0x58))) + (puVar2[0x74] * 4))) = uVar4;
      func_0010FBA0(*((int *) (puVar2[0x6d] + 0x2c)), *((int *) ((*((int *) (puVar2[0x6d] + 0x58))) + (puVar2[0x74] * 4))));
      func_001100A0(*((int *) (param_1 + 0x2c)), &param_2);
      func_001105E0(*((int *) (puVar2[0x6d] + 0x2c)), param_2, 0);
      func_00110000(*((int *) (puVar2[0x6d] + 0x2c)));
      func_00089320(0, 0);
      func_0002D450(&D_001D3BE4);
      iVar3 = func_001031C0(D_00307DF8, &D_001D4828);
      if (iVar3 != 0)
      {
        func_00103990(iVar3, 0);
      }
      puVar2[0xc5] = 1;
    }
      break;

    case 1:
      if (func_000A1F50(puVar2[0x90]) == 0)
    {
      puVar1 = (int *) puVar2[0xbe];
      func_000A1D10(puVar2[0x90], 1, *puVar1, puVar1[1], puVar1[2], 0);
      func_0009D3E0(puVar2[0x6d]);
      puVar2[0xc5] = 2;
    }
      break;

    new_var = puVar2[0x90];
    case 2:
      if (func_000A1F50(new_var) == 0)
    {
      *puVar2 = puVar2[0xc6];
    }
      break;

  }

}
