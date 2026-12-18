/* _func_0011A470: the closest attempt so far, 92.7% match, by autopilot; it belongs in src/auto/text_0011A190.cpp */

undefined4 func_0011A470(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc) + 1;
  *(int *)(param_1 + 0xc) = iVar1;
  return *(undefined4 *)
          (*(int *)(*(int *)(iVar1 * 0xb8 + -0xb8 + *(int *)(param_1 + 0x10)) + 0x48) + -4 +
          *(int *)(param_1 + 8) * 4);
}
