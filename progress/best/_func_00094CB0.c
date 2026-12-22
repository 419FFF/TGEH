/* _func_00094CB0: the closest attempt so far, 98.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00094380.cpp */

void func_00094CB0(void)
{
  extern int D_00307DF8, D_00307BC4, D_003080B0, D_00307D00, D_00307CFC;
  extern int D_00307B50, D_00307B54, D_00307B5C, D_00307B58, D_00307BE4;
  extern char D_001D7138, D_001D71F0, D_001D3BC4;
  extern char D_00307B60[100];
  extern Part D_00306ED0[100];
  extern Part D_00307BC8;
  extern float D_001D29E0, D_001D27B8;
  extern int D_00332738, D_0033273C, D_00332740;
  int func_00115100(int, char *);
  int func_00110300(int, char *, int);
  void func_00115170(int, int, void *);
  void func_00110060(int, void *);
  void func_0012F2E0(void *, void *);
  void func_001383B0(void);
  void func_0012F120(void *);
  void func_001364D0(void *);
  void func_000688D0(void);
  void func_00133F30(void *);
  void func_001378E0(int, int);
  void func_00137A20(void);
  void func_00137A70(void *);
  void func_00137A90(float, float);
  void func_00137AB0(void);
  __declspec(align(16)) int mm[2][16];
  __declspec(align(16)) int m3[16];
  __declspec(align(16)) int m4[16];
  int cfg[20];
  float C[10];
  int i, j;
  Part *p, *q, *prev;
  int *pn;

  if (D_00307BC4 != D_00307DF8) {
    if (D_00307DF8 == D_003080B0) {
      D_00307B50 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D7138);
      D_00307B54 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D71F0);
    }
    if (D_00307DF8 == D_00307D00) {
      D_00307B50 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D7138);
      D_00307B54 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D71F0);
    }
    if (D_00307DF8 == D_00307CFC) {
      D_00307B50 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D7138);
      D_00307B54 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D71F0);
    }
    D_00307B5C = func_00110300(*(int *)(D_00307DF8 + 0x2c), &D_001D3BC4, 0);
  }
  D_00307BC4 = D_00307DF8;
  if (D_00307B50 == -1 || D_00307B54 == -1)
    return;
  func_00115170(*(int *)(D_00307DF8 + 0x98), D_00307B50, mm[0]);
  func_00115170(*(int *)(D_00307DF8 + 0x98), D_00307B54, mm[1]);
  func_00110060(*(int *)(D_00307DF8 + 0x2c), m3);
  func_0012F2E0(mm[0], m3);
  func_0012F2E0(mm[1], m3);
  if (!(*(unsigned char *)(D_00307B5C + 0x20) & 1)) {
    for (i = 0; i < 100; i++) {
      if (D_00307B60[i] == 0) {
        if (i != -1) {
          D_00306ED0[i].a[0] = mm[0][12];
          D_00306ED0[i].a[1] = mm[0][13];
          D_00306ED0[i].a[2] = mm[0][14];
          D_00306ED0[i].b[0] = mm[1][12];
          D_00306ED0[i].b[1] = mm[1][13];
          D_00306ED0[i].b[2] = mm[1][14];
          D_00306ED0[i].next = D_00307BE4;
          D_00306ED0[i].life = 1.0f;
          D_00307BE4 = i;
          D_00307B60[i] = 1;
        }
        break;
      }
    }
  }
  j = D_00307BE4;
  for (i = j; i != -1; i = D_00306ED0[i].next)
    D_00306ED0[i].life -= D_001D29E0;
  prev = &D_00307BC8;
  if (j != -1) {
    do {
      i = prev->next;
      q = &D_00306ED0[i];
      if (D_00306ED0[i].life < D_001D27B8) {
        D_00307B60[i] = 0;
        prev->next = q->next;
      } else
        prev = q;
    } while (prev->next != -1);
  }
  func_001383B0();
  func_0012F120(m4);
  func_001364D0(m4);
  func_000688D0();
  cfg[0] = 2; cfg[1] = 2; cfg[19] = 2;
  cfg[2] = D_00307B58;
  cfg[6] = 0; cfg[10] = 4; cfg[11] = 5; cfg[12] = 0;
  cfg[18] = 0; cfg[17] = 0;
  func_00133F30(cfg);
  C[6] = 1.0f; C[2] = 1.0f;
  C[7] = 1.0f; C[3] = 1.0f;
  C[8] = 0.2f; C[4] = 0.2f;
  func_001378E0(3, 7);
  prev = &D_00307BC8;
  if (D_00307BE4 != -1) {
    pn = &D_00307BE4;
    do {
      q = &D_00306ED0[*pn];
      if (prev != &D_00307BC8) {
        C[3] = prev->life;
        C[7] = q->life;
        func_00137A20();
        D_00332738 = prev->a[0]; D_0033273C = prev->a[1]; D_00332740 = prev->a[2];
        func_00137A70(C);
        func_00137A90(0, 0);
        func_00137A20();
        D_00332738 = prev->b[0]; D_0033273C = prev->b[1]; D_00332740 = prev->b[2];
        func_00137A70(C);
        func_00137A90(1.0f, 0);
        func_00137A20();
        D_00332738 = q->a[0]; D_0033273C = q->a[1]; D_00332740 = q->a[2];
        func_00137A70(&C[4]);
        func_00137A90(0, 1.0f);
        func_00137A20();
        D_00332738 = prev->b[0]; D_0033273C = prev->b[1]; D_00332740 = prev->b[2];
        func_00137A70(C);
        func_00137A90(1.0f, 0);
        func_00137A20();
        D_00332738 = q->a[0]; D_0033273C = q->a[1]; D_00332740 = q->a[2];
        func_00137A70(&C[4]);
        func_00137A90(0, 1.0f);
        func_00137A20();
        D_00332738 = q->b[0]; D_0033273C = q->b[1]; D_00332740 = q->b[2];
        func_00137A70(&C[4]);
        func_00137A90(1.0f, 1.0f);
      }
      prev = &D_00306ED0[*pn];
      pn = &prev->next;
    } while (prev->next != -1);
  }
  func_00137AB0();
}
