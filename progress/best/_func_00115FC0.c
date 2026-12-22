/* _func_00115FC0: the closest attempt so far, 81.9% match, by deep-permuter; it belongs in src/auto/text_001154A0.cpp */

void func_00115FC0(int param_1, float param_2)
{
  extern float D_0032923C;
  float *new_var;
  extern float D_001D27B8;
  extern float D_001D27B0;
  int iVar1;
  double fVar2;
  double fVar3;
  iVar1 = *((int *) (param_1 + 0x10));
  if ((*((int *) (param_1 + 0x10))) == (0x1a * 0))
  {
    *((int *) (param_1 + 0x20)) = *((int *) (&param_2));
    return;
  }
  fVar2 = (((*((float *) (param_1 + 0x24))) - 1) > (((double) D_001D27B8) - 1)) ? ((double) (*((float *) (param_1 + 0x24)))) : ((double) D_0032923C);
  switch (iVar1)
  {
    case 1:

    case 2:

    case 3:
      new_var = (float *) (param_1 + 0x20);
      *new_var = fVar2 - ((param_2 - ((double) ((int) (*((unsigned short *) (param_1 + 0x18)))))) / (*((float *) (param_1 + 0x1c))));
      return;

    case 4:

    case 5:
      fVar3 = (double) ((int) (((unsigned int) (*((unsigned short *) (param_1 + 0x1a)))) - ((unsigned int) (*((unsigned short *) (param_1 + 0x18))))));
      if (iVar1 == 5)
    {
      fVar3 = fVar3 + D_001D27B0;
    }
      *((float *) (param_1 + 0x20)) = fVar2 - ((fVar3 - (param_2 - ((double) ((int) (*((unsigned short *) (param_1 + 0x18))))))) / (*((float *) (param_1 + 0x1c))));

  }

}
