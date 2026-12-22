/* _func_0011CE50: the closest attempt so far, 64.5% match, by deep-permuter; it belongs in src/auto/text_0011CCD0.cpp */

void _func_0011CE50(int p, float a, float b, float c, float d)
{
  extern float D_001D27B8;
  double x = a;
  *((float *) (p + 0x18)) = (float) x;
  *((int *) (p + 0x1c)) = ((((((((((((*((int *) (&b))) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu;
  *((int *) (p + 0x20)) = *((int *) (&c));
  *((int *) (p + 0x24)) = *((int *) (&d));
  *((unsigned int *) (p + 0x14)) &= ~0x1f;
  x = D_001D27B8;
  if (((double) a) > ((double) x))
  {
    *((unsigned int *) (p + 0x14)) |= 1;
  }
  if (((double) D_001D27B8) < ((double) b))
  {
    *((unsigned int *) (p + 0x14)) |= 2;
  }
  if (((double) c) > ((double) D_001D27B8))
  {
    *((unsigned int *) (p + 0x14)) |= 4;
  }
  if (((double) d) > ((double) D_001D27B8))
  {
    *((unsigned int *) (p + 0x14)) |= 8;
  }
  if ((((((double) D_001D27B8) != ((double) a)) || (((double) D_001D27B8) != ((double) b))) || (((double) D_001D27B8) != ((double) c))) || (((double) D_001D27B8) != ((double) d)))
  {
    *((unsigned int *) (p + 0x14)) |= 0x10;
  }
}
