/* _func_0003A470: the closest attempt so far, 64.1% match, by autopilot; it belongs in src/auto/text_000397C0.cpp */

void func_0003A470(undefined4 param_1, undefined4 *param_2)
{
  int func_000A1F50(...);
  int func_000A21A0(...);
  int func_000A1D10(...);
  int func_0003A090(...);
  int func_0012EA60(...);
  char cVar1;
  int iVar2;
  undefined1 local_170 [64];
  byte local_130;
  undefined1 local_d4 [4];
  float local_d0;
  
  if (((*(char *)(param_2 + 0xc4) == '\0') && (iVar2 = func_000A1F50(param_2[0x9d]), iVar2 == 0))
     && (cVar1 = func_000A21A0(param_2[0x9e]), cVar1 != '\0')) {
    func_000A1D10(param_2[0x9e],2,0,((undefined *)&D_0000FFFF),0x41c00000,0);
    *(undefined1 *)(param_2 + 0xc4) = 1;
  }
  if ((float)param_2[199] < (float)param_2[200]) {
    param_2[199] = D_001E461C + (float)param_2[199];
    func_0003A090(param_1,param_2,local_170);
    if ((local_130 & 0x40) == 0) {
      return;
    }
    if (local_d0 == D_001D27B8) {
      return;
    }
    func_0012EA60(local_d4);
    if (D_001D37AC <= local_d0) {
      return;
    }
  }
  *param_2 = 0x2d;
  param_2[0x27] = 0;
  return;
}
