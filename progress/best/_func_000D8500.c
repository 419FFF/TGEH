/* _func_000D8500: the closest attempt so far, 88.3% match, by deep-permuter; it belongs in src/auto/text_000D8500.cpp */

uint func_000D8500(int param_1, char x, short y)
{
  int *grid = (int *) param_1;
  uint r = 0;
  char x1 = x + 1;
  volatile short new_var;
  new_var = y;
  if (func_000D8500_blocked(grid, x1, new_var))
  {
    r = 1;
  }
  y++;
  if (func_000D8500_blocked(grid, x, y))
  {
    r |= 2;
  }
  if (func_000D8500_blocked(grid, x1, y))
  {
    r |= 4;
  }
  return r;
}
