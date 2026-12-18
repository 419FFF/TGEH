/* _func_000A90F0: the closest attempt so far, 82.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000A90F0.cpp */

void _func_000A90F0(void)
{
  extern unsigned D_00312DDC;
  extern float D_001D29E0, D_001D28C0, D_001D2BB4, D_001D7B70, D_001D27FC;
  extern int D_00312E0C[];
  float func_001165C0(int);
  int func_001313C0(float);
  float func_00131210(float);
  int func_00116610(int);
  int func_001160E0(int, int, int, int, int);
  int func_00116130(int, float);
  float local_c[3];
  float local_14;
  float fVar1;
  unsigned uVar3;

  local_c[0] = (float)((D_00312DDC / 100) % 10) * D_001D29E0;
  local_c[1] = (float)((D_00312DDC / 10) % 10) * D_001D29E0;
  local_c[2] = (float)(D_00312DDC % 10) * D_001D29E0;
  uVar3 = 0;
  do {
    local_14 = func_001165C0(D_00312E0C[uVar3]);
    if (uVar3 == 0) {
      local_14 = local_14 + D_001D28C0;
    }
    local_14 = local_14 - (float)func_001313C0(local_14);
    fVar1 = local_c[uVar3];
    if ((func_00131210(local_14 - fVar1) < D_001D2BB4) ||
        (D_001D7B70 < func_00131210(local_14 - fVar1))) {
      func_00116610(D_00312E0C[uVar3]);
    } else {
      func_001160E0(D_00312E0C[uVar3], 5, 0, 100, 0x3dcccccd);
      if (uVar3 == 0) {
        func_00116130(D_00312E0C[0], (local_14 - D_001D28C0) * D_001D27FC);
      } else {
        func_00116130(D_00312E0C[uVar3], local_14 * D_001D27FC);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
}
