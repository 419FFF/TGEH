/* _func_0001B400: the closest attempt so far, 85.8% match, by deep-permuter; it belongs in src/auto/text_0001AF40.cpp */

void _func_0001B400(int param_1)
{
  int _func_000A2370(...);
  extern float _D_00307DB4;
  extern float _D_001D27B0;
  extern int _D_0030C630[];
  void _func_00088A50(int, float, ...);
  int _func_0001AED0(...);
  int _func_0009D3E0(...);
  unsigned int uVar3;
  int *new_var;
  short *psVar4;
  int iVar2;
  switch (*((unsigned short *) (param_1 + 0x110)))
  {
    case 3:
      _func_0009D3E0(param_1);
      return;

    case 2:
      if ((*((float *) (param_1 + 0x11c))) < _D_00307DB4)
    {
      _func_00088A50(*((int *) (param_1 + 0x2c)), 1.0f, 1);
      _func_0001AED0(param_1);
      return;
    }
      _func_00088A50(*((int *) (param_1 + 0x2c)), (*((float *) (param_1 + 0x11c))) - _D_00307DB4);
      return;

    new_var = (int *) (param_1 + 0x114);
    case 1:
      iVar2 = _func_000A2370((((*((int *) (param_1 + 0x118))) * 0x40) + 0x34) + (*new_var));
      if (iVar2 == 0)
    {
      *((short *) (param_1 + 0x110)) = 2;
      *((float *) (param_1 + 0x11c)) = _D_00307DB4 + _D_001D27B0;
      if ((*((unsigned int *) (param_1 + 0x140))) != 0)
      {
        psVar4 = (short *) (param_1 + 0x144);
        uVar3 = 0;
        do
        {
          if ((*psVar4) != (-1))
          {
            iVar2 = _D_0030C630[*psVar4];
            if ((*((char *) (iVar2 + 0x175))) == 0)
            {
              *((char *) (iVar2 + 0x14)) = 2;
            }
          }
          uVar3++;
          psVar4++;
        }
        while (uVar3 < (*((unsigned int *) (param_1 + 0x140))));
      }
    }

  }

}
