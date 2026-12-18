/* _func_00141740: the closest attempt so far, 32.1% match, by autopilot; it belongs in src/auto/text_00140F6C.cpp */

int func_00141740(byte *param_1, byte *param_2)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  
  bVar3 = 0xff;
  do {
    do {
      cVar4 = '\0';
      if (bVar3 == 0) goto LAB_0000280b;
      bVar3 = *param_2;
      param_2 = param_2 + 1;
      bVar2 = *param_1;
      param_1 = param_1 + 1;
    } while (bVar2 == bVar3);
    bVar1 = bVar3 + 0xbf + (-((byte)(bVar3 + 0xbf) < 0x1a) & 0x20U) + 0x41;
    bVar2 = bVar2 + 0xbf;
    bVar3 = bVar2 + (-(bVar2 < 0x1a) & 0x20U) + 0x41;
  } while (bVar3 == bVar1);
  cVar4 = (bVar3 < bVar1) * -2 + '\x01';
LAB_0000280b:
  return (int)cVar4;
}
