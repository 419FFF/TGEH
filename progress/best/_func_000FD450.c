/* _func_000FD450: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_000FC660.cpp */

undefined4 func_000FD450(undefined4 param_1, int param_2)
{
  extern undefined D_00311512;
  extern undefined D_0031077C;
  extern undefined4 D_00313B54;
  int func_0009C7A0(...);
  extern undefined4 D_00308158;
  extern undefined D_001D3758;
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  float fStack_8;
  
  if ((D_00311512 & 0x10) == 0) {
    fStack_8 = 0.0;
    iVar4 = 3;
    puVar5 = (uint *)((undefined *)&D_0031077C);
    iVar3 = 6;
    do {
      if (D_00313B54 == iVar4) {
        pfVar2 = (float *)func_0009C7A0(D_00308158,((undefined *)&D_001D3758),0);
        fVar1 = *pfVar2;
      }
      else {
        fVar1 = (float)(*puVar5 >> 4 & 0xf);
      }
      fStack_8 = fStack_8 + fVar1;
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 0xad;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    **(float **)(param_2 + 4) = fStack_8;
    return 1;
  }
  **(undefined4 **)(param_2 + 4) = 0x42100000;
  return 1;
}
