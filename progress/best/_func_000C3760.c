/* _func_000C3760: the closest attempt so far, 50.9% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_000C2DA0.cpp */

void func_000C3760(char param_1)
{
  extern int D_00316058[];
  extern const float D_001D6C2C, D_001D504C, D_001D2B98, D_001D66D8, D_001D9C24, D_001D9C20, D_001D27FC, D_001D35FC;
  int *piVar3 = D_00316058;
  do {
    int i = 0;
    float *pf = (float*)(*(int*)(*piVar3 + 0x14c) + 0x24);
    do {
      float k = (float)i * D_001D6C2C;
      if (param_1 != 0) {
        float f = D_001D2B98 - D_001D504C * k;
        pf[-1] = f;
        pf[0] = f;
        *((unsigned char*)pf - 0x18) = (unsigned char)(0xff - (char)(D_001D66D8 * k));
        *((unsigned char*)pf - 0x17) = (unsigned char)(0x7a - (char)(D_001D9C24 * k));
        *((unsigned char*)pf - 0x16) = (unsigned char)(0x5e - (char)(D_001D9C20 * k));
      } else {
        float f = D_001D35FC - k * D_001D27FC;
        *((unsigned char*)pf - 0x18) = 0;
        *((unsigned char*)pf - 0x17) = 0x80;
        *((unsigned char*)pf - 0x16) = 0xff;
        pf[-1] = f;
        pf[0] = f;
      }
      i++;
      *((unsigned char*)pf - 0x15) = 0xff;
      pf += 12;
    } while (i < 12);
    piVar3++;
  } while ((int)piVar3 < (int)&D_00316058[0] + 0x40);
}
