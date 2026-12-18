/* _func_000632D0: the closest attempt so far, 81.0% match, by autopilot; it belongs in src/auto/text_000630D0.cpp */

void func_000632D0(void)
{
  extern undefined4 D_002F7308;
  extern undefined D_002EF5FC;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  D_002F7308 = 0;
  puVar2 = (undefined4 *)((undefined *)&D_002EF5FC);
  do {
    puVar2[-0x3d] = 0;
    *puVar2 = 0;
    puVar2[0x3e] = 0;
    puVar1 = puVar2 + 2;
    iVar3 = 0x3c;
    do {
      puVar1[-0x3e] = 0;
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar2 = puVar2 + 0x7e;
  } while ((int)puVar2 < 0x3fa0);
  return;
}
