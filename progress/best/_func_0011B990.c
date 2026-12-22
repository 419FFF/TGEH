/* _func_0011B990: the closest attempt so far, 86.5% match, by deep-permuter; it belongs in src/auto/text_0011B080.cpp */

short _func_0011B990(int param_1)
{
  int func_0011B690(...);
  int func_0011C3E0(...);
  int func_00116FB0(...);
  void func_0013AF50(int);
  short func_0013AF70(int);
  extern int D_003278A8;
  extern volatile unsigned int D_003268E8;
  extern int D_00326900;
  extern int D_00326904;
  int iVar5 = func_0011B690(*((int *) (param_1 + 0x1c)));
  unsigned int i;
  *((short *) (param_1 + 0x28)) = (*((short *) (param_1 + 0x28))) - 1;
  if ((*((short *) (param_1 + 0x28))) != 0)
  {
    return *((short *) (param_1 + 0x28));
  }
  func_0013AF50(D_003278A8);
  switch (*((unsigned char *) (param_1 + 0x18)))
  {
    case 1:
      if (D_00326900 != param_1)
    {
      for (i = 1; i < D_003268E8; i++)
      {
        if ((*((int *) (((char *) (&D_00326900)) + (i * 4)))) == param_1)
        {
          D_003268E8--;
          for (; i < D_003268E8; i++)
          {
            *((int *) (((char *) (&D_00326900)) + (i * 4))) = *((int *) (((char *) (&D_00326904)) + (i * 4)));
          }

          break;
        }
      }

      func_0011C3E0(param_1);
      func_00116FB0(param_1);
      return func_0013AF70(D_003278A8);
    }
      *((unsigned char *) (param_1 + 0x18)) = 0;
      return func_0013AF70(D_003278A8);

    case 2:

    case 4:
      *((unsigned char *) (param_1 + 0x18)) = 0;
      ((void (*)(int, int)) (*((int *) (iVar5 + 0x14))))(*((int *) (param_1 + 0x1c)), *((int *) (param_1 + 0x24)));
      *((int *) (iVar5 + 0x18)) -= *((int *) (param_1 + 0x34));
      *((int *) (param_1 + 0x34)) = 0;
      if ((*((unsigned char *) (param_1 + 0x18))) == 4)
    {
      func_0011C3E0(param_1 + 0xc);
    }

  }

  func_0011C3E0(param_1);
  func_00116FB0(param_1);
  return func_0013AF70(D_003278A8);
}
