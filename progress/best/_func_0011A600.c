/* _func_0011A600: the closest attempt so far, 76.2% match, by deep-permuter; it belongs in src/auto/text_0011A190.cpp */

void _func_0011A600(undefined4 param_1)
{
  int _func_0012F120(...);
  int _func_0012F4F0(...);
  int _func_0012F2E0(...);
  int _func_0013BB50(...);
  extern undefined4 _D_003268BC;
  __declspec(align(16)) float a[16];
  __declspec(align(16)) float b[16];
  _func_0012F120(a);
  _func_0012F4F0(a, param_1);
  _func_0012F120(b);
  b[0] = 0.5f;
  b[5] = -0.5f;
  b[12] = 0.5f;
  b[13] = 0.5f;
  _func_0012F2E0(a, b);
  a[2] = 0.0f;
  a[6] = 0.0f;
  a[10] = 0.0f;
  a[14] = 1.0f;
  a[6] = 0.0f;
  _func_0013BB50(_D_003268BC, a);
}
