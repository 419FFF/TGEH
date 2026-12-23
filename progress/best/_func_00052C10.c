/* _func_00052C10: the closest attempt so far, 96.1% match, by permuter; it belongs in src/auto/text_00051E50.cpp */

void func_00052C10(int p, int q)
{
  extern void func_00110060(int, void *);
  extern void func_0012F7A0(void *, void *);
  extern void func_00048820(int, void *);
  extern void func_00045CC0(int, void *);
  extern float func_0012EA60(void *);
  __declspec(align(16)) unsigned int a[3];
  int new_var;
  unsigned int b[3];
  unsigned int m[16];
  unsigned int *src = (unsigned int *) (p + 0xe8);
  *((unsigned int *) (q + 0x98)) = 0x23;
  b[0] = src[0];
  b[2] = src[2];
  b[1] = 0;
  func_00110060(*((int *) (p + 0x2c)), m);
  func_0012F7A0(b, m);
  func_00048820(*((int *) ((*((int *) (q + 0x68))) + 8)), b);
  new_var = q + 0x174;
  *((unsigned int *) (q + 0x138)) = b[0];
  *((unsigned int *) (q + 0x13c)) = b[1];
  *((unsigned int *) (q + 0x140)) = b[2];
  *((unsigned int *) new_var) = b[0];
  *((unsigned int *) (q + 0x178)) = b[1];
  *((unsigned int *) (q + 0x17c)) = b[2];
  func_00045CC0(*((int *) (q + (0x68 & 0xFFFFFFFFFFFFFFFF))), b);
  a[0] = m[8];
  if (1)
  {
  }
  a[1] = 0;
  a[2] = m[10];
  (void) func_0012EA60(a);
  *((unsigned int *) (q + 0x180)) = a[0];
  *((unsigned int *) (q + 0x184)) = a[2];
}
