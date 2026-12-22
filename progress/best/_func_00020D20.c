/* _func_00020D20: the closest attempt so far, 96.3% match, by deep-permuter; it belongs in src/auto/text_000204F0.cpp */

void func_00020D20(int param_1)
{
  int func_00110420(...);
  int func_00110330(...);
  int func_00088A50(...);
  byte *pbVar1;
  unsigned char iVar2;
  int iVar3;
  undefined4 *puVar4;
  iVar3 = *((int *) (param_1 + 0x110));
  if ((*((int *) (iVar3 + 0xc4))) != 0xff)
  {
    iVar2 = ((*((int *) (iVar3 + 0xc4))) * 0x40) + (*((int *) (iVar3 + 0xc0)));
    puVar4 = *((undefined4 **) ((*((int *) (iVar2 + 0x30))) + 0x2c));
    if (puVar4 != ((undefined4 *) 0x0))
    {
      func_00110420(*((int *) (iVar2 + 0x30)), *puVar4);
    }
    func_00110330(*((undefined4 *) (iVar2 + 0x30)), 0);
    func_00088A50(*((undefined4 *) (iVar2 + 0x30)), 0x3f800000, 1);
    *((undefined4 *) (iVar2 + 0x6c)) = 0;
    *((undefined4 *) (iVar3 + 0xc4)) = 0xff;
    if ((*((int *) (iVar3 + 200))) != 0)
    {
      *((int *) (param_1 + 0x2c)) = *((int *) (iVar3 + 200));
      *((undefined4 *) (iVar3 + 200)) = 0;
    }
    *((undefined4 *) (iVar3 + 4)) = 3;
    if ((*((int *) (param_1 + 0x60))) != 0)
    {
      pbVar1 = (byte *) ((*((int *) (param_1 + 0x60))) + 0x38);
      *pbVar1 = (*pbVar1) & 0xfe;
    }
  }
  return;
}
