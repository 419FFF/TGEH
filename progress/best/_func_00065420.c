/* _func_00065420: the closest attempt so far, 98.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00064F40.cpp */

void func_00065420(void)
{
  int func_001383B0(...);
  int func_00133F30(...);
  int func_000688D0(...);
  int func_0011E4A0(...);
  int func_00120750(...);
  extern int D_002F7714, D_002F770C, D_002F7718;
  float func_001206B0(...);
  unsigned int L[29];

  if ((D_002F7714 != 0) && (D_002F770C != 3)) {
    L[2] = 0;
    L[3] = 0;
    L[0] = 0x3f800000;
    L[1] = 0x3f800000;
    func_001383B0();
    L[27] = 2;
    L[26] = 6;
    L[20] = 0;
    L[14] = 0;
    L[10] = 0;
    L[9] = 0;
    L[8] = 0;
    L[25] = 1;
    if (D_002F770C == 2) {
      L[18] = 1;
      L[19] = 0;
      func_00133F30(&L[8]);
      L[4] = 0;
      L[5] = 0;
      L[6] = 0;
      L[7] = 0;
      func_000688D0();
      func_0011E4A0(0,0,0x44200000,0x43f00000,&L[2],&L[0],&L[4],0x3f800000);
    }
    else {
      L[18] = 0;
      L[19] = 1;
      func_00133F30(&L[8]);
      *(float *)&L[4] = 0.0f;
      *(float *)&L[5] = 0.0f;
      *(float *)&L[6] = 0.0f;
      *(float *)&L[7] = 0.0f;
      func_000688D0();
      func_0011E4A0(0,0,0x44200000,0x43f00000,&L[2],&L[0],&L[4],0x3f800000);
    }
    func_000688D0();
    func_00120750(D_002F7718,0);
    func_001206B0();
  }
}
