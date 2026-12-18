/* _func_000B88B0: the closest attempt so far, 89.4% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000B8850.cpp */

void func_000B88B0(void)
{
  extern char *D_00314240;
  int func_00110060(...);
  int func_0009C590(...);
  extern char D_001D8FF4;
  extern char D_001D7064;
  extern float D_001D27FC;
  int func_00091F00(...);
  int func_00091510(...);
  extern float D_001D5050;
  int func_001105E0(...);
  int func_00110000(...);
  extern int D_00314058;
  char *iVar1;
  char *iVar2;
  char cVar4;
  unsigned int uVar5;
  char *puVar6;
  int order[3];
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m2[16];
  double t;

  iVar2 = D_00314240;
  iVar1 = iVar2 + *(int *)(iVar2 + 0x27b0) * 0x160 + 0x10;
  *(int *)(iVar1 + 0x144) = 3;
  order[0] = 0;
  order[1] = 1;
  order[2] = 2;
  if (*(int *)(iVar2 + 0x27b0) < 2) {
    cVar4 = (char)order[*(int *)(iVar2 + 0x27b0) + 1];
    *(int *)(iVar2 + 0x27b0) = order[*(int *)(iVar2 + 0x27b0) + 1];
    if (cVar4 < 3) {
      puVar6 = iVar2 + cVar4 * 0x160 - 0x14c;
      uVar5 = (unsigned char)(3 - cVar4);
      do {
        *(int *)(puVar6 + 0x2a0) = 4;
        func_00110060(*(int *)puVar6, m1);
        *(int *)(puVar6 + 0x298) = ((int *)m1)[13];
        *(int *)(iVar2 + 0x1594) = *(int *)(iVar2 + 0x1580);
        *(int *)(iVar2 + 0x15d0) = *(int *)(iVar2 + 0x15bc);
        *(int *)(iVar2 + 0x160c) = *(int *)(iVar2 + 0x15f8);
        puVar6 += 0x160;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  func_00110060(*(int *)(func_0009C590(&D_001D8FF4) + 0x2c), m2);
  t = m2[13];
  m2[13] = (float)(t + D_001D27FC);
  t = m2[12];
  m2[12] = (float)(t - D_001D27FC);
  func_00091F00(m2);
  func_00091510(&D_001D7064, *(int *)(iVar2 + 0x18a0), m2, 0, 0);
  func_00110060(*(int *)(iVar1 + 4), m1);
  t = m1[13];
  m1[13] = (float)(t - D_001D5050);
  func_001105E0(*(int *)(iVar1 + 4), m1, 0);
  func_00110000(*(int *)(iVar1 + 4));
  *(char *)(iVar1 + 0x154) = 0;
  D_00314058 = 0;
}
