/* _func_000C7D90: the closest attempt so far, 31.4% match, by deep-permuter; it belongs in src/auto/text_000C7D70.cpp */

void func_000C7D90(void)
{
  extern int D_003159A4;
  int func_00133F30(...);
  extern float D_001E4928[];
  extern float D_001E493C[];
  int func_00110060(...);
  extern int D_00315004;
  extern float D_001D27B0;
  extern float D_00314F70;
  extern float D_00314F74;
  extern float D_00314F78;
  int func_000C7790(...);
  int func_000C32F0(...);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8[10];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_50[48];
  float local_20;
  float local_1c;
  float local_18;
  local_60 = D_003159A4;
  if (local_60 != (-1))
  {
    puVar5 = local_a8;
    for (iVar4 = 0x15; iVar4 != 0; iVar4 = iVar4 + (-1))
    {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }

    local_a8[0] = 0;
    local_a8[1] = 0;
    local_80 = 1;
    local_7c = 0;
    local_78 = 0;
    local_60 = 0;
    local_64 = 0;
    local_5c = 0;
    func_00133F30(local_a8);
    fVar1 = *((float *) (((undefined *) (&D_001E4928)) + (local_60 * 4)));
    fVar2 = *((float *) (((undefined *) (&D_001E493C)) + (local_60 * 4)));
    func_00110060(*((undefined4 *) (D_00315004 + 0x2c)), local_50);
    fVar3 = D_001D27B0 - fVar1;
    local_d0 = (D_00314F70 * fVar1) + (local_20 * fVar3);
    local_b8 = 0;
    local_b4 = 0x3f800000;
    local_b0 = 0;
    local_ac = 0x3f800000;
    local_cc = (D_00314F74 * fVar1) + (local_1c * fVar3);
    local_c8 = (D_00314F78 * fVar1) + (fVar3 * local_18);
    fVar1 = D_001D27B0 - fVar2;
    local_c4 = (D_00314F70 * fVar2) + (local_20 * fVar1);
    local_c0 = (D_00314F74 * fVar2) + (local_1c * fVar1);
    local_bc = (D_00314F78 * fVar2) + (fVar1 * local_18);
    func_000C7790(&local_d0, &local_c4, 0x41200000, 0x42200000, 6, 0, 0x40c90fdb, &local_b8);
  }
  func_000C32F0();
  return;
}
