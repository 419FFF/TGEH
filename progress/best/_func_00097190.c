/* _func_00097190: the closest attempt so far, 54.2% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00096F70.cpp */

void _func_00097190(void)
{
  extern float D_00307C98, D_001D7230, D_001D27B0, D_00307C9C, D_001D333C, D_001D27B8, D_00307CA0, D_00307CA4, D_0032923C;
  if ((D_00307C98 = (double)D_00307C98 + D_001D7230) > D_001D27B0) {
    D_00307C98 = (double)D_00307C98 - D_001D27B0;
  }
  if ((D_00307C9C = (double)D_00307C9C + D_001D333C) > D_001D27B0) {
    D_00307C9C = (double)D_00307C9C - D_001D27B0;
  }
  if (D_00307CA0 >= D_001D27B8) {
    D_00307CA4 = (double)D_0032923C - D_00307CA0;
    *(int *)&D_00307CA0 = *(int *)&D_0032923C;
    return;
  }
  *(int *)&D_00307CA4 = 0;
  *(int *)&D_00307CA0 = *(int *)&D_0032923C;
}
