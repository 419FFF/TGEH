/* _func_00047DA0: the closest attempt so far, 99.0% match, by permuter; it belongs in src/auto/text_000471B0.cpp */

void __cdecl _func_00047DA0(int *out, int *list, int a2, int a3, int a4, int d)
{
  float _func_0012E870(...);
  extern float _D_001D27B8;
  int best;
  int i;
  float min;
  out[0] = (int) list;
  out[0x16] = a2;
  out[0x17] = 0xbf800000;
  out[0x18] = a4;
  out[0x15] = a3;
  best = 0;
  i = 0;
  min = 3.402823466e+38f;
  if (list[0] != 0)
  {
    do
    {
      float x = _func_0012E870(list[1] + (i * 16), d);
      if ((x < min) && (((double) _D_001D27B8) != ((double) x)))
      {
        min = x;
        best = i;
      }
      i++;
    }
    while (i != list[0]);
  }
  out[0x14] = best;
}
