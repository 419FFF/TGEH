/* _func_00128EE0: the closest attempt so far, 72.8% match, by deep-permuter; it belongs in src/auto/text_001280C0.cpp */

void func_00128EE0(int param_1, unsigned int *param_2)
{
  unsigned int *puVar2 = param_2;
  unsigned short *puVar5;
  unsigned short *pi;
  unsigned int uVar3;
  int iVar4;
  int local_8;
  unsigned int local_4;
  pi = *((unsigned short **) (((char *) param_2) + 0x6c));
  puVar2[0] = 0xff7fffff;
  puVar2[1] = 0xff7fffff;
  puVar2[2] = 0xff7fffff;
  puVar2[3] = 0xff7fffff;
  puVar2[4] = 0xff7fffff;
  puVar2[5] = 0xff7fffff;
  puVar2[6] = 0xff7fffff;
  puVar2[7] = 0xff7fffff;
  puVar2[8] = 0xff7fffff;
  puVar2[9] = 0xff7fffff;
  puVar2[10] = 0xff7fffff;
  puVar2[11] = 0xff7fffff;
  puVar2[12] = 0xff7fffff;
  puVar2[13] = 0xff7fffff;
  puVar2[14] = 0xff7fffff;
  puVar2[15] = 0xff7fffff;
  puVar2[16] = 0xff7fffff;
  puVar2[17] = 0xff7fffff;
  puVar2[18] = 0xff7fffff;
  puVar2[19] = 0xff7fffff;
  puVar2[20] = 0xff7fffff;
  puVar2[21] = 0xff7fffff;
  puVar2[22] = 0xff7fffff;
  puVar2[23] = 0xff7fffff;
  puVar2[24] = 0xff7fffff;
  puVar2[25] = 0xff7fffff;
  local_4 = 0xff7fffff * 0;
  if ((*((unsigned short *) (((char *) param_2) + 0x68))) != 0)
  {
    do
    {
      local_8 = 3;
      puVar5 = pi;
      do
      {
        uVar3 = 0;
        iVar4 = ((unsigned int) (*puVar5)) * 0x68;
        do
        {
          unsigned int *value1 = (unsigned int *) ((*((int *) (param_1 + 8))) + iVar4);
          if (((double) (*((float *) value1))) > ((double) (*((float *) (&puVar2[uVar3])))))
          {
            puVar2[uVar3] = *value1;
          }
          unsigned int *value2 = (unsigned int *) (((*((int *) (param_1 + 8))) + 4) + iVar4);
          if (((double) (*((float *) value2))) > ((double) (*((float *) (&puVar2[uVar3 + 1])))))
          {
            puVar2[uVar3 + 1] = *value2;
          }
          uVar3 = uVar3 + 2;
          iVar4 = iVar4 + 8;
        }
        while ((uVar3 + 1) <= 0x1a);
        puVar5 = puVar5 + 1;
        local_8 = local_8 + (-1);
      }
      while (local_8 != 0);
      local_4 = local_4 + 1;
      pi = pi + 4;
    }
    while (local_4 < (*((unsigned short *) (((char *) puVar2) + 0x68))));
  }
}
