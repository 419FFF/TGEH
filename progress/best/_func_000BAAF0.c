/* _func_000BAAF0: the closest attempt so far, 96.0% match, by permuter; it belongs in src/auto/text_000BA200.cpp */

void func_000BAAF0(int p, unsigned char flag)
{
  extern unsigned char D_00314500;
  extern float D_003143B0;
  extern float D_003143B8;
  extern int D_00314B54;
  extern int D_00314414;
  extern int D_001D91D4;
  int func_001031C0(...);
  int func_00103990(...);
  D_00314414 = p;
  if ((*((float *) (((char *) (&D_00314500)) + (D_00314414 * 0x1f0)))) == 0.0f)
  {
    *((float *) (((char *) (&D_003143B0)) + (D_00314414 * 0x1f0))) *= 0.9f;
    *((u32 *) (((char *) (&D_00314500)) + (D_00314414 * 0x1f0))) = 0x3f800000;
    *((float *) (((char *) (&D_003143B8)) + (D_00314414 * 0x1f0))) *= 0.9f;
    if (flag)
    {
      func_00103990(func_001031C0(*((int *) (((char *) (&D_00314414)) + (D_00314B54 * 0x1f0))), &D_001D91D4), 0);
    }
  }
}
