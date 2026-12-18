/* _func_0007D1F0: the closest attempt so far, 65.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0007CC50.cpp */

void _func_0007D1F0(void)
{
  extern int D_002FAC8C, D_002FAC90, D_0032923C, D_00307DF8;
  extern float D_002FAC88, D_002FAC80, D_002FAC84, D_001D27B8, D_001D27B0, D_001D2BF4, D_001D2BF8, D_001E3F60, D_001E3F64, D_001E3F5C, D_001D2804, D_001D35F8;
  int func_00110060(...); int func_00133F30(...); int func_001364D0(...); int func_001383B0(...); int func_001378E0(...); int func_0007CFE0(...); int func_00137AB0(...);
  struct { float b0[8]; float v90[4]; unsigned int z[16]; } L;
  float c[4];

  if (D_002FAC8C != 0) {
    if (D_002FAC88 < D_001D27B8) {
      *(int *)&D_002FAC88 = D_0032923C;
      return;
    }
    D_002FAC80 = D_002FAC80 + D_001D2BF4;
    if (D_002FAC80 > D_001D2BF8) D_002FAC80 = 2.5f;
    if (D_002FAC90 == 0 && D_002FAC80 > D_001D27B0) {
      D_002FAC90 = 1;
      D_002FAC84 = 0.0f;
    }
    func_00110060(*(int *)(D_00307DF8 + 0x2c), L.b0);
    L.z[0] = 0; L.z[1] = 0; L.z[2] = 0; L.z[4] = 0; L.z[8] = 4; L.z[9] = 5; L.z[10] = 0; L.z[14] = 0; L.z[13] = 1; L.z[15] = 1;
    L.v90[0] = L.v90[0] * D_001E3F60 + *(float *)(D_00307DF8 + 0x40);
    func_00133F30(L.z);
    func_001364D0(L.b0);
    func_001383B0();
    c[0] = 1.0f; c[1] = 1.0f; c[2] = 1.0f; c[3] = 1.0f;
    func_001378E0(3, 3);
    func_0007CFE0(D_001E3F5C * D_001D2804, 0);
    func_00137AB0();
    func_001378E0(3, 3);
    func_0007CFE0(D_001E3F5C * D_002FAC80 * D_001D35F8, 0x40800000);
    func_00137AB0();
    func_001378E0(3, 3);
    func_0007CFE0(D_001E3F5C * D_002FAC80 * D_001D35F8, 0xc0800000);
    func_00137AB0();
    if (D_002FAC90 != 0) {
      D_002FAC84 = D_002FAC84 + D_001D2BF4;
      if (D_002FAC84 > D_001D2BF8) D_002FAC84 = 2.5f;
      func_001378E0(3, 3);
      func_0007CFE0(D_001E3F5C * D_002FAC84 * D_001D35F8, 0x41000000);
      func_00137AB0();
      func_001378E0(3, 3);
      func_0007CFE0(D_001E3F5C * D_002FAC84 * D_001D35F8, 0xc1000000);
      func_00137AB0();
    }
  }
}
