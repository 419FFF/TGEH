/* _func_000BC190: the closest attempt so far, 90.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000BBB90.cpp */

void func_000BC190(void)
{
  extern int D_00314B2C, D_00313B54, D_003080AC, D_00314B34, D_00314348, D_0031434C, D_00314350, D_00314354;
  extern float D_00314338, D_001D29E0;
  extern char D_001D93F4, D_001D93E8, D_001D93E0, D_001D93D8, D_001D93D4, D_001D93D0, D_001D93CC, D_001D93C8;
  int func_000A2560(...), func_0013E469(...);
  int func_001313C0(float);
  int func_000AFD10(...);
  int func_00120E50(...), func_00120EA0(...), func_00121990(...), func_000A2E40(...);
  int iVar1, uVar2;
  char local_100[256];
  if (D_00314B2C != 0 && D_00313B54 == 8 && D_003080AC != 2) {
    func_000A2560(0x3f99999a);
    iVar1 = func_001313C0((float)((double)D_00314338 * D_001D29E0));
    iVar1 = iVar1 + 1;
    if (7 < iVar1) {
      iVar1 = 7;
    }
    uVar2 = func_000AFD10(&D_001D93F4, iVar1, 7);
    func_0013E469(local_100, &D_001D93E8, uVar2);
    func_00120E50(0x41c00000, 0x42700000);
    func_00120EA0(0, 1, 0, 0);
    func_00121990(local_100);
    uVar2 = func_000AFD10(&D_001D93E0, D_00314B34);
    func_0013E469(local_100, &D_001D93D8, uVar2);
    func_00120E50(0x441a0000, 0x42700000);
    func_00120EA0(2, 1, 0, 0);
    func_00121990(local_100);
    func_00120EA0(1, 1, 0, 0);
    func_00120E50(0x44020000, 0x43660000);
    func_00121990(&D_001D93D4, D_00314348);
    func_00120E50(0x44020000, 0x43910000);
    func_00121990(&D_001D93D0, D_0031434C);
    func_00120E50(0x44020000, 0x43af0000);
    func_00121990(&D_001D93CC, D_00314350);
    func_00120E50(0x44020000, 0x43cd0000);
    func_00121990(&D_001D93C8, D_00314354);
    func_000A2E40(D_00314348, D_0031434C, D_00314350, D_00314354);
  }
}
