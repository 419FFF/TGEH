/* _func_00144A26: the closest attempt so far, 10.3% match, by api-qwen3.5-4b-xhigh-2; it belongs in src/auto/text_00144678.cpp */

int _func_00144A26(unsigned int *bits, int index)
{
  u32 uVar1;
  int iVar2;
  
  uVar1 = *(u32 *)(bits + index / 0x20);
  while( true ) {
    if (uVar1 != 0) {
      return 0;
    }
    iVar2 = index / 0x20 + 1;
    uVar1 = *(u32 *)(bits + iVar2 * 4);
    if (iVar2 > 2) break;
  }
  return 1;
}
