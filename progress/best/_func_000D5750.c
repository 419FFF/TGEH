/* _func_000D5750: the closest attempt so far, 93.9% match, by deep-permuter; it belongs in src/auto/text_000D4920.cpp */

extern "C" void func_000D5750(char c)
{
  extern char D_0031E4E0;
  extern char D_0031D530[];
  extern char D_0031BD00[];
  extern char *D_001E5380[];
  extern char D_0031BBC0[];
  extern char D_0031BB90[];
  extern int D_0031BB84;
  void func_0012E700(char *, char *, char *);
  void func_0012E620(char *, char *, char *);
  void func_000D5170(char *, int);
  void func_00110000(int);
  char buf[16];
  if (D_0031E4E0 == 3)
  {
    func_0012E700(buf, D_0031BBC0, D_0031D530);
  }
  else
  {
    func_0012E700(buf, D_0031BBC0, D_0031BD00 + ((D_001E5380[D_0031E4E0][6] + (((((D_0031E4E0 * 14) & 0xFF) & 0xFF) & 0xFF) & 0xFF)) * 0x90));
  }
  if (c == 3)
  {
    func_0012E620(D_0031BBC0, buf, D_0031D530);
  }
  else
  {
    if (!D_0031BBC0)
    {
    }
    func_0012E620(D_0031BBC0, buf, D_0031BD00 + ((D_001E5380[c][6] + (c * 14)) * 0x90));
  }
  func_000D5170(D_0031BB90, D_0031BB84);
  func_00110000(D_0031BB84);
  D_0031E4E0 = c;
}
