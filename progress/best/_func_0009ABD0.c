/* _func_0009ABD0: the closest attempt so far, 99.7% match, by deep-permuter; it belongs in src/auto/text_0009ABD0.cpp */

void func_0009ABD0(void)
{
  __declspec(align(16)) float v[4];
  __declspec(align(16)) float m2[16];
  int tmp;
  unsigned int j;
  unsigned int i;
  char *list;
  char *ent;
  char *node;
  char *obj;
  char *p;
  int n;
  unsigned int frames;
  char *e;
  _func_00067D90();
  _func_0006F410();
  _func_0005A6F0();
  v[0] = 0.0f;
  v[1] = 0.0f;
  v[2] = 0.0f;
  v[3] = 0.0f;
  _func_0006EC40();
  for (i = 0; i < (*((unsigned int *) (D_00324AFC + 0xe4))); i++)
  {
    if ((*((unsigned int *) ((D_00324AFC + (i * 8)) + 0xec))) > 1)
    {
      break;
    }
    ent = *((char **) ((D_00324AFC + (i * 8)) + 0xe8));
    list = ent + 0x294;
    for (j = 0; j < 5; j++, list += 0xc)
    {
      if ((j == 1) || (j == 4))
      {
        continue;
      }
      for (node = *((char **) list); node; node = *((char **) node))
      {
        obj = *((char **) (node + 8));
        if (*((int *) (obj + 0x60)))
        {
          if ((*((unsigned char *) (obj + 0x11))) & 0x20)
          {
            p = *((char **) (obj + 0x2c));
            if (!((*((unsigned short *) (p + 0x20))) & 0x201))
            {
              _func_001100A0((int) p, &tmp);
              _func_0007E5C0(*((int *) (obj + 0x60)), ent, tmp + 0x30);
            }
          }
          else
          {
            _func_00124570(*((int *) (obj + 0x60)), *((int *) (D_00308098 + 0x2c)));
          }
        }
      }

    }

  }

  _func_000885C0();
  _func_0008F780();
  _func_00064180();
  _func_00091E60();
  _func_0005CC80();
  for (i = 0; i < (*((unsigned int *) (D_00324AFC + 0xe4))); i++)
  {
    e = *((char **) ((D_00324AFC + (i * 8)) + 0xe8));
    e[0x28f] = e[0x28e];
    (*((char **) ((D_00324AFC + (i * 8)) + 0xe8)))[0x28e] = 0;
  }

  _func_0009A460();
  _func_00099EC0();
  if ((D_003080AC != 2) && (D_00307DB0 > D_00307DB4))
  {
    _func_00110060(D_00313B60, D_00307D20);
    _func_0012F120(m2);
    _func_0012FE20(m2, _func_00131760() * D_00307DF4, _func_00131760() * D_00307DF4, _func_00131760() * D_00307DF4);
    _func_0012F120(m2);
    _func_0012F160(m2, D_00307D20, m2);
    m2[12] = D_00307D50;
    m2[13] = D_00307D54;
    m2[14] = D_00307D58;
    _func_001105E0(D_00313B60, m2, 0);
  }
  _func_00120B80(v, 0);
  if (D_00313B54 == 5)
  {
    _func_000AA9D0();
  }
  if (D_00313B54 == 6)
  {
    _func_000AB140();
  }
  _func_00120750(D_00313B60, 0);
  _func_0004EA60();
  _func_00088610();
  _func_0008F7B0();
  _func_001206B0();
  _func_0003C360();
  _func_000F46A0();
  _func_00088630();
  _func_000B6D90();
  if (D_003248A0 && D_00324850)
  {
    _func_00110330((int) D_003248A0, 1);
    _func_00110330((int) D_00324850, 1);
    n = 0;
    _func_0011FD20();
    for (p = D_003248A0; p; p = *((char **) p))
    {
      n += _func_0011F920(p);
      p = *((char **) (p + 0x2c));
      if (!p)
      {
        break;
      }
    }

    _func_000688D0();
    _func_00095A30((int) D_00324850);
    _func_000688D0();
    _func_00095A30((int) D_003248A0);
    _func_000688D0();
    _func_0011F960(n);
    _func_00110330((int) D_003248A0, 0);
    _func_00110330((int) D_00324850, 0);
  }
  if (D_00324924 && D_003248C4)
  {
    _func_00110330((int) D_00324924, 1);
    _func_00110330((int) D_003248C4, 1);
    n = 0;
    _func_0011FD20();
    for (p = D_00324924; p; p = *((char **) p))
    {
      n += _func_0011F920(p);
      p = *((char **) (p + 0x2c));
      if (!p)
      {
        break;
      }
    }

    _func_000688D0();
    _func_00095A30((int) D_003248C4);
    _func_000688D0();
    _func_00095A30((int) D_00324924);
    _func_000688D0();
    _func_0011F960(n);
    _func_00110330((int) D_00324924, 0);
    _func_00110330((int) D_003248C4, 0);
  }
  _func_000630D0();
  _func_000A0BA0();
  _func_0014F2F0(1);
  D_00332720 = 1;
  _func_0014BB30(0, D_00332380);
  _func_00088680();
  _func_0009A030();
  _func_000450F0();
  _func_000A7C00();
  frames = 0.05f;
  _func_0014B1D0(0, D_00307DCC);
  _func_000D8370();
  _func_000A6570();
  _func_00109830();
  _func_000B6D10();
  _func_000688D0();
  _func_000C2C20();
  switch (D_003080AC)
  {
    case 7:
      _func_00067500();
      if (((_func_000679C0() == 1) || (_func_000679C0() == 4)) || (_func_000679C0() == 3))
    {
      D_00307DFC = -1.0f;
    }
    else
    {
      D_00307DFC = 0.0f;
    }
      break;

    case 2:

    case 8:
      _func_000F0C60();
      break;

    case 1:
      _func_00101250();
      break;

    case 3:
      _func_000F5DE0();
      break;

    case 4:
      _func_000F7790();
      break;

    case 6:
      _func_0005B1E0();
      break;

  }

  _func_0009A1E0();
  _func_001383B0();
  _func_001357C0(0, 0, 0, 1, 0);
  if (D_003080AC == 5)
  {
    _func_000AD760();
  }
  if ((D_00307DFC < 0.0f) || (D_00308151 && (!_func_00061610())))
  {
    v[3] = 1.0f;
    _func_000AF3C0(v);
  }
  _func_00065420();
  _func_000688D0();
  _func_000688D0();
  if (D_00307DFC > 0.0f)
  {
    *((int *) (&v[3])) = *((int *) (&D_00307DFC));
    D_00307DFC -= frames;
    if (D_00307DFC < 0.0f)
    {
      if (D_003248C4)
      {
        D_00307DFC = 0.0f;
      }
      else
      {
        D_00307DFC = 0.0f;
      }
    }
    _func_000AF3C0(v);
  }
  _func_0014B1D0(0, 0);
  _func_00120BA0();
  _func_001100A0(D_00313B60, &tmp);
  for (i = 0; i < D_00307DD0; i++)
  {
    _func_00110330(*((int *) (D_00307F08[i] + 0x2c)), 1);
  }

  _func_00067E00();
  if (D_00307DB0 > D_00307DB4)
  {
    _func_001105E0(D_00313B60, D_00307D20, 0);
  }
  D_00307D14++;
  _func_0005C780();
  frames = _func_0013B380(D_00313B00);
  if ((D_001E4618 * frames) > ((D_001E4620 + D_00307D64) * D_001E46B4))
  {
    frames = (((D_001E4620 + D_00307D64) * D_001E46B4) / D_001E4618) - 1;
    _func_0013B3F0(D_00313B00, frames);
  }
  _func_00100DA0();
  while ((D_001E46B4 * D_00307D64) <= (D_001E4618 * frames))
  {
    _func_0011FE30(D_00307D64);
    _func_0011FE60(0);
    D_00307D08 = _func_000B06B0();
    if ((*((int *) (D_00307D08 + 4))) == 3)
    {
      *((float *) ((*((char **) (D_00307D08 + 0x10))) + (D_00313B34 * 24))) -= *((float *) ((*((char **) (D_00307D08 + 0x10))) + (D_00313B28 * 24)));
      *((short *) (((*((char **) (D_00307D08 + 0x10))) + (D_00313B34 * 24)) + 0x10)) -= *((short *) (((*((char **) (D_00307D08 + 0x10))) + (D_00313B28 * 24)) + 0x10));
      *((float *) ((*((char **) (D_00307D08 + 0x10))) + (D_00313AD0 * 24))) -= *((float *) ((*((char **) (D_00307D08 + 0x10))) + (D_00313A84 * 24)));
      *((short *) (((*((char **) (D_00307D08 + 0x10))) + (D_00313AD0 * 24)) + 0x10)) -= *((short *) (((*((char **) (D_00307D08 + 0x10))) + (D_00313A84 * 24)) + 0x10));
      *((float *) ((*((char **) (D_00307D08 + 0x10))) + (D_00313A90 * 24))) -= *((float *) ((*((char **) (D_00307D08 + 0x10))) + (D_00313B50 * 24)));
      *((short *) (((*((char **) (D_00307D08 + 0x10))) + (D_00313A90 * 24)) + 0x10)) -= *((short *) (((*((char **) (D_00307D08 + 0x10))) + (D_00313B50 * 24)) + 0x10));
      *((float *) ((*((char **) (D_00307D08 + 0x10))) + (D_00313AC4 * 24))) -= *((float *) ((*((char **) (D_00307D08 + 0x10))) + (D_00313B08 * 24)));
      *((short *) (((*((char **) (D_00307D08 + 0x10))) + (D_00313AC4 * 24)) + 0x10)) -= *((short *) (((*((char **) (D_00307D08 + 0x10))) + (D_00313B08 * 24)) + 0x10));
    }
    switch (D_003080AC)
    {
      case 1:
        _func_0009A9C0();
        break;

      case 7:
        _func_00067800();
        break;

      case 2:

      case 8:
        _func_000F3890();
        if (_func_000F3230())
      {
        _func_0009A160();
      }
        break;

      case 3:
        _func_000F4C90();
        break;

      case 4:
        _func_000F63F0();
        break;

      case 5:
        if (_func_000AD0E0())
      {
        goto end;
      }
        break;

      case 6:
        _func_0005A790();
        break;

    }

    _func_0006E3F0();
    switch (D_00313B54)
    {
      case 3:
        _func_000A87A0();
        break;

      case 4:
        _func_000A9280();
        break;

      case 5:
        _func_000AA9B0();
        break;

      case 6:
        _func_000AB130();
        break;

      case 7:
        _func_000AC0A0();
        break;

      case 8:
        _func_000ACF20();
        break;

    }

    _func_001018B0();
    _func_001008C0();
    D_00307D64++;
    if ((D_00307D64 % D_001E4618) == 0)
    {
      D_00307E00 = (float) D_00307D14;
      D_00307D14 = 0;
    }
  }

  if ((D_00313B54 == 3) && (D_002EEC00 == 6))
  {
    _func_000F8B60(0, 1);
  }
  else
  {
    _func_000F8B60(0, 0);
  }
  _func_0010F8A0();
  _func_0011FE60(((float) ((D_001E4618 * frames) % D_001E46B4)) / ((float) D_001E46B4));
  end:
  _func_00122830();

}
