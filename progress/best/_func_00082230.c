/* _func_00082230: the closest attempt so far, 82.7% match, by deep-permuter; it belongs in src/auto/text_00081DC0.cpp */

void func_00082230(int param_1, int param_2)
{
  extern float D_001D27B8;
  extern int D_002FBB08;
  extern int D_0030809C;
  extern char D_002FBB04;
  int func_000F8F40(...);
  int func_00110420(...);
  int func_00110480(...);
  int iVar1;
  unsigned int uVar1;
  unsigned int uVar3;
  float *pfVar4;
  if ((*((int *) (param_1 + 0x4c))) == 0)
  {
    iVar1 = *((int *) (param_1 + 0x15c));
    uVar1 = iVar1;
    uVar3 = 0;
    if (iVar1 >= 4)
    {
      pfVar4 = (float *) ((*((int *) (param_1 + 0x160))) + 0x78);
      do
      {
        if (((long double) D_001D27B8) != pfVar4[-0x16])
        {
          goto done;
        }
        if (((long double) D_001D27B8) != pfVar4[0])
        {
          uVar3++;
          goto done;
        }
        if (((long double) D_001D27B8) != pfVar4[0x16])
        {
          uVar3 += 2;
          goto done;
        }
        if (((long double) D_001D27B8) != pfVar4[0x2c])
        {
          uVar3 += 3;
          goto done;
        }
        uVar3 += 4;
        pfVar4 += 0x58;
      }
      while (uVar3 < (uVar1 - 3));
    }
    iVar1 = uVar3;
    if (uVar3 < uVar1)
    {
      pfVar4 = (float *) (((*((int *) (param_1 + 0x160))) + 0x20) + (iVar1 * 0x58));
      do
      {
        if (((long double) D_001D27B8) != (*pfVar4))
        {
          break;
        }
        uVar3++;
        pfVar4 += 0x16;
      }
      while (iVar1 < uVar1);
    }
    done:
    if (uVar3 == uVar1)
    {
      iVar1 = func_000F8F40(param_2);
      func_00110420(*((int *) (iVar1 + 0xe0)), D_002FBB08);
      func_00110480(D_0030809C, D_002FBB08, 8);
      D_002FBB04 = 0;
    }

  }
}
