/* _func_0013A1B0: the closest attempt so far, 79.0% match, by deep-permuter; it belongs in src/auto/text_00139D80.cpp */

void func_0013A1B0(SndObj *obj, int mode)
{
  extern int D_00334C98;
  extern int D_001E8878;
  extern int D_00334CA0;
  extern int D_00332B88[];
  extern int D_00332B84;
  extern int D_00334CA4;
  extern int D_00332B18;
  extern float D_001D314C;
  extern char D_001DF7E8[];
  extern char D_001E88B8[];
  extern char D_001E88E0[];
  extern char D_001E88D0[];
  int func_0013AF50(...);
  void func_0013AF70(...);
  void __stdcall func_001AEBB6(int, int, void *);
  int __stdcall func_001B0A8E(int, void *);
  int *new_var;
  int __stdcall func_001B12C7(int, void *, int *, int);
  void __stdcall func_001B0AAA(int, int, int);
  void __stdcall func_001AF9F5(int, int);
  void __stdcall func_001AF961(int, int);
  void __stdcall func_001B0430(int, int, int);
  void __stdcall func_001B03A2(int, int, int);
  void __stdcall func_001B037E(int, int, int);
  void __stdcall func_001B0478(int, void *, int, int);
  void __stdcall func_001B0454(int, int, int);
  void __stdcall func_001B0362(int, void *);
  void __stdcall func_001B049C(int, int, int);
  void __stdcall func_001AF9B9(int, int, int);
  void __stdcall func_001AF97D(int, int, int, int);
  DsDesc desc;
  Wfx wfx;
  unsigned char adp[0x12];
  void *fmt;
  int h;
  float v;
  SndData *d;
  if (!obj->b1d)
  {
    func_0013AF50(D_00334C98);
    desc.flags = 0;
    desc.bytes = 0;
    desc.wfx = 0;
    desc.mix = 0;
    desc.mix = 0;
    desc.mixIn = 0;
    desc.size = 0x18;
    if (D_001E8878 == 8)
    {
      desc.flags = (-((unsigned int) (obj->b1c != 0))) & 0x10;
    }
    else
    {
      desc.flags = 0;
    }
    d = obj->f20;
    desc.bytes = 0;
    if (d->adpcm)
    {
      memset(adp, 0, 0x12);
      func_001AEBB6(1, d->samples, adp);
      fmt = adp;
    }
    else
    {
      memset(&wfx, 0, 0x12);
      wfx.tag = 1;
      wfx.ch = 1;
      wfx.rate = d->samples;
      wfx.avg = d->samples * 2;
      wfx.bits = 0x10;
      wfx.align = 2;
      fmt = &wfx;
    }
    desc.wfx = fmt;
    if (obj->b1c && (D_001E8878 == 8))
    {
      if (D_00334CA0 < 0x40)
      {
        h = D_00332B88[D_00334CA0];
        D_00334CA0 = D_00334CA0 + 1;
        func_001B0A8E(h, fmt);
      }
      else
      {
        h = 0;
      }
      obj->f88 = h;
      if (h == 0)
      {
        return;
      }
    }
    else
    {
      if (func_001B12C7(D_00332B84, &desc, &obj->f88, 0) != 0)
      {
        return;
      }
      D_00334CA4 = D_00334CA4 + 1;
    }
    new_var = &obj->f20->start;
    h = obj->f88;
    func_001B0AAA(h, obj->f20->data, obj->f20->size);
    func_001AF9F5(obj->f88, 0);
    func_001AF961(obj->f88, -10000);
    if (D_001E8878 == 8)
    {
      if (obj->b1c)
      {
        func_001B0430(obj->f88, D_00332B18, 1);
        v = obj->f58;
        if (!(((double) v) < ((double) obj->f5c)))
        {
          v = obj->f5c;
        }
        if (((double) v) < ((double) D_001D314C))
        {
          *((int *) (&v)) = 0x3c23d70a;
        }
        func_001B03A2(obj->f88, *((int *) (&v)), 1);
        func_001B037E(obj->f88, *((int *) (&obj->f5c)), 1);
        func_001B0478(obj->f88, D_001DF7E8, 1, 1);
        func_001B0454(obj->f88, 0x41200000, 0);
        func_001B0362(obj->f88, D_001E88B8);
      }
      else
        if (obj->b1f)
      {
        func_001B0362(obj->f88, D_001E88E0);
      }
      else
      {
        func_001B0362(obj->f88, D_001E88D0);
      }
    }
    obj->f24 = mode;
    obj->f14 = 2;
    obj->f10 = -1;
    obj->b1d = 1;
    func_001B049C(obj->f88, 0, (0, obj->f20->size));
    func_001AF9B9(obj->f88, obj->f20->start, obj->f20->end - (*new_var));
    func_001AF97D(obj->f88, 0, 0, mode == 1);
    func_0013AF70(D_00334C98);
  }
}
