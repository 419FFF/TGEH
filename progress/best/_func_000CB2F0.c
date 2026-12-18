/* _func_000CB2F0: the closest attempt so far, 13.6% match, by autopilot; it belongs in src/auto/text_000CAA90.cpp */

void func_000CB2F0(void)
{
  extern undefined4 D_0031A950;
  extern undefined4 D_00318D18;
  extern undefined4 D_0031A9C4;
  extern undefined4 D_001D2BF4;
  extern float D_001D27B0;
  extern undefined4 D_001D28E4;
  extern float D_001D27B8;
  extern undefined D_0031A9A4;
  int func_00088A50(...);
  extern undefined D_0031A96C;
  int func_00110330(...);
  char cVar1;
  int iVar2;
  bool bVar3;
  float local_4;
  
  if ((D_0031A950 == 3) && (D_00318D18 != 2)) {
    D_0031A9C4 = D_0031A9C4 + D_001D2BF4;
    if (D_001D27B0 < D_0031A9C4) {
      D_0031A9C4 = 1.0;
    }
  }
  else {
    D_0031A9C4 = D_0031A9C4 - D_001D28E4;
    if (D_0031A9C4 < D_001D27B8) {
      D_0031A9C4 = 0.0;
    }
  }
  iVar2 = 0;
  do {
    bVar3 = D_001D27B8 < D_0031A9C4;
    local_4 = D_0031A9C4;
    cVar1 = (((undefined *)&D_0031A9A4))[iVar2];
    if (cVar1 != '\0') {
      local_4 = 1.0;
    }
    func_00088A50(*(undefined4 *)(((undefined *)&D_0031A96C) + iVar2 * 4),local_4,1);
    func_00110330(*(undefined4 *)(((undefined *)&D_0031A96C) + iVar2 * 4),cVar1 != '\0' || bVar3);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  return;
}
