/* _func_0006FE60: the closest attempt so far, 45.2% match, by deep-permuter; it belongs in src/auto/text_0006F6C0.cpp */

void func_0006FE60(void)
{
  extern int D_00307DF8;
  extern int D_003080F4;
  extern int D_002FA2C4;
  extern int D_002FA2C8;
  extern int D_00307D04;
  extern int D_002FA0A8[];
  char new_var;
  extern int D_002FA0AC[];
  char func_00100D90(...);
  char func_00081290(...);
  char func_0006FD80(...);
  int func_00110330(...);
  int func_0013ADF0(...);
  int func_0009A8D0(...);
  int func_0011BDD0(...);
  int func_00116800(...);
  int func_0013A0A0(...);
  int func_00116820(...);
  int func_00110060(...);
  int func_0013ABA0(...);
  int iVar1;
  unsigned int uVar4;
  int uVar3;
  int local_50[8];
  float scale;
  int zero[4];
  if (!func_00100D90())
  {
    return;
  }
  new_var = func_00081290();
  iVar1 = *((int *) (D_00307DF8 + 0x110));
  if (!new_var)
  {
    if (((D_003080F4 == 10) || ((D_003080F4 >= 12) && (D_003080F4 <= 14))) || (D_003080F4 == 0x200))
    {
      iVar1 = *((int *) (iVar1 + 0x234));
      if (iVar1 != 0)
      {
        func_00110330(*((int *) (iVar1 + 0x2c)), 1);
      }
    }
  }
  uVar4 = D_003080F4;
  if (func_0006FD80())
  {
    uVar4 = 0x1a;
  }
  else
    if ((uVar4 == 0) || (uVar4 >= 0x1b))
  {
    return;
  }
  if (D_002FA0A8[uVar4 * 5] == 0)
  {
    return;
  }
  if (D_002FA2C4 != 0)
  {
    func_0013ADF0(D_002FA2C4);
  }
  D_002FA2C8 = func_0009A8D0(D_002FA0A8[uVar4 * 5], D_002FA2C8);
  uVar3 = func_0011BDD0(D_002FA0AC[(uVar4 * 5) + D_002FA2C8], 0);
  func_00116800(D_00307D04);
  D_002FA2C4 = func_0013A0A0(uVar3, 0x3f800000);
  func_00116820();
  (*((short *) (D_002FA0AC[(uVar4 * 5) + D_002FA2C8] + 0x2a)))--;
  func_00110060(*((int *) (D_00307DF8 + 0x2c)), local_50);
  zero[0] = (zero[1] = (zero[2] = (zero[3] = 0)));
  if ((*((int *) (D_00307DF8 + 0x114))) == 1)
  {
    *((int *) (&scale)) = 0x3ecccccd;
  }
  else
  {
    *((int *) (&scale)) = 0x3f400000;
    if ((*((int *) (D_00307DF8 + 0x114))) != 2)
    {
      *((int *) (&scale)) = 0x3f800000;
    }
  }
  func_0013ABA0(D_002FA2C4, local_50);
}
