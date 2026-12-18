/* _func_000CB1F0: the closest attempt so far, 26.2% match, by autopilot; it belongs in src/auto/text_000CAA90.cpp */

void func_000CB1F0(int param_1)
{
  unsigned char func_000CAE20(int p, char flag);
  extern undefined4 D_00317658;
  extern float D_001E4AC0[];
  extern undefined4 D_001D27D4;
  extern undefined4 D_0031AC70;
  extern undefined4 D_0031AC40;
  extern undefined4 D_00317640;
  extern float D_001E4ADC[];
  extern undefined4 D_0031AC74;
  int func_00022780(...);
  int func_001031C0(...);
  extern undefined4 D_00318D14;
  extern undefined D_001DAA1C;
  int func_00103990(...);
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte bVar7;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50 [19];
  
  bVar7 = 0;
  cVar1 = func_000CAE20((int)(param_1), (char)(1));
  if (cVar1 != '\0') {
    puVar6 = (undefined4 *)(param_1 * 0x40 + 0x3ff0);
    local_5c = D_00317658 - (*(float *)(((undefined *)&D_001E4AC0) + param_1 * 4) * D_001D27D4 + D_0031AC70)
    ;
    puVar4 = puVar6;
    puVar5 = local_50;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar7 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    }
    local_54 = D_0031AC40;
    local_58 = D_00317640 - (*(float *)(((undefined *)&D_001E4ADC) + param_1 * 4) * D_001D27D4 + D_0031AC74)
    ;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0x3f800000;
    func_00022780(local_50,&local_5c,&local_68,0x3fc90fdb);
    puVar4 = local_50;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + (uint)bVar7 * -2 + 1;
      puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
    }
    func_000CAE20((int)(param_1), (char)(0));
    uVar2 = func_001031C0(D_00318D14,((undefined *)&D_001DAA1C),0);
    func_00103990(uVar2);
  }
  return;
}
