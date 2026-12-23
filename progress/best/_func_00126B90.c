/* _func_00126B90: the closest attempt so far, 76.1% match, by deep-permuter; it belongs in src/auto/text_00126330.cpp */

void func_00126B90(unsigned char *dst, int info, unsigned char *src, int stride)
{
  extern float D_00331958;
  extern float D_001E7D6C;
  extern float D_00331550[];
  extern float D_001D27D0;
  unsigned int bytes = (*((unsigned int *) (info + 0x28))) >> 3;
  if (*((int *) (info + 4)))
  {
    src += ((*((unsigned int *) (info + 0x14))) >> 3) * (*((int *) (info + 0x10)));
  }
  int rowStep;
  if ((*((unsigned int *) (info + 0x2c))) & 0x20)
  {
    rowStep = 0;
  }
  else
  {
    rowStep = ((-2) * (*((int *) (info + 0x20)))) * stride;
    dst += (((*((int *) (info + 0x24))) - 1) * (*((int *) (info + 0x20)))) * stride;
  }
  if ((*((unsigned int *) (info + 0x2c))) & 0x10)
  {
    dst += ((*((int *) (info + 0x20))) - 1) * stride;
    stride = -stride;
  }
  bool compressed;
  int type = *((int *) (info + 8));
  compressed = ((type == 9) || (type == 10)) || (type == 11);
  unsigned int width = *((unsigned int *) (info + 0x20));
  unsigned int run = width;
  unsigned int advance = bytes;
  for (unsigned int y = 0; y < (*((unsigned int *) (info + 0x24))); ++y)
  {
    unsigned int x = 0;
    if (width)
    {
      do
      {
        if (compressed)
        {
          unsigned char packet = *src;
          advance = (packet & 0x80) ? (0) : (bytes);
          run = (packet & 0x7f) + 1;
          if ((x + run) > width)
          {
            return;
          }
          ++src;
        }
        unsigned int count = run;
        if (count)
        {
          do
          {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            if (bytes != 3)
            {
              dst[3] = src[3];
            }
            if (((double) D_00331958) != D_001D27B8)
            {
              unsigned char r = dst[2];
              unsigned char g = dst[1];
              unsigned char b = dst[0];
              unsigned char h;
              unsigned char s;
              unsigned char l;
              if (func_00126750(r, g, b, &h, &s, &l))
              {
                double saturation = (((double) ((unsigned int) s)) * D_001D6014) + D_00331958;
                if (saturation > D_001D27B0)
                {
                  saturation = D_001D27B0;
                }
                else
                  if (saturation < D_001D27B8)
                {
                  if (1)
                  {
                    saturation = D_001D27B8;
                  }
                }
                s = (unsigned char) ((int) (saturation * D_001D27D0));
                func_00126A40(h, s, l, &r, &g, &b);
                dst[2] = r;
                dst[1] = g;
                dst[0] = b;
              }
            }
            if (((double) D_001E7D6C) != D_001D27B0)
            {
              dst[2] = (unsigned char) ((int) (((double) D_00331550[dst[2]]) * D_001D66D8));
              dst[1] = (unsigned char) ((int) (((double) D_00331550[dst[1]]) * D_001D66D8));
              dst[0] = (unsigned char) ((int) (((double) D_00331550[dst[0]]) * D_001D66D8));
            }
            src += advance;
            dst += stride;
          }
          while (--count);
        }
        if (!advance)
        {
          src += bytes;
        }
        x += run;
        width = *((unsigned int *) (info + 0x20));
      }
      while (x < width);
    }
    dst += rowStep;
  }

  *((int *) (&D_00331958)) = 0;
  *((int *) (&D_001E7D6C)) = 0x3f800000;
}
