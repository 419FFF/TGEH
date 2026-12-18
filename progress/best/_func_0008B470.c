/* _func_0008B470: the closest attempt so far, 91.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0008B160.cpp */

void func_0008B470(int param_1, int param_2)
{
  extern float D_002FE010, D_00307DB4, D_001D6E94, D_001D4270, D_001D2A14, D_001D411C, D_001D31C8;
  extern int D_00307DF8;
  int func_0011DED0(...);
  int func_00115100(...);
  int func_00115170(...);
  int func_0002F450(...);
  int func_0011CFC0(...);
  int func_0010FF70(...);
  float local[12];

  if (D_002FE010 + D_001D6E94 <= D_00307DB4) {
    func_0011DED0(param_1);
    D_002FE010 = D_00307DB4;
  }
  int r = func_00115100(*(int *)(D_00307DF8 + 0x98), D_001D29E4, local);
  func_00115170(*(int *)(D_00307DF8 + 0x98), r);
  switch (**(int **)(D_00307DF8 + 0x110)) {
  case 3:
  case 0x15:
  case 0x58:
    if (func_0002F450(D_00307DF8, *(int *)(D_00307DF8 + 0x110)) == 0) {
      func_0011CFC0(param_1 + 0x54, 0x41800000);
      local[11] = local[11] + D_001D4270;
      goto done;
    }
    break;
  default:
    break;
  case 0xf:
    func_0011CFC0(param_1 + 0x54, 0x41800000);
    local[9] = local[9] - D_001D2A14;
    local[10] = local[10] + D_001D411C;
    local[11] = local[11] - D_001D31C8;
    goto done;
  }
  func_0011CFC0(param_1 + 0x54, 0);
done:
  func_0010FF70(param_2, local);
}
