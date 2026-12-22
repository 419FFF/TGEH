/* _func_000C3760: the closest attempt so far, 98.3% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000C2DA0.cpp */

void func_000C3760(char param_1)
{
  extern int D_00316058[];
  int *piVar3 = D_00316058;
  do {
    int i = 0;
    float *pf = (float*)(*(int*)(*piVar3 + 0x14c) + 0x24);
    do {
      double k = (double)i * 0.0833333358f;
      if (param_1 != 0) {
        float f = (float)(300.0f - 100.0f * k);
        pf[-1] = f;
        pf[0] = f;
        *((unsigned char*)pf - 0x18) = (unsigned char)(0xff - (char)(255.0f * k));
        *((unsigned char*)pf - 0x17) = (unsigned char)(0x7a - (char)(122.0f * k));
        *((unsigned char*)pf - 0x16) = (unsigned char)(0x5e - (char)(k * 94.0f));
      } else {
        float f;
        *((unsigned char*)pf - 0x18) = 0;
        *((unsigned char*)pf - 0x17) = 0x80;
        *((unsigned char*)pf - 0x16) = 0xff;
        f = (float)(200.0f - k * 100.0f);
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
