/* _func_0011C7E0: the closest attempt so far, 89.0% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0011C710.cpp */

char func_0011C7E0(int param_1)
{
  extern unsigned int D_003280B8;
  extern float D_003280D0[];
  void func_0011C5F0(int);
  void func_0011C710(int, int, int);
  void func_0011C590(int);
  unsigned int next;
  unsigned int n;
  int prev;

  prev = param_1 - 1;
  if (prev < 0) {
    prev = D_003280B8 - 1;
  }
  next = param_1 + 1;
  n = next % D_003280B8;
  if (D_003280D0[prev] > 0.0) {
    if (D_003280D0[n] > 0.0) {
      func_0011C5F0(param_1);
      return 1;
    }
    func_0011C710(param_1, param_1, n);
    return 0;
  }
  if (D_003280D0[n] > 0.0) {
    func_0011C710(param_1, param_1, prev);
    return 0;
  }
  func_0011C590(param_1);
  if ((int)n > param_1) n++;
  if (prev > param_1) prev++;
  func_0011C710(param_1, next, prev);
  func_0011C710(next, next, n);
  return 0;
}
