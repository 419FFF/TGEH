/* _func_0013F661: the closest attempt so far, 95.2% match, by autopilot; it belongs in src/auto/text_0013F028.cpp */

undefined4 func_0013F661(int param_1, int param_2, undefined4 param_3)
{
  extern unsigned int D_002E8F08;
  extern int func_001427DE(...);
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 8) != D_002E8F08) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 8;
    return 1;
  }
  uVar1 = func_001427DE(param_1,*(undefined4 *)(param_2 + 0x10),param_3,0,
                         *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x14),param_2,0);
  return uVar1;
}
