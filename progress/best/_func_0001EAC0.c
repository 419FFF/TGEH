/* _func_0001EAC0: the closest attempt so far, 90.5% match, by deep-permuter; it belongs in src/auto/text_0001E550.cpp */

void func_0001EAC0(int p)
{
  int *s;
  int st;
  int new_var2;
  int a;
  int b;
  float d[3];
  float t;
  unsigned char *new_var;
  float r;
  int o;
  int *v;
  float f;
  float q;
  float loc[3];
  __declspec(align(16)) float m[16];
  s = *((int **) (p + 0x110));
  if (s[0xa1] == (-1))
  {
    s[0xa1] = _func_00115100(*((int *) (p + 0x98)), D_001D2CA0);
  }
  st = s[0];
  if ((((((st != 4) && (st != 5)) && (st != 6)) && (st != 7)) && (st != 8)) && ((st != 0) || (((((s[0x28] != 0x37) && (s[0x28] != 0x38)) && (s[0x28] != 0x81)) && (s[0x28] != 0x82)) && (s[0x28] != 0x83))))
  {
    _func_001100A0(*((int *) (p + 0x2c)), &a);
    _func_001100A0(*((int *) (D_00307DF8 + 0x2c)), &b);
    _func_0012E6D0(d, a + 0x30, b + 0x30);
    if ((s[0] == 1) || (s[0] == 2))
    {
      t = _func_000A1EE0(s[0x97]);
      r = (*((float *) (&s[0x1f]))) * 7.0f;
      if ((r * r) < _func_0012E9D0(d))
      {
        _func_000A1D10(s[0x97], 1, (int) t, 0xFFFF, 24.0f, 0.0f);
        _func_000A1F10(s[0x97], t);
        s[0] = 3;
      }
    }
    else
    {
      r = (*((float *) (&s[0x1f]))) * 6.0f;
      if (!((r * r) < _func_0012E9D0(d)))
      {
        _func_0004F290(p);
      }
    }
  }
  switch (s[0])
  {
    s[0] = 1;
    case 4:
      _func_000A1D10(s[0x9a], 2, 0, 0xFFFF, 24.0f, 0.2f);
      s[0xa0] = 0;
      s[0] = 5;
      _func_000204F0(p);
      _func_0007C3F0(4.0f, 0xff00ff00, p, s[0xa1]);
      break;

    case 5:
      *((float *) (&s[0xa0])) += D_001E461C;
      if ((*((float *) (&s[0xa0]))) < 4.0f)
    {
      break;
    }
      s[0] = 6;
      goto draw;

    case 6:
      _func_000A1D10(s[0x9b], 1, 0, 0xFFFF, 24.0f, 0.2f);
      _func_0001E500(p);
      s[0] = 7;
      new_var2 = 0x20;
      goto draw;
      new_var = (unsigned char *) (s[0x9d] + new_var2);

    case 7:
      if (((*new_var) & 1) && (!(_func_000A1EE0(s[0x9b]) < 11.0f)))
    {
      _func_00110330(s[0x9d], 1);
      _func_00110330(s[0x9c], 1);
    }
      o = _func_000A1F50(s[0x9b]);
      if (o == 0)
    {
      s[0] = o;
      if (_func_0004F1D0(p))
      {
        v = (int *) s[0x16];
        s[0x28] = 0x32;
        _func_000A22B0(p + 0x64, 2, v[0], v[1], v[2], 0.2f);
      }
      else
      {
        s[0x28] = 0x33;
      }
    }
      break;

    case 1:
      _func_000A1D10(s[0x97], 1, 0, 0xb, 24.0f, 0.2f);
      s[0] = 2;
      if ((*((int *) (p + 0x178))) == 8)
    {
      goto draw;
    }
      *((char *) (p + 0x174)) = 0;
      break;

    case 2:
      if ((*((int *) (p + 0x178))) != 8)
    {
      *((char *) (p + 0x174)) = 0;
    }
      if ((*((short *) ((*((int *) (s[0x97] + 0x18))) + 0x2a))) == 1)
    {
      t = _func_000A1EE0(s[0x97]);
      if (t > 10.0f)
      {
        _func_000A1D10(s[0x97], 2, 10, 0x13, 24.0f, 0.0f);
        _func_000A1F10(s[0x97], t);
      }
    }
      break;

    case 3:
      o = _func_000A1F50(s[0x97]);
      if (o == 0)
    {
      s[0x28] = 0x33;
      s[0] = o;
      return;
    }
      break;

    case 8:
      if (_func_000A2370(p + 0x64))
    {
      break;
    }
      *((char *) (p + 0x175)) = 0;
      s[0] = 6;
      goto draw;

    case 0:
      switch (s[0x28])
    {
      case 0x37:
        if (!((*((unsigned char *) (s[0x9d] + 0x20))) & 1))
      {
        o = _func_000F8F40(*((int *) (p + 0x2c)));
        _func_00110420(*((int *) (s[0x9f] + 0x2c)), D_0030809C);
        _func_00110480(*((int *) (o + 0xe0)), *((int *) (s[0x9f] + 0x2c)), 8);
        _func_000A1D10(s[0x99], 1, 0, 0xFFFF, 24.0f, 0.2f);
        s[1] = 1;
      }
      else
        if (!((*((unsigned char *) (s[0x9c] + 0x20))) & 1))
      {
        o = _func_000F8F40(*((int *) (p + 0x2c)));
        _func_00110420(*((int *) (s[0x9e] + 0x2c)), D_0030809C);
        _func_00110480(*((int *) (o + 0xe0)), *((int *) (s[0x9e] + 0x2c)), 8);
        _func_000A1D10(s[0x98], 1, 0, 0xFFFF, 24.0f, 0.2f);
        s[1] = 4;
      }
      else
      {
        _func_00110330(s[0x9d], 1);
        _func_00110330(s[0x9c], 1);
        o = _func_000F8F40(*((int *) (p + 0x2c)));
        _func_00110420(*((int *) (s[0x9f] + 0x2c)), D_0030809C);
        _func_00110480(*((int *) (o + 0xe0)), *((int *) (s[0x9f] + 0x2c)), 8);
        _func_000A1D10(s[0x99], 1, 0, 0xFFFF, 24.0f, 0.2f);
        s[1] = 1;
      }
        s[0x28] = 0x38;
        break;

      case 0x38:
        f = _func_0004EF90(p);
        q = _func_00012070(*((float *) (&s[0x58])), f);
        if (q > 0.1f)
      {
        *((float *) (&s[0x58])) += 0.1f;
      }
      else
        if (q < (-0.1f))
      {
        *((float *) (&s[0x58])) -= 0.1f;
      }
      else
      {
        *((float *) (&s[0x58])) = f;
      }
        switch (s[1])
      {
        case 1:
          if (!(_func_000A1EE0(s[0x99]) < 11.0f))
        {
          _func_0001E7F0(s[0x9f]);
          _func_00110330(*((int *) (s[0x9f] + 0x2c)), 1);
          _func_00110000(*((int *) (s[0x9f] + 0x2c)));
          _func_000F8FA0(s[0x9f]);
          _func_00110330(s[0x9d], 0);
          s[1] = 2;
        }
          break;

        case 2:
          t = _func_000A1EE0(s[0x99]);
          _func_0001E7F0(s[0x9f]);
          if (!(t < 31.5f))
        {
          _func_00014DB0(s[0x9f]);
          s[1] = 3;
        }
          break;

        case 3:
          o = s[0x99];
          goto wait;

        case 4:
          if (!(_func_000A1EE0(s[0x98]) < 11.0f))
        {
          _func_0001E890(s[0x9e]);
          _func_00110330(*((int *) (s[0x9e] + 0x2c)), 1);
          _func_00110000(*((int *) (s[0x9e] + 0x2c)));
          _func_000F8FA0(s[0x9e]);
          _func_00110330(s[0x9c], 0);
          s[1] = 5;
        }
          break;

        case 5:
          t = _func_000A1EE0(s[0x98]);
          _func_0001E890(s[0x9e]);
          if (!(t < 31.5f))
        {
          _func_00014DB0(s[0x9e]);
          s[1] = 6;
        }
          break;

        case 6:
          o = s[0x98];
          wait:
        o = _func_000A1F50(o);

          if (o == 0)
        {
          s[1] = o;
        }
          break;

      }

        if (s[1] == 0)
      {
        if (((*((unsigned char *) (s[0x9c] + 0x20))) & 1) && ((*((unsigned char *) (s[0x9d] + new_var2))) & 1))
        {
          _func_0004F290(p);
          s[0] = 4;
        }
        else
        {
          _func_001100A0(*((int *) (p + 0x2c)), &b);
          _func_001100A0(*((int *) (D_00307DF8 + 0x2c)), &a);
          _func_0012E6D0(d, b + 0x30, a + 0x30);
          r = (*((float *) (&s[0x1f]))) * 6.0f;
          if (!((r * r) < _func_0012E9D0(d)))
          {
            _func_0004F290(p);
            s[0] = 1;
            goto draw;
          }
          if (_func_00047960(p, s + 0x1d, s[0x26], s[0x23], 1, 0) & 0x40)
          {
            s[0x28] = 0x37;
            break;
          }
          v = (int *) s[0x16];
          s[0x28] = 0x32;
          _func_000A22B0(p + 0x64, 2, v[0], v[1], v[2], 0.2f);
        }
      }
        break;

      default:
        _func_00056C00(p, s + 2);
        goto done;

    }

      if (*((char *) (p + 0x174)))
    {
      if ((*((int *) (p + 0x178))) != 8)
      {
        *((char *) (p + 0x174)) = 0;
      }
      func_0001E930(s);
    }
      break;

  }

  done:
  if (s[0] == 0)
  {
    return;
  }

  draw:
  _func_0012F120(m);

  *((int *) (&loc[0])) = *((int *) (p + 0xe8));
  *((int *) (&loc[2])) = *((int *) (p + 0xf0));
  *((int *) (&loc[1])) = 0;
  _func_000475E0(m, (int *) loc, s + 0x50, s[0x58], s + 0x53);
  _func_0004F0F0(p, m, s + 2);
  _func_001105E0(*((int *) (p + 0x2c)), m, 1);
  if (*((char *) (p + 0x174)))
  {
    func_0001E930(s);
    _func_0007C4C0(p);
  }
}
