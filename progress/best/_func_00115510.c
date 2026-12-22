/* _func_00115510: the closest attempt so far, 86.4% match, by claude-opus-5-5-low-3; it belongs in src/auto/text_001154A0.cpp */

int func_00115510(int param_1)
{
  int func_0011BDD0(...); extern int D_0000FFFF;
  int f = func_0011BDD0(*(int *)(param_1 + 0x30), 0);
  int result = (int)&D_0000FFFF;
  if (f) {
    unsigned int n = *(unsigned short *)(f + 2);
    unsigned int i;
    for (i = 0; i < n; i++) {
      if ((*(int **)(f + 0xc))[i]) {
        result = *(unsigned short *)(f + 6) - 1;
        break;
      }
    }
  }
  --*(short *)(*(int *)(param_1 + 0x30) + 0x2a);
  return result;
}
