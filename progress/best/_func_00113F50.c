/* _func_00113F50: the closest attempt so far, 29.5% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00113780.cpp */

void _func_00113F50(unsigned int *p1, unsigned int p2, unsigned int p3, int *p4, char *p5, unsigned int p6, char *p7, unsigned int p8, char *p9, unsigned int p10, unsigned int p11, unsigned int p12, unsigned int p13, unsigned int p14, unsigned int p15)
{
  __m128 dummy = _mm_setzero_ps();
  char buf[0x1294];
  unsigned int i;
  for (i = 0; i < p1[1]; i++) {
    unsigned int idx = *((unsigned char *)p1 + 0xc + i);
    int iVar5 = *(int *)(idx * 0xf0 + 0x2c + p1[2]);
    unsigned char m = 0;
    if (p4[0] != 0 && *(int *)(p4[0] + idx * 4) != 0) m = 1;
    if (p4[1] != 0 && *(int *)(p4[1] + idx * 4) != 0) m |= 2;
    switch (m) {
    case 0:
      func_0012AE40(buf);
      break;
    case 1:
    case 2: {
      char *q = p5 + (unsigned char)(m - 1) * 0x10;
      func_0012AE40(buf); func_0012AE40(buf);
      if (*(float *)(q + 0xc) + *(float *)(q + 8) <= D_001D3340) { func_0012FA20(buf); func_0012AE40(buf); }
      func_0012FA20(buf);
      break; }
    case 3:
      func_0012AE40(buf); func_0012AE40(buf);
      if (*(float *)(p5 + 0xc) + *(float *)(p5 + 8) <= D_001D3340) { func_0012FA20(buf); func_0012AE40(buf); }
      func_0012FA20(buf);
      func_0012AE40(buf); func_0012AE40(buf);
      if (*(float *)(p5 + 0x1c) + *(float *)(p5 + 0x18) <= D_001D3340) { func_0012FA20(buf); func_0012AE40(buf); }
      func_0012FA20(buf);
      func_0012FA20(buf);
      break;
    }
    if (iVar5 == -1) {
      func_0012F160(buf);
    } else {
      func_0012F160(buf); func_0012F160(buf); func_0012F730(buf);
    }
    if (p7 != 0 && p7[idx] != 0) { func_0012F270(buf); func_0012E590(buf); }
  }
}
