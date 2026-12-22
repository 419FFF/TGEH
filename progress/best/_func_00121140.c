/* _func_00121140: the closest attempt so far, 58.4% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00120E20.cpp */

void func_00121140(unsigned char *param_1)
{
  extern float D_001D27B0, D_001D27EC;
  extern int D_001E7D30;
  extern int D_0032B6E4, D_0032B6E8, D_0032B6EC, D_0032B6F0;
  extern void (*D_0032B70C)(unsigned int, float *, float *, undefined4, float *, float *);
  extern undefined4 D_003293DC;
  extern undefined4 D_00332738, D_0033273C, D_00332740;
  void func_00137A20(void);
  void func_00137A60(undefined4);
  void func_00137A90(int, int);
#define F(n) (*(float *)&n)
#define I(n) (*(int *)&n)
  unsigned char *p = param_1, *q;
  unsigned int c = *p;
  float pos[4], pos2[4], uu[2], vv[2];
  if (c != 0) {
    do {
      if (c == 1) {
        unsigned char a = *++p - 0x30;
        unsigned char b = *++p - 0x30;
        c = a * 0x80 + (b & 0x7f);
      } else if (D_0032B700 != 0 && c > 0x60 && c < 0x7b) {
        c -= 0x20;
      }
      F(D_0032B6EC) += (float)*(unsigned short *)(D_0032B6F4 + 2 + c * 8) * F(D_001E7D2C);
      c = *++p;
    } while (c != 0);
  }
  float x1 = F(D_0032B6EC);
  float sv = D_001D27B0 / (float)*(unsigned short *)(D_0032B6F4 + 0x258a);
  float sh = D_001D27B0 / (float)*(unsigned short *)(D_0032B6F4 + 0x258c);
  pos[2] = 1.0f; pos[3] = 1.0f; pos2[2] = 1.0f; pos2[3] = 1.0f;
  if (param_1 < p) {
    q = p - 3;
    do {
      if (q < param_1 || p[-3] != 1) {
        c = p[-1]; p--; q--;
        if (D_0032B700 != 0 && c > 0x60 && c < 0x7b) c -= 0x20;
      } else {
        unsigned char a = p[-2] - 0x30;
        unsigned char b = p[-1] - 0x30;
        p -= 3; q -= 3;
        c = (b & 0x7f) + a * 0x80;
      }
      float w = (float)*(unsigned short *)(D_0032B6F4 + 2 + c * 8);
      float h = (float)*(unsigned short *)(D_0032B6F4 + 4 + c * 8);
      float u = (float)*(unsigned short *)(D_0032B6F4 + 6 + c * 8);
      float v = (float)*(unsigned short *)(D_0032B6F4 + 8 + c * 8);
      float l10 = F(D_001E7D2C) * w;
      F(D_0032B6EC) = F(D_0032B6EC) - l10;
      pos[0] = F(D_0032B6E4) + F(D_0032B6EC);
      pos[1] = F(D_0032B6F0) + F(D_0032B6E8);
      pos2[0] = pos[0] + l10;
      pos2[1] = F(D_001E7D30) * h + pos[1];
      uu[0] = (D_001D27EC + u) * sv;
      uu[1] = (u + w + D_001D27EC) * sv;
      vv[0] = (v + D_001D27EC) * sh;
      vv[1] = (v + h + D_001D27EC) * sh;
      if (D_0032B70C == 0) {
        func_00137A20(); D_00332738 = I(pos[0]); D_0033273C = I(pos[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[0]), I(vv[0]));
        func_00137A20(); D_00332738 = I(pos2[0]); D_0033273C = I(pos[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[1]), I(vv[0]));
        func_00137A20(); D_00332738 = I(pos2[0]); D_0033273C = I(pos2[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[1]), I(vv[1]));
        func_00137A20(); D_00332738 = I(pos2[0]); D_0033273C = I(pos2[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[1]), I(vv[1]));
        func_00137A20(); D_00332738 = I(pos[0]); D_0033273C = I(pos2[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[0]), I(vv[1]));
        func_00137A20(); D_00332738 = I(pos[0]); D_0033273C = I(pos[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[0]), I(vv[0]));
      } else if (c < 0x100) {
        D_0032B70C(c, pos, pos2, D_003293DC, uu, vv);
      } else {
        D_0032B70C(0x20, pos, pos2, D_003293DC, uu, vv);
      }
    } while (param_1 < p);
  }
  F(D_0032B6EC) = x1;
}
