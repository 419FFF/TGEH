/* _func_0009D1A0: the closest attempt so far, 94.3% match, by permuter; it belongs in src/auto/text_0009C590.cpp */

void _func_0009D1A0(int p)
{
  char buf[256];
  unsigned int i;
  if (((*((unsigned char *) (p + 0x10))) & 2) == 0)
  {
    strcpy(buf, *((char **) (p + 0xc)));
    strcat(buf, ".");
    for (i = (*((unsigned short *) (p + 0x54))) + 1; i < ((unsigned int) _D_003104B4); i++)
    {
      if (_D_0030C630[i] != 0)
      {
        if (_func_0009CE20(buf, _D_0030C630[i]))
        {
          _func_0009D1A0(_D_0030C630[i]);
        }
        else
          if (_func_0011B530(*((char **) (_D_0030C630[i] + 0xc)), buf, strlen(buf)) != 0)
        {
          break;
        }
        *((unsigned char *) (p + 0x10)) &= 0xfb;
      }
    }

    _func_00110330(*((int *) (p + 0x2c)), 1);
    _func_000F8FA0(p);
  }
}
