/* _func_00080570: the closest attempt so far, 86.3% match, by deep-permuter; it belongs in src/auto/text_00080180.cpp */

void __cdecl _func_00080570(unsigned int param_1)
{
  extern unsigned int D_002FBA88;
  extern unsigned int D_002FBA84;
  extern char D_002FB988[];
  extern float D_001D31C8;
  extern float D_001D2B64;
  extern float D_001D386C;
  extern float D_001D37D0;
  extern float D_001D65B4;
  extern float D_001D6784;
  extern float D_001D27B0;
  float func_00131760(void);
  int func_0011E690(...);
  float t;
  unsigned int uVar7;
  unsigned int local_4;
  unsigned int off;
  float *pfVar5;
  float *pfVar8;
  int iVar6;
  int local_8;
  S80570 *self = (S80570 *) param_1;
  D_002FBA88 = D_002FBA88 + 1;
  uVar7 = param_1;
  if (D_002FBA88 >= D_002FBA84)
  {
    uVar7 = 0;
    do
    {
      *((float *) ((D_002FB988 + uVar7) + 4)) = (float) ((((((double) func_00131760()) * D_001D31C8) - D_001D2B64) * D_001D386C) + (((double) (*((float *) ((D_002FB988 + uVar7) + 4)))) * D_001D37D0));
      *((float *) (D_002FB988 + uVar7)) = (float) ((((((double) func_00131760()) * D_001D31C8) - D_001D2B64) * D_001D386C) + (((double) (*((float *) (D_002FB988 + uVar7)))) * D_001D37D0));
      t = (float) ((((((double) func_00131760()) * D_001D31C8) - D_001D2B64) * D_001D386C) + (((double) (*((float *) ((D_002FB988 + uVar7) + 8)))) * D_001D37D0));
      *((float *) ((D_002FB988 + uVar7) + 8)) = t;
      if ((*((float *) (D_002FB988 + uVar7))) < D_001D65B4)
      {
        *((unsigned int *) (D_002FB988 + uVar7)) = 0xc0a00000;
      }
      if ((*((float *) ((D_002FB988 + uVar7) + 4))) < D_001D65B4)
      {
        *((unsigned int *) ((D_002FB988 + uVar7) + 4)) = 0xc0a00000;
      }
      if (t < D_001D65B4)
      {
        *((unsigned int *) ((D_002FB988 + uVar7) + 8)) = 0xc0a00000;
      }
      if ((*((float *) (D_002FB988 + uVar7))) > D_001D2B64)
      {
        *((unsigned int *) (D_002FB988 + uVar7)) = 0x40a00000;
      }
      if ((*((float *) ((D_002FB988 + uVar7) + 4))) > D_001D2B64)
      {
        *((unsigned int *) ((D_002FB988 + uVar7) + 4)) = 0x40a00000;
      }
      if ((*((float *) ((D_002FB988 + uVar7) + 8))) > D_001D2B64)
      {
        *((unsigned int *) ((D_002FB988 + uVar7) + 8)) = 0x40a00000;
      }
      uVar7 = uVar7 + 0xc;
    }
    while (uVar7 < 0x78);
    D_002FBA88 = 0;
    uVar7 = 10;
  }
  local_4 = 0;
  if (self->count != 0)
  {
    iVar6 = (uVar7 % 10) * 0xc;
    local_8 = 0;
    off = 0;
    do
    {
      float fVar1 = (*((float *) ((((char *) self->items) + 0x24) + off))) + D_001D6784;
      pfVar8 = (float *) (((char *) self->items) + off);
      pfVar5 = (float *) (self->obj[0x14c / 4] + local_8);
      pfVar8[9] = fVar1;
      if (fVar1 >= D_001D27B0)
      {
        pfVar8[0] = pfVar8[0] - pfVar8[6];
        pfVar8[1] = pfVar8[1] - pfVar8[7];
        pfVar8[2] = pfVar8[2] - pfVar8[8];
        pfVar8[3] = ((func_00131760() * self->ec) * 2) + (self->e0 - self->ec);
        pfVar8[4] = ((func_00131760() * self->f0) * 2) + (self->e4 - self->f0);
        pfVar8[5] = ((func_00131760() * self->f4) * 2) + (self->e8 - self->f4);
        pfVar8[9] = 0.0f;
        pfVar8[6] = pfVar8[0] - pfVar8[3];
        pfVar8[7] = pfVar8[1] - pfVar8[4];
        pfVar8[8] = pfVar8[2] - pfVar8[5];
      }
      local_4 = local_4 + 1;
      local_8 = local_8 + 0x30;
      *pfVar5 = ((*pfVar8) - (pfVar8[6] * pfVar8[9])) + (*((float *) (D_002FB988 + iVar6)));
      pfVar5[1] = (pfVar8[1] - (pfVar8[7] * pfVar8[9])) + (*((float *) ((D_002FB988 + iVar6) + 4)));
      off = off + 0x28;
      pfVar5[2] = (pfVar8[2] - (pfVar8[8] * pfVar8[9])) + (*((float *) ((D_002FB988 + iVar6) + 8)));
    }
    while (local_4 < self->count);
  }
  func_0011E690(self->obj, 0, 1);
}
