/* _func_001280C0: the closest attempt so far, 99.6% match, by deep-permuter; it belongs in src/auto/text_001280C0.cpp */

void func_001280C0(unsigned *img, unsigned minW, unsigned minH, unsigned maxLv)
{
  extern char D_0000FF00;
  Desc36 func_00128050(...);
  int new_var;
  int func_00127D60(...);
  int func_00127C50(...);
  unsigned char *func_00116A90(...);
  int func_00116FB0(...);
  unsigned w;
  unsigned h;
  unsigned levels;
  unsigned lvl;
  unsigned x;
  unsigned *new_var2;
  unsigned y;
  unsigned char *src;
  unsigned char *dst;
  unsigned *new_var3;
  unsigned char *srcBase;
  if (maxLv == 1)
  {
    img[0] &= 0xfffeffff;
    img[0xb] = 1;
    return;
  }
  w = img[9];
  new_var2 = img;
  if (((((((((((w != 2) && (w != 4)) && (w != 8)) && (w != 0x10)) && (w != 0x20)) && (w != 0x40)) && (w != 0x80)) && (w != 0x100)) && (w != 0x200)) && (w != 0x400)) || ((((((((((new_var2[10] != 2) && (new_var2[10] != 4)) && (new_var2[10] != 8)) && (new_var2[10] != 0x10)) && (new_var2[10] != 0x20)) && (new_var2[10] != 0x40)) && (new_var2[10] != 0x80)) && (new_var2[10] != 0x100)) && (new_var2[10] != 0x200)) && (new_var2[10] != 0x400)))
  {
    img[0] &= 0xfffeffff;
    img[0xb] = 1;
    return;
  }
  h = new_var2[10];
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
  new_var3 = &new_var2[7];
  func_00127D60(new_var2, func_00128050((*new_var3) ? (0xff000000) : (0), 0xff0000, (int) (&D_0000FF00), 0xff, new_var2[0] | 0x10000));
  img[0xb] = levels;
  int size = func_00127C50(new_var2);
  srcBase = (unsigned char *) new_var2[0xc];
  img[0xc] = (unsigned) func_00116A90(size << 2, 1, 1);
  dst = (unsigned char *) new_var2[0xc];
  memcpy(dst, srcBase, ((h = new_var2[10]) * (w = new_var2[9])) * 4);
  for (lvl = 0; lvl < (new_var2[0xb] - 1); lvl++)
  {
    src = dst;
    size = 2;
    dst += (h * w) * 4;
    w >>= 1;
    h >>= 1;
    for (y = 0; y < h; y++)
    {
      unsigned char *r0 = src + ((y * w) * 16);
      unsigned char *g0 = r0 + 1;
      unsigned char *b0 = r0 + 2;
      unsigned char *a0 = r0 + 3;
      unsigned char *r1 = src + ((((y * size) + 1) * w) * 8);
      unsigned char *g1 = r1 + 1;
      unsigned char *b1 = r1 + 2;
      unsigned char *a1 = r1 + 3;
      unsigned char *d = dst + ((y * w) * 4);
      for (x = 0; x < w; x++)
      {
        d[(x * 4) + 0] = ((unsigned) (((r0[x * 8] + r0[(x * 8) + 4]) + r1[x * 8]) + r1[(x * 8) + 4])) >> size;
        new_var = (x * 8) + 4;
        d[(x * 4) + 1] = ((unsigned) (((g0[x * 8] + g0[(x * 8) + 4]) + g1[x * 8]) + g1[(x * 8) + 4])) >> size;
        d[(x * 4) + size] = ((unsigned) (((b0[x * 8] + b0[new_var]) + b1[x * 8]) + b1[(x * 8) + 4])) >> size;
        d[(x * 4) + 3] = ((unsigned) (((a0[x * 8] + a0[(x * 8) + 4]) + a1[x * 8]) + a1[(x * 8) + 4])) >> size;
      }

    }

  }

  func_00116FB0(srcBase);
}
