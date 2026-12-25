/* _func_000AA9D0: the closest attempt so far, 92.5% match, by deep-permuter; it belongs in src/auto/text_000AA9D0.cpp */

void _func_000AA9D0(void)
{
  extern int D_00324AFC;
  extern int D_0031312C;
  extern int D_003130E8;
  extern int D_002EEC00;
  float *new_var2;
  extern int D_00307DF8;
  extern int D_00313B60;
  extern int D_00313098;
  volatile short new_var6;
  extern int D_00329330;
  extern float *D_003130EC;
  extern float D_001D27B0;
  extern float D_001D7134;
  extern float D_001D2D4C;
  int new_var4;
  float new_var7;
  extern char D_00329340[];
  extern float D_00332738;
  extern float D_0033273C;
  extern float D_00332740;
  int func_00110330(...);
  int func_001309B0(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_00120750(...);
  int func_00088610(...);
  int func_001206B0(...);
  int func_000688D0(...);
  int func_00133F30(...);
  int func_0012F120(...);
  float *new_var;
  int func_00136480(...);
  int func_001364D0(...);
  int func_001378E0(...);
  int func_00137A20(...);
  int func_00137A70(...);
  int func_00137AB0(...);
  int func_0011FED0(...);
  int iVar1;
  float new_var3;
  int new_var5;
  int iVar2;
  float p[4];
  float n[4];
  float col[4];
  float v[5][4];
  int cfg[20];
  float a;
  float z;
  __declspec(align(16)) float mat[16];
  if ((D_00324AFC == D_0031312C) || (D_00324AFC == D_003130E8))
  {
    if (D_002EEC00 == 4)
    {
      func_00110330(*((int *) (D_00307DF8 + 0x2c)), 1);
    }
    new_var5 = (D_00313B60 + 0xe8) * 0;
    n[new_var5] = new_var5;
    n[1] = new_var5;
    n[2] = 1.0f;
    func_0011FED0(D_003130EC, mat);
    p[new_var5] = D_003130EC[new_var5];
    new_var4 = new_var5;
    p[1] = D_003130EC[1];
    p[2] = D_003130EC[2];
    p[2] = (D_003130EC[6] - D_001D27B0) + p[2];
    func_0011FED0(D_003130EC, mat);
    p[new_var4] = p[new_var4] + mat[12];
    new_var2 = p;
    D_00329330 = 1;
    p[1] = new_var2[1] + mat[13];
    p[2] = mat[14] + p[2];
    func_001309B0(D_00329340, n, p);
    iVar1 = *((int *) (D_0031312C + 0xe0));
    iVar2 = *(*((int **) (D_00313B60 + 0x2c)));
    if (iVar2 != iVar1)
    {
      func_00110420(iVar2, D_00313B60);
      func_00110480(iVar1, D_00313B60, 8);
    }
    func_00110330(*((int *) (D_00313098 + 0xe0)), new_var4);
    func_00120750(D_00313B60, new_var4);
    func_00088610();
    func_001206B0();
    func_00110330(*((int *) (D_00313098 + 0xe0)), 1);
    if (iVar2 != iVar1)
    {
      func_00110420(iVar1, D_00313B60);
      func_00110480(iVar2, D_00313B60, 8);
    }
    func_000688D0();
    cfg[new_var4] = new_var4;
    cfg[1] = new_var4;
    cfg[2] = new_var4;
    cfg[6] = new_var4;
    cfg[10] = new_var4;
    cfg[11] = 1;
    cfg[12] = new_var4;
    cfg[18] = 6;
    cfg[17] = 1;
    cfg[19] = 2;
    func_00133F30(cfg);
    func_0012F120(mat);
    func_00136480(D_00313B60, mat);
    func_001364D0(mat);
    a = D_001D7134 / (*((float *) (D_00313B60 + 0xe4)));
    new_var3 = 1.0f;
    col[new_var4] = 0.5f;
    v[new_var4][new_var4] = -a;
    v[new_var4][1] = *((float *) (D_00313B60 + 0xe8));
    v[new_var4][1] = ((-new_var3) / v[new_var4][1]) * 100000.0f;
    v[1][new_var5] = a;
    v[1][1] = v[new_var5][1];
    v[2][new_var4] = ((-1.0f) / (*((float *) (D_00313B60 + 0xe4)))) * 100000.0f;
    new_var6 = new_var5;
    v[2][1] = 100000.0f / (*((float *) (D_00313B60 + 0xe8)));
    col[1] = 0.5f;
    goto dummy_label_901572;
    dummy_label_901572:
    ;

    ;
    ;
    ;
    col[2] = 1.0f;
    col[3] = 1.0f;
    v[3][new_var4] = a;
    v[3][1] = v[2][1];
    func_001378E0(3, 3);
    func_00137A20();
    D_00332738 = v[1][new_var6];
    D_0033273C = v[1][1];
    D_00332740 = 100000.0f;
    func_00137A70(col);
    func_00137A20();
    D_00332738 = v[new_var4][new_var5];
    D_0033273C = v[new_var5][1];
    D_00332740 = 100000.0f;
    func_00137A70(col);
    func_00137A20();
    D_00332738 = v[3][new_var4];
    D_0033273C = v[3][1];
    D_00332740 = 100000.0f;
    func_00137A70(col);
    func_00137A20();
    D_00332738 = v[new_var4][new_var4];
    D_0033273C = v[new_var4][1];
    D_00332740 = 100000.0f;
    func_00137A70(col);
    func_00137A20();
    D_00332738 = v[2][new_var4];
    D_0033273C = v[2][1];
    D_00332740 = 100000.0f;
    func_00137A70(col);
    func_00137A20();
    D_00332738 = v[3][new_var5];
    D_0033273C = v[3][1];
    D_00332740 = 100000.0f;
    func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    D_00329330 = new_var5;
    func_0011FED0(D_00313B60, mat);
    new_var7 = v[2][1];
    func_00136480(D_00313B60, mat);
    func_0012F120(mat);
    func_001364D0(mat);
    z = p[2];
    v[new_var5][2] = z;
    v[1][2] = z;
    v[2][2] = z;
    v[3][2] = z;
    ;
    v[new_var5][1] = p[1] - D_003130EC[5];
    v[new_var5][new_var4] = p[new_var4] - D_003130EC[4];
    v[4][1] = p[1] + D_003130EC[5];
    v[1][new_var4] = v[new_var4][new_var4];
    v[1][1] = v[4][1];
    v[2][1] = v[new_var5][1];
    v[3][1] = v[4][1];
    v[2][new_var4] = p[new_var5] + D_003130EC[4];
    v[3][new_var4] = v[2][new_var5];
    func_001378E0(3, 3);
    func_00137A20();
    D_00332738 = v[1][new_var5];
    D_0033273C = v[1][1];
    D_00332740 = v[1][2];
    func_00137A70(col);
    func_00137A20();
    D_00332738 = v[new_var5][new_var5];
    D_0033273C = (new_var = v[new_var4])[1];
    D_00332740 = new_var[2];
    func_00137A70(col);
    func_00137A20();
    D_00332738 = v[3][new_var4];
    D_0033273C = v[3][1];
    D_00332740 = v[3][2];
    func_00137A70(col);
    func_00137A20();
    D_00332738 = v[new_var4][new_var4];
    D_0033273C = new_var[1];
    D_00332740 = new_var[2];
    func_00137A70(col);
    func_00137A20();
    D_00332738 = v[2][new_var4];
    D_0033273C = new_var7;
    D_00332740 = v[2][2];
    func_00137A70(col);
    func_00137A20();
    D_00332738 = v[3][new_var4];
    D_0033273C = v[3][1];
    D_00332740 = v[3][2];
    func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    if (D_002EEC00 == 4)
    {
      func_00110330(*((int *) (D_00307DF8 + 0x2c)), new_var5);
    }
  }
}
