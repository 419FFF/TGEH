/* _func_0007D780: the closest attempt so far, 85.7% match, by deep-permuter; it belongs in src/auto/text_0007D780.cpp */

void func_0007D780(int obj, int param_2, char draw)
{
  void func_0011FF70(int, int);
  void func_001383B0(void);
  int func_0011BDD0(int, int);
  void func_00133F30(int *);
  void func_00110060(int, float *);
  void func_00011CB0(float *, int);
  void func_001364D0(float *);
  void func_00131270(float, float *, float *);
  void func_001378E0(int, int);
  void func_00137A20(void);
  void func_00137A90(float, float);
  void func_00137AB0(void);
  extern float D_001D27B8;
  extern float D_0032923C;
  extern float D_001D4F8C;
  extern float D_001D2868;
  extern int D_002FADF0;
  extern int D_00313B60;
  extern V3 D_00332738;
  int st[0x15];
  __declspec(align(16)) float src[16];
  __declspec(align(16)) float m[16];
  float s;
  float c;
  float p[8];
  float a;
  if (draw == 0)
  {
    func_0011FF70(obj, param_2);
    return;
  }
  if ((*((float *) (obj + 0xe4))) <= D_001D27B8)
  {
    *((float *) (obj + 0xe4)) = D_0032923C;
    return;
  }
  a = D_0032923C - (*((float *) (obj + 0xe4)));
  a = a + a;
  if (a > D_001D4F8C)
  {
    if (src || c)
    {
      a = D_001D4F8C;
    }
    else
    {
      a = D_001D4F8C;
    }
  }
  a = a + (*((float *) (obj + 0xe0)));
  *((float *) (obj + 0xe4)) = D_0032923C;
  *((float *) (obj + 0xe0)) = a;
  if (a > D_001D2868)
  {
    *((float *) (obj + 0xe0)) = a - D_001D2868;
  }
  func_001383B0();
  memset(st, 0, sizeof(st));
  st[0] = 1;
  st[1] = 1;
  st[3] = func_0011BDD0(D_002FADF0, 0);
  st[7] = 3;
  st[0xb] = 1;
  st[0xc] = 1;
  st[0x13] = 0;
  st[0x12] = 0;
  st[0x14] = 2;
  func_00133F30(st);
  func_00110060(D_00313B60, src);
  func_00011CB0(m, param_2);
  m[0] = src[0];
  m[1] = src[1];
  m[2] = src[2];
  m[4] = src[4];
  m[5] = src[5];
  m[6] = src[6];
  m[8] = src[8];
  m[9] = src[9];
  m[10] = src[10];
  func_001364D0(m);
  func_00131270(*((float *) (obj + 0xe0)), &s, &c);
  ;
  c = c * (*((float *) (obj + 0xe8)));
  p[0] = (-(s * (*((float *) (obj + 0xe8))))) - c;
  p[1] = c - (s * (*((float *) (obj + 0xe8))));
  p[2] = c - (s * (*((float *) (obj + 0xe8))));
  p[3] = (s * (*((float *) (obj + 0xe8)))) + c;
  p[4] = c + (s * (*((float *) (obj + 0xe8))));
  p[5] = (s * (*((float *) (obj + 0xe8)))) - c;
  p[6] = (s * (*((float *) (obj + 0xe8)))) - c;
  p[7] = (-(s * (*((float *) (obj + 0xe8))))) - c;
  func_001378E0(3, 5);
  func_00137A20();
  D_00332738.x = p[0];
  D_00332738.y = p[1];
  D_00332738.z = 0.0f;
  func_00137A90(0.0f, 0.0f);
  func_00137A20();
  D_00332738.x = p[2];
  D_00332738.y = p[3];
  D_00332738.z = 0.0f;
  func_00137A90(0.0f, 1.0f);
  func_00137A20();
  D_00332738.x = p[4];
  D_00332738.y = p[5];
  D_00332738.z = 0.0f;
  func_00137A90(1.0f, 1.0f);
  func_00137A20();
  D_00332738.x = p[4];
  D_00332738.y = p[5];
  D_00332738.z = 0.0f;
  func_00137A90(1.0f, 1.0f);
  func_00137A20();
  D_00332738.x = p[6];
  D_00332738.y = p[7];
  D_00332738.z = 0.0f;
  func_00137A90(1.0f, 0.0f);
  func_00137A20();
  D_00332738.x = p[0];
  D_00332738.y = p[1];
  D_00332738.z = 0.0f;
  func_00137A90(0.0f, 0.0f);
  func_00137AB0();
  func_00131270(D_001D2868 - (*((float *) (obj + 0xe0))), &s, &c);
  s = s * (*((float *) (obj + 0xe8)));
  c = c * (*((float *) (obj + 0xe8)));
  p[0] = (-s) - c;
  p[1] = c - s;
  p[2] = c - s;
  p[3] = s + c;
  p[4] = c;
  p[4] = p[4] + s;
  p[6] = (p[5] = s - c);
  p[7] = (-s) - c;
  func_001378E0(3, 5);
  func_00137A20();
  D_00332738.x = p[0];
  D_00332738.y = p[1];
  D_00332738.z = 0.0f;
  func_00137A90(0.0f, 0.0f);
  func_00137A20();
  D_00332738.x = p[2];
  D_00332738.y = p[3];
  D_00332738.z = 0.0f;
  func_00137A90(0.0f, 1.0f);
  func_00137A20();
  D_00332738.x = p[4];
  D_00332738.y = p[5];
  D_00332738.z = 0.0f;
  func_00137A90(1.0f, 1.0f);
  func_00137A20();
  D_00332738.x = p[4];
  D_00332738.y = p[5];
  D_00332738.z = 0.0f;
  func_00137A90(1.0f, 1.0f);
  func_00137A20();
  D_00332738.x = p[6];
  D_00332738.y = p[7];
  D_00332738.z = 0.0f;
  func_00137A90(1.0f, 0.0f);
  func_00137A20();
  D_00332738.x = p[0];
  D_00332738.y = p[1];
  D_00332738.z = 0.0f;
  func_00137A90(0.0f, 0.0f);
  func_00137AB0();
  (*((short *) (D_002FADF0 + 0x2a)))--;
}
