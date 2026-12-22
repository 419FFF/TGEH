/* _func_000BCDB0: the closest attempt so far, 98.1% match, by deep-permuter; it belongs in src/auto/text_000BCAB0.cpp */

void func_000BCDB0(void)
{
  int n;
  int *o;
  int r;
  __declspec(align(16)) float m[16];
  __declspec(align(16)) float t[16];
  __declspec(align(16)) float u[16];
  int *new_var;
  func_0005CCC0(0x10);
  *(*((int **) (D_00307DF8 + 0x110))) = 2;
  func_00102E80(func_001031C0(D_00307DF8, D_001D44F8));
  func_00110060(*((int *) (func_0009C590(D_001D95D0) + 0x2c)), u);
  func_000BC9D0(0);
  D_00314BB8[0] = (int *) func_0009C590(D_001D95C4);
  D_00314BBC = func_0009CBF0(D_00308158, D_001D95BC);
  D_00314BC0[0] = 0;
  D_00314BC4 = 0;
  D_00314BCC = D_001E47F0;
  D_00314BC8 = 0;
  D_00314BE8 = (int *) func_0009C590(D_001D95B0);
  D_00314BEC = func_0009CBF0(D_00308158, D_001D95A8);
  D_00314BF0 = 0;
  D_00314BF4 = 0;
  D_00314BFC = D_001E47F4;
  D_00314BF8 = 0;
  D_00314C18 = (int *) func_0009C590(D_001D959C);
  D_00314C1C = func_0009CBF0(D_00308158, D_001D9594);
  D_00314C20 = 0;
  D_00314C24 = 0;
  D_00314C2C = D_001E47F8;
  D_00314C28 = 0;
  D_00314C48 = (int *) func_0009C590(D_001D958C);
  D_00314C4C = 0;
  D_00314C50 = 0;
  D_00314C78 = 0;
  n = (int) (*func_0009C7A0(D_00308158, D_001D9578, 0));
  if (n < 1)
  {
    o = D_00314BB8[0];
    r = func_0009C590(D_001D9568);
    func_00110060(*((int *) (r + 0x2c)), t);
    func_001105E0(o[0x2c / 4], t, 1);
  }
  if (n < 2)
  {
    o = D_00314BE8;
    r = func_0009C590(D_001D9558);
    func_00110060(*((int *) (r + 0x2c)), t);
    func_001105E0(o[0x2c / 4], t, 1);
  }
  if (n < 3)
  {
    o = D_00314C18;
    r = func_0009C590(D_001D9548);
    func_00110060(*((int *) (r + 0x2c)), t);
    func_001105E0(o[0x2c / 4], t, 1);
  }
  func_00131990(D_001D9534);
  new_var = D_00314BB8[0];
  D_00314BE4[0] = func_000A1BB0(new_var, D_001D9464);
  D_00314BD8 = func_000A1BB0(new_var, D_001D9480);
  D_00314BD4 = func_000A1BB0(D_00314BB8[0], D_001D952C);
  D_00314BDC = func_000A1BB0(new_var, D_001D9528);
  D_00314BD0 = func_000A1BB0(new_var, D_001D4F0C);
  D_00314BE0 = func_000A1BB0(D_00314BB8[0], D_001D951C);
  func_00131990(D_001D29C7);
  func_00131990(D_001D9508);
  D_00314C14 = func_000A1BB0(D_00314BE8, D_001D9464);
  D_00314C08 = func_000A1BB0(D_00314BE8, D_001D9480);
  D_00314C04 = func_000A1BB0(D_00314BE8, D_001D952C);
  D_00314C0C = func_000A1BB0(D_00314BE8, D_001D9528);
  D_00314C00 = func_000A1BB0(D_00314BE8, D_001D4F0C);
  D_00314C10 = func_000A1BB0(D_00314BE8, D_001D951C);
  func_00131990(D_001D29C7);
  func_00131990(D_001D94F4);
  D_00314C44 = func_000A1BB0(D_00314C18, D_001D9464);
  D_00314C38 = func_000A1BB0(D_00314C18, D_001D9480);
  D_00314C34 = func_000A1BB0(D_00314C18, D_001D952C);
  D_00314C3C = func_000A1BB0(D_00314C18, D_001D9528);
  D_00314C30 = func_000A1BB0(D_00314C18, D_001D4F0C);
  D_00314C40 = func_000A1BB0(D_00314C18, D_001D951C);
  func_00131990(D_001D29C7);
  func_00131990(D_001D94E4);
  D_00314C54 = func_000A1BB0(D_00314C48, D_001D9444);
  D_00314C58 = func_000A1BB0(D_00314C48, D_001D943C);
  D_00314C5C = func_000A1BB0(D_00314C48, D_001D9428);
  D_00314C60 = func_000A1BB0(D_00314C48, D_001D9480);
  D_00314C64 = func_000A1BB0(D_00314C48, D_001D9420);
  D_00314C68 = func_000A1BB0(D_00314C48, D_001D9414);
  D_00314C6C = func_000A1BB0(D_00314C48, D_001D94D4);
  D_00314C70 = func_000A1BB0(D_00314C48, D_001D4F0C);
  func_00131990(D_001D29C7);
  D_00314BB4 = 0;
  func_001007B0(*((int *) (D_00307DF8 + 0x2c)));
  if (n == 3)
  {
    func_000B6600(0xb);
    return;
  }
  *((float *) (&D_00314BB0)) = 0.0f;
  D_00314C74 = n;
  func_00110060(*((int *) (func_0009C590(D_001D94BC) + 0x2c)), m);
  D_00314C7C[0][0] = m[12];
  D_00314C80[0][0] = m[13];
  D_00314C84[0][0] = m[14];
  func_00110060(*((int *) (func_0009C590(D_001D95D0) + 0x2c)), m);
  D_00314C88 = m[12];
  D_00314C8C = m[13];
  D_00314C90 = m[14];
  func_00110060(*((int *) (func_0009C590(D_001D94A4) + 0x2c)), m);
  D_00314C94 = m[12];
  D_00314C98 = m[13];
  D_00314C9C = m[14];
  D_00314CA0[0] = 1100.0f;
  D_00314CA4 = 2000.0f;
  D_00314CA8 = 2000.0f;
  D_00314CB8[0] = 70.0f;
  D_00314CBC = 1.0f;
  D_00314CC0 = 60.0f;
 ;
  D_00314CAC = 280.0f;
  D_00314CB0 = 280.0f;
  D_00314CB4 = 280.0f;
  func_000B54A0(1);
  func_000B54B0(0);
}
