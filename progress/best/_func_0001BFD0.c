/* _func_0001BFD0: the closest attempt so far, 94.5% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0001BE60.cpp */

void _func_0001BFD0(char *o)
{
  extern char D_001D2CA0, D_0000FFFF, D_001D2F14, D_001D28FC, D_001D2F04, D_001D2878;
  extern float D_001D2F24, D_001E461C, D_001D27B8, D_001D29E0, D_001D27EC;
  extern char *D_00307DF8;
  int func_00115100(int, void *);
  void func_0004F290(char *);
  void func_000A1D10(int, int, int, void *, float, float);
  int func_000A1F50(int);
  void func_0011DEF0(int);
  void func_0011DED0(int);
  int func_001031C0(char *, void *);
  void func_00102E80(int);
  void func_00103990(int, int);
  void func_0001BE10(char *);
  void func_00024580(char *);
  void func_0007C3F0(float, int, char *, int);
  void func_00110060(int, float *);
  void func_001105E0(int, float *, int);
  void func_0007C4C0(char *);
  float func_00011D40(char *);
  float *func_0009C7A0(char *, void *, int);
  void func_000120B0(char *, float, int, int);
  void func_001100A0(int, int *);
  void func_0012F7A0(float *, int);
  void func_00045D00(int, char *);
  void func_00045C20(int, int, int);
  char func_0004F1D0(char *);
  int func_000463C0(int, int *, float);
  void func_000A22B0(char *, int, float, float, float, float);
  void func_00046F90(int, int, float, int, int, int);
  void func_00046EB0(int, int, float, int, float, int *);
  void func_0007A4D0(char *, char *);
  void func_00110330(int, int);
  void func_0007A5C0(int, char *);
  void func_0009D3E0(char *);
  int func_0004F910(char *, char *, int);
  float func_00047510(int, int);
  void func_0004ECC0(char *, char *);
  void func_00056C00(char *, char *);
  int func_00116E50(int, int, int, int);
  int func_00115AB0(int, int);
  void func_0010FBA0(int, int);
  void func_00011CB0(float *, int);
  void func_0012F310(float *, float *);
  void func_0012F250(float *, float *, float *);
  char func_00112250(float *, float *, float *);
  char func_00011D20(char *);
  char *s = *(char **)(o + 0x110);
  int info[3];
  float v[3];
  __declspec(align(16)) float m[16];
  int n;
  float *p;
  char *b;
  int r;

  if (*(int *)(s + 0x268) == -1)
    *(int *)(s + 0x268) = func_00115100(*(int *)(o + 0x98), &D_001D2CA0);

  switch (*(int *)s)
  {
  case 1:
    func_0004F290(o);
    func_000A1D10(*(int *)(s + 0x270), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
    *(int *)s = 2;
    *(float *)(s + 0x26c) = *(unsigned short *)(**(int **)(*(int *)(s + 0x270) + 0x10) + 0x1a) * D_001D2F24;
    if (*(char *)(s + 0x264))
    {
      func_0011DEF0(*(int *)(s + 0x260));
      func_00102E80(func_001031C0(o, &D_001D2F14));
      *(char *)(s + 0x264) = 0;
    }
    break;
  case 2:
    if (func_000A1F50(*(int *)(s + 0x270)) == 0)
    {
      func_0001BE10(o);
      func_000A1D10(*(int *)(s + 0x274), 2, 0, &D_0000FFFF, 24.0f, 0.0f);
      *(int *)s = 3;
      *(float *)(s + 0x258) = 2.5f;
      func_0007C3F0(2.5f, 0xff00ff00, o, *(int *)(s + 0x268));
    }
    else
    {
      func_00110060(*(int *)(o + 0x2c), m);
      m[13] -= *(float *)(s + 0x88) * (D_001E461C / *(float *)(s + 0x26c));
      func_001105E0(*(int *)(o + 0x2c), m, 1);
    }
    break;
  case 3:
    *(float *)(s + 0x258) = *(float *)(s + 0x258) - D_001E461C;
    if (*(float *)(s + 0x258) <= D_001D27B8)
    {
      func_000A1D10(*(int *)(s + 0x278), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
      *(int *)s = 4;
      func_00024580(o);
      *(float *)(s + 0x26c) = *(unsigned short *)(**(int **)(*(int *)(s + 0x278) + 0x10) + 0x1a) * D_001D2F24;
    }
    else
    {
      b = o + 0x150;
      if (*(o + 0x174))
      {
        b[0x24] = 0;
        func_0007C4C0(o);
        float f = func_00011D40(o);
        p = func_0009C7A0(o, &D_001D28FC, 2);
        *p = *p - f;
        if (*p <= D_001D29E0)
          *(int *)s = 5;
        else
          func_000120B0(b, 1.0f, 1, 1);
      }
    }
    break;
  case 4:
    r = func_000A1F50(*(int *)(s + 0x278));
    if (r == 0)
    {
      *(int *)s = r;
      func_001100A0(*(int *)(D_00307DF8 + 0x2c), info);
      v[0] = *(float *)(D_00307DF8 + 0xe8);
      v[1] = *(float *)(D_00307DF8 + 0xec);
      v[2] = *(float *)(D_00307DF8 + 0xf0);
      func_0012F7A0(v, info[2]);
      func_00045D00(*(int *)(s + 0x6c), s + 0x13c);
      func_00045C20(*(int *)(s + 0x6c), 1, 0);
      *(int *)(s + 0x178) = *(int *)(s + 0x15c);
      if (func_0004F1D0(o))
      {
        if (func_000463C0(*(int *)(s + 0x6c), &info[1], *(float *)(s + 0x78)) == 0)
        {
          p = *(float **)(s + 0x54);
          func_000A22B0(o + 0x64, 2, p[0], p[1], p[2], 0.2f);
          func_00046F90(*(int *)(s + 0x6c), **(int **)(s + 0x58), D_001E461C, *(int *)(s + 0x8c), 0, 0);
        }
        *(int *)(s + 0x9c) = 0x32;
      }
      else
      {
        func_0004F290(o);
        p = *(float **)(s + 0x4c);
        func_000A22B0(o + 0x64, 2, p[0], p[1], p[2], 0.2f);
        *(int *)(s + 0x9c) = 0x33;
      }
    }
    else
    {
      func_00110060(*(int *)(o + 0x2c), m);
      m[13] += *(float *)(s + 0x88) * (D_001E461C / *(float *)(s + 0x26c));
      func_001105E0(*(int *)(o + 0x2c), m, 1);
    }
    break;
  case 5:
    func_000A1D10(*(int *)(s + 0x27c), 1, 0, &D_0000FFFF, 24.0f, 0.2f);
    func_000120B0(o + 0x150, *(unsigned short *)(**(int **)(*(int *)(s + 0x27c) + 0x10) + 0x1a) * D_001D2F24, 0, 0);
    *(int *)s = 6;
    *(unsigned short *)(o + 0x10) |= 0x80;
    break;
  case 6:
    if (!*(o + 0x175))
    {
      *(int *)s = 7;
      func_0007A4D0(o, o);
      func_00110330(*(int *)(o + 0x2c), 0);
      *(float *)(s + 0x154) = 0.0f;
      *(float *)(s + 0x158) = 2.0f;
    }
    break;
  case 7:
    if (*(int *)(s + 0x158) != 0xbf800000)
    {
      *(float *)(s + 0x154) = D_001E461C + *(float *)(s + 0x154);
      if (*(float *)(s + 0x154) > *(float *)(s + 0x158))
      {
        func_0007A5C0(*(int *)(o + 0x2c), o);
        *(int *)(s + 0x158) = 0xbf800000;
        func_0009D3E0(o);
        *(unsigned short *)(o + 0x10) = (*(unsigned short *)(o + 0x10) & 0xff7f) | 0x100;
      }
    }
    break;
  case 0:
    switch (*(int *)(s + 0x9c))
    {
    case 0x36:
      func_001100A0(*(int *)(D_00307DF8 + 0x2c), info);
      v[0] = *(float *)(D_00307DF8 + 0xe8);
      v[1] = *(float *)(D_00307DF8 + 0xec);
      v[2] = *(float *)(D_00307DF8 + 0xf0);
      func_0012F7A0(v, info[2]);
      r = func_0004F910(o, s + 4, *(int *)(s + 0x6c));
      if (r > 0)
      {
        if (r > 2)
        {
          if (r == 3)
          {
            int *a = *(int **)(s + 0x6c);
            *(float *)(s + 0x134) = func_00047510(a[0x182], a[0x184]);
            *(char *)(s + 0x131) = 1;
            *(int *)(s + 0x9c) = 0x80;
          }
        }
        else
        {
          func_00045D00(*(int *)(s + 0x6c), s + 0x13c);
          func_00045C20(*(int *)(s + 0x6c), 1, 0);
          if (func_000463C0(*(int *)(s + 0x6c), &info[2], *(float *)(s + 0x78) * 0.5f) == 0)
            func_00046EB0(*(int *)(s + 0x6c), **(int **)(s + 0x58), D_001E461C, *(int *)(s + 0x8c), 0.5f, &info[1]);
          else
          {
            func_0004F290(o);
            *(int *)(s + 0x9c) = 0x33;
          }
        }
      }
      func_0004ECC0(o, s + 4);
      func_00056C00(o, s + 4);
      break;
    case 0x35:
      if (!*(char *)(s + 0x265))
      {
        if (!(*(o + 0x10) & 8))
        {
          p = func_0009C7A0(o, &D_001D2F04, 0);
          r = func_00115100(*(int *)(o + 0x98), *(void **)p);
          if (r > -1)
          {
            int k = (*(unsigned char *)(*(char **)(s + 0x25c) + 0x56))++;
            *(int *)(*(char **)(s + 0x25c) + 0x58) = func_00116E50(*(int *)(*(char **)(s + 0x25c) + 0x58), *(unsigned char *)(*(char **)(s + 0x25c) + 0x56) * 4, 1, 1);
            (*(int **)(*(char **)(s + 0x25c) + 0x58))[k] = func_00115AB0(*(int *)(o + 0x98), r);
            func_0010FBA0(*(int *)(*(char **)(s + 0x25c) + 0x2c), (*(int **)(*(char **)(s + 0x25c) + 0x58))[k]);
          }
        }
        *(char *)(s + 0x265) = 1;
      }
      if (*(char *)(s + 0x265))
      {
        func_0011DED0(*(int *)(s + 0x260));
        func_00103990(func_001031C0(o, &D_001D2F14), 1);
        *(char *)(s + 0x264) = 1;
      }
      func_00056C00(o, s + 4);
      break;
    default:
      if (*(char *)(s + 0x264))
      {
        func_0011DEF0(*(int *)(s + 0x260));
        func_00102E80(func_001031C0(o, &D_001D2F14));
        *(char *)(s + 0x264) = 0;
      }
      func_00056C00(o, s + 4);
      break;
    }
    if (*(char *)(s + 0x264))
    {
      float h[3], g[3], f[3], e[3], d[3], c[3], a[3];
      __declspec(align(16)) float cm[16];
      int mt;
      func_001100A0(*(int *)(*(char **)(s + 0x25c) + 0x2c), info);
      mt = info[2];
      a[0] = 30.0f; a[1] = 40.0f; a[2] = 60.0f;
      func_00011CB0(a, mt);
      c[0] = 0.0f; c[1] = 0.0f; c[2] = 60.0f;
      func_0012F7A0(c, mt);
      d[0] = c[0]; d[1] = c[1]; d[2] = c[2];
      func_00110060(*(int *)(D_00307DF8 + 0x2c), cm);
      e[0] = *(float *)(D_00307DF8 + 0xe8);
      e[1] = *(float *)(D_00307DF8 + 0xec);
      e[2] = *(float *)(D_00307DF8 + 0xf0);
      func_0012F7A0(e, (int)cm);
      f[0] = e[0]; f[1] = e[1]; f[2] = e[2];
      g[0] = *(float *)(D_00307DF8 + 0xf4);
      g[1] = *(float *)(D_00307DF8 + 0xf8);
      g[2] = *(float *)(D_00307DF8 + 0xfc);
      func_0012F310(f, g);
      func_0012F250(h, g, f);
      if (func_00112250(d, h, a) && !func_00011D20(D_00307DF8))
      {
        int *cs = *(int **)(D_00307DF8 + 0x110);
        if (*cs != 0x25 && *cs != 0x26)
        {
          *cs = 0x25;
          p = func_0009C7A0(o, &D_001D2878, 0);
          if (p)
            cs[0x104] = *(int *)p;
          cs[0x105] = (int)o;
        }
      }
    }
    break;
  }
}
