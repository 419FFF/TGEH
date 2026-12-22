/* _func_000AB140: the closest attempt so far, 83.4% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000AA9D0.cpp */

void func_000AB140(void)
{
  extern int D_00324AFC, D_0031344C, D_00313448, D_002EEC00, D_00307DF8, D_00313B60, D_00313444, D_00329330;
  extern float *D_00313450;
  extern float D_001D27B0, D_001D27FC, D_001D7134, D_001D2D4C;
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
  struct V { float x, y, z; };
  int iVar1, iVar2;
  struct V p, n;
  int cfg[24];
  float col[4];
  float s1[4], s2[4], s3[4], s4[4];
  struct V qa, qb, qc, qd;
  float A, B;
  __declspec(align(16)) float mat[16];

  if (D_00324AFC == D_0031344C || D_00324AFC == D_00313448) {
    if (D_002EEC00 == 4) func_00110330(*(int *)(D_00307DF8 + 0x2c), 1);
    n.x = 0; n.y = 0; *(int *)&n.z = 0x3f800000;
    p = *(struct V *)D_00313450;
    p.z = p.z + D_00313450[6] + 1.0f;
    D_00329330 = 1;
    func_001309B0(D_00329340, &n, &p);
    iVar1 = *(int *)(D_0031344C + 0xe0);
    iVar2 = **(int **)(D_00313B60 + 0x2c);
    if (iVar2 != iVar1) {
      func_00110420(iVar2, D_00313B60);
      func_00110480(iVar1, D_00313B60, 8);
    }
    func_00120750(D_00313B60, 0);
    func_00088610();
    func_001206B0();
    if (iVar2 != iVar1) {
      func_00110420(iVar1, D_00313B60);
      func_00110480(iVar2, D_00313B60, 8);
    }
    func_000688D0();
    cfg[0] = 0; cfg[1] = 0; cfg[2] = 0; cfg[6] = 0;
    cfg[10] = 0; cfg[11] = 1; cfg[12] = 0; cfg[18] = 6; cfg[17] = 1; cfg[19] = 2;
    func_00133F30(cfg);
    func_0012F120(mat);
    func_00136480(D_00313B60, mat);
    func_001364D0(mat);
    A = D_001D7134 / *(float *)(D_00313B60 + 0xe4);
    s1[0] = -A;
    B = D_001D2D4C / *(float *)(D_00313B60 + 0xe8) * D_001D7134;
    s1[1] = B;
    s2[0] = A;
    s2[1] = B;
    s3[0] = D_001D2D4C / *(float *)(D_00313B60 + 0xe4) * D_001D7134;
    B = D_001D7134 / *(float *)(D_00313B60 + 0xe8);
    *(int *)&col[0] = 0x3f000000; *(int *)&col[1] = 0x3f000000;
    *(int *)&col[2] = 0x3f800000; *(int *)&col[3] = 0x3f800000;
    s3[1] = B;
    s4[0] = A;
    s4[1] = B;
    func_001378E0(3, 3);
    func_00137A20(); D_00332738 = s2[0]; D_0033273C = s2[1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = s1[0]; D_0033273C = s1[1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = s4[0]; D_0033273C = s4[1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = s1[0]; D_0033273C = s1[1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = s3[0]; D_0033273C = s3[1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = s4[0]; D_0033273C = s4[1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    D_00329330 = 0;
    func_0011FED0(D_00313B60, mat);
    func_00136480(D_00313B60, mat);
    func_0012F120(mat);
    func_001364D0(mat);
    qb.x = p.x - D_001D27FC;
    qb.y = p.y - D_001D27FC;
    qb.z = p.z;
    qa.x = qb.x;
    qa.y = p.y + D_001D27FC;
    qa.z = p.z;
    qc.x = p.x + D_001D27FC;
    qc.y = qa.y;
    qc.z = p.z;
    qd.x = qc.x;
    qd.y = qb.y;
    qd.z = p.z;
    func_001378E0(3, 3);
    func_00137A20(); *(struct V *)&D_00332738 = qa; func_00137A70(col);
    func_00137A20(); *(struct V *)&D_00332738 = qb; func_00137A70(col);
    func_00137A20(); *(struct V *)&D_00332738 = qc; func_00137A70(col);
    func_00137A20(); *(struct V *)&D_00332738 = qb; func_00137A70(col);
    func_00137A20(); *(struct V *)&D_00332738 = qd; func_00137A70(col);
    func_00137A20(); *(struct V *)&D_00332738 = qc; func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    if (D_002EEC00 == 4) func_00110330(*(int *)(D_00307DF8 + 0x2c), 0);
    if (D_00324AFC == D_00313448) {
      *(unsigned char *)(D_00313444 + 0x21) |= 2;
      return;
    }
  }
  *(unsigned char *)(D_00313444 + 0x21) &= 0xfd;
}
