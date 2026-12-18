/* _func_000C4AC0: the closest attempt so far, 86.4% match, by claude-opus-medium-2; it belongs in src/auto/text_000C4AC0.cpp */

void func_000C4AC0(void)
{
  __m128 dummy = _mm_setzero_ps();
  float t, u, a, b;
  float v[3];
  float m[16];
  long double n, lt, r, t2, s;
  int tbl;

  *(int *)&D_00314FC0 = *(int *)&D_00314FB4;
  if (D_0031151C == 0) {
    D_00314FEC = ((long double)func_00131250(D_001D2A2C * (long double)D_00314F04) + D_001D27B0) * D_001D27EC;
    D_00314FF0 = ((long double)func_00131250(D_001D27D4 * (long double)D_00314F04) + D_001D27B0) * D_001D27EC;
    goto draw;
  }
  if (D_003159A0 > 0) D_003159A0--;
  if (D_003159A0 == 25) {
    *(int *)&D_00314F98 = 0;
    *(int *)&D_00314FA0 = 0;
    *(int *)&D_00314F94 = 0;
    *(int *)&D_00314F9C = 0;
    D_00315C90 = 1;
  } else if (D_003159A0 > 25) {
    n = D_003159A0;
    lt = D_001D2BB4 * (D_001D5420 - n);
    t = lt;
    u = D_001D2868 * lt;
    D_00314FEC = ((long double)func_00131250(u) + D_001D31D0) * D_001D54DC;
    D_00314FF0 = ((long double)func_00131250(u) + D_001D31D0) * D_001D54DC;
    D_00314FB4 = (long double)func_00131230(D_001D9CEC * (long double)t) * (D_001D27B0 - (long double)t) * D_001D2BB4 + D_00314FC4;
    r = func_00131250(u);
    D_00314FB8 = D_00314FC8 - (D_001D27B0 - r) * D_001D29E0;
    D_00314F9C = (long double)func_00131230(u) * D_00315FA4 * D_001D28C0;
    D_00314FA0 = D_001D2868 * ((long double)D_00315FA4 * (long double)t);
    D_00314FA4 = (long double)func_00131230(u) * D_00315FA4 * D_001D28C0;
    goto draw;
  }
  *(int *)&D_00314FEC = 0x3f800000;
  *(int *)&D_00314FF0 = 0x3f800000;
  if (D_00315C90 == 0) goto draw;
  D_00314FBC = 0;
  tbl = *(int *)(D_00307D08 + 0x10);
  if ((long double)D_001D27B8 == *(float *)(tbl + D_00313B34 * 0x18) && (long double)D_001D27B8 == *(float *)(tbl + D_00313AD0 * 0x18)) {
    D_00314FB4 += fabs(D_00314FA8) * ((long double)D_00314FA8 - D_00314FB4) * D_001D55B8;
    D_00314FB8 += fabs(D_00314FAC) * ((long double)D_00314FAC - D_00314FB8) * D_001D55B8;
  } else {
    D_00314FB4 += ((long double)D_00314FA8 - D_00314FB4) * D_001D55B8;
    D_00314FB8 += ((long double)D_00314FAC - D_00314FB8) * D_001D55B8;
  }
  a = D_001D9CC0 * (long double)D_00314FA8;
  b = D_001D9CBC * (long double)D_00314FAC;
  D_00314F98 = func_00131610(a, 10000.0f);
  t2 = -(long double)func_00131610(b, 10000.0f);
  D_00314F94 = t2;
  D_00314F9C += (t2 - D_00314F9C) * D_001D28C0;
  D_00314FA0 += ((long double)D_00314F98 - D_00314FA0) * D_001D28C0;
  D_00314FA4 = ((long double)D_00314FB4 - D_00314FC0) * D_001D9CE8;
draw:
  *(int *)&v[0] = 0;
  *(int *)&v[1] = 0x3f800000;
  *(int *)&v[2] = 0;
  func_001100D0(D_00316030, m);
  func_00022780(m, (char *)D_00316030 + 0xc0, v, D_00314FEC);
  func_0010FF70(D_00316030, m);
  func_00022780(m, (char *)D_00316030 + 0xc0, v, D_001D9CE4 * (long double)D_00314FEC);
  func_0010FF70(D_00316034, m);
  func_00022780(m, (char *)D_00316030 + 0xc0, v, D_001D9CE0 * (long double)D_00314FEC);
  func_0010FF70(D_00316038, m);
  *(int *)&v[1] = 0;
  *(int *)&v[2] = 0x3f800000;
  func_001100D0(D_0031603C, m);
  func_00022780(m, (char *)D_0031603C + 0xc0, v, D_00314FF0);
  func_0010FF70(D_0031603C, m);
  func_00022780(m, (char *)D_0031603C + 0xc0, v, D_001D9CE4 * (long double)D_00314FF0);
  func_0010FF70(D_00316040, m);
  func_00022780(m, (char *)D_0031603C + 0xc0, v, D_001D9CE0 * (long double)D_00314FF0);
  func_0010FF70(D_00316044, m);
  func_00110060(D_00316030, m);
  s = D_001D27B0 - (long double)func_0012E7B0(&m[12], &D_00315C80) * D_001D9CDC;
  if (s < D_001D27B8) s = D_001D27B8;
  else if (s > D_001D27B0) s = D_001D27B0;
  func_001031A0(D_00314FE8, D_00315C94 * s * D_001D515C);
  func_00103160(D_00314FE8, D_00314FEC);
}
