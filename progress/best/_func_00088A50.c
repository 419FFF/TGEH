/* _func_00088A50: the closest attempt so far, 99.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00088220.cpp */

void func_00088A50(int p, int fi, int c)
{
  extern unsigned int D_003268B0;
  extern float D_001D27B0;
  int func_00088840(...); int func_00088900(...);
  unsigned int i;
  int *q;
  volatile float *pf = (volatile float*)&fi;
  if (*(unsigned char*)(p + 0x22) == D_003268B0) {
    if (*pf < D_001D27B0) {
      if (*(int*)(p + 0x128) == 0 || !(*(unsigned char*)(p + 0xd0) & 8)) {
        if (*(int*)(p + 0x128) == 0) {
          func_00088840(p);
          *(unsigned short*)(p + 0xd0) |= 8;
        }
        for (i = 0; i < *(unsigned int*)(p + 0x128); i++) {
          int b = *(int*)(p + 0x12c) + i * 100;
          if (*(int*)(b + 0x3c) == 0) {
            *(int*)(b + 0x38) = 10;
            *(int*)(*(int*)(p + 0x12c) + 0x3c + i * 100) = 11;
            *(int*)(*(int*)(p + 0x12c) + 0x54 + i * 100) = 0;
          }
        }
      }
      for (i = 0; i < *(unsigned int*)(p + 0x128); i++)
        *(float*)(*(int*)(p + 0x12c) + 0x60 + i * 100) = *pf;
    } else {
      if (*(unsigned char*)(p + 0xd0) & 8) {
        func_00088900(p);
        *(unsigned short*)(p + 0xd0) &= ~8;
      } else {
        for (i = 0; i < *(unsigned int*)(p + 0x128); i++)
          *(float*)(*(int*)(p + 0x12c) + 0x60 + i * 100) = *pf;
      }
    }
  }
  for (q = *(int**)(p + 0x28); q && (char)c; q = (int*)q[3])
    func_00088A50(*q, fi, c);
}
