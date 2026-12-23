/* _func_00137EF0: the closest attempt so far, 66.2% match, by deep-permuter; it belongs in src/auto/text_00137EF0.cpp */

void func_00137EF0(float *p, int ctx, char flag)
{
  extern float D_001D66D8;
  float new_var4;
  extern float D_001D27B0;
  extern float D_001D557C;
  extern float D_001D2A10;
  extern float D_00332AAC;
  extern float D_00332AB0;
  extern float D_00332AB4;
  extern float D_00332AB8;
  extern unsigned char D_00332AA8;
  extern int D_003326AC;
  extern int D_00332A88[8];
  extern char D_00332748[];
  int new_var2;
  extern void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
  extern void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
  void func_00137E30(void);
  void func_00088F10(int);
  int func_00131460(float);
  float func_00131220(float);
  void __stdcall func_0014B9D0(int, int);
  void __stdcall func_0014B710(int, void *);
  int new_var;
  int *ip = (int *) p;
  float v[26];
  volatile unsigned int new_var3;
  int i;
  int rgb;
  double f;
  if (flag == 0)
  {
    if (((int *) p)[0] == 0)
    {
      f = ((double) p[6]) * D_001D66D8;
      D_00332AAC = (float) (D_00332AAC - (f * p[1]));
      D_00332AB0 = (float) (D_00332AB0 - (f * p[2]));
      return;
      D_00332AB8 = (float) (D_00332AB8 - (f * p[4]));
    }
    if (ip[9] == (-1))
    {
      return;
    }
    __imp__RtlEnterCriticalSection(&D_003326AC);
    func_0014B9D0(ip[9], 0);
    D_00332A88[ip[9]] = 0;
    ip[9] = -1;
    __imp__RtlLeaveCriticalSection(&D_003326AC);
    return;
  }
  if (ip[0] == 4)
  {
    __imp__RtlEnterCriticalSection(&D_003326AC);
    rgb = func_00131460((float) (((double) p[1]) * D_001D66D8)) | 0xffffff00;
    rgb = (rgb << 8) | (func_00131460((float) (((double) p[2]) * D_001D66D8)) & 0xff);
    rgb = (rgb << 8) | (func_00131460((float) (((double) p[3]) * D_001D66D8)) & 0xff);
    func_00088F10(0x8a);
    switch (ip[5])
    {
      case 1:
        func_00088F10(0x5c);
        func_00088F10(0x5d);
        func_00088F10(0x60);
        break;

      case 2:
        func_00088F10(0x5c);
        func_00088F10(0x5d);
        func_00088F10(0x60);
        break;

      case 3:
        func_00088F10(0x5c);
        func_00088F10(0x5d);
        func_00088F10(0x5e);
        func_00088F10(0x5f);
        break;

      default:
        func_00088F10(0x5c);
        break;

    }

    __imp__RtlLeaveCriticalSection(&D_003326AC);
    return;
  }
  memset(v, 0, sizeof(v));
  ((int *) v)[1] = ip[1];
  if (0)
  {
  }
  new_var2 = 2;
  ((int *) v)[new_var2] = ip[new_var2];
  ((int *) v)[3] = ip[3];
  ((int *) v)[4] = ip[4];
  ((int *) v)[5] = ip[1];
  new_var3 = ip[9];
  ((int *) v)[6] = ip[new_var2];
  ((int *) v)[7] = ip[3];
  new_var4 = p[6];
  ((int *) v)[8] = ip[4];
  D_00332AA8 = 0;
  switch (ip[0])
  {
    case 0:
      f = ((double) p[6]) * D_001D66D8;
      D_00332AAC = (float) ((f * p[1]) + D_00332AAC);
      D_00332AB0 = (float) ((f * p[new_var2]) + D_00332AB0);
      D_00332AB4 = (float) ((f * p[3]) + D_00332AB4);
      D_00332AB8 = (float) ((f * p[4]) + D_00332AB8);
      __imp__RtlEnterCriticalSection(&D_003326AC);
      func_00137E30();
      func_00088F10(0x66);
      __imp__RtlLeaveCriticalSection(&D_003326AC);
      return;

    case 1:
      if (new_var3 != (-1))
    {
      return;
    }
      ((int *) v)[0x12] = *((int *) (ctx + 0x20));
      ((int *) v)[0x13] = *((int *) (ctx + 0x24));
      new_var = *((int *) (ctx + 0x28));
      ((int *) v)[0x14] = new_var;
      ((int *) v)[0] = 3;
      v[1] = (float) (((double) v[1]) * p[6]);
      v[new_var2] = (float) (((double) v[new_var2]) * p[6]);
      func_00137E30();
      v[3] = (float) (((double) v[3]) * p[6]);
      v[4] = (float) (((double) v[4]) * p[6]);
      break;

    case 2:
      if (ip[9] != (-1))
    {
      D_00332AB4 = (float) (D_00332AB4 - (f * p[3]));
      return;
    }
      ((int *) v)[0xf] = *((int *) (ctx + 0x30));
      ((int *) v)[0x10] = *((int *) (ctx + 0x34));
      ((int *) v)[0x11] = *((int *) (ctx + 0x38));
      ((int *) v)[0] = 1;
      switch (ip[5])
    {
      case 0:
        v[0x19] = (float) (((double) D_001D27B0) / p[6]);
        v[0x15] = func_00131220(3.4028235e+38f);
        break;

      case 1:
        v[0x19] = (float) (((double) D_001D27B0) / p[6]);
        v[0x15] = (float) (((double) p[6]) * D_001D557C);
        break;

      case 2:
        v[0x18] = (float) (((double) D_001D27B0) / new_var4);
        v[0x15] = func_00131220((float) (((double) p[6]) * D_001D557C));
        break;

      default:
        break;

    }

      break;

    case 3:
      if (ip[9] != (-1))
    {
      return;
    }
      break;

    default:
      break;

  }

  for (i = 0; i < 8; i++)
  {
    if (D_00332A88[i] == 0)
    {
      D_00332A88[i] = (int) p;
      ip[9] = i;
      memcpy(D_00332748 + (i * 0x68), v, 0x68);
      __imp__RtlEnterCriticalSection(&D_003326AC);
      func_0014B710(i, v);
      func_0014B9D0(i, 1);
      func_00088F10(0x66);
      __imp__RtlLeaveCriticalSection(&D_003326AC);
      return;
    }
  }

}
