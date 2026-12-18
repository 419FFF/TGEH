/* _func_00064F40: the closest attempt so far, 81.1% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00064F40.cpp */

void func_00064F40(void)
{
  extern float D_001D29E0, D_002F76FC, D_001D55C0, D_001D2A2C, D_001D290C, D_002F7700, D_002F7704, D_002F7708;
  extern float D_002F7724, D_002F7728, D_002F772C, D_002F76F0, D_002F76F4, D_002F76F8, D_001D27F0, D_001E3CA4;
  extern float D_001E3BEC, D_001D27EC, D_001D55BC, D_001D55B8, D_001E3BE0, D_001D31C8, D_001D55B4, D_001D55B0;
  extern float D_001D55AC, D_001D2804, D_001D27B0, D_001D27B8, D_002F7710;
  extern int D_002F770C, D_002F7714, D_002F7720, D_002F7730;
  extern char D_001E3B48[], D_001E3C00[], D_001D5598[], D_002F76B0[];
  int func_001313C0(int);
  float func_00131250(float);
  float func_00131230(float);
  int func_00110330(...);
  int func_0012F120(...);
  int func_0012E650(...);
  int func_0012FE20(...);
  int func_0012F2E0(...);
  int func_0012E590(...);
  int func_0010FF70(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00103210(...);
  int func_00103990(...);
  float *pf1, *pf2;
  float fv, fv2, local_a8;
  int idx;
  unsigned int uv;
  char *base;
  float local_a4[3];
  __declspec(align(16)) float m1[16];
  float m2[16], v1[3], v2[3];

  if (D_002F770C == 5) return;
  if (D_002F770C == 3) {
    D_002F7710 = D_002F7710 - D_001D29E0;
  } else {
    if (D_002F770C == 0 || D_002F770C == 2) {
      D_002F76FC += D_001D55C0;
      if (D_002F76FC > D_001D27B0) D_002F76FC = 1.0f;
      fv = D_002F76FC * D_001D2A2C;
      idx = func_001313C0(*(int *)&fv);
      uv = idx + 1;
      if (uv > 4) uv = 4;
      fv2 = (float)idx;
      if (idx < 0) fv2 = fv2 + D_001D290C;
      fv = fv - fv2;
      base = D_001E3B48;
      if (D_002F770C == 2) base = D_001E3C00;
      pf1 = (float *)(base + uv * 0x24);
      pf2 = (float *)(base + idx * 0x24);
      D_002F7700 = (pf1[3] - pf2[3]) * fv + pf2[3];
      D_002F7704 = (pf1[4] - pf2[4]) * fv + pf2[4];
      D_002F7708 = (pf1[5] - pf2[5]) * fv + pf2[5];
      D_002F7724 = (pf1[0] - pf2[0]) * fv + pf2[0];
      D_002F7728 = (pf1[1] - pf2[1]) * fv + pf2[1];
      D_002F772C = (pf1[2] - pf2[2]) * fv + pf2[2];
      D_002F76F0 = (pf1[6] - pf2[6]) * fv + pf2[6];
      D_002F76F4 = (pf1[7] - pf2[7]) * fv + pf2[7];
      D_002F76F8 = (pf1[8] - pf2[8]) * fv + pf2[8];
    } else {
      D_002F76FC += D_001D55C0;
      if (D_002F76FC > D_001D27B0) D_002F76FC = 1.0f;
      D_002F7708 = (D_001E3CA4 - D_001E3BEC) * ((func_00131250((D_002F76FC + D_001D27B0) * D_001D27F0) + D_001D27B0) * D_001D27EC) + D_001E3BEC;
      D_002F772C = (func_00131250(D_002F76FC * D_001D27F0 - D_001D55BC) + D_001D27B0) * D_001D27EC * D_001D55B8 + D_001E3BE0;
    }
  }
  if (D_002F770C == 3) {
    local_a8 = 0.0f;
    if (D_002F7710 < D_001D27B8) {
      D_002F770C = 0;
      D_002F76FC = 0.0f;
      func_00110330(*(int *)(D_002F7720 + 0x2c), 1);
    }
  } else if (D_002F770C == 0) {
    local_a8 = 1.0f;
  } else if (D_002F770C == 2) {
    local_a8 = 0.0f;
  } else {
    fv = (D_001D27B0 - D_002F76FC) * D_001D31C8 - D_001D55B4;
    if (fv <= D_001D27B8) {
      local_a8 = 0.0f;
    } else {
      local_a8 = func_00131230(fv * D_001D55BC + D_001D55B0) + D_001D27B0;
    }
  }
  local_a4[0] = *(float *)(D_002F7730 + 0xc0);
  local_a4[1] = *(float *)(D_002F7730 + 0xc4);
  local_a4[2] = *(float *)(D_002F7730 + 0xc8);
  func_0012F120(m1);
  func_0012E650(v1, local_a4);
  func_0012F120(m2);
  func_0012FE20(m2, 0, 0, local_a8);
  func_0012F2E0(m1, m2);
  func_0012E590(v1, local_a4);
  func_0010FF70(D_002F7730, m1);
  func_0012F120(m1);
  m1[0] = D_002F76F0;
  m1[5] = D_002F76F4;
  m1[10] = D_002F76F8;
  func_0012F120(m2);
  func_0012FE20(m2, D_002F7724, D_002F7728 + D_001D27F0, D_002F772C);
  func_0012F2E0(m1, m2);
  v2[1] = D_002F7704 - D_001D55AC;
  v2[0] = D_002F7700;
  v2[2] = D_002F7708 + D_001D2804;
  func_001105E0(*(int *)(D_002F7720 + 0x2c), v2, 0);
  if (D_002F76FC == D_001D27B0) {
    if (D_002F770C == 0) {
      D_002F770C = 1;
      D_002F76FC = 0.0f;
      func_00103990(func_00103210(D_001D5598), 0);
    } else {
      if (D_002F770C == 1) {
        D_002F770C = 2;
        D_002F76FC = 0.0f;
        return;
      }
      if (D_002F770C == 2) {
        D_002F7714 = 0;
        D_002F76FC = 0.0f;
        func_001105E0(*(int *)(D_002F7720 + 0x2c), D_002F76B0, 0);
        func_00110000(*(int *)(D_002F7720 + 0x2c));
        func_00110330(*(int *)(D_002F7720 + 0x2c), 0);
        return;
      }
    }
  }
}
