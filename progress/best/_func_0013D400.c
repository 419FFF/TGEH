/* _func_0013D400: the closest attempt so far, 70.9% match, by deep-permuter; it belongs in src/auto/text_0013CB60.cpp */

int __fastcall func_0013D400(char (*verts)[4], int idx, void *sp, unsigned short *tris, unsigned int limit)
{
  struct S
  {
    char b[64];
    short w;
  };
  S tmp = *((S *) sp);
  unsigned int n = 0;
  char *p = (char *) sp;
  int i;
  for (i = 16; i != 0; i--)
  {
    if (p[0])
    {
      n++;
    }
    if (p[1])
    {
      n++;
    }
    if (p[2])
    {
      n++;
    }
    if (p[3])
    {
      n++;
    }
    p += 4;
  }

  if (n <= limit)
  {
    unsigned short *t = tris + (idx * 3);
    for (i = 3; i != 0; i--)
    {
      unsigned short v = *t;
      unsigned int k;
      k = verts[v][0];
      if ((k < 64) && (!tmp.b[k]))
      {
        n++;
        tmp.b[k] = 1;
      }
      k = verts[v][1];
      if ((k < 64) && (!tmp.b[k]))
      {
        n++;
        tmp.b[k] = 1;
      }
      k = verts[v][2];
      if (((k + 1) <= 64) && (!tmp.b[k]))
      {
        n++;
        tmp.b[k] = 1;
      }
      k = verts[v][3];
      if ((k < 64) && (!tmp.b[k]))
      {
        n++;
        tmp.b[k] = 1;
      }
      t++;
    }

    if (n <= limit)
    {
      *((S *) sp) = tmp;
      return 1;
    }
  }
  return 0;
}
