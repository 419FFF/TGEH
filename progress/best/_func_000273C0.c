/* _func_000273C0: the closest attempt so far, 95.7% match, by deep-permuter; it belongs in src/auto/text_00026990.cpp */

void func_000273C0(int param_1, int *param_2)
{
  int func_00110060(...);
  int func_0011F270(...);
  float func_0012EA60(...);
  int func_0006B640(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00048430(...);
  __declspec(align(16)) int local_50[12];
  int local_20[4];
  float *new_var;
  int local_60[4];
  int local_6c[3];
  switch (param_2[3])
  {
    case 0:
      func_00110060(*((int *) (param_1 + 0x2c)), local_50);
      param_2[4] = 0;
      func_0011F270(*param_2, 0, local_20, local_60);
      if ((*(((char *) param_2) + 8)) != 0)
    {
      local_60[3] = 0;
      func_0012EA60(local_60);
      func_0006B640(local_50, local_60);
    }
      func_001105E0(*((int *) (param_1 + 0x2c)), local_50, 0);
      func_00110000(*((int *) (param_1 + 0x2c)));
      param_2[3] = 1;
      break;

    case 1:
    {
      float *pf = (float *) (param_2 + 4);
      func_00110060(*((int *) (param_1 + 0x2c)), local_50);
      new_var = pf;
      func_00048430(*param_2, new_var, local_60, local_20, param_2[1], 3);
      unsigned char done = 0;
      float lim = (float) ((*((unsigned int *) (*param_2))) - 1);
      if (lim <= (*new_var))
      {
        done = 1;
      }
      if ((*(((char *) param_2) + 8)) != 0)
      {
        local_6c[2] = 0;
        func_0012EA60(local_6c);
        func_0006B640(local_50, local_6c);
      }
      local_20[0] = local_60[0];
      local_20[1] = local_60[1];
      local_20[2] = local_60[2];
      local_20[3] = 0x3f800000;
      func_001105E0(*((int *) (param_1 + 0x2c)), local_50, 1);
      if (done)
      {
        if ((*((char *) ((*param_2) + 8))) != 0)
        {
          *new_var = (float) (((double) (*new_var)) - ((double) ((float) (*((unsigned int *) (*param_2))))));
          return;
        }
        param_2[3] = 2;
      }
    }

  }

}
