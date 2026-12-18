/* _func_00127D60: the closest attempt so far, 96.9% match, by permuter; it belongs in src/auto/text_00127310.cpp */

void func_00127D60(unsigned *p, PixelFormat127D60 format)
{
  unsigned func_00127C50(unsigned *);
  void *func_00116A90(unsigned, int, int);
  void func_00116FB0(void *);
  if (((((p[7] == (*((volatile unsigned *) (&format.a)))) && (p[1] == (*((volatile unsigned *) (&format.r))))) && (p[3] == (*((volatile unsigned *) (&format.g))))) && (p[5] == (*((volatile unsigned *) (&format.b))))) && (p[0] == (*((volatile unsigned *) (&format.flags)))))
  {
    return;
  }
  unsigned old[9];
  memcpy(old, p, 36);
  unsigned char *oldData = (unsigned char *) p[12];
  unsigned count = func_00127C50(p);
  unsigned size;
  unsigned oldSize;
  unsigned bits;
  size = format.Bytes();
  oldSize = ((PixelFormat127D60 *) old)->Bytes();
  p[12] = (unsigned) func_00116A90(size * count, 1, 1);
  unsigned char *dst = (unsigned char *) p[12];
  if (count > 0)
  {
    unsigned char *src = oldData;
    unsigned pixel;
    do
    {
      if (oldSize == 1)
      {
        pixel = src[0];
      }
      else
      {
        dst[0] = (unsigned char) pixel;
        if (oldSize == 2)
        {
          pixel = src[0] | (((unsigned) src[1]) << 8);
        }
        else
          if (oldSize == 4)
        {
          pixel = (((((((unsigned) src[3]) << 8) | src[2]) << 8) | src[1]) << 8) | src[0];
        }
      }
      pixel = (((((((pixel & old[1]) >> (*((unsigned short *) (&old[2])))) << (*(((unsigned short *) (&old[2])) + 1))) >> (*(((unsigned short *) (&format.rs)) + 1))) << (*((unsigned short *) (&format.rs)))) | (((((pixel & old[3]) >> (*((unsigned short *) (&old[4])))) << (*(((unsigned short *) (&old[4])) + 1))) >> (*(((unsigned short *) (&format.gs)) + 1))) << (*((unsigned short *) (&format.gs))))) | (((((pixel & old[5]) >> (*((unsigned short *) (&old[6])))) << (*(((unsigned short *) (&old[6])) + 1))) >> (*(((unsigned short *) (&format.bs)) + 1))) << (*((unsigned short *) (&format.bs))))) | (((((pixel & old[7]) >> (*((unsigned short *) (&old[8])))) << (*(((unsigned short *) (&old[8])) + 1))) >> (*(((unsigned short *) (&format.as)) + 1))) << (*((unsigned short *) (&format.as))));
      if (size == 1)
      {
      }
      else
        if (size == 2)
      {
        dst[1] = (unsigned char) (pixel >> 8);
        dst[0] = (unsigned char) pixel;
      }
      else
        if (size == 4)
      {
        dst[1] = (unsigned char) (pixel >> 8);
        dst[2] = (unsigned char) (pixel >> 16);
        dst[3] = (unsigned char) (pixel >> 24);
        dst[0] = (unsigned char) pixel;
      }
      src += oldSize;
      dst += size;
    }
    while (--count);
  }
  memcpy(p, &format, 36);
  func_00116FB0(oldData);
}
