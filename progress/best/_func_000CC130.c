/* _func_000CC130: the closest attempt so far, 96.0% match, by autopilot; it belongs in src/auto/text_000CBA10.cpp */

void func_000CC130(void)
{
  extern undefined D_00318D20;
  extern undefined4 D_00318DF4;
  extern undefined D_0031AC4A;
  int func_00110060(...);
  int func_001105E0(...);
  undefined4 *puVar1;
  undefined1 local_50 [76];
  
  puVar1 = (undefined4 *)((undefined *)&D_00318D20);
  D_00318DF4 = (D_0031AC4A != '\0') - 1 & 3;
  do {
    func_00110060(*puVar1,local_50);
    func_001105E0(*puVar1,local_50,1);
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x4160);
  return;
}
