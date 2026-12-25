/* _func_001021C0: the closest attempt so far, 92.3% match, by deep-permuter; it belongs in src/auto/text_001021C0.cpp */

Obj21C0 *__cdecl _func_001021C0(char *param_1, Obj21C0 *param_2, unsigned int param_3)
{
  extern unsigned int D_00308158;
  extern int D_00324E98;
  extern int D_00326110;
  extern int D_00324D00;
  extern int D_001E5ED0;
  extern char D_001E6230;
  extern char D_00324BCC[];
  extern char D_001D5814[];
  extern char D_001DE724[];
  extern char D_001DE71C[];
  extern float D_001D27B8;
  int func_000F91D0(...);
  Obj21C0 *func_00116A90(...);
  void func_0011C410(...);
  int func_0010F750(...);
  float *func_0009C7A0(...);
  void func_001020A0(...);
  int local_4;
  Obj21C0 *p;
  float *pf;
  int i;
  int iVar7;
  local_4 = 0;
  if ((*param_1) != 0)
  {
    local_4 = func_000F91D0(param_1);
  }
  if (((param_3 == D_00308158) && (param_2->flags10 & 1)) && (local_4 == 0))
  {
    param_2->flags10 &= 0xfe;
  }
  p = func_00116A90(0x110, 1, 1);
  *((Obj21C0Copy *) p) = *((Obj21C0Copy *) param_2);
  p->flags11 |= 0x40;
  p->b12 = 9;
  func_0011C410(D_00324BCC, ((char *) p) + 0x68, p);
  D_00324E98 = D_00324E98 + 1;
  p->fb6 &= 0xffdf;
  p->f7c = param_3;
  if (p->flags10 & 1)
  {
    p->fb6 = p->fb6 | 0x10;
  }
  else
  {
    p->fb6 = p->fb6 & 0xffef;
  }
  p->f80 = 0;
  if (D_001E5EC9 == 0)
  {
    int r = func_0010F750(D_001D5814, D_00326110, 0xe0);
    p->fb8 = 0;
    p->f2c = r;
    return p;
  }
  if (D_001E6230 != (-1))
  {
    pf = func_0009C7A0(p, D_001DE724, 0);
    if (pf != 0)
    {
      p->fb4 = (unsigned char) ((int) (*pf));
    }
    else
    {
      p->fb4 = 0xff;
    }
    if (D_001E5EC9)
    {
      p->fb4 = p->fb4 & D_001E6230;
    }
    else
    {
      p->fb4 = D_001E6230;
      p->fb4 = p->fb4 & p->fb4;
    }
  }
  else
  {
    p->fb4 = 1;
  }
  pf = func_0009C7A0(p, D_001DE71C, 0);
  if ((D_001D27B8 != (*pf)) && (((float) D_001E5ED0) != (*pf)))
  {
    p->fb4 = 0;
  }
  if (p->fb4 != 0)
  {
    int a;
    func_00101A10((int) param_2, (int) p, param_3);
    a = p->f78;
    if (((*((unsigned char *) (a + 0x32))) >> 4) & 1)
    {
      p->fb6 = p->fb6 | 8;
    }
    else
    {
      p->fb6 = p->fb6 & 0xfff7;
    }
    p->f94 = *((int *) (a + 0x3c));
    p->fb0 = 0;
    p->f98 = 0x3f800000;
    if (((*((unsigned char *) (a + 0x1b))) != 0) && ((*((unsigned short *) (a + 0x18))) > ((unsigned short) (*((unsigned char *) (a + 0x1b))))))
    {
      p->fb8 = 0;
      p->f2c = D_00324D00;
      return p;
    }
    p->f2c = D_00324D00;
    if (p->f7c == D_00308158)
    {
      p->f84 = local_4;
    }
    *((unsigned char *) (&param_3)) = p->flags10 & 1;
    func_001020A0(a, &p->fb8, *((int *) (a + 0x28)), param_3, 0);
    i = 0;
    do
    {
      p->fbc[i] = 0;
      iVar7 = p->f78;
      if (((unsigned char) (i + 1)) < (*((unsigned char *) (iVar7 + 0x30))))
      {
        func_001020A0(iVar7, &p->fbc[i], *((int *) ((iVar7 + 0x40) + (i * 4))), param_3, i + 1);
      }
      i = i + 1;
    }
    while (i < 4);
    return p;
  }
  p->fb8 = func_0010F750(D_001D5814, D_00326110, 0xe0);
  p->f2c = D_00324D00;
  return p;
}
