/* _func_001373A0: the closest attempt so far, 96.4% match, by autopilot; it belongs in src/auto/text_00137090.cpp */

void * func_001373A0(void)
{
  extern undefined D_00332298;
  int __stdcall func_00165A09(int, int, int, int, int, int, int, int);
  extern undefined D_001E8B70;
  extern int D_0033231C;
  int func_00133CF0(...);
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((undefined *)&D_00332298);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  func_00165A09((int)(((undefined *)&D_001E8B70)), (int)(0), (int)(0), (int)(D_0033231C), (int)(0x200), (int)(0x200), (int)(0), (int)(1));
  func_00133CF0(0x200,0x200,1,1,((undefined *)&D_00332298),D_0033231C);
  return ((undefined *)&D_00332298);
}
