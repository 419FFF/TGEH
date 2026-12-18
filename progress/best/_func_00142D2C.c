/* _func_00142D2C: the closest attempt so far, 69.6% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_001427DE.cpp */

double _func_00142D2C(double x, int exp) {
 union { double d; unsigned int u[2]; } v;
 v.d = x;
 v.u[1] = (v.u[1] & 0xffff800fU) | ((exp + 0x3fe) << 4);
 return v.d;
}
