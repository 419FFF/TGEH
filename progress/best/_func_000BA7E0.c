/* _func_000BA7E0: the closest attempt so far, 95.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000BA200.cpp */

void func_000BA7E0(int param_1)
{
  extern unsigned char D_0031453C, D_0031453E, D_0031453D, D_00314540;
  int func_00110060(...);
  extern unsigned char D_0031444C, D_00314464, D_00314480, D_003144C0, D_00314378, D_00314414, D_00314418;
  int func_0012F120(...);
  int func_0012FCF0(...);
  int func_0012F250(...);
  extern float D_001D27EC, D_001D35FC;
  extern int D_00314B48, D_00314B54;
  float func_0012E7B0(...);
  int func_001031C0(...);
  extern char D_001D91C4, D_001D91B8, D_001D7040, D_001D7054;
  int func_00103990(...);
  int func_00091F00(...);
  int func_00091510(...);
  char cVar1;
  char cVar2;
  int *piVar4;
  float local_15c[3];
  __declspec(align(16)) float local_150[12];
  float local_120[3];
  float local_110[12];
  float local_e0[3];
  float local_d0[16];
  float local_90[12];
  float local_60[2];
  float local_50[19];

  param_1 = param_1 * 0x1f0;
  cVar1 = (&D_0031453C)[param_1];
  cVar2 = (&D_0031453E)[param_1];
  (&D_0031453C)[param_1] = 0;
  (&D_0031453E)[param_1] = 0;
  func_00110060(*(int *)(*(int *)(&D_0031444C + param_1) + 0x2c), local_150);
  func_00110060(*(int *)(*(int *)(&D_00314464 + param_1) + 0x2c), local_110);
  func_00110060(*(int *)(*(int *)(&D_0031444C + param_1) + 0x2c), local_50);
  func_0012F120(local_d0);
  func_0012FCF0(local_d0, 0xbfc90fdb);
  func_0012F250(&D_00314480 + param_1, local_d0, local_50);
  func_00110060(*(int *)(*(int *)(&D_00314464 + param_1) + 0x2c), local_50);
  func_0012F120(local_d0);
  func_0012FCF0(local_d0, 0x3fc90fdb);
  func_0012F250(&D_003144C0 + param_1, local_d0, local_50);
  local_15c[0] = (float)(((long double)local_e0[0] + local_120[0]) * D_001D27EC);
  local_15c[1] = (float)(((long double)local_e0[1] + local_120[1]) * D_001D27EC);
  local_15c[2] = (float)(((long double)local_e0[2] + local_120[2]) * D_001D27EC);
  piVar4 = &D_00314B48;
  do {
    if (piVar4[-3] != 0) {
      func_00110060(*(int *)(piVar4[-3] + 0x2c), local_90);
      *(int *)&local_60[1] = *(int *)(&D_00314378 + param_1);
      if (func_0012E7B0(local_60, local_15c) < D_001D35FC) {
        (&D_0031453C)[param_1] = 1;
      }
    }
    if (*piVar4 != 0) {
      func_00110060(*(int *)(*piVar4 + 0x2c), local_90);
      *(int *)&local_60[1] = *(int *)(&D_00314378 + param_1);
      if (func_0012E7B0(local_60, local_15c) < D_001D35FC) {
        (&D_0031453E)[param_1] = 1;
      }
    }
    piVar4 = piVar4 + 1;
  } while ((int)piVar4 < (int)&D_00314B54);
  (&D_0031453D)[param_1] = 0;
  (&D_00314540)[param_1] = 0;
  if ((&D_0031453C)[param_1] != 0 && cVar1 == 0) {
    func_00103990(func_001031C0(*(int *)(&D_00314414 + param_1), &D_001D91C4, 0));
    (&D_0031453D)[param_1] = 1;
    func_00091F00(local_150);
    func_00091F00(local_110);
    func_00091510(&D_001D7040, *(int *)(&D_00314418 + param_1), local_150, 0, 0);
    func_00091510(&D_001D7040, *(int *)(&D_00314418 + param_1), local_110, 0, 0);
  }
  if ((&D_0031453E)[param_1] != 0 && cVar2 == 0) {
    func_00103990(func_001031C0(*(int *)(&D_00314414 + param_1), &D_001D91B8, 0));
    (&D_00314540)[param_1] = 1;
    func_00091F00(local_150);
    func_00091F00(local_110);
    func_00091510(&D_001D7054, *(int *)(&D_00314418 + param_1), local_150, 0, 0);
    func_00091510(&D_001D7054, *(int *)(&D_00314418 + param_1), local_110, 0, 0);
  }
}
