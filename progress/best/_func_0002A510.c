/* _func_0002A510: the closest attempt so far, 88.8% match, by deep-permuter; it belongs in src/auto/text_0002A510.cpp */

void _func_0002A510(char *o)
{
  extern int D_00307D04;
  extern int D_00308158;
  extern int D_00313B54;
  extern char D_001D2BD8;
  extern char D_001D2BC4;
  extern char D_001D3A28;
  extern char D_001D3A20;
  extern char D_001D3A18;
  extern char D_001D3A0C;
  extern char D_001D3A00;
  extern char D_001D39F8;
  extern char D_001D39F0;
  extern char D_001D39EC;
  extern char D_001D39DC;
  extern char D_001D39D0;
  extern char D_001D39C8;
  extern char D_001D39B8;
  extern char D_001D39A8;
  extern char D_001D399C;
  extern char D_001D3990;
  extern char D_001D3984;
  extern char D_001D3978;
  extern char D_001D396C;
  extern char D_001D395C;
  extern char D_001D394C;
  extern char D_001D393C;
  extern char D_001D29C7;
  extern char D_001D3934;
  extern char D_001D3928;
  extern char D_001D3918;
  extern char D_001D3908;
  extern char D_001D2E3C;
  extern char D_001D3258;
  extern char D_001D3248;
  extern char D_001D38F4;
  extern char D_001D38E0;
  extern char D_001D38CC;
  extern char D_001D38BC;
  extern char D_001D2E34[8];
  extern char D_001D2E30[2];
  extern char D_001D2E28[5];
  extern float D_001D2BC0;
  extern float D_001D290C;
  extern float D_001D27B8;
  extern float D_001D39B4;
  extern float D_001D38F0;
  extern float D_001D38B8;
  void func_00116800(int);
  char *func_00116A90(int, int, int);
  void func_00116820(void);
  void *func_0009C7A0(char *, void *, int);
  void func_0012FE20(float *, float, float, float);
  void func_0012F0F0(float *);
  int func_0009CBF0(int, char *);
  unsigned int func_000482B0(int, char *);
  float func_0011F6C0(int, int);
  float func_0012EA60(float *);
  void func_00048640(char *, char *, char *, float *, int, int);
  float func_00047510(float, float);
  float func_00131220(float);
  int func_001031C0(char *, void *);
  void func_00131990(char *);
  void func_000EBB10(char *, int *);
  void func_00110170(int);
  void func_00110330(int, int);
  int func_00131460(int);
  float func_001312E0(float, float);
  int func_00029F00(int, unsigned short);
  void func_00130700(float *, float *);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void func_00130590(float *);
  void func_001105E0(int, float *, int);
  void func_00110000(int);
  char *s;
  float *f;
  int *ip;
  char **name;
  float v[3];
  int info[5];
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m2[16];
  char buf[128];
  func_00116800(D_00307D04);
  *((char **) (o + 0x110)) = func_00116A90(0xf8, 1, 1);
  func_00116820();
  s = *((char **) (o + 0x110));
  memset(s, 0, 0xf8);
  ip = (int *) func_0009C7A0(o, &D_001D2BD8, 0);
  if (ip)
  {
    *((int *) (s + 0x20)) = ip[0];
    *((int *) (s + 0x24)) = ip[1];
    *((int *) (s + 0x28)) = ip[2];
  }
  f = (float *) func_0009C7A0(o, &D_001D2BC4, 0);
  if (f)
  {
    func_0012FE20(m1, f[0] * D_001D2BC0, f[1] * D_001D2BC0, f[2] * D_001D2BC0);
  }
  else
  {
    func_0012F0F0(m1);
  }
  name = (char **) func_0009C7A0(o, &D_001D3A28, 0);
  if ((name && (*name)) && (*(*name)))
  {
    int r = func_0009CBF0(D_00308158, *name) + 4;
    char *a = s + 0x54;
    *((int *) a) = r;
    s[0x59] = 0;
    *((float *) (s + 0x50)) = (float) func_000482B0(r, s + 0x20);
    ip = (int *) func_0009C7A0(o, &D_001D3A20, 0);
    if (ip)
    {
      *((int *) (s + 0x5c)) = *ip;
    }
    else
    {
      f = (float *) func_0009C7A0(o, &D_001D3A18, 1);
      *((float *) (s + 0x5c)) = func_0011F6C0(*((int *) a), 0x19) / (*f);
    }
    f = (float *) func_0009C7A0(o, &D_001D3A0C, 0);
    if (f)
    {
      if ((*f) != D_001D27B8)
      {
        *((int *) s) = 1;
      }
      else
      {
        *((int *) s) = 0;
      }
    }
    else
    {
      *((int *) s) = 1;
    }
    f = (float *) func_0009C7A0(o, &D_001D3A00, 0);
    if (f)
    {
      if ((*f) != D_001D27B8)
      {
        s[0x58] = 1;
      }
      else
      {
        s[0x58] = 0;
      }
    }
    else
    {
      s[0x58] = 0;
    }
    v[0] = m1[8];
    v[1] = 0.0f;
    v[2] = m1[10];
    func_0012EA60(v);
    func_00048640(a, s + 0x50, s + 0x20, v, 0, 3);
    if ((*((int *) s)) == 1)
    {
      *((int *) (s + 0x1c)) |= 1;
    }
  }
  else
  {
    *((int *) s) = 0;
  }
  f = (float *) func_0009C7A0(o, &D_001D39F8, 0);
  if (f)
  {
    *((float *) (s + 0x30)) = (*f) * D_001D2BC0;
  }
  f = (float *) func_0009C7A0(o, &D_001D39F0, 0);
  if (f)
  {
    *((float *) (s + 0x34)) = (*f) * D_001D2BC0;
  }
  f = (float *) func_0009C7A0(o, &D_001D39EC, 0);
  *((float **) (s - -0x60)) = f;
  if (f && ((*f) != D_001D27B8))
  {
    f = (float *) func_0009C7A0(o, &D_001D39DC, 0);
    if (f)
    {
      if ((*f) != D_001D27B8)
      {
        *((int *) (s + 4)) = 1;
      }
      else
      {
        *((int *) (s + 4)) = 0;
      }
    }
    else
    {
      *((int *) (s + 4)) = 1;
    }
    if ((*((int *) (s + 4))) == 1)
    {
      *((int *) (s + 0x1c)) |= 2;
    }
  }
  else
  {
    ip = (int *) func_0009C7A0(o, &D_001D39D0, 0);
    if (ip && ((*ip) == 0x3f800000))
    {
      *((int *) (s + 4)) = 2;
    }
    else
    {
      *((int *) (s + 4)) = 0;
    }
  }
  *((float *) (s + 0x2c)) = func_00047510(m1[8], m1[10]);
  f = (float *) func_0009C7A0(o, &D_001D39C8, 0);
  if (f && ((*f) != D_001D27B8))
  {
    f = (float *) func_0009C7A0(o, &D_001D39B8, 0);
    if (f)
    {
      *((float *) (s + 0x68)) = func_00131220((*f) * D_001D39B4);
    }
    ip = (int *) func_0009C7A0(o, &D_001D39A8, 0);
    if (ip)
    {
      *((int *) (s + 0x6c)) = *ip;
    }
    *((int *) (s + 0x74)) = 0;
    *((int *) (s + 0x70)) = 0;
    *((int *) (s + 0x78)) = 0;
    *((int *) (s + 0x1c)) |= 0x40;
  }
  *((int *) (s + 8)) = 1;
  ip = (int *) func_0009C7A0(o, &D_001D399C, 0);
  if (ip)
  {
    *((int *) (s + 0x88)) = *ip;
  }
  else
  {
    *((int *) (s + 8)) = 0;
  }
  ip = (int *) func_0009C7A0(o, &D_001D3990, 0);
  if (ip)
  {
    *((int *) (s + 0x8c)) = *ip;
  }
  else
  {
    *((int *) (s + 8)) = 0;
  }
  ip = (int *) func_0009C7A0(o, &D_001D3984, 0);
  if (ip)
  {
    *((int *) (s + 0x90)) = *ip;
  }
  else
  {
    *((int *) (s + 0x90)) = 0xbf800000;
  }
  ip = (int *) func_0009C7A0(o, &D_001D3978, 0);
  if (ip)
  {
    *((int *) (s + 0x94)) = *ip;
  }
  else
  {
    *((int *) (s + 0x94)) = 0xbf800000;
  }
  ip = (int *) func_0009C7A0(o, &D_001D396C, 0);
  if (ip)
  {
    *((int *) (s + 0x98)) = *ip;
  }
  if ((*((int *) (s + 8))) != 0)
  {
    if ((*((float *) (s + 0x98))) == D_001D27B8)
    {
      *((float *) (s + 0x98)) = (*((float *) (o + 0xf8))) + (*((float *) (o + 0xf8)));
    }
    *((int *) (s + 0x80)) = 0;
    *((int *) (s + 0xa0)) = func_001031C0(o, &D_001D395C);
    *((int *) (s + 0xa4)) = func_001031C0(o, &D_001D394C);
    *((int *) (s + 0x1c)) |= 4;
    name = (char **) func_0009C7A0(o, &D_001D393C, 0);
    if ((name && (*name)) && (*(*name)))
    {
      *((int *) (buf + 4)) = *((int *) (D_001D2E34 + 4));
      *((int *) buf) = *((int *) D_001D2E34);
      strcat(buf, *name);
      *((short *) (buf + strlen(buf))) = *((short *) D_001D2E30);
      func_00131990(buf);
      strcpy(buf + 4, *name);
      {
        char *e = buf + strlen(buf);
        info[0] = 0;
        info[1] = 0;
        *((int *) e) = *((int *) D_001D2E28);
        info[2] = 0;
        e[4] = D_001D2E28[4];
        info[3] = 0;
        info[4] = 0;
        ((char *) info)[0x11] = 0;
      }
      func_000EBB10(buf, info);
      *((int *) (s + 0x9c)) = info[0];
      func_00110170(info[0]);
      func_00110330(*((int *) (s + 0x9c)), 0);
      func_00131990(&D_001D29C7);
    }
    s[0x84] = 0;
  }
  *((int *) (s + 0x10)) = 0;
  f = (float *) func_0009C7A0(o, &D_001D3934, 0);
  if (f && ((*f) > D_001D27B8))
  {
    *((float *) (s + 0xb4)) = *f;
  }
  else
  {
    *((float *) (s + 0xb4)) = 1.0f;
  }
  f = (float *) func_0009C7A0(o, &D_001D3928, 0);
  if (f && ((*f) > D_001D27B8))
  {
    *((float *) (s + 0xb8)) = *f;
  }
  else
  {
    *((int *) (s + 0xb8)) = *((int *) ((*((char **) (o + 0x2c))) + 0x14));
  }
  f = (float *) func_0009C7A0(o, &D_001D3918, 0);
  if (f)
  {
    *((int *) (s + 0x10)) = (*f) != D_001D27B8;
    *((int *) (s + 0x1c)) |= 0x10;
  }
  *((int *) (s + 0xc0)) = 0;
  *((int *) (s + 0xbc)) = 0;
  *((int *) (s + 0x14)) = 0;
  ip = (int *) func_0009C7A0(o, &D_001D3908, 0);
  if (ip)
  {
    switch (func_00131460(*ip))
    {
      case 1:
        *((int *) (s + 0xc4)) = 1;
        break;

      case 2:
        *((int *) (s + 0xc4)) = 2;
        *((float *) (s + 0xd8)) = func_001312E0(*((float *) (o + 0xf4)), func_001312E0(*((float *) (o + 0xf8)), *((float *) (o + 0xfc))));
        break;

      default:
        *((int *) (s + 0xc4)) = 0;

    }

  }
  else
  {
    *((int *) (s + 0xc4)) = 0;
  }
  ip = (int *) func_0009C7A0(o, &D_001D2E3C, 0);
  if (ip)
  {
    int mode = 3;
    if (D_00313B54 == 3)
    {
      mode = 1;
    }
    *((int *) (s + 0xc8)) = func_00029F00(*ip, mode);
    *((int *) (s + 0x1c)) |= 0x20;
    ip = (int *) func_0009C7A0(o, &D_001D3258, 0);
    if (ip && ((*ip) == 0x3f800000))
    {
      s[0xdc] = 1;
      s[0xdd] = o[0x14];
    }
    else
    {
      s[0xdc] = 0;
      s[0xdd] = o[0x14];
    }
  }
  else
  {
    *((int *) (s + 0xc4)) = 0;
  }
  *((int *) (s + 0xd0)) = 0xff;
  *((void **) (s + 0x48)) = func_0009C7A0(o, &D_001D3248, 0);
  *((int *) (s + 0x18)) = 1;
  *((int *) (s + 0xe0)) = 0;
  f = (float *) func_0009C7A0(o, &D_001D38F4, 0);
  if (f)
  {
    *((int *) (s + 0x1c)) |= 0x80;
    *((float *) (s + 0xe4)) = (*f) * D_001D38F0;
    s[0xf4] = 0;
    ip = (int *) func_0009C7A0(o, &D_001D38E0, 0);
    if (ip && ((*ip) == 0x3f800000))
    {
      s[0xf4] = 1;
    }
    f = (float *) func_0009C7A0(o, &D_001D38CC, 0);
    if (f)
    {
      *((int *) (s + 0x18)) = (*f) == D_001D27B8;
    }
    *((float *) (s + 0xf0)) = 1.0f;
    ip = (int *) func_0009C7A0(o, &D_001D38BC, 0);
    if (ip)
    {
      *((int *) (s + 0xf0)) = *ip;
    }
    func_00130700(v, m1);
    *((float *) (s + 0xe8)) = v[0];
    *((float *) (s + 0xec)) = v[2];
  }
  func_0012F120(m2);
  m2[12] = *((float *) (s + 0x20));
  m2[13] = *((float *) (s + 0x24));
  m2[14] = *((float *) (s + 0x28));
  func_0012FCF0(m2, -(*((float *) (s + 0x2c))));
  func_00130590(m2);
  func_001105E0(*((int *) (o + 0x2c)), m2, 0);
  func_00110000(*((int *) (o + 0x2c)));
  ip = (int *) func_0009C7A0(o, &D_001D2BD8, 0);
  if (ip)
  {
    ip[0] = *((int *) (s + 0x20));
    ip[1] = *((int *) (s + 0x24));
    ip[2] = *((int *) (s + 0x28));
  }
  f = (float *) func_0009C7A0(o, &D_001D2BC4, 0);
  if (f)
  {
    f[0] = (*((float *) (s + 0x38))) * D_001D38B8;
    f[1] = (-(*((float *) (s + 0x2c)))) * D_001D38B8;
    f[2] = (*((float *) (s + 0x3c))) * D_001D38B8;
  }
}
