/* _func_00132C60: the closest attempt so far, 97.9% match, by permuter; it belongs in src/auto/text_00131EB0.cpp */

void func_00132C60(char *p)
{
  extern char D_003326AC[];
  extern int D_00332248[16];
  extern int D_00332200[16];
  extern int D_00331D64;
  void __stdcall func_0014CD60(unsigned int, int, int);
  unsigned int new_var;
  void __stdcall func_0014E090(void *);
  void func_00116FB0(void *);
  void func_0013E310(void);
  unsigned int i;
  int off = 0;
  if (p == 0)
  {
    return;
  }
  RtlEnterCriticalSection(D_003326AC);
  for (i = 0; i < 16; i++)
  {
    if (D_00332248[i] || D_00332200[i])
    {
      D_00332248[i] = 0;
      D_00332200[i] = 0;
      func_0014CD60(i, 0, 0);
    }
  }

  new_var = (off += 0xc);
  RtlLeaveCriticalSection(D_003326AC);
  if (*((int *) (p + 0x44)))
  {
    for (i = 0; i < (*((unsigned short *) (p + 0x28))); i++, new_var)
    {
      func_0014E090((void *) ((*((int *) (p + 0x44))) + off));
    }

  }
  if ((*((unsigned int *) (p + 0x18))) & 0x20000)
  {
    func_00116FB0(*((void **) (p + 0x24)));
  }
  i = ((*((unsigned int *) (p + 0x18))) & 0x40000) ? (3) : (0);
  if (i < (*((unsigned int *) (p + 0x4c))))
  {
    off = i << 4;
    for (; i < (*((unsigned int *) (p + 0x4c))); i++, off += 0x10)
    {
      func_0014E090((void *) ((*((int *) (p + 0x50))) + off));
    }

  }
  func_00116FB0(p);
  if ((--D_00331D64) == 0)
  {
    func_0013E310();
  }
}
