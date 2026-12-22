/* _func_00074080: the closest attempt so far, 33.5% match, by deep-permuter; it belongs in src/auto/text_000727F0.cpp */

void _func_00074080(int param_1)
{
  extern unsigned int D_001D6080;
  int _func_000B0E60(...);
  extern unsigned int D_002FA5D8;
  extern unsigned int D_002FA558;
  extern unsigned char D_002FA5D4[8];
  extern volatile unsigned int D_002FA5D0;
  extern volatile unsigned int D_002FA5CC;
  extern unsigned int D_002FA5C8;
  extern unsigned int D_002FA5C4;
  extern unsigned char D_002FA5DC;
  extern unsigned char D_003104B8;
  extern unsigned char D_002FA5D5;
  extern unsigned char D_002FA5BB;
  int _func_000B0E80(...);
  int _func_000B0FA0(...);
  unsigned char _func_000B50B0(...);
  int _func_00073EC0(...);
  int _func_00071140(...);
  int _func_00073B40(...);
  extern unsigned int D_002FA4FC;
  extern unsigned int D_002FA550;
  extern unsigned int D_00313A70;
  extern unsigned int D_00313B6C;
  extern float D_002FA3E0;
  void _func_000737F0(void *, float, float, int);
  extern unsigned int D_001D6074;
  extern unsigned int D_001D606C;
  extern unsigned int D_001D6044;
  extern unsigned int D_001D6060;
  extern unsigned int D_001D6050;
  extern unsigned int D_001D6024;
  extern unsigned int D_001D601C;
  extern unsigned int D_001D6038;
  extern unsigned int D_001D6030;
  extern float D_001D2804;
  extern float D_001D605C;
  extern float D_001D4270;
  unsigned char local[75];
  unsigned char *p;
  int i;
  int state;
  unsigned int sel;
  float y;
  memcpy(local, &D_001D6080, 75);
  if (param_1 == 0xffffffff)
  {
    if (_func_000B0E60() != 0x259)
    {
      *((unsigned int *) (&D_002FA5D4[0])) = 0x5f5f5f5f;
      D_002FA5D8 = 0x5f5f5f5f;
      D_002FA5DC = 0x5f;
      D_002FA5D0 = 0;
      D_002FA5CC = 0;
      D_002FA5C8 = 0;
      D_002FA5DC = 0;
    }
    D_002FA5C4 = 0;
    _func_000B0E80(D_002FA558, 1);
    return;
  }
  if (param_1 == 0xfffffffe)
  {
    switch (0)
    {
      case 0:
        D_002FA5BB = D_002FA5D0 + 'A';
        break;

      case 1:
        D_002FA5BB = D_002FA5D0 + 'J';
        break;

      case 2:
        D_002FA5BB = D_002FA5D0 + 'S';
        break;

      default:
        D_002FA5BB = 0;

    }

    _func_000737F0(local, D_002FA3E0, 220.0f, 0);
    state = D_00313B6C;
    sel = (D_002FA5D0 == 0) && (D_002FA5CC == 3);
    switch (state)
    {
      case 0:
        _func_000737F0(&D_001D6074, D_002FA3E0, 295.0f, sel);
        sel = (D_002FA5D0 == 1) && (D_002FA5CC == 3);
        y = D_002FA3E0 + D_001D2804;
        _func_000737F0(&D_001D606C, y, 295.0f, sel);
        break;

      case 1:
        _func_000737F0(&D_001D6044, D_002FA3E0, 295.0f, sel);
        sel = (D_002FA5D0 == 1) && (D_002FA5CC == 3);
        y = D_002FA3E0 + D_001D605C;
        _func_000737F0(&D_001D601C, y, 295.0f, sel);
        break;

      case 2:
        _func_000737F0(&D_001D6060, D_002FA3E0, 295.0f, sel);
        sel = (D_002FA5D0 == 1) && (D_002FA5CC == 3);
        y = D_002FA3E0 + D_001D605C;
        _func_000737F0(&D_001D6050, y, 295.0f, sel);
        break;

      case 3:
        _func_000737F0(&D_001D6024, D_002FA3E0, 295.0f, sel);
        sel = (D_002FA5D0 == 1) && (D_002FA5CC == 3);
        y = D_002FA3E0 + D_001D605C;
        _func_000737F0(&D_001D601C, y, 295.0f, sel);
        break;

      case 4:
        _func_000737F0(&D_001D6038, D_002FA3E0, 295.0f, sel);
        sel = (D_002FA5D0 == 1) && (D_002FA5CC == 3);
        y = D_002FA3E0 + D_001D605C;
        _func_000737F0(&D_001D6030, y, 295.0f, sel);
        break;

    }

    _func_000737F0(&D_002FA5D4, D_002FA3E0 + D_001D4270, 345.0f, 0);
  }
  else
  {
    if (param_1 == 0xfffffffd)
    {
      if (D_002FA5C4 == 1)
      {
        D_002FA5C4 = 2;
        p = (unsigned char *) (&D_003104B8);
        p[0] = D_002FA5D4[0];
        for (i = 1; ((unsigned char *) (&D_002FA5D5))[i - 1] && (((unsigned char *) (&D_002FA5D5))[i - 1] != '_'); i++)
        {
          p[i] = ((unsigned char *) (&D_002FA5D5))[i - 1];
        }

        p[i] = 0;
        if (_func_000B50B0(&D_003104B8, D_002FA558))
        {
          _func_00073EC0();
          D_002FA4FC = 0x12;
          _func_000B0FA0(3);
        }
        else
        {
          D_002FA4FC = 0x12;
          _func_000B0FA0(9);
        }
        return;
      }
      if (D_002FA5C4 != 2)
      {
        return;
      }
      state = _func_00071140();
      if (state == 0xb)
      {
        D_00313A70 = 3;
        return;
      }
      if ((state != 3) && (state != 4))
      {
        return;
      }
      _func_00073B40(2);
      D_002FA4FC = 0;
      D_002FA5C4 = 0;
      D_002FA550 = 0xe;
      return;
    }
    if (param_1 & 4)
    {
      switch (D_002FA5CC)
      {
        case 0:
          if (D_002FA5C8 >= 8)
        {
          return;
        }
          ((unsigned char *) (&D_002FA5D4))[D_002FA5C8] = (unsigned char) (D_002FA5D0 + 'A');
          D_002FA5C8++;
          return;

        case 1:
          if (D_002FA5C8 >= 8)
        {
          return;
        }
          ((unsigned char *) (&D_002FA5D4))[D_002FA5C8] = (unsigned char) (D_002FA5D0 + 'J');
          D_002FA5C8++;
          return;

        case 2:
          if (D_002FA5C8 < 8)
        {
          ((unsigned char *) (&D_002FA5D4))[D_002FA5C8++] = (unsigned char) (D_002FA5D0 + 'S');
        }
          goto clamp;

        case 3:
          if (D_002FA5D0 == 0)
        {
          if (D_002FA5C8 > 0)
          {
            --D_002FA5C8;
          }
          ((unsigned char *) (&D_002FA5D4))[D_002FA5C8] = '_';
          return;
        }
          if ((D_002FA5D0 != 1) || (((unsigned char *) (&D_002FA5D4))[0] == '_'))
        {
          return;
        }
          D_002FA5C4 = D_002FA5D0;
          return;

      }

    }
    else
      if (param_1 & 2)
    {
      _func_00073B40(2);
      D_002FA550 = 0xe;
    }
    else
      if (((signed char) param_1) < 0)
    {
      D_002FA5D0++;
      if (((0 == 2) && (D_002FA5D0 == 8)) || ((0 == 3) && (D_002FA5D0 > 1)))
      {
        D_002FA5D0 = 0;
        return;
      }
      if (D_002FA5D0 > 8)
      {
        D_002FA5D0 = 0;
      }
    }
    else
      if (param_1 & 0x40)
    {
      D_002FA5D0--;
      if (((int) D_002FA5D0) < 0)
      {
        D_002FA5D0 = 8;
        if (0 == 2)
        {
          D_002FA5D0 = 7;
          return;
        }
        if (0 == 3)
        {
          D_002FA5D0 = 1;
          return;
        }
      }
    }
    else
      if (param_1 & 0x10)
    {
      D_002FA5CC--;
      if (D_002FA5CC == 2)
      {
        if (D_002FA5D0 == 1)
        {
          D_002FA5D0 = 3;
          return;
        }
        goto clamp;
      }
      if (((int) D_002FA5CC) < 0)
      {
        D_002FA5CC = 3;
      }
      if (D_002FA5CC == 3)
      {
        D_002FA5D0 = D_002FA5D0 > 2;
      }
    }
    else
      if (param_1 & 0x20)
    {
      D_002FA5CC++;
      if (D_002FA5CC > 3)
      {
        D_002FA5CC = 0;
        if (D_002FA5D0 != 1)
        {
          return;
        }
        D_002FA5D0 = 3;
        return;
      }
      if (D_002FA5CC == 3)
      {
        D_002FA5D0 = D_002FA5D0 > 2;
      }
    }
    clamp:
    if ((D_002FA5CC == 2) && (D_002FA5D0 >= 8))
    {
      D_002FA5D0 = 7;
    }

    return;
  }
}
