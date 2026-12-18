/* _func_0012B750: the closest attempt so far, 53.2% match, by autopilot; it belongs in src/auto/text_0012ADA0.cpp */

void func_0012B750(uint param_1)
{
  int func_00131230(...);
  extern undefined4 D_001DF724;
  int func_00131210(...);
  extern undefined4 D_001D557C;
  int func_0013E3F4(...);
  char cVar1;
  byte bVar2;
  uint uVar3;
  longdouble lVar4;
  
  cVar1 = *(char *)(param_1 + 0x81);
  uVar3 = param_1;
  switch(*(byte *)(param_1 + 0x9e) & 3) {
  case 0:
    lVar4 = (longdouble)func_00131230((float)(int)cVar1 * D_001DF724);
    func_00131210((float)(lVar4 * (longdouble)D_001D557C));
    uVar3 = func_0013E3F4();
    break;
  case 1:
    bVar2 = cVar1 * '\b';
    if (cVar1 < '\0') {
      bVar2 = cVar1 * -8 - 1;
    }
    uVar3 = (uint)bVar2;
    break;
  case 2:
  case 3:
    uVar3 = 0xff;
  }
  uVar3 = (int)(*(byte *)(param_1 + 0x83) * uVar3) >> 5 & 0xfffffffc;
  if (-1 < *(char *)(param_1 + 0x81)) {
    uVar3 = -uVar3;
  }
  *(uint *)(param_1 + 0x18) = uVar3;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  return;
}
