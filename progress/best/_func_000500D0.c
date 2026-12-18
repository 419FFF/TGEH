/* _func_000500D0: the closest attempt so far, 82.0% match, by autopilot; it belongs in src/auto/text_0004F9B0.cpp */

void func_000500D0(int param_1, int param_2)
{
  int iVar1;
  
  *(undefined4 *)(param_2 + 0x98) = 0x79;
  *(undefined1 *)(param_2 + 300) = 0xff;
  iVar1 = 0;
  if (*(int *)(*(int *)(*(int *)(param_2 + 0x68) + 8) + 0xd4) != 0) {
    do {
      if (param_1 == *(int *)(*(int *)(*(int *)(*(int *)(param_2 + 0x68) + 8) + 0xd8) + iVar1 * 8))
      {
        *(char *)(param_2 + 300) = (char)iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != *(int *)(*(int *)(*(int *)(param_2 + 0x68) + 8) + 0xd4));
  }
  return;
}
