/* _func_000F46A0: the closest attempt so far, 56.0% match, by autopilot; it belongs in src/auto/text_000F41E0.cpp */

void func_000F46A0(void)
{
  int func_000B5650(...);
  int func_0012F120(...);
  int func_001364D0(...);
  extern int D_00324820;
  int func_00133F30(...);
  extern int D_00324824;
  int func_0013C980(...);
  extern int D_0032483C;
  extern int D_00324828;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_90;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_50 [76];
  
  bVar4 = 0;
  cVar1 = func_000B5650(5);
  if (cVar1 == '\0') {
    func_0012F120(local_50);
    func_001364D0(local_50);
    puVar3 = &local_a8;
    for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
    }
    local_a8 = 2;
    local_a4 = 2;
    local_80 = 4;
    local_7c = 5;
    local_a0 = D_00324820;
    local_90 = 3;
    local_60 = 0;
    local_64 = 0;
    local_5c = 0;
    func_00133F30(&local_a8);
    if (D_00324824 != 0) {
      func_0013C980(D_0032483C,D_00324828,0);
    }
  }
  return;
}
