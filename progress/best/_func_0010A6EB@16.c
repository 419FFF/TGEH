/* _func_0010A6EB@16: the closest attempt so far, 99.6% match, by claude-sonnet-5-6-low-12; it belongs in src/auto/text_0010A569.cpp */

int __stdcall func_0010A6EB(char *path, int a1, int flags, int a3)
{
  extern char *D_00010118;
  extern char D_001E6280[], D_001E6260[], D_001DED74[];
  void __stdcall func_0010A456(char *, int);
  int __stdcall func_00109B4A(int, int, int, int, int);
  int __stdcall func_00109A69(char *, char *, int, int, int, int);
  void __stdcall func_0010A4E8(char *, char *);
  int func_0013F116(...);
  char bufA[360];
  char bufB[360];
  int isD;
  int kind;
  int r;
  char *other;
  char *p = path;
  char *name;
  int tid;
  if (p == 0)
    return func_00109B4A(0, 0, (a1 != 0) * 2 - 1, *(int *)(D_00010118 + 8), a1);
  tid = *(int *)(D_00010118 + 8);
  isD = 0;
  kind = 1;
  func_0010A456(bufA, 0x168);
  if ((p[0] == 'D' || p[0] == 'd') && p[1] == ':' && p[2] == '\\') {
    name = p + 3;
    p = name;
    other = bufA;
    isD = 1;
  } else {
    if ((p[0] == 'T' || p[0] == 't') && p[1] == ':' && p[2] == '\\' && p[3] == '$' &&
        (p[4] == 'U' || p[4] == 'u') && p[5] == '\\') {
      p += 6;
      r = func_0013F116(bufB, 0x168, D_001E6280, tid, p);
    } else if ((flags & 2) && (p[0] == 'Y' || p[0] == 'y') && p[1] == ':' && p[2] == '\\') {
      p += 3;
      r = func_0013F116(bufB, 0x168, D_001DED74, D_001E6260, p);
    } else
      return 0x57;
    if (r < 0) return 0x57;
    other = 0;
    name = bufB;
    kind = 0;
  }
  r = func_00109A69(name, other, kind, a1 ? a3 : -1, tid, a1);
  if (!isD || a1)
    func_0010A4E8(bufA, p);
  if (r >= 0) {
    int *hook = *(int **)(__readfsdword(0x20) + 0x250);
    if (hook != 0) ((void (__stdcall *)(int, int))hook[5])(2, 0);
    HalReturnToFirmware(2);
  }
  return RtlNtStatusToDosError(r);
}
