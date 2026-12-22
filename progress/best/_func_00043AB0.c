/* _func_00043AB0: the closest attempt so far, 89.8% match, by deep-permuter; it belongs in src/auto/text_00043710.cpp */

int func_00043AB0(int param_1, int param_2, float *param_3, float *param_4)
{
  int func_0004FDE0(...);
  extern unsigned int D_002EEADC;
  extern unsigned int D_00307DC8;
  extern unsigned int D_002EEAE0;
  extern int D_002EEAE4[];
  int func_0012E6D0(...);
  float func_0012E9D0(...);
  int func_00047040(...);
  extern float D_001D27F4;
  extern float D_001D2CEC;
  int func_00106410(...);
  int func_00106070(...);
  int func_00043A40(...);
  int func_00106080(...);
  int func_00106210(...);
  int func_00026EA0(...);
  int func_00106AC0(...);
  int func_000463C0(int, float *, float);
  int func_0012ECA0(...);
  int func_0012E5F0(...);
  unsigned int i;
  unsigned int j;
  unsigned int best;
  int prev;
  int cur;
  int o;
  volatile int q;
  int ret;
  float bestd;
  float d;
  float r;
  int list[8];
  float diff[3];
  int pt[3];
  float pos[3];
  int p;
  int cnt;
  func_0004FDE0(pos);
  prev = 0;
  if (((D_002EEADC + 5) <= D_00307DC8) && (D_002EEAE0 > 1))
  {
    memcpy(list, D_002EEAE4, D_002EEAE0 * 4);
    D_002EEADC = D_00307DC8;
    for (i = 0; i < D_002EEAE0; i++)
    {
      best = i;
      bestd = 3.4028235e+38f;
      j = i;
      if (j < D_002EEAE0)
      {
        do
        {
          int x = (*((int *) (list[j] + 0x110))) + 0x13c;
          if (i == 0)
          {
            func_0012E6D0(diff, pos, x);
          }
          else
          {
            func_0012E6D0(diff, prev + 0x13c, x);
          }
          d = func_0012E9D0(diff);
          if (d < bestd)
          {
            bestd = d;
            best = j;
          }
        }
        while ((++j) < D_002EEAE0);
      }
      if (i != best)
      {
        int t = list[i];
        list[i] = list[best];
        list[best] = t;
      }
      o = list[i];
      cur = *((int *) (o + 0x110));
      if ((prev != 0) && ((*((int *) ((*((int *) (cur + 0x6c))) + 8))) == (*((int *) ((*((int *) (prev + 0x6c))) + 8)))))
      {
        q = list[i - 1];
        if ((*((int *) (cur + 0x258))) != q)
        {
          func_0012E6D0(diff, cur + 0x13c, prev + 0x13c);
          if (func_0012E9D0(diff) <= D_001D2CEC)
          {
            if ((*((int *) (cur + 0x258))) != 0)
            {
              int t = *((int *) ((*((int *) (cur + 0x258))) + 0x110));
              int u = *((int *) (o + 0x110));
              *((int *) (t + 0x25c)) = 0;
              *((int *) (t + 0x714)) = 0;
              *((int *) (t + 0x710)) = 0;
              *((int *) (u + 0x258)) = 0;
              func_00047040(*((int *) (u + 0x6c)));
            }
            else
            {
              func_00047040(*((int *) (cur + 0x6c)));
            }
            if ((*((int *) (prev + 0x25c))) != 0)
            {
              int u = *((int *) ((*((int *) (prev + 0x25c))) + 0x110));
              int t = *((int *) (q + 0x110));
              *((int *) (t + 0x25c)) = 0;
              *((int *) (t + 0x714)) = 0;
              *((int *) (t + 0x710)) = 0;
              *((int *) (u + 0x258)) = 0;
              func_00047040(*((int *) (u + 0x6c)));
            }
            *((int *) (cur + 0x258)) = q;
            *((int *) (prev + 0x25c)) = o;
            func_00106410(*((int *) ((*((int *) (prev + 0x6c))) + 8)), prev + 0x13c, pt);
            *((int *) (prev + 0x260)) = func_00106070(*((int *) ((*((int *) ((*((int *) (prev + 0x6c))) + 8))) + 0x68)), pt);
          }
          else
            if ((*((int *) (cur + 0x258))) != 0)
          {
            int t = *((int *) ((*((int *) (cur + 0x258))) + 0x110));
            int u = *((int *) (o + 0x110));
            *((int *) (t + 0x25c)) = 0;
            *((int *) (t + 0x714)) = 0;
            *((int *) (t + 0x710)) = 0;
            *((int *) (u + 0x258)) = 0;
            func_00047040(*((int *) (u + 0x6c)));
            *((float *) (cur + 0x718)) = (*((float *) (cur + 0x70))) + (*((float *) (cur + 0x70)));
          }
        }
      }
      else
        if ((*((int *) (cur + 0x258))) != 0)
      {
        int t = *((int *) ((*((int *) (cur + 0x258))) + 0x110));
        *((int *) (t + 0x25c)) = 0;
        *((int *) (t + 0x714)) = 0;
        *((int *) (t + 0x710)) = 0;
        *((int *) (cur + 0x258)) = 0;
        func_00047040(*((int *) (cur + 0x6c)));
        *((float *) (cur + 0x718)) = (*((float *) (cur + 0x70))) * 1.5f;
      }
      prev = cur;
    }

  }
  p = *((int *) (param_1 + 0x110));
  if ((*((int *) (p + 0x258))) != 0)
  {
    int t;
    func_00043A40(param_4);
    t = *((int *) ((*((int *) (p + 0x258))) + 0x110));
    *((int *) (param_2 + 0x5c8)) = 0;
    while ((*((int *) (t + 0x710))) != (*((int *) (t + 0x714))))
    {
      func_00106080(*((int *) ((*((int *) ((*((int *) (t + 0x6c))) + 8))) + 0x68)), *((int *) ((t + 0x260) + ((*((int *) (t + 0x710))) * 4))), pt);
      pt[1] -= *((int *) (param_2 + 0x18));
      pt[2] -= *((int *) (param_2 + 0x1c));
      *((int *) ((param_2 + 0x118) + ((*((int *) (param_2 + 0x5c8))) * 4))) = func_00106070(*((int *) (param_2 + 0xc)), &pt[1]);
      *((int *) (param_2 + 0x5c8)) = (*((int *) (param_2 + 0x5c8))) + 1;
      *((int *) (t + 0x710)) = ((*((int *) (t + 0x710))) + 1) % 300;
    }

    if ((*((int *) (param_2 + 0x5c8))) == 0)
    {
      return 2;
    }
    func_00106080(*((int *) (param_2 + 0xc)), *((int *) ((param_2 + 0x114) + ((*((int *) (param_2 + 0x5c8))) * 4))), pt);
    func_00106210(param_2 + 4, pt, diff);
    *((float *) (param_2 + 0x5d4)) = diff[0];
    *((float *) (param_2 + 0x5dc)) = diff[1];
    *((int *) (param_2 + 0x5c8)) = func_00026EA0(*((int *) (param_2 + 0x28)), param_2 + 0x118, *((int *) (param_2 + 0x5c8)));
    func_00106AC0(param_2 + 4, p + 0x13c, pt);
    return (((*((int *) ((param_2 + 0x114) + ((*((int *) (param_2 + 0x5c8))) * 4)))) != (((*((int *) (param_2 + 0xc))) * pt[1]) + pt[0])) - 1) & 4;
  }
  param_3[0] = pos[0];
  param_3[1] = pos[1];
  param_3[2] = pos[2];
  r = *((float *) (p + 0x78));
  *param_4 = r;
  ret = func_000463C0(param_2, param_3, r);
  while (ret == 2)
  {
    func_0012E6D0(diff, param_3, p + 0x13c);
    r = *param_4;
    if (func_0012E9D0(diff) <= (r * r))
    {
      return ret;
    }
    func_0012ECA0(diff, 0x3f400000);
    func_0012E5F0(param_3, p + 0x13c, diff);
    ret = func_000463C0(param_2, param_3, *param_4);
  }

  func_00106AC0(param_2 + 4, p + 0x13c, pt);
  if ((*((int *) ((param_2 + 0x114) + ((*((int *) (param_2 + 0x5c8))) * 4)))) == (((*((int *) (param_2 + 0xc))) * pt[1]) + pt[0]))
  {
    return 4;
  }
  return ret;
}
