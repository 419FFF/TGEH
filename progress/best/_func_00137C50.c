/* _func_00137C50: the closest attempt so far, 49.5% match, by autopilot; it belongs in src/auto/text_00137090.cpp */

void func_00137C50(void)
{
  int __stdcall func_0014AF00(int);
  extern void func_00088F10(int);
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_44 [12];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  puVar1 = local_44;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_44[4] = 0x3f800000;
  local_44[5] = 0x3f800000;
  local_44[6] = 0x3f800000;
  local_44[7] = 0x3f800000;
  local_44[0] = 0x3f800000;
  local_44[1] = 0x3f800000;
  local_44[2] = 0x3f800000;
  local_44[3] = 0x3f800000;
  local_44[8] = 0x3f000000;
  local_44[9] = 0x3f000000;
  local_44[10] = 0x3f000000;
  local_4 = 0x41a00000;
  func_0014AF00((int)(local_44));
  func_00088F10((int)(0x66));
  return;
}
