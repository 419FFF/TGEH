/* _func_00064210: the closest attempt so far, 79.2% match, by deep-permuter; it belongs in src/auto/text_00064090.cpp */

void func_00064210(undefined4 param_1)
{
  int func_0013F294(...);
  extern char D_001D5510;
  void func_00110060(void *, void *);
  extern int D_00307DF8;
  extern float D_001D35FC;
  extern char D_002F734C;
  char func_0011B020(int, float *, float *, float *, int, void *);
  extern float D_001D29E0;
  extern float D_001D27B0;
  extern float D_001D3E00;
  void func_00088A50(int, float, int);
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined1 local_9c[12];
  float local_90;
  float local_8c;
  float local_88;
  float local_60;
  float local_5c;
  float local_58;
  float new_var;
  undefined1 local_50[76];
  iVar3 = func_0013F294(param_1, (undefined *) (&D_001D5510), 0x14);
  if (iVar3 == 0)
  {
    func_00110060((void *) (*((undefined4 *) (D_00307DF8 + 0x2c))), (void *) (&local_90));
    local_dc = local_60;
    local_d8 = local_5c;
    local_d4 = local_58;
    func_00110060((void *) D_00313B60, (void *) (&local_90));
    local_a4 = local_d8 - D_001D35FC;
    local_cc = local_60;
    local_c8 = local_5c;
    local_c0 = local_dc - (local_90 * D_001D35FC);
    local_c4 = local_58;
    local_a8 = local_dc;
    local_a0 = local_d4;
    pfVar4 = (float *) ((undefined *) (&D_002F734C));
    local_bc = local_d8 - (local_8c * D_001D35FC);
    local_d0 = local_88 * D_001D35FC;
    new_var = pfVar4[-1];
    local_b8 = local_d4 - local_d0;
    local_b4 = (local_90 * D_001D35FC) + local_dc;
    local_b0 = (local_8c * D_001D35FC) + local_d8;
    local_ac = local_d0 + local_d4;
    do
    {
      *((undefined1 *) (pfVar4 + 1)) = 0;
      cVar2 = func_0011B020((int) pfVar4[-1], (float *) (&local_cc), (float *) (&local_dc), (float *) local_9c, (int) 0, (void *) local_50);
      if (cVar2 == '\0')
      {
        cVar2 = func_0011B020((int) new_var, (float *) (&local_cc), (float *) (&local_a8), (float *) local_9c, (int) 0, (void *) local_50);
        if (cVar2 != '\0')
        {
          goto LAB_0000232f;
        }
        cVar2 = func_0011B020((int) new_var, (float *) (&local_cc), (float *) (&local_c0), (float *) local_9c, (int) 0, (void *) local_50);
        if (cVar2 != '\0')
        {
          goto LAB_0000232f;
        }
        cVar2 = func_0011B020((int) new_var, (float *) (&local_cc), (float *) (&local_b4), (float *) local_9c, (int) 0, (void *) local_50);
        if (cVar2 != '\0')
        {
          goto LAB_0000232f;
        }
      }
      else
      {
        LAB_0000232f:
        *((undefined1 *) (pfVar4 + 1)) = 1;

      }
      if ((*((char *) (pfVar4 + 1))) == '\0')
      {
        fVar1 = (*pfVar4) + D_001D29E0;
        *pfVar4 = fVar1;
        if (D_001D27B0 < fVar1)
        {
          *pfVar4 = 1.0;
        }
      }
      else
      {
        fVar1 = (*pfVar4) - D_001D29E0;
        *pfVar4 = fVar1;
        if (fVar1 < D_001D3E00)
        {
          *pfVar4 = 0.4;
        }
      }
      func_00088A50((int) new_var, *pfVar4, (int) 1);
      pfVar4 = pfVar4 + 3;
    }
    while (((int) pfVar4) < 0x3f70);
  }
  return;
}
