/* _func_00028F60: the closest attempt so far, 92.5% match, by deep-permuter; it belongs in src/auto/text_00028DB0.cpp */

void func_00028F60(int param_1)
{
  int func_0012F120(...);
  extern float D_001D27B8;
  extern float D_0032923C;
  extern char D_0000FFFF;
  int func_0011FED0(...);
  extern float D_001D2A2C;
  extern float D_001D27AC;
  int func_00027620(...);
  int func_00027950(...);
  int func_0012E6D0(...);
  double func_0012E8C0(...);
  extern float D_001D27EC;
  int func_001364D0(...);
  extern undefined4 D_003268B0;
  extern undefined D_00325314;
  void func_00028EF0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
  extern float D_001D2888;
  int func_0007E420(...);
  int func_0007E5C0(...);
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  longdouble lVar5;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c[12];
  undefined1 local_50[48];
  undefined1 local_20[28];
  func_0012F120(local_50);
  for (puVar2 = *((undefined4 **) (param_1 + 0x2a0)); puVar2 != ((undefined4 *) 0x0); puVar2 = (undefined4 *) (*puVar2))
  {
    iVar3 = puVar2[2];
    if ((*((float *) (iVar3 + 0x120))) == D_001D27B8)
    {
      *((float *) (iVar3 + 0x120)) = D_0032923C;
      local_70 = 0.0;
    }
    else
    {
      local_70 = D_0032923C - (*((float *) (iVar3 + 0x120)));
      *((float *) (iVar3 + 0x120)) = D_0032923C;
    }
    if ((*((undefined **) (iVar3 + 0x114))) != ((undefined *) (&D_0000FFFF)))
    {
      func_0011FED0(*((undefined4 *) (iVar3 + 0x2c)), local_50);
      switch (*((undefined4 *) (iVar3 + 0x114)))
      {
        case 0:
          fVar1 = (local_70 * D_001D2A2C) + (*((float *) (iVar3 + 0x11c)));
          *((float *) (iVar3 + 0x11c)) = fVar1;
          if (D_001D27AC < fVar1)
        {
          fVar1 = *((float *) (iVar3 + 0x11c));
          do
          {
            fVar1 = fVar1 - D_001D27AC;
          }
          while (D_001D27AC < fVar1);
          *((float *) (iVar3 + 0x11c)) = fVar1;
        }
          if ((*((int *) (iVar3 + 0x118))) != 0x15)
        {
          func_00027620(iVar3, local_50);
        }
          break;

        case 1:

        case 2:

        case 3:

        case 5:
          func_00027950(iVar3, local_50);

      }

      func_0012E6D0(local_5c, local_20, 0x3fe0);
      lVar5 = (longdouble) func_0012E8C0(local_5c, 0x3ff0);
      if (((longdouble) D_001D27EC) < lVar5)
      {
        func_001364D0(local_50);
        if (((*((int *) (iVar3 + 0x114))) == 2) || ((*((int *) (iVar3 + 0x114))) == 3))
        {
          iVar3 = *((int *) (iVar3 + 0x2c));
          if (((*((byte *) (iVar3 + 0x22))) != D_003268B0) && ((*((code **) (((undefined *) (&D_00325314)) + (((uint) (*((byte *) (iVar3 + 0x22)))) * 0x1c)))) != ((code *) 0x0)))
          {
            (*(*((code **) (((undefined *) (&D_00325314)) + (((uint) (*((byte *) (iVar3 + 0x22)))) * 0x1c)))))(iVar3, local_50, 0);
          }
          for (puVar4 = *((undefined4 **) (iVar3 + 0x28)); puVar4 != ((undefined4 *) 0x0); puVar4 = (undefined4 *) puVar4[3])
          {
            func_00028EF0((int) (*puVar4), (undefined4) local_50, (undefined4) 0, (undefined4) 0);
          }

        }
        else
        {
          func_00028EF0((int) (*((undefined4 *) (iVar3 + 0x2c))), (undefined4) local_50, (undefined4) 1, (undefined4) 0);
          if ((*((float *) (iVar3 + 0x188))) == D_001D27B8)
          {
            if ((*((float *) (iVar3 + 0x30))) < D_001D2888)
            {
              local_68 = *((undefined4 *) (iVar3 + 0x38));
              local_64 = *((undefined4 *) (iVar3 + 0x40));
              local_6c = *((undefined4 *) (iVar3 + 0x30));
              local_60 = *((undefined4 *) (iVar3 + 0x48));
              func_0007E420(iVar3 + 0x160, &local_64, &local_6c, 0x42480000);
            }
          }
          else
          {
            func_0007E5C0(iVar3 + (D_001D2A2C = 0x160), param_1, local_20);
          }
        }
      }
    }
  }

  return;
}
