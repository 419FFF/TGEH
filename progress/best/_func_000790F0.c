/* _func_000790F0: the closest attempt so far, 79.1% match, by deep-permuter; it belongs in src/auto/text_00078F40.cpp */

void func_000790F0(int param_1, int param_2, int param_3)
{
  float func_000957F0(int, int *, int);
  unsigned char func_0011DF40(int);
  extern int D_00307DF8;
  int func_00110330(int, int);
  int func_00096940(int);
  void func_0011DEF0(int);
  void func_0011DED0(int);
  float func_00131760(void);
  void func_0011CE10(int, float);
  void func_0011CFC0(int, float);
  extern float D_002FA684;
  int hit;
  float dist;
  float v;
  int near_;
  int active;
  int *state;
  dist = func_000957F0(param_3 + 0x30, &hit, 0);
  near_ = dist > 5.0f;
  active = func_0011DF40(param_1);
  state = *((int **) (D_00307DF8 + 0x110));
  if (!state)
  {
    near_ = 0;
  }
  else
  {
    int type = *state;
    near_ &= (type == 0x11) || (type == 0x13);
    if (((type != 0x11) && (type != 0x13)) && (type != 0x12))
    {
      func_00110330(param_2, 0);
    }
  }
  if ((hit != 0) && (func_00096940(hit) != 0))
  {
    near_ = 0;
  }
  if (near_)
  {
    if (!active)
    {
      func_0011DED0(param_1);
    }
  }
  else
    if (active)
  {
    func_0011DEF0(param_1);
  }
  if (near_)
  {
    v = func_00131760() + 0.5f;
    if (dist < 150.0f)
    {
      v = (dist * 0.0066666668f) * v;
    }
    func_0011CE10(param_1 + 0x54, v);
    v = func_00131760() * 7.5f;
    func_0011CFC0(param_1 + 0x54, v);
    if (v != 0.0f)
    {
      D_002FA684 = 5.0f / v;
    }
    else
    {
      D_002FA684 = 1.0f;
    }
  }
  if (near_)
  {
  }
  func_00078F40();
}
