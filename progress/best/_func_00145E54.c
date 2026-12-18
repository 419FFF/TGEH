/* _func_00145E54: the closest attempt so far, 93.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0014562E.cpp */

int __cdecl _func_00145E54(int cp)
{
  unsigned int i;
  unsigned int k;
  unsigned int j;
  unsigned char *p;
  if (cp != 0) {
    for (i = 0; i < 5; i++) {
      if (D_002E93F0[i].cp == (unsigned int)cp) {
        memset(D_0037C0A0, 0, 0x101);
        for (k = 0; k < 4; k++) {
          p = &D_002E93F0[i].range[k * 8];
          while (*p && p[1]) {
            unsigned int c = *p;
            unsigned int e = p[1];
            for (; c <= e; c++)
              D_0037C0A0[c + 1] |= D_002E93E8[k];
            p += 2;
          }
        }
        D_0037C1A4 = cp;
        D_0037C09C = 1;
        switch (cp) {
        case 0x3a4: D_0037C094 = 0x411; break;
        case 0x3a8: D_0037C094 = 0x804; break;
        case 0x3b5: D_0037C094 = 0x412; break;
        case 0x3b6: D_0037C094 = 0x404; break;
        default: D_0037C094 = 0; break;
        }
        for (j = 0; j < 6; j++) D_0037C1C0[j] = D_002E93F0[i].w[j];
        return 0;
      }
    }
    if (D_0037BCB0 == 0) return -1;
  }
  _func_00145E29(cp);
  return 0;
}
