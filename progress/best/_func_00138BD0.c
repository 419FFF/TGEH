/* _func_00138BD0: the closest attempt so far, 99.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00137EF0.cpp */

int _func_00138BD0(int a1, int a2, int a3)
{
  int __stdcall _func_0010BF0E(int, int);
  int __stdcall _func_0010BCE7(int, int, int, int);
  int __stdcall _func_0010BB8D(int, void *, int, void *, int);
  int __stdcall _func_0010F1F7(int, int, void *);
  void __stdcall _func_00147B97(void *, void *);
  int func_00138510(int, int, void *);
  short y[8];
  unsigned char tmp[20];
  unsigned char buf[12];
  int out3;
  int out2;
  int out1;
  int s0[6];
  int r;

  if (a3 + 0x18 != _func_0010BF0E(*(int *)(a1 + 0x1f4), 0))
    return 0xc;
  memset(s0, 0, sizeof(s0));
  if (_func_0010BCE7(*(int *)(a1 + 0x1f4), 0, 0, 0) == -1) return 1;
  if (!_func_0010BB8D(*(int *)(a1 + 0x1f4), s0, 0x18, &out1, 0)) return 1;
  if (_func_0010BCE7(*(int *)(a1 + 0x1f4), 0x18, 0, 0) == -1) return 1;
  if (!_func_0010BB8D(*(int *)(a1 + 0x1f4), (void *)a2, a3, &out2, 0)) return 1;
  r = func_00138510(a2, a3, &s0[3]);
  s0[2] = a3 + 0x18;
  if (r != 1) return 1;
  if (_func_0010BCE7(*(int *)(a1 + 0x1f4), 0, 0, 0) == -1) return 1;
  if (!_func_0010BB8D(*(int *)(a1 + 0x1f4), s0, 0x18, &out3, 0)) return 1;
  if (!_func_0010F1F7(a1, 0, buf)) return 1;
  _func_00147B97(tmp, y);
  *(short *)(a1 + 0x200) = y[1];
  *(short *)(a1 + 0x1fe) = y[3];
  *(short *)(a1 + 0x202) = y[0];
  *(short *)(a1 + 0x1fa) = y[5];
  *(short *)(a1 + 0x1fc) = y[4];
  *(short *)(a1 + 0x1f8) = y[6];
  return 0;
}
