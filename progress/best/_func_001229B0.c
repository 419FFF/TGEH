/* _func_001229B0: the closest attempt so far, 63.6% match, by autopilot; it belongs in src/auto/text_00121DB0.cpp */

void C_001229B0::func_001229B0(undefined4 param_1)
{
  int func_0010F750(...);
  extern int D_0032F908;
  extern undefined4 D_003291CC;
  extern float D_001D290C;
  extern undefined4 D_001D8FB0;
  extern undefined4 D_003291D0;
  undefined4 in_ECX = (undefined4)this;
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = func_0010F750(param_1,D_0032F908,0x110,in_ECX);
  *(undefined4 *)(iVar3 + 0xe4) = 0x3f99999a;
  fVar1 = (float)D_003291CC;
  if (D_003291CC < 0) {
    fVar1 = fVar1 + D_001D290C;
  }
  fVar1 = fVar1 * D_001D8FB0;
  fVar2 = (float)D_003291D0;
  if (D_003291D0 < 0) {
    fVar2 = fVar2 + D_001D290C;
  }
  *(undefined4 *)(iVar3 + 0xec) = 0x41200000;
  *(undefined4 *)(iVar3 + 0xf0) = 0x49742400;
  *(undefined4 *)(iVar3 + 0xfc) = 0;
  *(undefined4 *)(iVar3 + 0xf4) = 0;
  *(undefined4 *)(iVar3 + 0x100) = 0;
  *(undefined4 *)(iVar3 + 0xf8) = 0;
  *(undefined4 *)(iVar3 + 0x108) = 0;
  *(undefined4 *)(iVar3 + 0x10c) = 0;
  *(float *)(iVar3 + 0xe8) = fVar1 / fVar2;
  return;
}
