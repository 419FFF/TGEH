/* _func_000B7680: the closest attempt so far, 89.5% match, by autopilot; it belongs in src/auto/text_000B75C0.cpp */

void func_000B7680(void)
{
  extern undefined4 D_003142F8;
  int func_0009CC90(...);
  extern undefined4 D_00308158;
  extern undefined D_001D8F34;
  extern void func_00110060(...);
  extern undefined4 D_00307DF8;
  extern undefined4 D_001D27FC;
  int func_0012E700(...);
  int func_0012F810(...);
  int func_00131210(...);
  extern void func_000400C0(...);
  extern undefined D_0031151C;
  extern int func_0009C590(...);
  extern undefined D_001D8F20;
  int func_00044C90(...);
  int func_000A4010(...);
  extern undefined4 D_003142E4;
  int func_0005CCC0(...);
  int func_000B7190(...);
  extern undefined4 D_002EEE40;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  longdouble lVar4;
  float local_70;
  undefined4 local_6c;
  float local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [48];
  undefined1 local_20 [4];
  float local_1c;
  
  if (D_003142F8 == 0) {
    iVar1 = func_0009CC90(D_00308158,((undefined *)&D_001D8F34));
    func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_50);
    local_1c = local_1c - D_001D27FC;
    func_0012E700(local_60,local_20,iVar1 + 0x48);
    func_0012F810(&local_70,local_60,iVar1);
    if (local_70 * local_70 + local_68 * local_68 <
        *(float *)(iVar1 + 0x54) * *(float *)(iVar1 + 0x54)) {
      lVar4 = (longdouble)func_00131210(local_6c);
      if (lVar4 < (longdouble)*(float *)(iVar1 + 0x58)) {
        D_003142F8 = D_003142F8 + 1;
        return;
      }
    }
  }
  else {
    D_003142F8 = D_003142F8 + 1;
    func_000400C0(1);
    if (D_003142F8 == 0x19) {
      func_000400C0(0);
      uVar3 = (uint)D_0031151C;
      D_003142F8 = 0;
      local_70 = 0.0;
      local_6c = 0;
      local_68 = 0.0;
      uVar2 = func_0009C590(((undefined *)&D_001D8F20));
      func_00044C90(uVar2,&local_70);
      func_000A4010(uVar3 - 1);
      if (((D_003142E4 == 1) || (D_003142E4 == 4)) || (D_003142E4 == 7)) {
        func_0005CCC0(0xf);
        func_000B7190();
        D_002EEE40 = 0x42700000;
      }
      if (D_0031151C == 0) {
        *(undefined1 *)(*(int *)(D_00307DF8 + 0x110) + 0x1a0) = 1;
      }
    }
  }
  return;
}
