/* _func_000BF130: the closest attempt so far, 99.0% match, by permuter; it belongs in src/auto/text_000BE260.cpp */

void func_000BF130(void)
{
  extern int D_00314D90;
  int *p = (int *) ((*((int *) (D_00314D90 + 0x110))) + 8);
  int n = 10;
  do
  {
    int *q = p - 1;
    int a = *q;
    unsigned char f = *((unsigned char *) ((*((int *) (a + 0x2c))) + 0x20));
    *((int *) (a + 0x110)) = (f & 1) ? (0) : (10);
    a = p[0];
    f = *((unsigned char *) ((*((int *) (a + 0x2c))) + 0x20));
    *((int *) (a + 0x110)) = (f & 1) ? (0) : (10);
    a = p[1];
    f = *((unsigned char *) ((*((int *) (a + 0x2c))) + 0x20));
    *((int *) (a + 0x110)) = (f & 1) ? (0) : (10);
    a = p[2];
    f = *((unsigned char *) ((*((int *) (a + 0x2c))) + 0x20));
    *((int *) (a + 0x110)) = (f & 1) ? (0) : (10);
    a = p[3];
    f = *((unsigned char *) ((*((int *) (a + 0x2c))) + 0x20));
    *((int *) (a + 0x110)) = (f & 1) ? (0) : (10);
    a = *p;
    p += 4;
    --n;
    f = *((unsigned char *) ((*((int *) (a + 0x2c))) + 0x20));
    *((int *) (a + 0x110)) = (f & 1) ? (0) : (10);
    p += 2;
  }
  while (n);
}
