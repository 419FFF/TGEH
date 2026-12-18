/* _func_000DAE60: the closest attempt so far, 98.2% match, by opencode-grok-4.7-3; it belongs in src/auto/text_000DA370.cpp */

void _func_000DAE60(void)
{
  extern undefined4 D_0031E514;
  extern int D_0031B864;
  extern M_000DA570 D_0031B870;
  int func_00011CB0(...);
  int func_000D5170(...);
  int func_000D51E0(...);
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = D_0031E514;
  iVar3 = iVar1 + 0x6d0;
  func_00011CB0(iVar3, iVar1 + 0x710);
  func_000D5170(iVar3, *(undefined4 *)(iVar1 + 0x6c4));
  iVar3 = iVar1 + 0xb0;
  func_00011CB0(iVar3, iVar1 + 0xf0);
  func_000D5170(iVar3, *(undefined4 *)(iVar1 + 0xa4));
  iVar3 = iVar1 + 0x7a0;
  func_00011CB0(iVar3, iVar1 + 0x7e0);
  func_000D5170(iVar3, *(undefined4 *)(iVar1 + 0x794));
  iVar3 = iVar1 + 0x410;
  func_00011CB0(iVar3, iVar1 + 0x450);
  func_000D5170(iVar3, *(undefined4 *)(iVar1 + 0x404));
  iVar3 = iVar1 + 0x4c0;
  func_00011CB0(iVar3, iVar1 + 0x500);
  func_000D5170(iVar3, *(undefined4 *)(iVar1 + 0x4b4));
  iVar3 = iVar1 + 0x550;
  func_00011CB0(iVar3, iVar1 + 0x590);
  func_000D5170(iVar3, *(undefined4 *)(iVar1 + 0x544));
  iVar3 = iVar1 + 0x144;
  iVar2 = 5;
  do {
    *(volatile int *)(iVar3 - 4) = *(volatile int *)(iVar3 + 0x3c);
    *(volatile int *)(iVar3 + 0x00) = *(volatile int *)(iVar3 + 0x40);
    *(volatile int *)(iVar3 + 0x04) = *(volatile int *)(iVar3 + 0x44);
    *(volatile int *)(iVar3 + 0x08) = *(volatile int *)(iVar3 + 0x48);
    *(volatile int *)(iVar3 + 0x0c) = *(volatile int *)(iVar3 + 0x4c);
    *(volatile int *)(iVar3 + 0x10) = *(volatile int *)(iVar3 + 0x50);
    *(volatile int *)(iVar3 + 0x14) = *(volatile int *)(iVar3 + 0x54);
    *(volatile int *)(iVar3 + 0x18) = *(volatile int *)(iVar3 + 0x58);
    *(volatile int *)(iVar3 + 0x1c) = *(volatile int *)(iVar3 + 0x5c);
    *(volatile int *)(iVar3 + 0x20) = *(volatile int *)(iVar3 + 0x60);
    *(volatile int *)(iVar3 + 0x24) = *(volatile int *)(iVar3 + 0x64);
    *(volatile int *)(iVar3 + 0x28) = *(volatile int *)(iVar3 + 0x68);
    *(volatile int *)(iVar3 + 0x2c) = *(volatile int *)(iVar3 + 0x6c);
    *(volatile int *)(iVar3 + 0x30) = *(volatile int *)(iVar3 + 0x70);
    *(volatile int *)(iVar3 + 0x34) = *(volatile int *)(iVar3 + 0x74);
    *(volatile int *)(iVar3 + 0x38) = *(volatile int *)(iVar3 + 0x78);
    func_000D5170(iVar3 - 4, *(volatile int *)(iVar3 - 0x10));
    iVar3 = iVar3 + 0x90;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  D_0031B870 = *(M_000DA570 *)(iVar1 + 0xc30);
  _ReadWriteBarrier();
  func_000D51E0(&D_0031B870, D_0031B864);
  return;
}
