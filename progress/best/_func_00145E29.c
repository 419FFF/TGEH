/* _func_00145E29: the closest attempt so far, 83.2% match, by autopilot; it belongs in src/auto/text_0014562E.cpp */

void func_00145E29(void)
{
  extern unsigned char D_0037C0A0[];
  extern unsigned int D_0037C1C0[];
  extern int D_0037C1A4;
  extern int D_0037C09C;
  extern int D_0037C094;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((undefined *)&D_0037C0A0);
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  puVar2 = (undefined4 *)((undefined *)&D_0037C1C0);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  D_0037C1A4 = 0;
  D_0037C09C = 0;
  D_0037C094 = 0;
  return;
}
