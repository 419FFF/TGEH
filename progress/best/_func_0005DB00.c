/* _func_0005DB00: the closest attempt so far, 39.8% match, by autopilot; it belongs in src/auto/text_0005CFA0.cpp */

void func_0005DB00(void)
{
  extern undefined4 D_002EEEE8;
  extern undefined4 D_002EEEEC;
  extern undefined4 D_002EEEF0;
  extern undefined4 D_002EEEF8;
  extern undefined4 D_002EEEFC;
  extern undefined4 D_002EEF00;
  int func_0012F0F0(...);
  int func_0012FC50(...);
  extern undefined4 D_002EEE80;
  int func_0012F610(...);
  extern undefined4 D_002EEE6C;
  extern undefined4 D_002EED18;
  extern float D_001D27B0;
  extern undefined4 D_00324AFC;
  undefined1 local_50 [76];
  
  D_002EEEE8 = 0;
  D_002EEEEC = 0;
  D_002EEEF0 = 0x43af0000;
  D_002EEEF8 = 0;
  D_002EEEFC = 0x42c80000;
  D_002EEF00 = 0x44160000;
  func_0012F0F0(local_50);
  func_0012FC50(local_50,-D_002EEE80);
  func_0012F610(((undefined *)&D_002EEEE8),local_50);
  func_0012F610(((undefined *)&D_002EEEF8),local_50);
  D_002EEE6C = 1.0;
  if (*(float *)(D_002EED18 + 0x324) < D_001D27B0) {
    D_002EEE6C = *(float *)(D_002EED18 + 0x324);
  }
  if (*(float *)(D_00324AFC + 0x324) < D_002EEE6C) {
    D_002EEE6C = *(float *)(D_00324AFC + 0x324);
  }
  return;
}
