/* _func_00081A90: the closest attempt so far, 94.6% match, by permuter; it belongs in src/auto/text_00080F20.cpp */

void func_00081A90(int obj, int key, int ent, float *pos)
{
  extern int D_002FBB00;
  int func_0011B530(...);
  int func_000F8F40(...);
  extern char D_001D67E4;
  extern char D_001D67D8;
  PEMgr *m = (PEMgr *) D_002FBB00;
  unsigned i;
  int e;
  int c;
  int r;
  int *n;
  if (m)
  {
    i = m->n++;
    m->a[i] = key;
    m->b[i] = ent;
    m->c[i][0] = pos[0];
    m->c[i][1] = pos[1];
    m->c[i][2] = pos[2];
    *((int *) (&m->d[i])) = 0x43160000;
    if (func_0011B530(*((int *) (obj + 0xc)), &D_001D67E4, 5) == 0)
    {
      *((int *) (&((PEMgr *) D_002FBB00)->d[i])) = 0x42a00000;
    }
    r = func_0011B530(*((int *) (obj + 0xc)), &D_001D67D8, 0xb);
    m = (PEMgr *) D_002FBB00;
    if (r == 0)
    {
      *((int *) (&m->d[i])) = 0x43020000;
    }
    e = (c = m->b[i]);
    n = *((int **) (c + 0x2c));
    while (n && (!((*((char *) (c + 0x20))) & 8)))
    {
      c = *n;
      n = *((int **) (c + 0x2c));
    }

    m->e[i] = c;
    ((PEMgr *) D_002FBB00)->f[i] = func_000F8F40(e);
  }
}
