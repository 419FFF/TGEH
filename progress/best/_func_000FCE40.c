/* _func_000FCE40: the closest attempt so far, 96.2% match, by codex-gpt-6.3-astra-high-1; it belongs in src/auto/text_000FC660.cpp */

unsigned char func_000FCE40(void)
{
  extern int D_00324884, D_0032485C, D_00324888;
  int _func_000F8FA0(int);

  if (*(int **)(*(int *)(D_00324884 + 0x2c) + 0x2c)) {
    unlinkObject(*(volatile int *)(D_00324884 + 0x2c));
  }
  if (*(int **)(*(int *)(D_0032485C + 0x2c) + 0x2c)) {
    unlinkObject(*(volatile int *)(D_0032485C + 0x2c));
  }
  if (*(int **)(*(int *)(D_00324888 + 0x2c) + 0x2c)) {
    unlinkObject(*(volatile int *)(D_00324888 + 0x2c));
  }
  _func_000F8FA0(D_00324884);
  _func_000F8FA0(D_0032485C);
  _func_000F8FA0(D_00324888);
  return 1;
}
