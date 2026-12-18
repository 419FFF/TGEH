/* _func_000C3880: the closest attempt so far, 87.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000C2DA0.cpp */

void func_000C3880(void)
{
  int func_000A2500(int);
  extern int D_00314F00;
  extern unsigned char D_00314F08;
  extern int D_003250F8;
  int func_001054C0(int, int *, int, int);
  int func_001054B0(int);
  int func_00105990(void);
  int func_00120E50(int, int);
  int func_000AFD10(int *);
  extern int D_001D9C98;
  int func_00121990(int);
  extern int D_003080AC;
  int func_000A2780(int, int, int);
  extern int D_0031601C;
  extern float D_001D27D0, D_00314FAC, D_00329234, D_001D27B0, D_00316024, D_001D9C94;
  extern float D_00314FA8, D_00316020, D_001D557C, D_001D2800;
  int func_000A2F00(int *, int, int);
  extern int D_00315FC8, D_00315FF0;
  extern unsigned char D_00315FC4, D_0031599C, D_00315C90;
  int func_000A2F20(int *);
  float fVar1, fVar2;
  int local[4];
  func_000A2500(0x3fd9999a);
  if (D_00314F00 == 6) {
    if ((D_00314F08 & 4) != 0) {
      D_003250F8 = 1;
      local[0] = 0x43988000;
      local[1] = 0x42d80000;
      local[2] = 0x43a78000;
      local[3] = 0x43060000;
      func_001054C0(0, local, 99, -1);
      func_001054B0(0);
      func_00105990();
    }
    if ((D_00314F08 & 2) != 0) {
      func_00120E50(0x43a00000, 0x43200000);
      func_00121990(func_000AFD10(&D_001D9C98));
    }
  }
  if (D_003080AC != 2) {
    func_000A2780(0x3b, 1, D_0031601C);
    fVar1 = (float)((long double)D_001D27D0 - ((long double)D_00314FAC * D_00329234 + ((long double)D_001D27B0 - D_00329234) * D_00316024) * D_001D9C94);
    fVar2 = (float)(((long double)D_00329234 * D_00314FA8 + D_00316020 * ((long double)D_001D27B0 - D_00329234)) * D_001D557C + D_001D2800);
    func_000A2F00(&D_00315FC8, *(int *)&fVar2, *(int *)&fVar1);
    func_000A2F00(&D_00315FF0, *(int *)&fVar2, *(int *)&fVar1);
    D_00315FC4 = D_0031599C;
    if (D_00315C90 != 0) {
      func_000A2F20(&D_00315FC8);
      if (D_00315FC4 != 0) {
        func_000A2F20(&D_00315FF0);
      }
    }
  }
}
