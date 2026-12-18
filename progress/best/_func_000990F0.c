/* _func_000990F0: the closest attempt so far, 92.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000990F0.cpp */

void _func_000990F0(void){
 extern unsigned *D_00307CB0; extern int D_00313B54, D_00307CAC; extern char D_001D29C7[], D_001D7268[], D_001D7254[]; extern float D_001D66D8;
 int func_00116A90(...), func_0012F120(...), func_000688D0(...), func_00131990(...), func_0011BF40(...), func_0011BDD0(...), func_0013C000(...); char func_001313C0(float); float func_00131760(...);
 unsigned *s, *p; unsigned i; int j, k;
 if (D_00307CB0 == 0) {
  if (D_00313B54 != 6 && D_00313B54 != 7 && D_00307CAC == 0) { D_00307CB0 = 0; return; }
  D_00307CB0 = (unsigned *)func_00116A90(0x39a0, 1, 1);
  func_0012F120(D_00307CB0 + 0x4e0);
  func_000688D0();
  func_00131990(D_001D29C7);
  unsigned v;
  if (D_00313B54 == 7) { v = func_0011BF40(D_001D7268, 0); s = D_00307CB0; *s = 0x50; }
  else { v = func_0011BF40(D_001D7254, 0); s = D_00307CB0; *s = 200; }
  s[0x505] = v;
  func_00131990(D_001D29C7);
  v = func_0011BDD0(D_00307CB0[0x505], 0);
  D_00307CB0[0x506] = v;
  func_000688D0();
  s = D_00307CB0;
  p = s + 0x4f0;
  for (k = 0; k < 0x15; k++) p[k] = 0;
  if (D_00313B54 == 7) { s[0x4fa] = 4; s[0x4fb] = 5; }
  else { s[0x4fa] = 1; s[0x4fb] = 1; }
  unsigned w = s[0x506]; unsigned n = *s;
  *p = 2; s[0x4f1] = 2; s[0x4f2] = w; s[0x4f6] = 3; s[0x502] = 0; s[0x501] = 0; s[0x503] = 0;
  v = func_0013C000(n);
  s = D_00307CB0;
  s[0x507] = v;
  s[0x2b] = 0x43fa0000; s[0x2a] = 0x44fa0000;
  i = 0;
  if (i < *s) {
   k = 0;
   do {
    float a1 = *(float *)&s[0x2a]; float lo = -*(float *)&s[0x2a];
    float x1 = (a1 - lo) * func_00131760() + lo;
    s = D_00307CB0;
    *(float *)((char *)s + k + 0xb0) = x1;
    float a2 = *(float *)&s[0x2b]; lo = -*(float *)&s[0x2b];
    float x2 = (a2 - lo) * func_00131760() + lo;
    s = D_00307CB0;
    *(float *)((char *)s + k + 0xb4) = x2;
    float a3 = *(float *)&s[0x2a]; lo = -*(float *)&s[0x2a];
    float x3 = (a3 - lo) * func_00131760() + lo;
    s = D_00307CB0;
    *(unsigned *)((char *)s + k + 0xa1c) = 0;
    *(unsigned *)((char *)s + k + 0xa20) = 0;
    *(unsigned *)((char *)s + k + 0xa24) = 0;
    i++;
    *(float *)((char *)s + k + 0xb8) = x3;
    k += 12;
   } while (i < *s);
  }
  s[1] = 0x3f800000; s[2] = 0x3f800000; s[3] = 0x3f800000; s[4] = 0x3f800000; s[5] = 0x3f800000; s[6] = 0x3f800000;
  s[7] = 0x3f000000; s[8] = 0x3f800000; s[9] = 0x3f800000; s[10] = 0x3f800000; s[11] = 0; s[12] = 0x3f800000;
  s[13] = 0; s[14] = 0x3f800000; s[15] = 0; s[16] = 0x3f800000;
  k = 0; i = 0x44;
  do {
   j = 0;
   do {
    float f = D_001D66D8 * *(float *)((char *)s + k + 4);
    *(unsigned *)((char *)s + k + 0x54) = *(unsigned *)((char *)s + k + 4);
    char c = func_001313C0(f);
    s = D_00307CB0;
    *((char *)s + i + j) = c;
    j++; k += 4;
   } while (j < 4);
   i += 4;
  } while (i < 0x54);
  s[0x25] = 0x40a00000; s[0x26] = 0x41200000; s[0x27] = 0x40a00000; s[0x28] = 0x41200000; s[0x29] = 0;
 }
}
