/* _func_0014570F: the closest attempt so far, 95.4% match, by autopilot; it belongs in src/auto/text_0014562E.cpp */

int func_0014570F(int param_1)
{
  undefined4 func_001456B2(int *param_1);
  int func_001469D1(...);
  int iVar1;
  
  iVar1 = func_001456B2((int *)(param_1));
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)(param_1 + 0xd) & 0x40) != 0) {
    iVar1 = func_001469D1(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}
