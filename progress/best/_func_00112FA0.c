/* _func_00112FA0: the closest attempt so far, 97.5% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_001127A0.cpp */

void _func_00112FA0(unsigned int *p, float x)
{
 extern float _D_001D27B8;
 extern unsigned int _D_0032F734,_D_0032F738,_D_0032F73C,_D_0032F72C;
 extern float _D_0032F740;
 float _func_00131250(float);
 if ((double)_D_001D27B8 != (double)x) {
  _D_0032F734=p[0]; _D_0032F738=p[1]; _D_0032F73C=p[2];
  _D_0032F740=_func_00131250(x); _D_0032F72C |= 2;
 } else _D_0032F72C &= 0xfffffffd;
}
