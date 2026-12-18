/* _func_001387F0: the closest attempt so far, 97.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00137EF0.cpp */

int func_001387F0(int unused, char *s)
{
  extern int D_001D89C0;
  int __stdcall func_00147ADC(int, int, char *, int, char *, int);
  int __stdcall func_00147653(int *, char *, int, int, char *, int);
  int __stdcall func_0010BF49(char *, int, int, int, int, int, int);
  int __stdcall func_0010B7F8(int);
  int func_00138560(void);
  char wide[0x20c];
  char out[0x200];
  char path[0x200];
  unsigned int i;
  int h;

  for (i = 0; i < strlen(s); i++) {
    if (s[i] == ':')
      s[i] = ' ';
  }
  func_00147ADC(0, 0, s, -1, wide, 0x104);
  if (func_00147653(&D_001D89C0, wide, 3, 0, out, 0x200) != 0)
    return 9;
  strcpy(path, out);
  strcat(path, s);
  h = func_0010BF49(path, 0x80000000, 0, 0, 3, 0x80, 0);
  if (h == -1)
    return (func_00138560() != 0 ? 3 : 0) + 9;
  func_0010B7F8(h);
  return 0;
}
