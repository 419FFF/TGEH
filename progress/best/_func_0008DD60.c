/* _func_0008DD60: the closest attempt so far, 51.0% match, by deep-permuter; it belongs in src/auto/text_0008D870.cpp */

char _func_0008DD60(int o, int q, float r)
{
  float v[3];
  int new_var;
  float m[4];
  new_var = o + 0x54;
  func_0012E700(m, q, o + 0x48);
  func_0012F810(v, m, o);
  switch (*((int *) (o + 0x44)))
  {
    case 1:
      if (((func_00131210(v[0]) - r) < (*((float *) (o + 0x54)))) && ((func_00131210(v[2]) - r) < (*((float *) (o + 0x58)))))
    {
      return 1;
    }
      break;

    case 2:
    {
      float rad = *((float *) (o + 0x54));
      if ((func_0012E910(v) - r) < (rad * rad))
      {
        return 1;
      }
      break;
    }

    case 3:
      if ((((func_00131210(v[0]) - r) < (*((float *) (o + 0x54)))) && ((func_00131210(v[1]) - r) < (*((float *) (o + 0x58))))) && ((func_00131210(v[2]) - r) < (*((float *) (o + 0x5c)))))
    {
      return 1;
    }
      break;

    case 4:
    {
      float rad = *((float *) new_var);
      if (((((v[2] * v[2]) + (v[0] * v[0])) - rad) < (rad * rad)) && ((func_00131210(v[1]) - rad) < (*((float *) (o + 0x58)))))
      {
        return 1;
      }
      break;
    }

  }

  return 0;
}
