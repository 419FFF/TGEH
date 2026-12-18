/* _func_00138560: the closest attempt so far, 90.3% match, by claude-opus-medium-2; it belongs in src/auto/text_00137EF0.cpp */

int func_00138560(char *s)
{
  int __stdcall func_0010BF49(char *, int, int, int, int, int, int);
  int __stdcall func_0010B7F8(int);
  char path[0x200];
  int h;

  strcpy(path, s);
  strcat(path, "SaveImage.xbx");
  h = func_0010BF49(path, 0x80000000, 0, 0, 3, 0x80, 0);
  if (h == -1) {
    strcpy(path, s);
    strcat(path, "SaveMeta.xbx");
    h = func_0010BF49(path, 0x80000000, 0, 0, 3, 0x80, 0);
  }
  if (h != -1) {
    func_0010B7F8(h);
    return 1;
  }
  return 0;
}
