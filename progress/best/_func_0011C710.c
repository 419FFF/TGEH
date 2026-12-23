/* _func_0011C710: the closest attempt so far, 41.4% match, by deep-permuter; it belongs in src/auto/text_0011C710.cpp */

void func_0011C710(int i, int a, int b)
{
  extern float D_003280D0[];
  extern float D_001DF648;
  extern float D_001D27B8;
  extern float D_001D27B0;
  float *new_var3;
  float (*new_var)[4];
  float new_var4;
  extern float D_003278B8[][4];
  float d = D_003280D0[a] - D_003280D0[b];
  float new_var2;
  float t = D_001D27B8;
  if (D_001DF648 <= (D_003280D0[a] - D_003280D0[b]))
  {
    float r = D_003280D0[a] / d;
    if (D_001D27B8 <= r)
    {
      t = r;
      if (D_001D27B0 < r)
      {
        t = D_001D27B0;
      }
    }
  }
  D_003280D0[i] = 0;
  new_var3 = D_003278B8[b];
  new_var = &D_003278B8[a];
  D_003278B8[i][0] = ((D_003278B8[b][0] - (*new_var)[0]) * (new_var2 = t)) + (*new_var)[0];
  D_001DF648 = (*new_var)[2];
  new_var4 = (*new_var)[1];
  D_003278B8[i][1] = new_var4;
  D_003278B8[i][1] = ((D_003278B8[b][1] - D_003278B8[i][1]) * t) + (*new_var)[1];
  D_003278B8[i][2] = ((new_var3[2] - D_001DF648) * t) + (*new_var)[2];
}
