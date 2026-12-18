/* _func_00131410: the closest attempt so far, 54.7% match, by autopilot; it belongs in src/auto/text_00130F00.cpp */

int func_00131410(float param_1)
{
  extern float D_001D27B8;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  param_1 = -param_1;
  uVar1 = 0x9d - ((uint)param_1 >> 0x17 & 0xff);
  if (0x1f < uVar1) {
    uVar1 = 0x1f;
  }
  iVar2 = ((uint)param_1 & 0x7fffff) + 0x800000;
  iVar3 = iVar2 * 0x80;
  if (param_1 < D_001D27B8) {
    iVar3 = iVar2 * -0x80;
  }
  return -(iVar3 >> ((byte)uVar1 & 0x1f));
}
