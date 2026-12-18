/* _func_0010A86C: the closest attempt so far, 64.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0010A569.cpp */

int func_0010A86C(void)
{
  extern char *D_00010118;
  extern char D_001DED7C[], D_001DED74[], D_001E62C8[];
  int __stdcall func_0010A3F2(char **, int *, char *);
  void __stdcall func_0010A456(char *, int);
  int func_0013F294(...);
  int func_0013F170(...);
  int func_0013F116(...);
  int __stdcall func_0010A569(char *, int, int, int);
  int __stdcall func_0010A6EB(char *, char *, int, int);
  char bufA[3072];
  char bufB[360];
  char bufC[360];
  char bufD[360];
  int tid;
  int n;
  int r;
  char *name;
  struct { unsigned short len, max; char *buf; } as;
  int sz = 0x168;
  tid = *(int *)(D_00010118 + 8);
  if (tid != -0x20000) {
    int len;
    char *nm;
    r = func_0010A3F2(&name, &n, bufA);
    if (r == 0) {
      func_0010A456(bufB, sz);
      nm = bufB;
    } else {
      nm = name;
    }
    {
      char *q = nm;
      while (*q++) ;
      len = q - (nm + 1);
    }
    if (__imp__XeImageFileName->Length > (unsigned)len) {
      if (func_0013F294(__imp__XeImageFileName->Buffer, nm, len) == 0) {
        len++;
        func_0013F170(bufD, __imp__XeImageFileName->Buffer + len, __imp__XeImageFileName->Length - len);
        bufD[__imp__XeImageFileName->Length - len] = 0;
        if (func_0013F116(bufC, sz, D_001DED74, D_001DED7C, bufD) < 0) return 0;
        if (func_0010A569(bufD, tid, *(int *)(D_00010118 + 0xac), 0) >= 0) {
          func_0010A6EB(bufC, n != -1 ? bufA : 0, 0, n);
        }
      }
    }
    if (r != 0) {
      char *q = nm;
      while (*q++) ;
      as.len = as.max = (unsigned short)(q - (nm + 1));
      as.buf = nm;
      __imp__IoDeleteSymbolicLink(D_001E62C8);
      __imp__IoCreateSymbolicLink(D_001E62C8, &as);
    }
  }
  return 0;
}
