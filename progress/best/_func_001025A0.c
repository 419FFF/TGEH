/* _func_001025A0: the closest attempt so far, 87.5% match, by deep-permuter; it belongs in src/auto/text_001021C0.cpp */

void func_001025A0(Obj21C0 *p)
{
  if (((D_001E5EC9 && p->fb4) && (!(((unsigned char) ((*((unsigned char *) (&p->fb6))) >> 4)) & 1))) != 0U)
  {
    if (p->fb8)
    {
      int *n;
      int i;
      int *q;
      func_00128C00(p->fb8);
      if (!p)
      {
      }
      i = p->f78;
      for (n = *((int **) (i + 8)); n; n = (int *) (*n))
      {
        Obj21C0 *o = (Obj21C0 *) n[1];
        if ((!(((unsigned char) ((*((unsigned char *) (&o->fb6))) >> 4)) & 1)) && (o->fb8 == 0))
        {
          func_00102480((int) o, (int) p);
          p->fb6 = (p->fb6 & 0xffdf) | 0x10;
          if (!p->fb8)
          {
          }
          return;
        }
      }

      func_00128800(p->fb8, 0);
      i = 0;
      q = p->fbc;
      do
      {
        if ((*((unsigned char *) (p->f78 + 0x30))) > ((unsigned char) (i + 1)))
        {
          func_00128800(*q, 0);
        }
        i++;
        q++;
      }
      while (i < 4);
    }
    p->fb6 = (p->fb6 & 0xffdf) | 0x10;
  }
}
