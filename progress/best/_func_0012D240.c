/* _func_0012D240: the closest attempt so far, 92.0% match, by deep-permuter; it belongs in src/auto/text_0012D240.cpp */

unsigned char *__cdecl _func_0012D240(int f)
{
  unsigned char *h;
  unsigned char *row;
  unsigned char *blk;
  unsigned char *sub;
  unsigned char *e;
  unsigned char *dst;
  unsigned char *newp;
  unsigned short *buf;
  unsigned char sig[0xec];
  unsigned char b4[4];
  unsigned char b4b[4];
  unsigned char b4c[4];
  unsigned char w[2];
  unsigned char w2[2];
  unsigned char c;
  unsigned char c2;
  char name[0x17];
  int desc[10];
  int i;
  int j;
  int k;
  int m;
  int r;
  int b;
  int next;
  unsigned int s;
  unsigned int u;
  unsigned short n;
  unsigned int cnt2;
  unsigned char *pp;
  unsigned int ns;
  unsigned int bytes;
  int new_var;
  unsigned short cnt;
  unsigned short acc;
  h = (unsigned char *) func_00116A90(0x26c, 1, 1);
  if (h == 0)
  {
    return 0;
  }
  func_00131EB0(f, 0, 0);
  func_00131D60(f, sig, 0x11);
  for (i = 0; i < 0x11; i++)
  {
    if (sig[i] != ((unsigned char) D_001DF73C[i]))
    {
      func_00116FB0(h);
      return 0;
    }
  }

  h[0x12c] = 0x40;
  func_00131EB0(f, 0x3c, 0);
  func_00131D60(f, b4, 4);
  func_00131D60(f, w, 2);
  *((unsigned short *) (h + 0x14)) = w[0] | (w[1] << 8);
  func_00131D60(f, w, 2);
  *((unsigned short *) (h + 0x16)) = w[0] | (w[1] << 8);
  func_00131D60(f, w, 2);
  *((unsigned short *) (h + 0x18)) = w[0] | (w[1] << 8);
  func_00131D60(f, w, 2);
  n = w[0] | (w[1] << 8);
  func_00131D60(f, w, 2);
  *((unsigned short *) (h + 0x24)) = w[0] | (w[1] << 8);
  func_00131D60(f, w, 2);
  *((unsigned short *) (h + 0x26)) = w[0] & 1;
  func_00131D60(f, w, 2);
  *((unsigned short *) (h + 0x28)) = w[0] | (w[1] << 8);
  func_00131D60(f, w, 2);
  *((unsigned short *) (h + 0x2a)) = w[0] | (w[1] << 8);
  func_00131D60(f, h + 0x2c, 0x100);
  c = 0;
  func_00131EB0(f, ((((((b4[3] << 8) | b4[2]) << 8) | b4[1]) << 8) | b4[0]) + 0x3c, 0);
  *((int *) (h + 0x1c)) = 0;
  for (i = 0; i < (*((short *) (h + 0x14))); i++)
  {
    if (h[0x2c + i] >= (*((int *) (h + 0x1c))))
    {
      *((int *) (h + 0x1c)) = h[0x2c + i] + 1;
    }
  }

  m = *((int *) (h + 0x1c));
  if (m <= n)
  {
    m = n;
  }
  *((int *) (h + 0x20)) = m;
  *((void **) h) = func_00116A90(m * 8, 1, 1);
  for (r = 0; r < n; r++)
  {
    row = (*((unsigned char **) h)) + (r * 8);
    c = 0;
    func_00131D60(f, b4b, 4);
    func_00131D60(f, &c, 1);
    func_00131D60(f, w, 2);
    *((int *) row) = (unsigned short) (w[0] | (w[1] << 8));
    func_00131D60(f, w2, 2);
    cnt = (unsigned short) (w2[0] | (w2[1] << 8));
    *((void **) (row + 4)) = func_00116A90((*((short *) (h + 0x18))) * 8, 1, 1);
    for (j = 0; j < (*((short *) (h + 0x18))); j++)
    {
      func_00117100();
      *((void **) (((*((unsigned char **) (row + 4))) + (j * 8)) + 4)) = func_00116A90((*((int *) row)) * 6, 1, 1);
      func_00117130();
    }

    if (cnt > 0)
    {
      for (k = 0; k < (*((int *) row)); k++)
      {
        for (j = 0; j < (*((short *) (h + 0x18))); j++)
        {
          e = (*((unsigned char **) (((*((unsigned char **) (row + 4))) + (j * 8)) + 4))) + (k * 6);
          func_00131D60(f, &c, 1);
          if (c & 0x80)
          {
            if (c & 1)
            {
              func_00131D60(f, e + 1, 1);
            }
            if (c & 2)
            {
              func_00131D60(f, e + 2, 1);
            }
            if (c & 4)
            {
              func_00131D60(f, e + 3, 1);
            }
            if (c & 8)
            {
              func_00131D60(f, e + 4, 1);
            }
            if (c & 0x10)
            {
              func_00131D60(f, e + 5, 1);
            }
          }
          else
          {
            if (c)
            {
              e[1] = c;
            }
            func_00131D60(f, e + 2, 1);
            func_00131D60(f, e + 3, 1);
            func_00131D60(f, e + 4, 1);
            func_00131D60(f, e + 5, 1);
          }
          if (e[1] == 0x61)
          {
            e[1] = 0xff;
          }
          if (e[2] > 0x80)
          {
            e[2] = 0;
          }
        }

      }

    }
    for (j = 0; j < (*((short *) (h + 0x18))); j++)
    {
      cnt2 = 0;
      for (k = 0; k < (*((int *) row)); k++)
      {
        e = (*((unsigned char **) (((*((unsigned char **) (row + 4))) + (j * 8)) + 4))) + (k * 6);
        if ((((e[4] || e[5]) || e[1]) || e[2]) || e[3])
        {
          e[0] = (unsigned char) k;
          cnt2++;
        }
      }

      newp = 0;
      if (cnt2 > 0)
      {
        newp = (unsigned char *) func_00116A90(cnt2 * 6, 1, 1);
        ns = 0;
        dst = newp;
        for (k = 0; k < (*((int *) row)); k++)
        {
          e = (*((unsigned char **) (((*((unsigned char **) (row + 4))) + (j * 8)) + 4))) + (k * 6);
          if ((((e[4] || e[5]) || e[1]) || e[2]) || e[3])
          {
            *((int *) dst) = *((int *) e);
            *((short *) (dst + 4)) = *((short *) (e + 4));
            ns++;
            dst += 6;
          }
        }

        *((int *) ((*((unsigned char **) (row + 4))) + (j * 8))) = ns;
      }
      func_00116FB0(*((void **) (((*((unsigned char **) (row + 4))) + (j * 8)) + 4)));
      *((void **) (((*((unsigned char **) (row + 4))) + (j * 8)) + 4)) = newp;
    }

  }

  *((void **) (h + 4)) = func_00116A90((*((short *) (h + 0x24))) * 0x130, 1, 1);
  for (b = 0; b < (*((short *) (h + 0x24))); b++)
  {
    blk = (*((unsigned char **) (h + 4))) + (b * 0x130);
    next = func_00131FB0(f);
    func_00131D60(f, b4, 4);
    next += (((((b4[3] << 8) | b4[2]) << 8) | b4[1]) << 8) | b4[0];
    func_00131D60(f, blk, 0x17);
    blk[0x17] = 0;
    func_00131D60(f, w, 2);
    ns = (unsigned short) (w[0] | (w[1] << 8));
    if (((unsigned short) ns) > 0x10)
    {
      return 0;
    }
    *((unsigned int *) (blk + 0x18)) = ns;
    if (((unsigned short) ns) != 0)
    {
      *((void **) (blk + 0x1c)) = func_00116A90(ns * 0x38, 1, 1);
      func_00131D60(f, b4c, 4);
      func_00131D60(f, blk + 0x20, 0x60);
      for (i = 0; i < 0x18; i++)
      {
        func_00131D60(f, w2, 2);
        *((unsigned short *) ((blk + 0x80) + (i * 2))) = w2[0] | (w2[1] << 8);
      }

      for (i = 0; i < 0x18; i++)
      {
        func_00131D60(f, w, 2);
        *((unsigned short *) ((blk + 0xd0) + (i * 2))) = w[0] | (w[1] << 8);
      }

      func_00131D60(f, blk + 0x120, 1);
      func_00131D60(f, blk + 0x121, 1);
      func_00131D60(f, blk + 0x122, 1);
      func_00131D60(f, blk + 0x123, 1);
      func_00131D60(f, blk + 0x124, 1);
      func_00131D60(f, blk + 0x125, 1);
      func_00131D60(f, blk + 0x126, 1);
      func_00131D60(f, blk + 0x127, 1);
      func_00131D60(f, blk + 0x128, 1);
      func_00131D60(f, blk + 0x129, 1);
      func_00131D60(f, blk + 0x12a, 1);
      func_00131D60(f, blk + 0x12b, 1);
      func_00131D60(f, blk + 0x12c, 1);
      func_00131D60(f, blk + 0x12d, 1);
      func_00131D60(f, w2, 2);
      *((unsigned short *) (blk + 0x12e)) = ((unsigned short) (w2[0] | (w2[1] << 8))) * 2;
      if (blk[0x120] <= (2 - 1))
      {
        blk[0x128] = 0;
      }
      if (blk[0x121] < 2)
      {
        blk[0x129] = 0;
      }
      func_00131EB0(f, next, 0);
      for (s = 0; s < ns; s++)
      {
        sub = (*((unsigned char **) (blk + 0x1c))) + (s * 0x38);
        func_00131D60(f, b4, 4);
        *((unsigned int *) (sub + 0x1c)) = (((((b4[3] << 8) | b4[2]) << 8) | b4[1]) << 8) | b4[0];
        func_00131D60(f, b4b, 4);
        *((unsigned int *) (sub + 0x20)) = (((((b4b[3] << 8) | b4b[2]) << 8) | b4b[1]) << 8) | b4b[0];
        func_00131D60(f, b4c, 4);
        *((unsigned int *) (sub + 0x24)) = (((((b4c[3] << 8) | b4c[2]) << 8) | b4c[1]) << 8) | b4c[0];
        func_00131D60(f, sub + 0x2c, 1);
        func_00131D60(f, sub + 0x2d, 1);
        sub[0x2f] = 1;
        sub[0x2e] = 8;
        func_00131D60(f, &c2, 1);
        if (c2 & 1)
        {
          sub[0x2f] = (sub[0x2f] & 0xfe) | 2;
        }
        if (c2 & 2)
        {
          sub[0x2f] = (sub[0x2f] & 0xfc) | 4;
        }
        if (c2 & 0x10)
        {
          sub[0x2e] = 0x10;
        }
        if (sub[0x2f] & 1)
        {
          *((unsigned int *) (sub + 0x20)) = 0;
          *((unsigned int *) (sub + 0x24)) = *((unsigned int *) (sub + 0x1c));
        }
        if (sub[0x2e] == 0x10)
        {
          *((unsigned int *) (sub + 0x1c)) >>= 1;
          *((unsigned int *) (sub + 0x20)) >>= 1;
          *((unsigned int *) (sub + 0x24)) >>= 1;
        }
        if ((*((unsigned int *) (sub + 0x24))) == 0)
        {
          *((unsigned int *) (sub + 0x20)) = 0;
          *((unsigned int *) (sub + 0x24)) = *((unsigned int *) (sub + 0x1c));
          sub[0x2f] = 1;
        }
        func_00131D60(f, &c, 1);
        *((int *) (sub + 0x28)) = c;
        func_00131D60(f, &c, 1);
        sub[0x31] = c;
        func_00131D60(f, name, 0x17);
        e = (unsigned char *) func_0013E600(name + 1, D_001D73E4);
        if (e)
        {
          *e = 0;
        }
        *((int *) (sub + 0)) = *((int *) (name + 1));
        *((int *) (sub + 4)) = *((int *) (name + 5));
        *((int *) (sub + 8)) = *((int *) (name + 9));
        *((int *) (sub + 0xc)) = *((int *) (name + 13));
        *((int *) (sub + 0x10)) = *((int *) (name + 17));
        *((short *) (sub + 0x14)) = *((short *) (name + 21));
        sub[0x16] = 0;
      }

      for (s = 0; s < ns; s++)
      {
        sub = (*((unsigned char **) (blk + 0x1c))) + (s * 0x38);
        bytes = (sub[0x2e] * (*((unsigned int *) (sub + 0x1c)))) >> 3;
        if ((*((unsigned int *) (sub + 0x1c))) != 0)
        {
          func_00117100();
          buf = (unsigned short *) func_00116A90(((*((int *) (sub + 0x1c))) * 2) + 0x10, 1, 1);
          func_00117130();
          func_00131D60(f, buf, bytes);
          if (sub[0x2e] == 8)
          {
            for (i = (*((0, (int *) (sub + 0x1c)))) - 1; i >= 0; i--)
            {
              buf[i] = ((unsigned char *) buf)[i] << 8;
            }

            sub[0x2e] = 0x10;
          }
          acc = 0;
          pp = (unsigned char *) buf;
          new_var = 0;
          for (u = new_var; u < (*((unsigned int *) (sub + 0x1c))); u++)
          {
            acc += pp[0] | (pp[1] << 8);
            *((unsigned short *) pp) = acc;
            pp += 2;
          }

          if (sub[0x2f] == 4)
          {
            k = (*((int *) (sub + 0x24))) + (*((int *) (sub + 0x20)));
            buf[k] = buf[k - 1];
          }
          else
            if (sub[0x2f] == 2)
          {
            buf[(*((int *) (sub + 0x24))) + (*((int *) (sub + 0x20)))] = buf[*((int *) (sub + 0x20))];
          }
          desc[new_var] = new_var;
          desc[1] = new_var;
          desc[2] = new_var;
          desc[3] = new_var;
          desc[4] = new_var;
          desc[5] = 0;
          desc[6] = new_var;
          desc[7] = new_var;
          desc[8] = 0;
          desc[9] = new_var;
          desc[4] = sub[0x2e];
          desc[9] = (int) buf;
          desc[8] = ((*((unsigned int *) (sub + 0x1c))) * desc[4]) >> 3;
          desc[6] = *((int *) (sub + 0x20));
          desc[7] = (*((int *) (sub + 0x24))) + desc[6];
          desc[1] = 1;
          desc[0] = 0;
          desc[2] = 0xac44;
          *((int *) (sub + 0x18)) = func_00139F00(desc);
          func_00116FB0((void *) desc[9]);
        }
      }

    }
    else
    {
      func_00131EB0(f, next, new_var);
    }
  }

  *((short *) (h + 0x1a)) = new_var;
  return h;
}
