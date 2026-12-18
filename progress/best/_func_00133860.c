/* _func_00133860: the closest attempt so far, 82.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00132E10.cpp */

void func_00133860(S33860 *p)
{
  extern char D_003326AC;
  extern int D_001E82E0, D_001E82A8;
  extern unsigned int D_00329240, D_00329244;
  void func_0013BB90(int, int *);
  void func_001334F0(S33860 *);
  void func_00132E10(void);
  void __stdcall func_0014D160(int);
  int func_0013E290(int *);
  void func_00138440(int);
  void func_00133220(S33860 *);
  void __stdcall func_0014CEF0(int);
  void func_001336F0(char *);
  void __stdcall func_0014D9F0(int, int, char *);
  void func_0013BF80(void);
  unsigned int k = 0;
  unsigned int n = 0;
  unsigned int flags;
  int r;

  if (p == 0) return;
  RtlEnterCriticalSection(&D_003326AC);
  func_0013BB90(p->f1c[1], p->f1c + 2);
  func_001334F0(p);
  func_00132E10();
  r = p->f4;
  if (r != 0) {
    flags = 0;
    if (r != D_001E82E0) {
      D_001E82E0 = r;
      func_0014D160(r);
    }
    if (p->f8 != 0)
      p->f8(p, p->fc);
  } else {
    flags = p->f18;
    r = func_0013E290(p->f1c);
    if (r != D_001E82E0) {
      D_001E82E0 = r;
      func_0014D160(r);
    }
    if (p->kind != 0)
      func_00138440((int)(p->f18 >> 4) & 0xffffff01);
    else
      func_00133220(p);
  }
  if (flags & 0x20000) {
    if (D_001E82A8 != 1) {
      D_001E82A8 = 1;
      func_0014CEF0(1);
    }
    for (k = 0; k < p->f20; k++) {
      func_001336F0(p->f24 + k * 0x38);
      func_0014D9F0(5, *(int *)(p->f24 + k * 0x38) * 3, p->f14 + n * 6);
      n += *(int *)(p->f24 + k * 0x38);
    }
    n = 0;
  } else {
    func_0014D9F0(5, p->f10, p->f14);
    if (p->f4 == 0) goto done;
  }
  if (D_001E82A8 != n) {
    D_001E82A8 = n;
    func_0014CEF0(n);
  }
done:
  D_00329240 += p->f10 / 3;
  D_00329244 += p->f48;
  func_0013BF80();
  RtlLeaveCriticalSection(&D_003326AC);
}
