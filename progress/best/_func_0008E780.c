/* _func_0008E780: the closest attempt so far, 93.5% match, by deep-permuter; it belongs in src/auto/text_0008E780.cpp */

void func_0008E780(void)
{
  extern unsigned char D_001E3FB8;
  extern int D_00313B60;
  extern int D_00307DF8;
  extern int D_003028D8;
  extern int D_003028DC;
  extern unsigned char D_003028E0;
  extern float D_003028E4;
  extern int D_003028EC;
  int func_0012F120(float *);
  int func_0011FED0(int, float *);
  int func_00136480(int, float *);
  int func_00136510(float, float, float, float);
  int func_0008F1F0(int);
  int func_0008D800(int);
  char func_0008DD60(int, float *, float);
  int func_0008E140(float *, int);
  int func_00101650(float);
  int func_0008DEC0(float *);
  int func_0008E590(float *, float *, float *, int);
  int func_0012E700(float *, float *, int);
  int func_0012F890(float *, int);
  float func_00131210(float);
  float func_0012E910(float *);
  float func_001312C0(float, float);
  __m128 dummy = _mm_setzero_ps();
  float proj[16];
  float view[12];
  float pos[4];
  float mtx[12];
  float hit[4];
  float vecE0[4];
  float vecD0[4];
  float vecC0[4];
  int *list[8];
  float dv[4];
  if (D_001E3FB8 != 0)
  {
    float best = 0.0f;
    int n;
    int *found;
    unsigned int count;
    unsigned int i;
    func_0012F120(proj);
    func_0011FED0((((((((((((D_00313B60 & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu, view);
    func_00136480(D_00313B60, view);
    func_00136510(-1.0f, 1.0f, -1.0f, 1.0f);
    func_0008F1F0(0);
    found = 0;
    n = 0;
    count = 0;
    for (i = 0; i < 8; i++)
    {
      if (((*((&D_003028E0) + (i * 0x18))) != 0) && ((*((int *) (((char *) (&D_003028D8)) + (i * 0x18)))) != 0))
      {
        char *obj;
        if ((*((int *) (((char *) (&D_003028EC)) + (i * 0x18)))) != (-1))
        {
          func_0008D800(*((int *) (((char *) (&D_003028EC)) + (i * 0x18))));
        }
        obj = *((char **) (((char *) (&D_003028DC)) + (i * 0x18)));
        if (((obj != 0) && (obj[0x28e] != 0)) && (obj[0x284] != 0))
        {
          if (func_0008DD60(*((int *) (((char *) (&D_003028D8)) + (i * 0x18))), pos, 100.0f))
          {
            unsigned int j;
            for (j = i; j < 8; j++)
            {
              if ((*((int *) (((char *) (&D_003028EC)) + (j * 0x18)))) != (-1))
              {
                func_0008D800(*((int *) (((char *) (&D_003028EC)) + (j * 0x18))));
              }
            }

            if (n == 0)
            {
              func_0008F1F0(1);
              found = (int *) (((char *) (&D_003028D8)) + (i * 0x18));
            }
            n++;
          }
          else
            if ((*((float *) (((char *) (&D_003028E4)) + (i * 0x18)))) >= 0.0f)
          {
            list[count++] = (int *) (((char *) (&D_003028D8)) + (i * 0x18));
          }
        }
      }
    }

    if (found != 0)
    {
      func_0008E140(view, n != 0);
      func_00101650(1.0f);
    }
    else
    {
      for (i = 0; i < count; i++)
      {
        int *c = list[i];
        if ((*((float *) (((char *) c) + 0xc))) != 0.0f)
        {
          float a;
          func_0008DEC0(pos);
          func_0008E590(pos, vecE0, vecD0, 0);
          func_0008E590(pos, vecD0, vecC0, 1);
          func_0011FED0(*((int *) (D_00307DF8 + 0x2c)), mtx);
          if (func_0008DD60(*c, hit, 100.0f))
          {
            func_0008F1F0(1);
          }
          func_0012E700(dv, pos, (*c) + 0x48);
          func_0012F890(dv, *c);
          dv[0] = func_00131210(dv[0]) - func_00131210(*((float *) ((*c) + 0x54)));
          dv[1] = func_00131210(dv[2]) - func_00131210(*((float *) ((*c) + 0x5c)));
          a = func_001312C0(1.0f, 1.0f - (func_0012E910(dv) / (*((float *) (((char *) c) + 0xc)))));
          if (a > best)
          {
            best = a;
          }
        }
      }

      func_00101650(best);
    }
  }
}
