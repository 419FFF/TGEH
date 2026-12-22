/* _func_000FB670: the closest attempt so far, 93.7% match, by deep-permuter; it belongs in src/auto/text_000FB670.cpp */

unsigned char func_000FB670(unsigned int a, int *p)
{
  extern int D_00307DF8;
  extern int D_00307DB4;
  extern int D_001E3A48;
  int func_0009DAC0(...);
  int func_000F8F40(...);
  int func_00110060(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_000F8FA0(...);
  int r;
  int child;
  int node;
  __declspec(align(16)) char local[64];
  child = *((int *) (p[2] + 0x2c));
  node = *((int *) (p[0] + 0x2c));
  if (p[0] == D_00307DF8)
  {
    D_001E3A48 = (double) D_00307DB4;
  }
  r = func_000F8F40(func_0009DAC0(D_00307DF8 = p[2]));
  func_00110060(child, local);
  func_001105E0(node, local, 0);
  func_00110000(node);
  if (*((int **) (node + 0x2c)))
  {
    func_00110420(node, *(*((int **) (node + 0x2c))));
  }
  if (r)
  {
    func_00110480(*((int *) (r + 0xe0)), node, 8);
  }
  func_000F8FA0(p[0]);
  return 1;
}
