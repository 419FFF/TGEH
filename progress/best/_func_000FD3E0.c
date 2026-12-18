/* _func_000FD3E0: the closest attempt so far, 10.5% match, by autopilot; it belongs in src/auto/text_000FC660.cpp */

undefined4 func_000FD3E0(undefined4 param_1, int param_2)
{
  int func_0013E3F4(...);
  extern undefined4 D_00313B54;
  extern undefined D_0031077C;
  int func_0009C7A0(...);
  extern undefined4 D_00308158;
  extern undefined D_001D3758;
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0013E3F4();
  if (D_00313B54 + -3 != iVar1) {
    **(float **)(param_2 + 0xc) = (float)(*(uint *)(((undefined *)&D_0031077C) + iVar1 * 0x2b4) >> 4 & 0xf);
    return 1;
  }
  puVar2 = (undefined4 *)func_0009C7A0(D_00308158,((undefined *)&D_001D3758),0);
  **(undefined4 **)(param_2 + 0xc) = *puVar2;
  return 1;
}
