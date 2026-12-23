/* _func_00121FC0: the closest attempt so far, 92.4% match, by deep-permuter; it belongs in src/auto/text_00121DB0.cpp */

unsigned char _func_00121FC0(int param_1, int param_2, int *param_3, V3_ *param_4, int param_5, int *param_6, int param_7)
{
  int _func_0012F810(...);
  extern unsigned int D_0032F750;
  char _func_00121E60(...);
  int _func_00121F20(...);
  extern int D_0032B710[];
  int _func_0012B1F0(...);
  extern char D_0032F720;
  extern char D_0032F730;
  char _func_00110A80(...);
  int _func_00121AD0(...);
  extern int D_0032F74C;
  unsigned char local_185;
  unsigned int local_178;
  unsigned int local_170;
  int local_17c;
  int iVar12;
  int iVar13;
  unsigned int bVar8;
  unsigned short *puVar17;
  unsigned short uVar9;
  unsigned short uVar10;
  unsigned short uVar11;
  char cVar15;
  struct 
  {
    V3_ b;
    float pb_[1];
    unsigned char m[16];
    V3_ v;
    float pv_[1];
    unsigned char a134[52];
    unsigned short a100[128];
  } L;
  unsigned char *pb;
  local_185 = 0;
  _func_0012F810(L.m, param_1, param_7);
  _func_0012F810(&L.b, param_2, param_7);
  D_0032F750 = 0;
  cVar15 = _func_00121E60(L.a134, L.m, &L.b, param_3[4]);
  if (cVar15 != 0)
  {
    _func_00121F20(L.a134, param_3[1]);
  }
  if (D_0032F750 != 0)
  {
    iVar12 = param_3[3];
    *param_4 = L.b;
    for (local_178 = 0; local_178 < D_0032F750; local_178++)
    {
      iVar13 = D_0032B710[local_178];
      pb = *((unsigned char **) (iVar13 + 0x38));
      bVar8 = pb[0];
      if (pb[1] != 0)
      {
        _func_0012B1F0(pb, L.a100);
        puVar17 = L.a100;
      }
      else
      {
        puVar17 = (unsigned short *) (pb + 2);
      }
      local_170 = 0;
      if (bVar8 != 0)
      {
        local_17c = 0;
        do
        {
          uVar9 = *(puVar17++);
          uVar10 = *(puVar17++);
          uVar11 = *(puVar17++);
          unsigned short uVarF = *(puVar17++);
          if (D_0032F720 != 0)
          {
            if (D_0032F730 != 0)
            {
              return 1;
            }
            int a = iVar12 + (uVar11 * 0xc);
            int b = iVar12 + (uVar10 * 0xc);
            int c = iVar12 + (uVar9 * 0xc);
            if (_func_00110A80(L.m, &L.b, c, b, a, 0, 0))
            {
              _func_00121AD0(c, b, a, uVarF);
              local_185 = 1;
            }
          }
          else
          {
            L.v = *param_4;
            int *a = (int *) (iVar12 + (uVar11 * 0xc));
            int *b = (int *) (iVar12 + (uVar10 * 0xc));
            int *c = (int *) (iVar12 + (uVar9 * 0xc));
            if (_func_00110A80(L.m, &L.v, c, b, a, param_4, param_5))
            {
              if (param_6)
              {
                param_6[0] = c[0];
                param_6[1] = c[1];
                param_6[2] = c[2];
                param_6[3] = 0x3f800000;
                param_6[4] = b[0];
                param_6[5] = b[1];
                param_6[6] = b[2];
                param_6[11] = (param_6[7] = 0x3f800000);
                param_6[8] = a[0];
                param_6[9] = a[1];
                param_6[10] = a[2];
                param_6[15] = uVarF;
              }
              if ((*((int *) (iVar13 + 0x3c))) != 0)
              {
                D_0032F74C = (*((int *) (iVar13 + 0x3c))) + local_17c;
              }
              else
              {
                D_0032F74C = 0;
              }
              local_185 = 1;
            }
          }
          local_170++;
          local_17c += 0x20;
        }
        while (local_170 < bVar8);
      }
    }

  }
  return local_185;
}
