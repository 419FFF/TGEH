/* _func_00039380: the closest attempt so far, 83.2% match, by deep-permuter; it belongs in src/auto/text_00038830.cpp */

void func_00039380(int param_1, int param_2)
{
  int func_001100A0(...);
  int func_0012F7A0(...);
  float func_0012EA60(...);
  int func_0012ED20(...);
  int func_00011D20(...);
  int func_00107C40(...);
  extern int D_003251B8;
  extern int D_00325200;
  extern int D_00325150;
  int func_0009C7A0(...);
  extern undefined D_001D4474;
  int func_000A22B0(...);
  int func_0002D030(...);
  int func_0008BDC0(...);
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  float local_2c[3];
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_10;
  undefined4 local_c;
  float local_8;
  undefined4 new_var;
  iVar3 = param_2;
  iVar2 = param_1;
  if ((*((int *) (param_2 + 0x414))) == 0)
  {
    *((undefined4 *) (param_2 + 0x98)) = 0;
    *((undefined4 *) (param_2 + 0xa0)) = 0;
  }
  else
  {
    func_001100A0(*((undefined4 *) (param_1 + 0x2c)), &param_2);
    local_20 = *((float *) (iVar2 + 0xe8));
    local_1c = *((undefined4 *) (iVar2 + 0xec));
    local_18 = *((float *) (iVar2 + 0xf0));
    func_0012F7A0(&local_20, param_2);
    iVar1 = *((int *) (iVar3 + 0x414));
    local_10 = *((float *) (iVar1 + 0xe8));
    local_c = *((undefined4 *) (iVar1 + 0xec));
    local_8 = *((float *) (iVar1 + 0xf0));
    func_001100A0(*((undefined4 *) (iVar1 + 0x2c)), &param_1);
    func_0012F7A0(&local_10, param_1);
    local_2c[0] = local_20 - local_10;
    local_2c[1] = 0.0;
    local_2c[2] = local_18 - local_8;
    func_0012EA60(local_2c);
    func_0012ED20(iVar3 + 0x98, local_2c, 0x43fa0000);
  }
  *((undefined4 *) (iVar3 + 0x9c)) = 0x44bb8000;
  cVar4 = func_00011D20(iVar2);
  if (cVar4 == '\0')
  {
    *((undefined1 *) (iVar2 + 0x174)) = 1;
    *((undefined4 *) (iVar2 + 0x16c)) = *((undefined4 *) (iVar3 + 0x410));
    if ((*((int *) (iVar3 + 0x414))) == 0)
    {
      *((undefined4 *) (iVar2 + 0x160)) = 0;
      *((undefined4 *) (iVar2 + 0x178)) = 1;
    }
    else
    {
      *((int *) (iVar2 + 0x160)) = *((int *) (iVar3 + 0x414));
      *((undefined4 *) (iVar2 + 0x178)) = 0;
    }
    new_var = *((undefined4 *) (iVar3 + 0x44));
    *((undefined4 *) (iVar2 + 0x150)) = *((undefined4 *) (iVar3 + 0x40));
    *((undefined4 *) (iVar2 + 0x154)) = new_var;
    *((undefined4 *) (iVar2 + 0x158)) = *((undefined4 *) (iVar3 + 0x48));
    func_00107C40(D_003251B8, iVar2, 0);
    func_00107C40(D_00325200, iVar2, 0);
    func_00107C40(D_00325150, iVar2, 0);
  }
  puVar5 = (undefined4 *) func_0009C7A0(iVar2, (undefined *) (&D_001D4474), 0);
  func_000A22B0(iVar2 + 100, 1, *puVar5, puVar5[1], puVar5[2], 0x3e4ccccd);
  func_0002D030(iVar2);
  func_0008BDC0(2, 0);
  return;
}
