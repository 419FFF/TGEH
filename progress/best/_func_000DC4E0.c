/* _func_000DC4E0: the closest attempt so far, 98.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000DBE00.cpp */

void _func_000DC4E0(void)
{
  extern char D_0031E6B2;
  extern int D_00313EF4, D_00307DB4;
  extern char *D_0031E514;
  extern float D_001E461C, D_001D27B8, D_0031E510, D_001D28E0;
  extern char D_001DB5E0;
  int func_000DA370(...); int func_000DA480(...); int func_000DBE00(...); int func_000DB0D0(...);
  int func_000DBCB0(...); int func_000DA100(...); int func_000DA6A0(...); int func_000D9FB0(...);
  int func_000DAFF0(...); int func_001031C0(...); int func_00103990(...);
  char func_000D5120(...); int func_000B6BE0(...); int func_000B6C80(...);
  char *s = D_0031E514;
  if (D_0031E6B2 == 0 && D_00313EF4 == 4) {
    *(int *)(D_0031E514 + 0xbf8) = D_00307DB4;
    D_0031E6B2 = 1;
  }
  if (s[3] != 0) {
    func_000D9FB0();
  } else {
    func_000DA370();
    func_000DA480();
    func_000DBE00();
    func_000DB0D0(s + 0x6c0);
    func_000DB0D0(s + 0x5f0);
    *(float *)(s + 0x69c) = D_001E461C + *(float *)(s + 0x69c);
    func_000DBCB0();
    func_000DA100();
    func_000DA6A0();
  }
  func_000DAFF0();
  if (*(float *)(s + 0xbf4) >= *(float *)(s + 8)) {
    if ((double)D_001D27B8 == (double)D_0031E510) {
      int *p = (int *)func_001031C0(*(int *)(D_0031E514 + 0x10), &D_001DB5E0, 0);
      func_00103990(p);
    }
    D_0031E510 = D_0031E510 + D_001E461C;
    if (D_0031E510 > D_001D28E0) *s = 1;
  }
  if (func_000D5120() != 0) {
    *s = 1;
  } else if (*s == 0 && s[1] == 0 && s[2] == 0) {
    return;
  }
  if (*D_0031E514 != 0) {
    func_000B6BE0();
  } else {
    func_000B6C80();
  }
}
