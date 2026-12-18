/* _func_00128A80: the closest attempt so far, 99.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_001280C0.cpp */

void func_00128A80(int param_1, char param_2)
{
  extern undefined D_00331AF4;
  int func_0011BDD0(...);
  int func_0013A0A0(...);
  int func_0013A020(...);
  int func_00110060(...);
  int func_0013ABE0(...);
  int func_0013AC60(...);
  int func_0013AC50(...);
  int func_001289C0(...);
  int func_0013AC00(int, float);
  int func_0013AD40(...);
  int func_001288B0(...);
  int func_0013AC20(...);
  int func_0013AA30(...);
  int func_0011C3E0(...);
  int func_0011C3B0(...);
  int uVar2;
  __declspec(align(16)) char local_50[64];
  if (*(int *)(param_1 + 0xec) != 0) {
    if (*(int *)(param_1 + 0xf0) == 0) {
      uVar2 = func_0011BDD0(*(int *)(param_1 + 0xec), 0);
      if ((*(unsigned char *)(param_1 + 0x108) & 2) != 0) {
        uVar2 = func_0013A020(uVar2, 0x3f800000);
      } else {
        uVar2 = func_0013A0A0(uVar2, 0x3f800000);
      }
      *(int *)(param_1 + 0xf0) = uVar2;
      ((short *)*(int *)(param_1 + 0xec))[0x15]--;
    }
    if ((*(unsigned char *)(param_1 + 0x108) & 2) == 0) {
      func_00110060(param_1, local_50);
      func_0013ABE0(*(int *)(param_1 + 0xf0), *(int *)(param_1 + 0xf8), *(int *)(param_1 + 0xfc));
      func_0013AC60(*(int *)(param_1 + 0xf0), (signed char)*(unsigned char *)(param_1 + 0x108) & 1);
      func_0013AC50(*(int *)(param_1 + 0xf0), *(int *)(param_1 + 0x10c));
      func_001289C0(param_1, 0);
    }
    func_0013AC00(*(int *)(param_1 + 0xf0), (float)((longdouble)*(float *)(param_1 + 0x100) * (longdouble)*(float *)(param_1 + 0xf4)));
    func_0013AD40(*(int *)(param_1 + 0xf0), *(int *)(param_1 + 0x110));
    if (*(int *)(param_1 + 0x104) == -1) {
      uVar2 = func_001288B0(param_1);
      *(int *)(param_1 + 0x104) = uVar2;
    }
    func_0013AC20(*(int *)(param_1 + 0xf0), *(int *)(param_1 + 0x104));
    func_0013AA30(*(int *)(param_1 + 0xf0), param_2 != 0);
    func_0011C3E0(param_1 + 0xe0);
    func_0011C3B0(&D_00331AF4, param_1 + 0xe0, param_1);
  }
}
