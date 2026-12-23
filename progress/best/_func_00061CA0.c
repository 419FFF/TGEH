/* _func_00061CA0: the closest attempt so far, 76.8% match, by deep-permuter; it belongs in src/auto/text_00061810.cpp */

void func_00061CA0(float *p1, float *p2, float *p3, float *p4, float *p5, float *p6)
{
  extern float D_002EEF08;
  extern float D_002EEE70;
  extern float D_002EEE94;
  extern float D_001D2B64;
  extern float D_001D5444;
  extern float D_001D27B8;
  extern int D_002EEF0C;
  extern int D_002EEF10;
  extern int D_002EEF14;
  extern int D_002EEE74;
  extern int D_002EEE78;
  extern int D_002EEE7C;
  extern int D_002EEE98;
  extern int D_002EEE9C;
  extern int D_002EEEA0;
  extern int D_00313B60;
  extern int D_002EED64;
  extern float D_00307DB4;
  extern float D_002EF4D8;
  int func_00110060(...);
  int func_00130F00(...);
  float m[12];
  p1[0] = D_002EEF08;
  ((int *) p1)[1] = D_002EEF0C;
  p1[2] = D_002EEF10;
  ((int *) p1)[3] = D_002EEF14;
  p2[0] = D_002EEE70;
  ((int *) p2)[1] = D_002EEE74;
  ((int *) p2)[2] = D_002EEE78;
  ((int *) p2)[3] = D_002EEE7C;
  if ((p3 != 0) && (p6 != 0))
  {
    func_00110060(D_00313B60, m);
    func_00130F00(p3, m);
  }
  func_00110060(*((int *) (D_002EED64 + 0x2c)), m);
  p4[0] = D_002EEE94;
  ((int *) p4)[1] = D_002EEE98;
  ((int *) p4)[2] = D_002EEE9C;
  ((int *) p4)[3] = D_002EEEA0;
  p5[0] = (m[8] * D_001D2B64) + p5[0];
  p5[1] = ((m[9] * D_001D2B64) + p5[1]) - D_001D5444;
  p5[2] = (m[10] * D_001D2B64) + p5[2];
  *((int *) (&p5[0])) = *((int *) (&p4[0]));
  *((int *) (&p5[1])) = *((int *) (&p4[1]));
  *((int *) (&p5[2])) = *((int *) (&p4[2]));
  *((int *) (&p5[3])) = *((int *) (&p4[3]));
  p5[0] = m[8] + p5[0];
  p5[1] = m[9] + p5[1];
  p5[2] = m[10] + p5[2];
  if (p3 != 0)
  {
    if (p6 != 0)
    {
      func_00130F00(p6, m);
      if (((((p3[0] * p6[0]) + (p3[1] * p6[1])) + (p3[2] * p6[2])) + (p3[3] * p6[3])) < D_001D27B8)
      {
        p3[0] = -p3[0];
        p3[1] = -p3[1];
        p3[2] = -p3[2];
        p3[3] = -p3[3];
      }
    }
  }
  D_002EF4D8 = D_00307DB4;
}
