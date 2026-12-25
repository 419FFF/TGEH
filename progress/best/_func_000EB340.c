/* _func_000EB340: the closest attempt so far, 88.8% match, by deep-permuter; it belongs in src/auto/text_000EB340.cpp */

void func_000EB340(void)
{
  extern char D_001DC750;
  extern char D_001D31B8;
  extern char D_001D3448;
  extern char D_001D2AF8;
  extern char D_003244D0;
  extern int D_003244CC;
  extern int D_003244C8;
  extern int D_00323F20;
  extern int D_00324514;
  extern int D_00324194;
  extern int D_00307DF8;
  extern int D_00324190;
  extern int D_00324564;
  extern int D_00324504;
  extern List_000EB340 *D_0032417C;
  extern float D_001D27FC;
  extern float D_001D5050;
  int func_0009C590(...);
  void func_00110060(int, void *);
  void func_0012F120(void *);
  void func_001105E0(int, void *, int);
  int func_00115100(int, void *);
  void func_000696A0(void *, float, void *, int);
  char func_00069E60(void *, void *, void *, void *, int);
  void func_00012040(int, int);
  void func_0009D3E0(int);
  void func_0009D280(int);
  int *func_0009C7A0(int, void *, int);
  int obj;
  int i;
  __declspec(align(16)) int matA[16];
  __declspec(align(16)) int matB[16];
  int a[3];
  int b[3];
  int hit[21];
  char buf[2428];
  int *p;
  int *q;
  obj = func_0009C590(&D_001DC750);
  func_00110060(*((int *) (obj + 0x2c)), matA);
  func_0012F120(matB);
  matB[12] = matA[12];
  matB[13] = matA[13];
  D_003244CC = 14;
  matB[D_003244CC] = matA[D_003244CC];
  matB[15] = matA[15];
  func_001105E0(*((int *) (obj + 0x2c)), matB, 1);
  D_003244CC = func_00115100(*((int *) (obj + 0x98)), &D_001D31B8);
  D_003244C8 = func_00115100(*((int *) (obj + 0x98)), &D_001D3448);
  D_00323F20 = 1;
  func_00110060(*((int *) (obj + 0x2c)), matA);
  func_000696A0(&matA[12], 5000.0f, buf, obj);
  for (i = 0; i < D_0032417C->count; i++)
  {
    p = (int *) (D_0032417C->data + (i * 16));
    a[0] = p[0];
    *((float *) (&a[1])) = (*((float *) (&p[1]))) + D_001D27FC;
    a[2] = p[2];
    q = (int *) (D_0032417C->data + (i * 16));
    b[0] = q[0];
    *((float *) (&b[1])) = D_001D5050;
    *((float *) (&b[1])) = (*((float *) (&q[1]))) - (*((float *) (&b[1])));
    b[2] = q[2] & 0xFFFFu;
    if (func_00069E60(a, b, buf, hit, 0))
    {
      p = (int *) (D_0032417C->data + (i * 16));
      p[0] = hit[18];
      p[1] = hit[19];
      p[2] = hit[20];
    }
  }

  ;
  func_00012040(obj, D_00324514);
  func_00012040(D_00324194, D_00324514);
  func_0009D3E0(D_00324194);
  func_0009D280(D_00307DF8);
  D_00324190 = 0;
  q = func_0009C7A0(obj, &D_001D2AF8, 0);
  *q = 0x3f800000;
  func_00110060(*((int *) (obj + 0x2c)), &D_003244D0);
  D_00324564 = D_00324504;
}
