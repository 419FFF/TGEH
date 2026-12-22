/* _func_00102480: the closest attempt so far, 85.3% match, by deep-permuter; it belongs in src/auto/text_00101A10.cpp */

void func_00102480(int a, int b)
{
  int t;
  unsigned short fa;
  unsigned short fb;
  unsigned short saved;
  int *new_var;
  unsigned char ba;
  unsigned char bb;
  t = *((int *) (a + 0xb8));
  *((int *) (a + 0xb8)) = *((int *) (b + 0xb8));
  *((int *) (b + 0xb8)) = t;
  t = *((int *) (a + 0xbc));
  new_var = &(*((int *) (b + 0xbc)));
  *((int *) (a + 0xbc)) = *new_var;
  *((int *) (b + 0xbc)) = t;
  t = *((int *) (a + 0xc0));
  *((int *) (a + 0xc0)) = *((int *) (b + 0xc0));
  *((int *) (b + 0xc0)) = t;
  t = *((int *) (a + 0xc4));
  *((int *) (a + 0xc4)) = *((int *) (b + 0xc4));
  *((int *) (b + 0xc4)) = t;
  t = *((int *) (a + 0xc8));
  *((int *) (a + 0xc8)) = *((int *) (b + 0xc8));
  *((int *) (b + 0xc8)) = t;
  fa = *((unsigned short *) (b + 0xb6));
  fb = *((unsigned short *) (a + 0xb6));
  saved = fb;
  ba = (unsigned char) (fa >> 4);
  bb = (unsigned char) ((((unsigned char) fb) >> 4) & 1);
  if (ba & 1)
  {
    saved = (unsigned short) (saved | 0x10);
  }
  else
  {
    saved = (unsigned short) (saved & 0xffef);
  }
  *((unsigned short *) (a + 0xb6)) = saved;
  if (bb)
  {
    *((unsigned char *) (b + 0xb6)) |= 0x10;
  }
  else
  {
    *((unsigned char *) (((0, b)) + 0xb6)) &= 0xef;
  }
  fb = *((unsigned short *) (a + 0xb6));
  fa = *((unsigned short *) (b + 0xb6));
  saved = fb;
  ba = (unsigned char) (fa >> 5);
  bb = (unsigned char) ((((unsigned char) fb) >> 5) & 1);
  if (ba & 1)
  {
    saved = (unsigned short) (saved | 0x20);
  }
  else
  {
    saved = (unsigned short) (saved & 0xffdf);
  }
  *((unsigned short *) (a + 0xb6)) = saved;
  if (bb)
  {
    *((unsigned char *) (b + 0xb6)) |= 0x20;
  }
  else
  {
    *((unsigned char *) (b + 0xb6)) &= 0xdf;
  }
}
