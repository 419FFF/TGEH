/* _func_000AA9D0: the closest attempt so far, 98.8% match, by claude-opus-5-6-low-3; it belongs in src/auto/text_000AA9D0.cpp */

void _func_000AA9D0(void)
{
  extern int D_00324AFC, D_0031312C, D_003130E8, D_002EEC00, g_player, D_00313B60, D_00313098, D_00329330;
  extern float *D_003130EC;
  extern float D_001D27B0, D_001D7134, D_001D2D4C;
  extern char D_00329340[];
  extern float D_00332738, D_0033273C, D_00332740;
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
  int func_00136480(...);
  int func_001364D0(...);
  int func_001378E0(...);
  int func_00137A20(...);
  int func_00137A70(...);
  int func_00137AB0(...);
  int func_0011FED0(...);
  int iVar1, iVar2;
  struct V { float x, y, z; V &operator=(const V &o) { x = o.x; y = o.y; z = o.z; return *this; } };
  struct { float p[4], col[4], v[4][4]; } f;
  float (&p)[4] = f.p;
  float (&col)[4] = f.col;
  float (&v)[4][4] = f.v;
  float n[4];
  __declspec(align(16)) float mat[16];
  int cfg[21];
  float a, z, left, right, bottom, top;

  if (D_00324AFC == D_0031312C || D_00324AFC == D_003130E8) {
    if (D_002EEC00 == 4) func_00110330(*(int *)(g_player + 0x2c), 1);
    n[0] = 0; n[1] = 0; n[2] = 1.0f;
    func_0011FED0(D_003130EC, mat);
    *(struct V *)p = *(struct V *)D_003130EC;
    p[2] = (D_003130EC[6] - D_001D27B0) + p[2];
    func_0011FED0(D_003130EC, mat);
    p[0] += mat[12];
    p[1] += mat[13];
    p[2] = *(volatile float *)&mat[14] + p[2];
    D_00329330 = 1;
    func_001309B0(D_00329340, n, p);
    iVar1 = *(int *)(D_0031312C + 0xe0);
    iVar2 = **(int **)(D_00313B60 + 0x2c);
    if (iVar2 != iVar1) {
      func_00110420(iVar2, D_00313B60);
      func_00110480(iVar1, D_00313B60, 8);
    }
    func_00110330(*(int *)(D_00313098 + 0xe0), 0);
    func_00120750(D_00313B60, 0);
    func_00088610();
    func_001206B0();
    func_00110330(*(int *)(D_00313098 + 0xe0), 1);
    if (iVar2 != iVar1) {
      func_00110420(iVar1, D_00313B60);
      func_00110480(iVar2, D_00313B60, 8);
    }
    func_000688D0();
    cfg[0] = 0; cfg[1] = 0; cfg[2] = 0; cfg[6] = 0; cfg[10] = 0; cfg[11] = 1; cfg[12] = 0;
    cfg[18] = 6; cfg[17] = 1; cfg[19] = 2;
    func_00133F30(cfg);
    func_0012F120(mat);
    func_00136480(D_00313B60, mat);
    func_001364D0(mat);
    a = D_001D7134 / *(float *)(D_00313B60 + 0xe4);
    v[0][0] = -a;
    v[0][1] = D_001D2D4C / *(float *)(D_00313B60 + 0xe8) * D_001D7134;
    v[1][0] = a;
    v[1][1] = v[0][1];
    v[2][0] = D_001D2D4C / *(float *)(D_00313B60 + 0xe4) * D_001D7134;
    v[2][1] = D_001D7134 / *(float *)(D_00313B60 + 0xe8);
    col[0] = 0.5f; col[1] = 0.5f; col[2] = 1.0f; col[3] = 1.0f;
    v[3][0] = a;
    v[3][1] = v[2][1];
    func_001378E0(3, 3);
    func_00137A20(); D_00332738 = v[1][0]; D_0033273C = v[1][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0][0]; D_0033273C = v[0][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3][0]; D_0033273C = v[3][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0][0]; D_0033273C = v[0][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[2][0]; D_0033273C = v[2][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3][0]; D_0033273C = v[3][1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    D_00329330 = 0;
    func_0011FED0(D_00313B60, mat);
    func_00136480(D_00313B60, mat);
    func_0012F120(mat);
    func_001364D0(mat);
    _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier();
    z = p[2];
    v[0][2] = z; v[1][2] = z; v[2][2] = z; v[3][2] = z;
    v[0][1] = bottom = p[1] - D_003130EC[5]; v[0][0] = left = p[0] - D_003130EC[4];
    v[1][1] = top = p[1] + D_003130EC[5]; v[1][0] = left;
    v[2][1] = bottom; v[3][1] = top; v[2][0] = right = p[0] + D_003130EC[4];
    v[3][0] = right;
    func_001378E0(3, 3);
    _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier(); _ReadWriteBarrier();
    func_00137A20(); D_00332738 = v[1][0]; _ReadWriteBarrier(); D_0033273C = v[1][1]; D_00332740 = v[1][2]; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0][0]; D_0033273C = v[0][1]; D_00332740 = v[0][2]; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3][0]; D_0033273C = v[3][1]; D_00332740 = v[3][2]; func_00137A70(col);
    func_00137A20(); D_00332738 = v[0][0]; D_0033273C = v[0][1]; D_00332740 = v[0][2]; func_00137A70(col);
    func_00137A20(); D_00332738 = v[2][0]; D_0033273C = v[2][1]; D_00332740 = v[2][2]; func_00137A70(col);
    func_00137A20(); D_00332738 = v[3][0]; D_0033273C = v[3][1]; D_00332740 = v[3][2]; func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    if (D_002EEC00 == 4) func_00110330(*(int *)(g_player + 0x2c), 0);
  }
}
