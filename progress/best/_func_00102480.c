/* _func_00102480: the closest attempt so far, 89.4% match, by deep-permuter; it belongs in src/auto/text_001021C0.cpp */

void func_00102480(int a, int b)
{
  int t;
  unsigned short *new_var2;
  int new_var4;
  unsigned short fa;
  unsigned short fb;
  unsigned short saved;
  int new_var3;
  int *new_var;
  unsigned char ba;
  unsigned char bb;
  t = *((int *) (a + 0xb8));
  *((int *) (a + 0xb8)) = *((int *) (b + 0xb8));
  *((int *) (b + 0xb8)) = t;
  new_var2 = &(*((unsigned short *) (b + 0xb6)));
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
  new_var3 = 0;
  t = *((int *) (a + 0xc8));
  *((int *) (a + 0xc8)) = *((int *) (b + 0xc8));
  *((int *) (b + 0xc8)) = t;
  fa = *new_var2;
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
  new_var = &(*((int *) (b + 0xbc)));
  *((unsigned short *) (a + 0xb6)) = saved;
  if (bb)
  {
    *((unsigned char *) (b + 0xb6)) |= 0x10;
  }
  else
  {
    *((unsigned char *) (((new_var3, b)) + 0xb6)) &= 0xef;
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
    new_var4 = b;
    *((unsigned char *) (new_var4 + 0xb6)) |= 0x20;
  }
  else
  {
    *((unsigned char *) (new_var4 + 0xb6)) &= 0xdf;
  }
}
