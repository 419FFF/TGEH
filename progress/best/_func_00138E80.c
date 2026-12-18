/* _func_00138E80: the closest attempt so far, 72.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00138E80.cpp */

int func_00138E80(int a0, char *name, int size, int *out, int a4, int **a5)
{
  extern char D_001D89C0[];
  int func_00138DC0(...);
  int __stdcall func_00147ADC(int, int, int, char *, int, int);
  int __stdcall func_00147653(void *, int, int, char *, int, int);
  int __stdcall func_0010BF49(char *, int, int, int, int, int, int);
  int func_00138560(...);
  int __stdcall func_0010BCE7(int, int, int, int);
  int __stdcall func_0010BB8D(int, void *, int, int *, int);
  int func_00116A90(...);
  void func_00116FB0(...);
  int func_00138510(...);
  void func_00138650(...);
  int __stdcall func_0010F1F7(int, int, void *);
  void __stdcall func_00147B97(void *, void *);
  char path[0x200];
  char full[0x104];
  char buf[0x200];
  int hdr[6];
  int info[6];
  int r, i, h, mem;
  short sh[6];
  int written;

  if (func_00138DC0(a0, size, a4, 0) == 10)
    return 10;
  func_00147ADC(0, 0, (int)name, (char *)-1, 0, 0);
  r = func_00147653(D_001D89C0, 4, 0, buf, 0x200, 0);
  if (r != 0)
    return (r != 0x52 ? 0 : 0) + 1;
  i = 0;
  do {
    full[i] = buf[i];
  } while (buf[i++] != 0);
  strcat(full, name);
  h = func_0010BF49(full, 0xc0000000, 0, 0, 2, 0x80, 0);
  if (h == -1) {
    r = func_00138560();
    return (-(r != 0) & 3) + 9;
  }
  hdr[0] = hdr[1] = hdr[2] = hdr[3] = hdr[4] = 0;
  if (func_0010BCE7(h, 0, 0, 0) == -1)
    return 1;
  if (func_0010BB8D(h, hdr, 0x18, &written, 0) == 0)
    return 1;
  mem = func_00116A90(size, 1, 1);
  memset((void *)mem, 0, size);
  if (func_0010BCE7(h, 0, 0x18, 0) == -1) {
    func_00116FB0(mem);
    return 1;
  }
  if (func_0010BB8D(h, (void *)mem, size, &written, 0) == 0 ||
      func_00138510(mem, size, hdr + 5) == 0 ||
      func_0010BCE7(h, 0, 0, 0) == -1 ||
      func_0010BB8D(h, hdr, 0x18, &written, 0) == 0) {
    func_00116FB0(mem);
    return 1;
  }
  func_00116FB0(mem);
  if (*a5 != 0)
    func_00138650(buf, (int)*a5 + 0x20, (int)*a5 + 0x48);
  r = func_00116A90(0x204, 1, 1);
  strcpy((char *)r, path);
  *(int *)(r + 0x1f4) = h;
  if (func_0010F1F7(r, 0, info) == 0)
    return 1;
  func_00147B97(path, sh);
  *(short *)(r + 0x1fe) = sh[2];
  *(short *)(r + 0x200) = sh[0];
  *(short *)(r + 0x202) = sh[1];
  *(short *)(r + 0x1fc) = sh[3];
  *(short *)(r + 0x1fa) = sh[4];
  *(short *)(r + 0x1f8) = sh[5];
  *out = r;
  return 0;
}
