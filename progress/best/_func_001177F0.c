/* _func_001177F0: the closest attempt so far, 77.6% match, by deep-permuter; it belongs in src/auto/text_00117460.cpp */

void func_001177F0(uint *param_1)
{
  int func_0012E5F0(...);
  int func_0012ECA0(...);
  int func_0012E6D0(...);
  float func_0012E7B0(...);
  uint *new_var;
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  longdouble lVar6;
  uint local_24;
  float lo[4];
  float hi[4];
  puVar1 = param_1;
  local_24 = *param_1;
  *((int *) (&lo[0])) = 0x7f7fffff;
  *((int *) (&lo[1])) = 0x7f7fffff;
  *((int *) (&lo[2])) = 0x7f7fffff;
  *((int *) (&hi[0])) = 0xff7fffff;
  *((int *) (&hi[1])) = 0xff7fffff;
  *((int *) (&hi[2])) = 0xff7fffff;
  if (0 < local_24)
  {
    piVar3 = (int *) param_1[4];
    param_1 = (uint *) 0x0;
    do
    {
      uVar4 = 0;
      if (0 < (*((uint *) ((*piVar3) + 0xc))))
      {
        iVar2 = 0;
        do
        {
          if (((double) lo[0]) > ((double) (*((float *) ((*((int *) ((*piVar3) + 0x10))) + iVar2)))))
          {
            *((int *) (&lo[0])) = *((int *) (&(*((float *) ((*((int *) ((*piVar3) + 0x10))) + iVar2)))));
          }
          if (((double) lo[1]) > ((double) (*((float *) (((*((int *) ((*piVar3) + 0x10))) + 4) + iVar2)))))
          {
            *((int *) (&lo[1])) = *((int *) (&(*((float *) (((*((int *) ((*piVar3) + 0x10))) + 4) + iVar2)))));
          }
          if (((double) lo[2]) > ((double) (*((float *) (((*((int *) ((*piVar3) + 0x10))) + 8) + iVar2)))))
          {
            *((int *) (&lo[2])) = *((int *) (&(*((float *) (((*((int *) ((*piVar3) + 0x10))) + 8) + iVar2)))));
          }
          if (((double) hi[0]) < ((double) (*((float *) ((*((int *) ((*piVar3) + 0x10))) + iVar2)))))
          {
            *((int *) (&hi[0])) = *((int *) (&(*((float *) ((*((int *) ((*piVar3) + 0x10))) + iVar2)))));
          }
          if (((double) hi[1]) < ((double) (*((float *) (((*((int *) ((*piVar3) + 0x10))) + 4) + iVar2)))))
          {
            *((int *) (&hi[1])) = *((int *) (&(*((float *) (((*((int *) ((*piVar3) + 0x10))) + 4) + iVar2)))));
          }
          if (((double) hi[2]) < ((double) (*((float *) (((*((int *) ((*piVar3) + 0x10))) + 8) + iVar2)))))
          {
            *((int *) (&hi[2])) = *((int *) (&(*((float *) (((*((int *) ((*piVar3) + 0x10))) + 8) + iVar2)))));
          }
          uVar4 = uVar4 + 1;
          iVar2 = iVar2 + 0xc;
        }
        while (uVar4 < (*((uint *) ((*((int *) (((int) param_1) + puVar1[4]))) + 0xc))));
      }
      param_1 = (uint *) (((int) param_1) + 0xb8);
      piVar3 = piVar3 + 0x2e;
      local_24 = local_24 - 1;
    }
    while (local_24 != 0);
  }
  func_0012E5F0(puVar1 + 9, &lo[0], &hi[0]);
  func_0012ECA0(puVar1 + 9, 0x3f000000);
  func_0012E6D0(puVar1 + 6, &hi[0], &lo[0]);
  func_0012ECA0(puVar1 + 6, 0x3f000000);
  iVar2 = 0;
  puVar1[0xc] = 0;
  param_1 = (uint *) 0x0;
  if (0 < (*puVar1))
  {
    do
    {
      uVar4 = 0;
      if ((*((int *) ((*((int *) (iVar2 + puVar1[4]))) + 0xc))) != 0)
      {
        iVar5 = 0;
        do
        {
          lVar6 = (longdouble) func_0012E7B0(puVar1 + 9, (*((int *) ((*((int *) (iVar2 + puVar1[4]))) + 0x10))) + iVar5);
          if (((longdouble) (*((float *) (puVar1 + 0xc)))) < lVar6)
          {
            new_var = puVar1 + 9;
            lVar6 = (longdouble) func_0012E7B0(new_var, (*((int *) ((*((int *) (iVar2 + puVar1[4]))) + 0x10))) + iVar5);
            *((float *) (puVar1 + 0xc)) = (float) lVar6;
          }
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + 0xc;
        }
        while (uVar4 < (*((uint *) ((*((int *) (iVar2 + puVar1[4]))) + 0xc))));
      }
      param_1 = (uint *) (((int) param_1) + 1);
      iVar2 = iVar2 + 0xb8;
    }
    while (((uint) param_1) < (*puVar1));
  }
  return;
}
