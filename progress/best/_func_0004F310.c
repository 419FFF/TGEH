/* _func_0004F310: the closest attempt so far, 67.0% match, by deep-permuter; it belongs in src/auto/text_0004EA60.cpp */

void func_0004F310(int obj, int *st)
{
  extern void (*D_002EAF80)(int *);
  extern float D_001D288C;
  float new_var;
  extern float D_001D280C;
  extern float D_001D314C;
  extern float D_001D290C;
  int func_000471B0(...);
  int func_00047040(...);
  int func_00012D60(...);
  int func_0004F290(...);
  float func_00011D40(...);
  int func_00028B40(...);
  int func_000120B0(...);
  int func_000A22B0(...);
  int func_000A22D0(...);
  int lo;
  int hi;
  int loc[8];
  int i;
  float dt;
  float f;
  float *p;
  int *q;
  unsigned x;
  int diff;
  if (st[0x1a] != 0)
  {
    func_000471B0(st[0x1a], st + 0x4e, 1);
    func_00047040(st[0x1a]);
  }
  *((char *) (obj + 0x174)) = 0;
  switch (st[0])
  {
    case 0:
      if ((*((char *) (obj + 0x13))) == 'V')
    {
      func_00012D60(obj, 0x2e);
      return;
    }
      for (i = 0; i < 11; i++)
    {
      ((int *) (obj + 0x150))[i] = 0;
    }

      return;

    default:
      hi = (int) st;
      lo = (int) st;
      break;

    case 2:
      hi = 0x1c;
      lo = 0x17;
      break;

    case 3:
      hi = 0x2a;
      lo = 0x26;
      break;

    case 4:
      hi = 0xf;
      lo = 0xd;
      break;

    case 5:
      hi = 0x39;
      lo = 0x32;
      break;

    case 6:
      hi = 0x46;
      lo = 0x42;
      break;

    case 7:
      hi = 0x53;
      lo = 0x4d;
      break;

    case 8:
      hi = 0x5c;
      lo = 0x5a;
      break;

    case 10:
      hi = 0x6d;
      lo = 0x65;
      break;

    case 11:
      hi = 0x76;
      lo = 0x72;
      break;

    case 12:
      hi = 0x7e;
      lo = 0x7c;
      break;

  }

  if (st[0x4d] != 0)
  {
    if (D_002EAF80 != 0)
    {
      loc[2] = *((int *) (obj + 0x150));
      loc[3] = *((int *) (obj + 0x154));
      loc[4] = *((int *) (obj + 0x158));
      loc[0] = *((int *) (obj + 0x160));
      loc[7] = 0;
      loc[6] = 0;
      loc[5] = 0;
      loc[1] = obj;
      D_002EAF80(loc);
    }
    func_0004F290(obj);
    dt = func_00011D40(obj);
    *((int *) (obj + 0x160)) = 0;
    p = (float *) st[0x4d];
    if (((*p) > D_001D288C) && (dt > D_001D280C))
    {
      st[0x5a] = *((int *) p);
      *p = (*p) - dt;
      p = (float *) st[0x4d];
      if ((*p) < D_001D314C)
      {
        func_00028B40(obj);
        st[0x26] = 0x81;
        func_000120B0(obj + 0x150, 0xbf800000, 0, 0);
        *((int *) st[0x4d]) = 0;
        return;
      }
    }
    q = (int *) st[7];
    if (q != 0)
    {
      x = 0x3e4ccccd;
      if ((*((char *) (((int) st) + 0x96))) == 0)
      {
        x = 0;
      }
      func_000A22B0(obj + 0x64, 1, q[0], q[1], q[2], x);
      new_var = *((float *) st[0x4d]);
      st[0x26] = hi;
      diff = q[1] - q[0];
      f = (float) diff;
      if (diff < 0)
      {
        f = f + D_001D290C;
      }
      f = f / (*((float *) (q + 2)));
      if (new_var > D_001D288C)
      {
        func_000120B0(obj + 0x150, *((unsigned *) (&f)), 1, 1);
      }
      else
      {
        func_000120B0(obj + 0x150, *((unsigned *) (&f)), 0, 0);
      }
      return;
    }
    st[0x26] = lo;
    if ((*p) > D_001D288C)
    {
      func_000120B0(obj + 0x150, 0x3f800000, 1, 1);
    }
    else
    {
      func_000120B0(obj + 0x150, 0x3f800000, 0, 0);
    }
    func_000A22D0(obj + 0x64);
  }
}
