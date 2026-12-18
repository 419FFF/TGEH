/* _func_00011DA0: the closest attempt so far, 82.8% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00011000.cpp */

void func_00011DA0(void)
{
  extern int D_002EAF84, D_002EAF88, D_00313B54, D_00308158;
  extern char D_001D2858, D_001D2848, D_001D2838, D_001D2824, D_001D2810;
  int func_000F9280(...);
  int func_00110300(...);
  D_002EAF84 = 0;
  D_002EAF88 = 0;
  switch (D_00313B54) {
  case 3:
    D_002EAF84 = func_000F9280(&D_001D2824);
    D_002EAF88 = func_000F9280(&D_001D2810);
    break;
  case 5:
    D_002EAF84 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001D2848, 0);
    D_002EAF88 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001D2838, 0);
    break;
  case 7:
    D_002EAF84 = func_000F9280(&D_001D2858);
  }
}
