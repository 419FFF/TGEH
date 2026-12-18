/* _func_000F4760: the closest attempt so far, 88.9% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000F41E0.cpp */

void func_000F4760(void)
{
  int func_001229B0(...);
  extern undefined D_001D5580;
  int func_00063F30(...);
  int func_0011F890(...);
  extern undefined D_001D68E4;
  int func_0012FE20(...);
  int func_001105E0(...);
  int func_0010FB70(...);
  extern undefined4 D_00324884;
  int func_0009C590(...);
  extern undefined D_001DCE38;
  extern undefined4 D_0032485C;
  extern undefined D_001DCE2C;
  extern undefined4 D_00324888;
  extern undefined D_001DCE24;
  int func_00110300(...);
  extern undefined D_001DCE18;
  int func_00110330(...);
  int func_00110420(...);
  extern undefined4 D_00324848;
  extern undefined4 D_00324850;
  extern undefined4 D_003248A0;
  extern int D_00324844,D_0032487C,D_00324880;
  int func_0012F120(...),func_00131990(...);
  extern char D_001D29C7;
  int iVar1;
  undefined4 uVar2;
  __declspec(align(16)) char local_50[64];
  
  D_00324844 = func_001229B0(((undefined *)&D_001D5580));
  func_00063F30(D_00324844,0x3f99999a,0x3fcccccd);
  {
  F4760Params a;
  a.kind = 1;
  a.flags[1] = 0;
  a.scale = 1.0f;
  a.tail[0] = 0;
  a.tail[1] = 0;
  a.color[0] = 1.0f;
  a.color[1] = 1.0f;
  a.color[2] = 1.0f;
  D_0032487C = func_0011F890(((undefined *)&D_001D68E4),&a);
  }
  func_0012F120(local_50);
  func_0012FE20(local_50,0xc02fedd6,0x4016cbdc,0);
  func_001105E0(D_0032487C,local_50,0);
  {
  F4760Params a;
  a.kind = 0;
  a.scale = 1.0f;
  a.color[0] = 0.3f;
  a.color[1] = 0.3f;
  a.color[2] = 0.4f;
  D_00324880 = func_0011F890(((undefined *)&D_001D68E4),&a);
  }
  func_0010FB70(D_00324844,D_0032487C,3);
  func_0010FB70(D_00324844,D_00324880,3);
  func_00131990(((undefined *)&D_001D29C7));
  D_00324884 = func_0009C590(((undefined *)&D_001DCE38));
  D_0032485C = func_0009C590(((undefined *)&D_001DCE2C));
  D_00324888 = func_0009C590(((undefined *)&D_001DCE24));
  if (D_0032485C != 0) {
    func_00110330(func_00110300(*(undefined4 *)(D_0032485C + 0x2c),((undefined *)&D_001DCE18),0x18),0);
  }
  if ((D_00324884 != 0) && (iVar1 = *(int *)(D_00324884 + 0x2c), *(volatile int *)(iVar1 + 0x2c) != 0)) {
    func_00110420(**(undefined4 **)(iVar1 + 0x2c),iVar1);
  }
  if ((D_0032485C != 0) && (iVar1 = *(int *)(D_0032485C + 0x2c), *(volatile int *)(iVar1 + 0x2c) != 0)) {
    func_00110420(**(undefined4 **)(iVar1 + 0x2c),iVar1);
  }
  if ((D_00324888 != 0) && (iVar1 = *(int *)(D_00324888 + 0x2c), *(volatile int *)(iVar1 + 0x2c) != 0)) {
    func_00110420(**(undefined4 **)(iVar1 + 0x2c),iVar1);
  }
  D_00324848 = 0;
  D_00324850 = 0;
  D_003248A0 = 0;
  return;
}
