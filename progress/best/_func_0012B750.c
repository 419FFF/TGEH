/* _func_0012B750: the closest attempt so far, 94.0% match, by deep-permuter; it belongs in src/auto/text_0012ADA0.cpp */

void _func_0012B750(char *o)
{
  extern float _D_001DF724;
  extern float _D_001D557C;
  extern float _func_00131230(float);
  extern float _func_00131210(float);
  int v;
  double x;
  signed char pos;
  unsigned char ph = (*((signed char *) (o + 0x81))) & 0x1f;
  unsigned char r;
  switch ((*((unsigned char *) (o + 0x9e))) & 3)
  {
    case 0:
      x = pos;
      v = (int) ((double) _func_00131210((float) (((double) _func_00131230((float) (x * _D_001DF724))) * _D_001D557C)));
      break;

    case 1:
      r = ph << 3;
      if ((*((signed char *) (o + 0x81))) < 0)
    {
      r = 0xff - r;
    }
      v = r;
      break;

    case 2:

    case 3:
      v = 0xff;
      break;

  }

  v = (((*((unsigned char *) (o + 0x83))) * v) >> 5) & (~3);
  if ((*((signed char *) (o + 0x81))) >= 0)
  {
    v = -v;
  }
  *((int *) (o + 0x18)) = v;
  *((unsigned char *) (o + 2)) |= 1;
}
