/* _func_000E30F0: the closest attempt so far, 77.8% match, by autopilot; it belongs in src/auto/text_000E2F50.cpp */

void func_000E30F0(void)
{
  extern undefined4 D_00307DF8;
  int func_0009D280(...);
  extern undefined4 D_0032280C;
  int func_00110060(...);
  extern undefined4 D_001D27FC;
  int func_001105E0(...);
  int func_0009D3E0(...);
  int iVar1;
  undefined1 local_90 [48];
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined1 local_50 [48];
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  
  iVar1 = D_00307DF8;
  if (*(char *)(D_00307DF8 + 0x175) == '\0') {
    *(undefined1 *)(D_00307DF8 + 0x174) = 1;
    func_0009D280(D_0032280C);
    func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_50);
    func_00110060(*(undefined4 *)(D_0032280C + 0x2c),local_90);
    local_58 = local_18 + D_001D27FC;
    local_60 = local_20;
    local_5c = local_1c;
    func_001105E0(*(undefined4 *)(D_0032280C + 0x2c),local_90,0);
    *(int *)(iVar1 + 0x160) = D_0032280C;
    *(undefined4 *)(iVar1 + 0x178) = 0;
    *(undefined4 *)(iVar1 + 0x168) = 0x3f800000;
    func_0009D3E0(D_0032280C);
  }
  return;
}
