/* _func_0008F120: the closest attempt so far, 79.9% match, by deep-permuter; it belongs in src/auto/text_0008E780.cpp */

void _func_0008F120(unsigned int *param)
{
  extern int D_00302A0C;
  extern unsigned int D_00302A08;
  float _func_00131760(...);
  int _func_00090180(unsigned int *, float *, float, unsigned int, int, int);
  extern float D_001D27B0;
  extern float D_001D386C;
  extern float D_001D2E24;
  extern float D_001D4270;
  extern float D_001D2B64;
  extern float D_001D28E0;
  float *item;
  unsigned int v[4];
  if (D_00302A0C < 12)
  {
    item = (float *) (D_00302A08 + (D_00302A0C * 0x1c));
    D_00302A0C++;
    *((int *) (item + 1)) = (*((int *) item) = 0);
    item[2] = (_func_00131760() + D_001D27B0) * D_001D386C;
    item[3] = (_func_00131760() * D_001D2E24) + D_001D4270;
    *((unsigned int *) (item + ((((4 & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu))) = param[0];
    item[5] = (float) (((double) (*((float *) (&param[1])))) + ((double) D_001D2B64));
    *((unsigned int *) (item + 6)) = param[2];
    v[0 & 0xFFFFFFFF] = 0;
    v[1] = 0x3f800000;
    v[2] = 0;
    _func_00090180(v, item + 4, (float) ((0, ((double) item[3]) * ((double) D_001D28E0))), 0x3f333333, 0x848484, 0);
    v[3] = 0;
  }
}
