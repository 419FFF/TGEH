/* _func_00117650: the closest attempt so far, 88.4% match, by deep-permuter; it belongs in src/auto/text_00117460.cpp */

unsigned int _func_00117650(unsigned char *p)
{
  unsigned int _func_00129C50(...);
  int _func_0011B4F0(...);
  void _func_00129C70(...);
  extern unsigned int _D_003268A8;
  unsigned char *new_var;
  extern unsigned int _D_003268BC;
  extern unsigned int _D_00326890;
  extern unsigned int _D_00326898[4];
  extern float _D_001D27B8;
  extern char _D_001DF26C;
  extern char _D_001DF260;
  extern char _D_001DF254;
  unsigned int obj = _func_00129C50(*((unsigned int *) (p + 4)));
  unsigned int i = 0;
  for (; i < 4; i++)
  {
    int r = _func_0011B4F0((p + 8) + (i * 32), &_D_001DF26C);
    unsigned int x;
    if (r == 0)
    {
      x = _D_003268A8;
    }
    else
    {
      r = _func_0011B4F0((p + 8) + ((i * 2) * 16), &_D_001DF260);
      if (!r)
      {
        x = _D_003268BC;
      }
      else
      {
        new_var = p;
        r = _func_0011B4F0((new_var + 8) + (i * 32), &_D_001DF254);
        if (!r)
        {
          x = _D_00326890;
        }
        else
        {
          float *f;
          if ((((float *) ((new_var + 0x88) + (i * 8)))[-1] == _D_001D27B8) && (((float *) ((new_var + 0x88) + (i * 8)))[0] == _D_001D27B8))
          {
            continue;
          }
          x = _D_00326898[i];
        }
      }
    }
    _func_00129C70(obj, i, x);
  }

  return obj;
}
