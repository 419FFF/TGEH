/* _func_00117A10: the closest attempt so far, 96.5% match, by deep-permuter; it belongs in src/auto/text_00117460.cpp */

void func_00117A10(unsigned int count, int vertices, unsigned short *indices, int uv, int output)
{
  int func_0012F120(...);
  char *new_var2;
  int func_0012E6D0(...);
  int func_0012EE00(...);
  int func_0012FF40(...);
  int func_0012F250(...);
  __declspec(align(16)) int tex[12];
  int pos[12];
  int tm[16];
  int pm[16];
  int result[16];
  int inv[16];
  int *out;
  unsigned int left;
  double new_var;
  int n;
  int offset;
  unsigned short *idx;
  if (count > 0)
  {
    out = (int *) (output + 24);
    left = count;
    do
    {
      idx = indices;
      offset = 0;
      n = 3;
      do
      {
        unsigned int v = *idx;
        int *p = (int *) (vertices + (v * 16));
        *((int *) ((((char *) pos) + 0) + offset)) = p[0];
        *((int *) ((((char *) pos) + 4) + offset)) = p[1];
        *((int *) ((pos + 8) + offset)) = p[2];
        *((int *) ((((char *) pos) + 12) + offset)) = 0x3f800000;
        int a = *((int *) (uv + (v * 8)));
        int b = *((int *) ((uv + (v * 8)) + 4));
        *((int *) (((char *) tex) + offset)) = a;
        new_var2 = (char *) tex;
        *((int *) ((((char *) tex) + offset) + 4)) = b;
        *((int *) ((new_var2 + offset) + 12)) = 0x3f800000;
        *((int *) ((((char *) tex) + offset) + 8)) = 0;
        ++idx;
        offset = offset + 16;
      }
      while (--n);
      if (pos)
      {
        func_0012F120(pm + 0);
        func_0012E6D0(pm + 0, pos + 4, pos + 0);
        goto dummy_label_166064;
      }
      else
      {
        func_0012F120(pm + 0);
        func_0012E6D0(pm + 0, pos + 4, pos + 0);
        goto dummy_label_166064;
      }
      dummy_label_166064:
      ;

      ;
      ;
      ;
      func_0012E6D0(pm + 4, pos + 8, pos + 0);
      func_0012EE00(pm + 8, pm + 0, pm + 4);
      pm[12] = pos[0];
      pm[13] = pos[1];
      pm[14] = pos[2];
      pm[15] = pos[3];
      if (((!idx) && (!idx)) && (!idx))
      {
      }
      func_0012FF40(inv + 0, pm + 0);
      func_0012F120(tm + 0);
      new_var = ((double) (*((float *) (tex + 5)))) - (*((float *) (tex + 1)));
      *((float *) (tm + 0)) = (float) (((double) (*((float *) (tex + 4)))) - (*((float *) (tex + 0))));
      *((float *) (tm + 4)) = (float) (((double) (*((float *) (tex + 8)))) - (*((float *) (tex + 0))));
      *((float *) (tm + 5)) = (float) (((double) (*((float *) (tex + 9)))) - (*((float *) (tex + 1))));
      func_0012EE00(tm + 8, tm + 0, tm + 4);
      tm[12] = tex[0];
      tm[13] = tex[1];
      func_0012F250(result + 0, inv + 0, tm + 0);
      *((float *) (tm + 1)) = (float) new_var;
      out[-6] = result[0];
      out[-5] = result[4];
      out[-4] = result[8];
      out[-3] = result[12];
      do
      {
      }
      while (0);
      out[-2] = result[1];
      out[-1] = result[5];
      out[0] = result[9];
      out[1] = result[13];
      out += 8;
      indices += 4;
    }
    while (--left);
  }
}
