/* _func_00131EB0: the closest attempt so far, 95.2% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00131EB0.cpp */

int func_00131EB0(char *f, int off, int whence)
{
  int __stdcall func_0010BF0E(int, int);
  int __stdcall func_0010BCE7(int, int, int, int);
  int func_0010AA7B(void);
  void func_00137400(int);
  void func_001489A0(int, int, int);
  extern volatile int D_00331B70;
  int h;
  while (D_00331B70 != 0) ;
  if (*f == 0) {
    if (*(int *)(f + 8) != 0) {
      func_001489A0(*(int *)(f + 8), off, whence);
      return 0;
    }
    switch (whence) {
    case 0:
      *(int *)(f + 0x14) = off;
      break;
    case 1:
      *(int *)(f + 0x14) += off;
      break;
    case 2:
      if (*(int *)(f + 0x24) == -1) {
        D_00331B70 = 0;
        h = func_0010BF0E(*(int *)(f + 4), 0);
        h = func_0010BCE7(*(int *)(f + 4), h, 0, 0);
        while (h == -1 && func_0010AA7B()) {
          D_00331B70 = 5;
          func_00137400(5);
          h = func_0010BF0E(*(int *)(f + 4), 0);
          h = func_0010BCE7(*(int *)(f + 4), h, 0, 0);
        }
        *(int *)(f + 0x24) = h;
        *(int *)(f + 0x18) = h;
        D_00331B70 = 0;
      }
      *(int *)(f + 0x14) = *(int *)(f + 0x24) - off;
      break;
    }
  }
  return 0;
}
