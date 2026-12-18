/* _func_0014726E: the closest attempt so far, 84.5% match, by autopilot; it belongs in src/auto/text_001464F0.cpp */

uint C_0014726E::func_0014726E(void)
{
  extern int func_00147D10(void);
  extern int func_00147245(void);
  uint in_ECX = (uint)this;
  int iVar1;
  uint local_c;
  uint local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  iVar1 = _ExQueryNonVolatileSetting(8,&local_c,&local_8,4,0);
  if (iVar1 < 0) {
    local_8 = 0;
  }
  else {
    local_8 = local_8 >> 0x10 & 0x5f;
  }
  iVar1 = func_00147D10();
  if ((iVar1 == 1) && (iVar1 = func_00147245(), iVar1 != 3)) {
    return local_8;
  }
  return local_8 & 0xfffffff1;
}
