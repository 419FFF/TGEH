/* _func_0005DB00: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0005DB00.cpp */

void _func_0005DB00(void)
{
  extern float D_002EEEE8[3];
  extern float D_002EEEF8[3];
  extern float D_002EEE80;
  extern float D_002EEE6C;
  extern float D_001D27B0;
  extern int D_002EED18;
  extern int D_00324AFC;
  void func_0012F0F0(float *);
  void func_0012FC50(float *, float);
  void func_0012F610(float *, float *);
  __declspec(align(16)) float m[16];

  D_002EEEE8[0] = 0.0f;
  D_002EEEE8[1] = 0.0f;
  D_002EEEE8[2] = 350.0f;
  D_002EEEF8[0] = 0.0f;
  D_002EEEF8[1] = 100.0f;
  D_002EEEF8[2] = 600.0f;
  func_0012F0F0(m);
  func_0012FC50(m, -D_002EEE80);
  func_0012F610(D_002EEEE8, m);
  func_0012F610(D_002EEEF8, m);
  D_002EEE6C = 1.0f;
  if (D_001D27B0 > *(float *)(D_002EED18 + 0x324))
    D_002EEE6C = *(float *)(D_002EED18 + 0x324);
  if (D_002EEE6C > *(float *)(D_00324AFC + 0x324))
    D_002EEE6C = *(float *)(D_00324AFC + 0x324);
}
