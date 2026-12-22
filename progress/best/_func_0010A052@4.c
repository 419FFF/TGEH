/* _func_0010A052@4: the closest attempt so far, 95.6% match, by deep-permuter; it belongs in src/auto/text_00109A69.cpp */

int __stdcall func_0010A052(int p)
{
  int __stdcall func_00109E07(int, int *, int *);
  int __stdcall func_0010B32A(void *, int);
  int __stdcall func_0010AC5D(void *, int);
  void __stdcall func_0010AAD1(int);
  int func_0013F116(...);
  extern unsigned int D_00010124;
  extern char D_001DECD0[];
  extern char D_001DECC0[];
  char buf[0x104];
  int blk[4];
  int r;
  int size;
  int ok;
  int new_var;
  int error;
  int initial;
  initial = func_00109E07(p, &blk[3], &blk[1]);
  error = initial;
  if (error < 0)
  {
    goto initial_error;
  }
  new_var = 0;
  if ((p != new_var) || (blk[1] != new_var))
  {
    p = 1;
  }
  else
  {
    p = new_var;
  }
  size = 0x4000 << ((D_00010124 >> 23) >> 7);
  func_0013F116(buf, 0x104, D_001DECD0, blk[3]);
  RtlInitAnsiString(&blk[new_var], buf);
  RtlInitAnsiString(&blk[2], buf);
  --(*((short *) (&blk[2])));
  if (p)
  {
    ok = func_0010B32A(&blk[2], size);
    if (!ok)
    {
      goto done;
    }
  }
  r = func_0010AC5D(&blk[new_var], size);
  if (r < new_var)
  {
    if ((!p) && func_0010B32A(&blk[2], size))
    {
      r = func_0010AC5D(&blk[new_var], size);
    }
  }
  if (r >= new_var)
  {
    r = IoCreateSymbolicLink(D_001DECC0, &blk[2]);
    ok = r >= new_var;
    if (ok)
    {
      goto done;
    }
  }
  error = r;
  ok = new_var;
  goto report;
  initial_error:
  error = error;

  ok = new_var;
  report:
  func_0010AAD1(error);

  done:
  return ok;

}
