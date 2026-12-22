/* _func_0001B520: the closest attempt so far, 92.4% match, by deep-permuter; it belongs in src/auto/text_0001AF40.cpp */

void _func_0001B520(int param_1, int param_2, int param_3)
{
  extern undefined D_001D2E68;
  extern float D_001D27B0;
  extern int D_0030C630[];
  extern int D_00307DF8;
  int func_0009C7A0(...);
  int func_000ECB20(...);
  int func_00028AE0(...);
  int func_0009D280(...);
  int func_000120B0(...);
  int func_001100A0(...);
  int func_0012F7A0(...);
  float func_0012E870(...);
  int func_00110060(...);
  int func_0008F900(...);
  int func_000B5650(...);
  int func_000B8120(...);
  char *pcVar1;
  float *pfVar3;
  int iVar4;
  unsigned int uVar5;
  short *psVar6;
  float local_84;
  short *local_80;
  unsigned int local_7c;
  int local_78;
  int local_74;
  int local_70[3];
  int local_60[3];
  __declspec(align(16)) char local_50[48];
  char local_20[28];
  if ((((((*((unsigned char *) (param_1 + 0x112))) & 1) == 0) || (param_3 == 4)) || (param_3 == 5)) && ((*((short *) (param_1 + 0x110))) == 0))
  {
    if (((param_2 == 1) && ((pfVar3 = (float *) func_0009C7A0(param_1, &D_001D2E68, 0)) != 0)) && (((long double) (*pfVar3)) > D_001D27B0))
    {
      return;
    }
    func_000ECB20(0, 0x42700000, 0x3e4ccccd);
    *((short *) (param_1 + 0x110)) = 1;
    uVar5 = 0 ^ 0;
    *((char *) (param_1 + 0x14)) = 0;
    if ((*((unsigned int *) (param_1 + 0x128))) > 0)
    {
      psVar6 = (short *) (param_1 + 300);
      do
      {
        if ((*psVar6) != (-1))
        {
          func_00028AE0(D_0030C630[*psVar6]);
        }
        uVar5 = uVar5 + 1;
        psVar6 = psVar6 + 1;
      }
      while (uVar5 < (*((unsigned int *) (param_1 + 0x128))));
    }
    local_7c = 0;
    if ((*((unsigned int *) (param_1 + 0x140))) > 0)
    {
      local_80 = (short *) (param_1 + 0x144);
      do
      {
        if ((*local_80) != (-1))
        {
          iVar4 = D_0030C630[*local_80];
          func_0009D280(iVar4);
          func_000120B0(iVar4 + 0x150, 0x3f000000, 0, 0);
          *((char *) (iVar4 + 0x14)) = 0;
          func_001100A0(*((int *) (iVar4 + 0x2c)), &local_78);
          func_001100A0(*((int *) (D_00307DF8 + 0x2c)), &local_74);
          local_60[0] = *((int *) (iVar4 + 0xe8));
          local_60[1] = *((int *) (iVar4 + 0xec));
          local_60[2] = *((int *) (iVar4 + 0xf0));
          func_0012F7A0(local_60, local_78);
          local_70[0] = *((int *) (D_00307DF8 + 0xe8));
          local_70[1] = *((int *) (D_00307DF8 + 0xec));
          local_70[2] = *((int *) (D_00307DF8 + 0xf0));
          func_0012F7A0(local_70, local_74);
          local_84 = (float) (((long double) (*((float *) (iVar4 + 0x50)))) + (*((float *) (D_00307DF8 + 0x50))));
          if (((*((char *) (iVar4 + 0x15))) == 'G') && ((*((char *) ((*((int *) (iVar4 + 0x110))) + 0x1a))) == '\0'))
          {
            local_84 = (float) ((((long double) (*((float *) ((*((int *) (iVar4 + 0x110))) + 0x14)))) * (*((float *) (iVar4 + 0x50)))) + (*((float *) (D_00307DF8 + 0x50))));
          }
          if (!((((long double) local_84) * local_84) < func_0012E870(local_60, local_70)))
          {
            memset((void *) (D_00307DF8 + 0x150), 0, 44);
            *((char *) (D_00307DF8 + 0x174)) = 1;
            *((int *) (D_00307DF8 + 0x160)) = param_1;
            *((int *) (D_00307DF8 + 0x178)) = 1;
          }
        }
        local_7c = local_7c + 1;
        local_80 = local_80 + 1;
      }
      while (local_7c < (*((unsigned int *) (param_1 + 0x140))));
    }
    pcVar1 = *((char **) (param_1 + 0xc));
    if ((((((pcVar1 != 0) && (pcVar1[0] == 'h')) && (pcVar1[1] == 'y')) && (pcVar1[2] == 'd')) && (pcVar1[3] == 'r')) && (pcVar1[4] == 'a'))
    {
      func_00110060(*((int *) (param_1 + 0x2c)), local_50);
      func_0008F900(local_20);
    }
    func_0001AF40(param_1);
    if (((char) func_000B5650(0xe)) != 0)
    {
      func_000B8120(param_1);
    }
  }
}
