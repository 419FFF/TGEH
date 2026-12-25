/* _func_00071D50: the closest attempt so far, 22.0% match, by deep-permuter; it belongs in src/auto/text_00071D50.cpp */

void func_00071D50(int param_1, char *param_2, char *param_3, char *param_4, float param_5, float param_6)
{
  float new_var11;
  char *new_var9;
  char buffer[512];
  volatile char state = 0;
  float new_var10;
  float a;
  float new_var2;
  float new_var4;
  float b;
  float c;
  char *new_var7;
  float d;
  volatile char new_var12;
  int *new_var6;
  float new_var8;
  float e;
  float f;
  float new_var;
  float new_var5;
  float new_var3;
  new_var6 = &param_1;
  if (1 != 0)
  {
    new_var10 = _D_001D27B4;
    new_var = (param_3) ? (func_001219C0(param_3)) : (0.0f);
    new_var2 = _D_001D527C;
    if (new_var10)
    {
      new_var11 = (param_2) ? (func_001219C0(param_2)) : (0.0f);
      if (a != 0U)
      {
        b = a;
        if (c || b)
        {
          func_00120F60(0.9f);
          func_00120F70(0.9f);
          new_var7 = (char *) param_1;
          d = (*new_var6) ? (func_001219C0(new_var7)) : (0.0f);
          new_var2 = new_var2;
          a = (param_1) ? (func_00121A30(new_var7)) : (0.0f);
          b = (param_2) ? (func_00121A30(param_2)) : (0.0f);
          c = ((((_D_001D527C - a) + b) * new_var10) + b) + a;
          new_var9 = param_3;
          new_var5 = (new_var9) ? (func_001219C0(param_3)) : (0.0f);
          d = (param_1) ? (func_001219C0(new_var7)) : (0.0f);
          new_var3 = new_var5;
          new_var4 = (param_2) ? (func_001219C0(param_2)) : (0.0f);
          e = new_var4;
          new_var3 = new_var5;
          f = new_var3;
          buffer[0] = state;
        }
        else
        {
          func_00120F60(0.9f);
          func_00120F70(0.9f);
          new_var7 = (char *) param_1;
          new_var12 = state;
          d = (*new_var6) ? (func_001219C0(new_var7)) : (0.0f);
          new_var2 = new_var2;
          a = (param_1) ? (func_00121A30(new_var7)) : (0.0f);
          b = (param_2) ? (func_00121A30(param_2)) : (0.0f);
          c = ((((_D_001D527C - a) + b) * new_var10) + b) + a;
          new_var5 = (param_3) ? (func_001219C0(param_3)) : (0.0f);
          d = (param_1) ? (func_001219C0(new_var7)) : (0.0f);
          new_var3 = new_var5;
          new_var4 = (param_2) ? (func_001219C0(param_2)) : (0.0f);
          e = new_var4;
          f = new_var3;
          buffer[0] = new_var12;
        }
      }
      else
      {
        func_00120F60(0.9f);
        func_00120F70(0.9f);
        d = ((*new_var6) ^ 0) ? (func_001219C0(new_var7)) : (0.0f);
        a = (param_1) ? (func_00121A30(new_var7)) : (0.0f);
        new_var3 = new_var5;
        b = (param_2) ? (func_00121A30(param_2)) : (0.0f);
        c = ((((_D_001D527C - a) + b) * _D_001D27B4) + b) + a;
        new_var5 = (param_3) ? (func_001219C0(param_3)) : (0.0f);
        new_var3 = new_var5;
        new_var4 = new_var11;
        d = (param_1) ? (func_001219C0(new_var7)) : (0.0f);
        e = new_var4;
        f = new_var3;
        buffer[0] = 0;
      }
    }
    else
    {
      func_00120F60(0.9f);
      a = (param_1) ? (func_00121A30(new_var7)) : (0.0f);
      new_var8 = (param_2) ? (func_001219C0(param_2)) : (0.0f);
      func_00120F70(0.9f);
      b = (param_2) ? (func_00121A30(param_2)) : (0.0f);
      c = (long) (((new_var10 * ((new_var2 - a) + b)) + b) + a);
      c = new_var8;
      d = (param_1) ? (func_001219C0(new_var7)) : (0.f);
      e = c;
      f = new_var;
      buffer[0] = 0;
    }
  }
}
