/* _func_00061B20: the closest attempt so far, 99.3% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_00061810.cpp */

char _func_00061B20(void)
{
  extern float D_00307DB4, D_002EF4D8, D_001D27B0;
  extern float D_002EF484, D_002EF434, D_002EF488, D_002EF438, D_002EF48C, D_002EF43C;
  extern float D_002EF444, D_002EF424, D_002EF448, D_002EF428, D_002EF44C, D_002EF42C;
  extern int D_00313B60;
  extern char D_002EF454, D_002EF498;
  int _func_0012F120(...), _func_001308D0(...), _func_0012F250(...), _func_001105E0(...);
  int _func_001307B0(void *, void *, void *, float);
  float _func_0012E7B0(...);
  float t, f;
  char r;
  float v[6];
  float q[4];
  __declspec(align(16)) float m0[16];
  float m1[16];
  f = (D_00307DB4 - D_002EF4D8) * 2;
  t = f;
  r = 0;
  if (f > D_001D27B0) {
    t = 1.0f;
    r = 1;
  }
  v[0] = (D_002EF484 - D_002EF434) * t + D_002EF434;
  v[1] = (D_002EF488 - D_002EF438) * t + D_002EF438;
  v[2] = (D_002EF48C - D_002EF43C) * t + D_002EF43C;
  v[3] = (D_002EF444 - D_002EF424) * t + D_002EF424;
  v[4] = (D_002EF448 - D_002EF428) * t + D_002EF428;
  v[5] = (D_002EF44C - D_002EF42C) * t + D_002EF42C;
  _func_0012F120(m0);
  _func_001307B0(q, &D_002EF498, &D_002EF454, t);
  _func_001308D0(q, m0);
  _func_0012F120(m1);
  m1[14] = -_func_0012E7B0(v, v + 3);
  _func_0012F250(m0, m1, m0);
  m0[12] = v[0]; m0[13] = v[1]; m0[14] = v[2];
  _func_001105E0(D_00313B60, m0, 1);
  return r;
}
