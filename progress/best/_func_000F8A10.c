/* _func_000F8A10: the closest attempt so far, 66.7% match, by autopilot; it belongs in src/auto/text_000F86E0.cpp */

void func_000F8A10(int param_1)
{
  int func_000F8580(...);
  int func_000F80F0(...);
  int func_00110170(...);
  int func_000688D0(...);
  int func_001100A0(...);
  int func_0012F730(...);
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar3 = param_1;
  if (((*(char *)(param_1 + 0x284) != '\0') && (*(char *)(param_1 + 0x28c) == '\0')) &&
     (cVar4 = func_000F8580(*(undefined4 *)(param_1 + 0xe0)), cVar4 != '\0')) {
    func_000F80F0(1);
    func_00110170(*(undefined4 *)(iVar3 + 0xe0));
    func_000F80F0(0);
    func_000688D0(iVar3);
    uVar6 = 0;
    *(undefined1 *)(iVar3 + 0x28c) = 1;
    if (*(int *)(iVar3 + 0x27c) != 0) {
      iVar7 = 0;
      do {
        func_001100A0(*(undefined4 *)(iVar7 + *(int *)(iVar3 + 0x280)),&param_1);
        puVar1 = (undefined4 *)(iVar7 + *(int *)(iVar3 + 0x280));
        func_0012F730(puVar1 + 2,*puVar1,param_1);
        fVar2 = *(float *)(*(int *)(*(int *)(iVar3 + 0x280) + iVar7) + 0xd8);
        iVar5 = *(int *)(iVar3 + 0x280) + iVar7;
        uVar6 = uVar6 + 1;
        iVar7 = iVar7 + 0x18;
        *(float *)(iVar5 + 4) = fVar2 * fVar2;
      } while (uVar6 < *(uint *)(iVar3 + 0x27c));
    }
  }
  return;
}
