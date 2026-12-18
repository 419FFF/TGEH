/* _func_00124570: the closest attempt so far, 76.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_001238E0.cpp */

void func_00124570(int *param_1, int param_2)
{
  int func_001100A0(...);
  int func_00123370(...);
  extern float D_001D27B8;
  int func_0012F730(...);
  int func_0012F810(...);
  extern char D_003292F0, D_00329280;
  double func_0012E8E0(...);
  double func_0012E940(...);
  extern unsigned D_00331508;
  extern int* D_003311D8[];
  int* func_00116A90(...);
  int func_00135860(...);
  extern int D_00331520;
  int *p = param_1;
  int local_20[3];
  char local_10[16];
  unsigned i;
  char *q;
  float f;
  int *s;
  int e;

  if (p == 0) return;
  func_001100A0(*p, &param_1);
  p[0xd] = 0xbf800000;
  func_00123370(p, param_1);
  if (!((double)*(float*)&p[0xd] >= (double)D_001D27B8)) return;
  func_0012F730(local_20, p + 9, param_1);
  func_0012F810(local_10, local_20, &D_003292F0);
  i = 0;
  q = &D_00329280;
  do {
    if (func_0012E8E0(local_10, q) <= (double)*(float*)&p[0xd]) { i++; q += 0x10; }
    else break;
  } while (i < 6);
  if (i >= 6) return;
  f = (float)func_0012E940(local_10);
  if ((((char*)p)[0x13] & 0x10) || (double)f <= (double)*(float*)&p[2]) {
    e = *p;
    s = 0;
    for (i = 0; i < D_00331508; i++) {
      s = D_003311D8[i];
      if (s[0] == param_2 && s[1] == e) goto found;
    }
    s = func_00116A90(0x80, 1, 1);
    s[0] = param_2;
    s[1] = e;
    s[3] = func_00135860((short)p[4], (short)p[4], 0x10, 0, 0);
    s[0x15] = (int)p;
    s[0x1c] = 0;
    *((char*)s + 0x6d) = 1;
    s[0x19] = 0x49742400;
    D_00331508++;
    D_003311D8[i] = s;
found:
    s[2] = D_00331520;
    *(float*)&s[0x19] = f;
    s[0x16] = local_20[0];
    s[0x17] = local_20[1];
    s[0x18] = local_20[2];
  }
}
