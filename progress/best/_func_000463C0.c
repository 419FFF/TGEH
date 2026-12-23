/* _func_000463C0: the closest attempt so far, 73.5% match, by deep-permuter; it belongs in src/auto/text_000461D0.cpp */

int func_000463C0(char *p, float *pos, float radius)
{
  int func_00106AC0(...);
  int func_00026F50(...);
  int func_00045A10(...);
  int func_00106210(...);
  float func_0012E870(...);
  int func_00026EA0(...);
  int func_00131460(...);
  int func_00106080(...);
  int c[2];
  int pt[2];
  float tmp[3];
  float v[3];
  int g[2];
  int w;
  int m;
  int idx;
  int r;
  int x0;
  int x1;
  int y0;
  int y1;
  int x;
  int y;
  int span;
  int found;
  int res;
  float best;
  float d;
  double dz;
  double dx;
  char *buf;
  if ((*p) == 0)
  {
    return 3;
  }
  func_00106AC0(p + 4, pos, c);
  w = *((int *) (p + 0xc));
  if ((((c[0] >= 0) && (c[0] < w)) && (c[1] >= 0)) && (c[1] < w))
  {
    buf = p + 0x118;
    idx = func_00026F50(*((int *) (p + 0x28)), (w * c[1]) + c[0], buf, 300);
    if (idx)
    {
      pt[0] = (*((int *) (p + 0x18))) + c[0];
      pt[1] = (*((int *) (p + 0x1c))) + c[1];
      if (func_00045A10(*((int *) (p + 8)), pt) & 0xff)
      {
        func_00106210(p + 4, c, tmp);
        v[0] = tmp[0];
        v[1] = pos[1];
        v[2] = tmp[2];
      }
      else
      {
        v[0] = pos[0];
        v[1] = pos[1];
        v[2] = pos[2];
      }
      if (!(((double) func_0012E870(pos, v)) > (((double) radius) * ((double) radius))))
      {
        res = func_00026EA0(*((int *) (p + 0x28)), buf, idx);
        if (res == 1)
        {
          *((int *) (p + 0x5c8)) = 2;
          *((int *) (p + 0x11c)) = *((int *) buf);
        }
        else
        {
          *((int *) (p + 0x5c8)) = res;
        }
        *((float *) (p + 0x5d4)) = v[0];
        *((float *) (p + 0x5d8)) = v[1];
        *((float *) (p + 0x5dc)) = v[2];
        return 0;
      }
    }
  }
  r = func_00131460(radius / (*((float *) ((*((int *) (p + 8))) + 0x74)))) + 1;
  x0 = c[0] - r;
  x1 = c[0] + r;
  y0 = c[1] - r;
  y1 = c[1] + r;
  m = w - 1;
  if (x0 < 0)
  {
    x0 = 0;
  }
  else
    if (x0 > m)
  {
    x0 = m;
  }
  if ((x1 < 0) & 0xFF)
  {
    x1 = 0;
  }
  else
    if (x1 > m)
  {
    x1 = m;
  }
  if (y0 < 0)
  {
    y0 = 0;
  }
  else
    if (y0 > m)
  {
    y0 = m;
  }
  if (y1 < 0)
  {
    y1 = 0;
  }
  else
    if (y1 > m)
  {
    y1 = m;
  }
  best = (float) (((double) radius) * ((double) radius));
  span = (x1 - x0) + 1;
  idx = (w * y0) + x0;
  found = -1;
  for (y = y0; y != (y1 + 1); y++)
  {
    for (x = x0; x != (x1 + 1); x++)
    {
      if (((*((unsigned char *) (((*((int *) ((*((int *) (p + 0x28))) + 4))) + (idx * 4)) + 2))) & 0x50) == 0x50)
      {
        g[0] = x;
        g[1] = y;
        func_00106210(p + 4, g, v);
        dz = ((double) v[2]) - ((double) pos[2]);
        dx = ((double) v[0]) - ((double) pos[0]);
        d = (float) ((dz * dz) + (dx * dx));
        if (d < best)
        {
          found = idx;
          best = d;
        }
      }
      idx++;
    }

    idx += (*((int *) (p + 0xc))) - span;
  }

  if (found != (-1))
  {
    buf = p + 0x118;
    idx = func_00026F50(*((int *) (p + 0x28)), found, buf, 300);
    if (idx)
    {
      func_00106080(*((int *) (p + 0xc)), found, g);
      func_00106210(p + 4, g, v);
      *((float *) (p + 0x5d4)) = v[0];
      *((float *) (p + 0x5dc)) = v[2];
      *((int *) (p + 0x5c8)) = func_00026EA0(*((int *) (p + 0x28)), buf, idx);
      return 0;
    }
  }
  return 2;
}
