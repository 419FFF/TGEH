/* _func_000DCD80: the closest attempt so far, 72.8% match, by deep-permuter; it belongs in src/auto/text_000DCD80.cpp */

void func_000DCD80(void)
{
  extern int D_0031EA74;
  extern int D_0031FC1C;
  extern int D_0031EA90;
  extern volatile int D_0031FB50;
  extern int D_0031EA8C;
  extern int D_0031FC64;
  extern int D_0031FC68;
  extern float D_0031EA78;
  extern float D_001D5D00;
  char **new_var;
  extern char D_0031EC00;
  extern char D_001DB610;
  int func_0012E780(...);
  int func_00103210(...);
  int func_00103990(...);
  int idx = (signed char) D_0031FC1C;
  char *p = (&D_0031EC00) + (idx * 0x310);
  int a = *((int *) (p + 0x254));
  float b = (double) (*((float *) (p + 0x258)));
  int local0 = D_0031EA74;
  float local1 = D_0031EA78;
  int args[2] = {a, *((int *) (&b))};
  float result = (float) func_0012E780(&args[0], &local0);
  new_var = &p;
  if (((result < D_001D5D00) && ((b + 1) <= D_0031EA78)) && D_0031EA90)
  {
    D_0031FC64 = D_0031EA74;
    D_0031FC68 = 0;
    D_0031FB50 = (int) (*new_var);
    D_0031EA8C = (int) p;
    D_0031FC64 = D_0031EA74;
    func_00103990(((((((func_00103210(&D_001DB610, 0) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF);
  }
}
