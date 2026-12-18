/* _func_000BDE10: the closest attempt so far, 85.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000BD9D0.cpp */

void func_000BDE10(void) {
 extern int D_00314E58; extern int D_00314DB8; extern int *D_00314E54;
 extern float D_001D9788, D_001D286C, D_001D27EC, D_001D4524, D_001D2BF4, D_001D2868, D_001D5700;
 int func_00116A90(...); float func_00131230(float); float func_00131250(float); int func_0012F120(...);
 if (D_00314E58 == 0) {
  D_00314DB8 = 0;
  D_00314E58 = func_00116A90(0xb4,1,1);
  D_00314E54 = (int *)func_00116A90(0xde0,1,1);
  *D_00314E54 = 0;
  int i = 1;
  int k = 0xf0;
  do {
   float a = (float)i * D_001D9788 * D_001D286C * D_001D27EC;
   float s = func_00131230(a);
   float c = func_00131250(a) * D_001D4524;
   int j = 0;
   do {
    float b = (float)j * D_001D2BF4 * D_001D2868;
    *(float *)((char *)D_00314E54 + k - 0x78) = func_00131230(b) * s * D_001D4524;
    *(float *)((char *)D_00314E54 + k - 0x74) = func_00131250(b) * s * D_001D5700;
    *(float *)((char *)D_00314E54 + k - 0x70) = c;
    j++; k += 0xc;
   } while (j < 0x14);
   i++;
  } while (k < 0xd20);
  func_0012F120(D_00314E54 + 0x368);
 }
}
