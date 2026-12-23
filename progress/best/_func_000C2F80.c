/* _func_000C2F80: the closest attempt so far, 94.2% match, by deep-permuter; it belongs in src/auto/text_000C2DA0.cpp */

void func_000C2F80(float *param_1, float *param_2)
{
  extern undefined D_00315715;
  int func_0011FED0(...);
  int func_00137A20(...);
  extern undefined4 D_00332738;
  extern undefined4 D_0033273C;
  extern undefined4 D_00332740;
  int new_var;
  int func_00137A60(...);
  int func_00137A90(...);
  extern float D_001D2F24;
  extern float D_001D2A2C;
  extern char D_00315995;
  __m128 dummy = _mm_setzero_ps();
  float *pfVar8;
  C2FVec vertices[3];
  float fVar11;
  float *pfVar12;
  int local_88;
  char *local_84;
  volatile float matrix[16];
  local_84 = (char *) (&D_00315715);
  do
  {
    if ((local_84[-1] != '\0') && ((*local_84) == '\0'))
    {
      func_0011FED0(*((undefined4 *) ((*((int *) (local_84 + 0x23))) + 0x2c)), matrix);
      vertices[1].x = (float) (((double) matrix[12]) + ((double) param_1[0]));
      vertices[1].y = (float) (((double) matrix[13]) + ((double) param_1[1]));
      vertices[1].z = (float) (((double) matrix[14]) + ((double) param_1[2]));
      func_00137A20();
      D_00332738 = *((volatile unsigned *) (&vertices[1].x));
      D_0033273C = *((volatile unsigned *) (&vertices[1].y));
      D_00332740 = *((volatile unsigned *) (&vertices[1].z));
      func_00137A60(0xffffffff);
      func_00137A90(0, 0);
      vertices[2].x = (float) (((double) matrix[12]) + ((double) param_2[0]));
      vertices[2].y = (float) (((double) matrix[13]) + ((double) param_2[1]));
      vertices[2].z = (float) (((double) matrix[14]) + ((double) param_2[2]));
      func_00137A20();
      D_00332738 = *((volatile unsigned *) (&vertices[1].x));
      D_0033273C = *((volatile unsigned *) (&vertices[1].y));
      D_00332740 = *((volatile unsigned *) (&vertices[1].z));
      func_00137A60(0xffffffff);
      func_00137A90(0, 0x3f800000);
      func_00137A20();
      D_00332738 = *((volatile unsigned *) (&vertices[1].x));
      D_0033273C = *((volatile unsigned *) (&vertices[1].y));
      D_00332740 = *((volatile unsigned *) (&vertices[1].z));
      func_00137A60(0xffffffff);
      func_00137A90(0, 0);
      func_00137A20();
      D_00332738 = *((volatile unsigned *) (&vertices[2].x));
      D_0033273C = *((volatile unsigned *) (&vertices[2].y));
      D_00332740 = *((volatile unsigned *) (&vertices[2].z));
      func_00137A60(0xffffffff);
      func_00137A90(0, 0x3f800000);
      local_88 = 0;
      pfVar12 = param_1 + 5;
      pfVar8 = param_2;
      do
      {
        double t;
        vertices[0].z = (float) (((double) matrix[14]) + ((double) pfVar12[1]));
        vertices[0].y = (float) (((double) matrix[13]) + ((double) pfVar12[0]));
        vertices[0].x = (float) (((double) matrix[12]) + ((double) pfVar12[-1]));
        func_00137A20();
        D_00332738 = *((volatile unsigned *) (&vertices[0].x));
        D_0033273C = *((volatile unsigned *) (&vertices[0].y));
        D_00332740 = *((volatile unsigned *) (&vertices[0].z));
        func_00137A60(0xffffffff);
        t = ((double) local_88) * D_001D2F24;
        fVar11 = (float) (t * D_001D2A2C);
        func_00137A90(*((unsigned int *) (&fVar11)), 0);
        vertices[0].z = (float) (((double) matrix[14]) + ((double) pfVar8[6]));
        vertices[0].y = (float) (((double) matrix[13]) + ((double) (*((float *) ((((int) param_2) - ((int) param_1)) + ((int) pfVar12))))));
        vertices[0].x = (float) (((double) matrix[12]) + ((double) pfVar8[4]));
        func_00137A20();
        D_00332738 = *((volatile unsigned *) (&vertices[0].x));
        D_0033273C = *((volatile unsigned *) (&vertices[0].y));
        D_00332740 = *((volatile unsigned *) (&vertices[0].z));
        func_00137A60(0xffffffff);
        func_00137A90(*((unsigned int *) (&fVar11)), 0x3f800000);
        local_88 = local_88 + 1;
        pfVar12 = pfVar12 + 4;
        pfVar8 = pfVar8 + 4;
      }
      while (local_88 < 0x18);
      func_00137A20();
      D_00332738 = *((volatile unsigned *) (&vertices[1].x));
      D_0033273C = *((volatile unsigned *) (&vertices[1].y));
      D_00332740 = *((volatile unsigned *) (&vertices[1].z));
      func_00137A60(0xffffffff);
      func_00137A90(0, 0);
      func_00137A20();
      D_00332738 = *((volatile unsigned *) (&vertices[2].x));
      D_0033273C = *((volatile unsigned *) (&vertices[2].y));
      D_00332740 = *((volatile unsigned *) (&vertices[2].z));
      func_00137A60(0xffffffff);
      func_00137A90(0, 0x3f800000);
      func_00137A20();
      D_00332738 = *((volatile unsigned *) (&vertices[1].x));
      D_0033273C = *((volatile unsigned *) (&vertices[1].y));
      D_00332740 = *((volatile unsigned *) (&vertices[1].z));
      func_00137A60(0xffffffff);
      func_00137A90(0, 0);
      new_var = 1;
      func_00137A20();
      D_00332738 = *((volatile unsigned *) (&vertices[new_var].x));
      D_0033273C = *((volatile unsigned *) (&vertices[new_var].y));
      D_00332740 = *((volatile unsigned *) (&vertices[new_var].z));
      func_00137A60(0xffffffff);
      func_00137A90(0, 0x3f800000);
    }
    local_84 = local_84 + 0x40;
  }
  while (((int) local_84) < ((int) (&D_00315995)));
  return;
}
