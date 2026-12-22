/* _func_00027160: the closest attempt so far, 92.1% match, by deep-permuter; it belongs in src/auto/text_00026990.cpp */

void func_00027160(int param_1)
{
  extern float D_001D27B8;
  extern int D_00307DF8;
  extern void (*D_002EAF80)(int *);
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_0012F420(...);
  int func_0012F250(...);
  char func_00112250(...);
  int func_001100A0(...);
  int iVar1;
  char cVar2;
  int v[4];
  int *lp;
  int e[4];
  int s[5];
  int z[3];
  __declspec(align(16)) int m1[16];
  __declspec(align(16)) int m2[16];
  __declspec(align(16)) int m3[19];
  if ((D_001D27B8 != ((long double) (*(*((float **) (param_1 + 0x114)))))) && ((*((int *) ((*((int *) (param_1 + 0x110))) + 0x44))) == 3))
  {
    func_00110060(*((int *) (D_00307DF8 + 0x2c)), m1);
    v[0] = *((int *) (D_00307DF8 + 0xf4));
    v[1] = *((int *) (D_00307DF8 + 0xf8));
    v[2] = *((int *) (D_00307DF8 + 0xfc));
    v[3] = 0x3f800000;
    func_0012F7A0(v, m1);
    m1[12] = v[0];
    m1[13] = v[1];
    m1[14] = v[2];
    func_00110060(*((int *) (param_1 + 0x2c)), m2);
    {
      int *q = (int *) ((*((int *) (param_1 + 0x110))) + 0x48);
      v[0] = q[0];
      v[1] = q[1];
      v[2] = q[2];
    }
    v[3] = 0x3f800000;
    func_0012F7A0(v, m2);
    m2[12] = v[0];
    m2[13] = v[1];
    m2[14] = v[2];
    func_0012F420(m1);
    func_0012F250(m3, m2, m1);
    cVar2 = func_00112250(D_00307DF8 + 0xf4, m3, (*((int *) (param_1 + 0x110))) + 0x54);
    iVar1 = D_00307DF8;
    if ((cVar2 != 0) && ((*((char *) (D_00307DF8 + 0x175))) == 0))
    {
      *((char *) (D_00307DF8 + 0x174)) = 1;
      *((int *) (iVar1 + 0x168)) = *(*((int **) (param_1 + 0x118)));
      *((int *) (iVar1 + 0x178)) = 1;
      if (D_002EAF80 != 0)
      {
        z[2] = 0;
        z[1] = 0;
        z[0] = 0;
        e[0] = *((int *) (D_00307DF8 + 0xe8));
        e[1] = *((int *) (D_00307DF8 + 0xec));
        e[2] = *((int *) (D_00307DF8 + 0xf0));
        func_001100A0(*((int *) (D_00307DF8 + 0x2c)), &lp);
        func_0012F7A0(e, lp);
        s[2] = e[0];
        s[3] = e[1];
        s[4] = e[2];
        s[3] = e[1];
        s[0] = param_1;
        s[1] = D_00307DF8;
        D_002EAF80(s);
      }
    }
  }
}
