/* _func_00097600: the closest attempt so far, 39.1% match, by autopilot; it belongs in src/auto/text_00096F70.cpp */

void func_00097600(void)
{
  int __stdcall func_0014D2D0(int, int);
  extern undefined D_00307C90;
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_f8 [8];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_90;
  undefined4 local_70;
  undefined4 local_50;
  undefined4 local_44;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  puVar2 = local_f8;
  for (iVar1 = 0x3c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_1c = 0;
  local_18 = 0;
  local_50 = 0;
  local_44 = 0xc0;
  local_90 = 0xc0;
  local_20 = 0xc1;
  local_24 = 1;
  local_70 = 0x9200000;
  local_f8[0] = 0x30200000;
  local_d8 = 0xc0c00;
  local_d4 = 0x1c00;
  func_0014D2D0((int)(local_f8), (int)(((undefined *)&D_00307C90)));
  return;
}
