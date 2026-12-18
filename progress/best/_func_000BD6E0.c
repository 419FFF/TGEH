/* _func_000BD6E0: the closest attempt so far, 99.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000BCAB0.cpp */

void func_000BD6E0(S_BD6E0 *p)
{
  double a, b;
  __declspec(align(16)) float m[16];
  switch (p->state)
  {
    case 0:
      func_000A1D10(p->h20, 2, 0, &D_0000FFFF, 24.0f, 0);
      p->state = 1;
      func_000BC9D0(0.0f);
      break;

    case 2:
      p->f0c = D_001E461C + p->f0c;
      if (p->f0c > D_001D27B0)
    {
      p->state = 3;
      p->f0c = 0.0f;
      p->f10 = 0.0f;
      func_000A1D10(p->h1c, 2, 0, &D_0000FFFF, 24.0f, 0);
    }
      break;

    case 3:
      p->f0c = D_001E461C + p->f0c;
      if (p->f0c > D_001E47FC[D_00314C74])
    {
      p->state = 4;
      p->f0c = 0.0f;
      func_000A1D10(p->h24, 2, 0, &D_0000FFFF, 24.0f, 0);
      D_00314CC8 = (D_001D2B64 / p->f14) * D_001D2B60;
      D_00314CCC = D_00314CC8 - ((float) D_001E47E4[D_00314C74]);
      D_00314CD0 = D_00314CCC - D_001D9608;
    }
      break;

    case 4:
      D_00314CC4 = D_00314CC4 + D_001D27B0;
      a = D_001D2B64;
      b = D_00314CC4;
      if (a == b)
    {
      func_000BC9D0(1.0f);
    }
      p->f10 = (D_001E461C * p->f14) + p->f10;
      if (p->f10 > D_001D31C8)
    {
      p->state = 7;
    }
      if (((D_00314CC8 + D_001D27B0) < D_00314CC4) && (D_00314CF4 != 2))
    {
      func_000BC9D0(2.0f);
      D_00314C78 = 0;
    }
      if (((D_00314CCC - D_001D3F8C) < D_00314CC4) && (D_00314CC4 < D_00314CCC))
    {
      D_00314C78 = 1;
    }
      break;

    case 7:
      p->f14 = p->f14 - (D_001E461C + D_001E461C);
      if (p->f14 < D_001D27B0)
    {
      p->f14 = 1.0f;
    }
      p->f10 = (D_001E461C * p->f14) + p->f10;
      if (p->f10 > D_001D31CC)
    {
      func_00110060(D_00314BB8[D_00314C74 * 12][0x2c / 4], m);
      func_001105E0(D_00314BB8[D_00314C74 * 12][0x2c / 4], m, 1);
      func_000F8FA0(p->a0);
      p->state = 8;
      func_000A1D10(p->h18, 2, 0, &D_0000FFFF, 24.0f, 0);
    }
      break;

  }

  if ((p->state != 5) && (p->state != 6))
  {
    func_000BD3B0(p->a0, p->a4, *((int *) (&p->f10)));
  }
}
