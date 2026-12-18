/* _func_000EDA30: the closest attempt so far, 87.2% match, by codex-gpt-6-luna-medium-8; it belongs in src/auto/text_000ECF20.cpp */

void func_000EDA30(void)
{
  extern int D_00324650, D_00324660, D_00324664;
  extern float D_00324654, D_001D2808, D_001D2800, D_0032465C, D_00324658;
  int func_00120F60(...), func_00120F70(...), func_00120E20(...);
  double func_001219C0(...);
  if (D_00324650) {
    D_00324660 = *(int *)&D_00324654;
    D_00324654 = D_00324654 - D_001D2808;
    func_00120F60(0x3f4ccccd);
    func_00120F70(0x3f4ccccd);
    func_00120E20(0,0,0x459c4000,0x43f00000);
    if (!(func_001219C0(D_00324650) + D_00324654 >= D_001D2800 - D_0032465C)) {
      D_00324664++;
      D_00324654 = D_00324658;
    }
    func_00120E20(0,0,0x44200000,0x43f00000);
  }
}
