/* _func_000FD040: the closest attempt so far, 99.4% match, by autopilot; it belongs in src/auto/text_000FC660.cpp */

undefined4 func_000FD040(undefined4 param_1, int *param_2)
{
  extern undefined4 D_003281F0;
  extern undefined4 D_003281E4;
  int func_0011DEF0(...);
  ushort *puVar1;
  
  if ((*(byte *)(*(int *)(*param_2 + 0x2c) + 0x22) == D_003281F0) &&
     (puVar1 = *(ushort **)(*(int *)(*param_2 + 0x2c) + 0x158), puVar1 != (ushort *)0x0)) {
    if (*puVar1 == D_003281E4) {
      func_0011DEF0(puVar1);
      return 1;
    }
    *(undefined1 *)(puVar1 + 0x26) = 0;
  }
  return 1;
}
