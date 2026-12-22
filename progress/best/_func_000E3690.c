/* _func_000E3690: the closest attempt so far, 98.0% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_000E2F50.cpp */

void func_000E3690(int param_1, int param_2, float param_3)
{
  extern int D_00307DF8, D_003080FC;
  extern char D_001DC034;
  extern float D_001D27B8;
  int func_000E35C0(...);
  int func_0012F120(...);
  int func_0009C6A0(...);
  int func_00110060(...);
  int func_0012E650(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_000120B0(int, float, int, int);
  int iVar2;
  int in[3];
  __declspec(align(16)) int mb[16];
  __declspec(align(16)) int ma[16];

  if (param_2 == param_1 + 0xb08) {
    param_2 = param_1 + 0xa94;
  }
  func_000E35C0(param_1, param_2);
  func_0012F120(ma);
  iVar2 = func_0009C6A0(*(int *)(param_2 + 0x10), &D_001DC034);
  func_00110060(*(int *)(iVar2 + 0x2c), mb);
  in[0] = *(int *)(D_00307DF8 + 0xe8);
  in[1] = *(int *)(D_00307DF8 + 0xec);
  in[2] = *(int *)(D_00307DF8 + 0xf0);
  in[1] = 0;
  func_0012E650(mb + 12, in);
  ma[12] = mb[12 + 0];
  ma[13] = mb[12 + 1];
  ma[14] = mb[12 + 2];
  func_001105E0(*(int *)(D_00307DF8 + 0x2c), ma, 0);
  func_00110000(*(int *)(D_00307DF8 + 0x2c));
  float zero = D_001D27B8;
  **(int **)(D_00307DF8 + 0x110) = 2;
  D_003080FC = *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 0xb88) = param_2;
  if (param_3 != zero) {
    func_000120B0(D_00307DF8 + 0x150, param_3, 1, 1);
  }
}
