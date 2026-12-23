/* _func_001280C0: the closest attempt so far, 66.4% match, by deep-permuter; it belongs in src/auto/text_001280C0.cpp */

void func_001280C0(unsigned *img, unsigned minW, unsigned minH, unsigned maxLv)
{
  extern char D_0000FF00;
  Desc36 func_00128050(...);
  int func_00127D60(...);
  int func_00127C50(...);
  int func_00116A90(...);
  int func_00116FB0(...);
  unsigned w;
  unsigned h;
  unsigned levels;
  unsigned lvl;
  unsigned n0;
  unsigned x;
  unsigned y;
  unsigned char *s;
  unsigned char *d;
  unsigned char *src;
  unsigned char *dst;
  unsigned char *buf;
  unsigned char *srcBase;
  int rs;
  if (maxLv == 1)
  {
    img[0] &= 0xfffeffff;
    img[0xb] = 1;
    return;
  }
  w = img[9];
  h = img[10];
  if (((((((((((w != 2) && (w != 4)) && (w != 8)) && (w != 0x10)) && (w != 0x20)) && (w != 0x40)) && (w != 0x80)) && (w != 0x100)) && (w != 0x200)) && (w != 0x400)) || ((((((((((h != 2) && (h != 4)) && (h != 8)) && (h != 0x10)) && (h != 0x20)) && (h != 0x40)) && (h != 0x80)) && (h != 0x100)) && (h != 0x200)) && (h != 0x400)))
  {
    img[0] &= 0xfffeffff;
    img[0xb] = 1;
    return;
  }
  levels = 0;
  if (w >= minW)
  {
    do
    {
      if ((h < minH) || (levels >= maxLv))
      {
        break;
      }
      w >>= 1;
      levels++;
      h >>= 1;
    }
    while (w >= minW);
    if (levels == 1)
    {
      img[0] &= 0xfffeffff;
      return;
    }
  }
  func_00127D60(func_00128050(((img[7]) ? (0xffffffff) : (0)) & 0xff000000, 0xff0000, (int) (&D_0000FF00), 0xff, img[0] | 0x10000), img);
  img[0xb] = levels;
  n0 = func_00127C50(img);
  srcBase = (unsigned char *) img[0xc];
  buf = (unsigned char *) func_00116A90(n0 << 2, 1, 1);
  h = img[10];
  img[0xc] = (unsigned) buf;
  w = img[9];
  memcpy(buf, srcBase, (h * w) * 4);
  src = buf;
  for (lvl = 0; lvl < (img[0xb] - 1); lvl++)
  {
    n0 = h * w;
    h >>= 1;
    w >>= 1;
    dst = src + (n0 * 4);
    if (h != 0)
    {
      s = src;
      d = dst;
      rs = w * 8;
      for (y = h; y != 0; y--)
      {
        for (x = w; x != 0; x--)
        {
          d[0] = s[4];
          d[0] = (((s[0] + d[0]) + s[rs]) + s[rs + 4]) >> 2;
          d[1] = (((s[1] + s[5]) + s[rs + 1]) + s[rs + 5]) >> 2;
          d[2] = (((s[2] + s[6]) + s[rs + 2]) + s[rs + 6]) >> 2;
          d[3] = (((s[3] + s[7]) + s[rs + 3]) + s[rs + 7]) >> 2;
          d += 4;
          s += 8;
        }

        s += rs;
      }

    }
    src = dst;
  }

  func_00116FB0(srcBase);
}
