/* _func_000D85F0: the closest attempt so far, 96.7% match, by deep-permuter; it belongs in src/auto/text_000D8500.cpp */

void _func_000D85F0(char *param_1, char param_2)
{
  extern int D_0031E508;
  DigPos *pos = (DigPos *) param_1;
  DigWorld *world = (DigWorld *) D_0031E508;
  DigRoom *room = &world->rooms[0][(pos->row * 6) + pos->col];
  char new_var;
  char x;
  char y;
  if (param_2)
  {
    room->cells[pos->x][pos->y].tile = _D_001E5468[(char) func_000D8500(new_var = (int) room, pos->x, pos->y)];
  }
  x = pos->x;
  y = pos->y - 1;
  if (dig_open_at(room, x, y))
  {
    room->cells[x][y].tile = _D_001E5468[(char) func_000D8500((int) room, x, y)];
  }
  x = pos->x - 1;
  y = pos->y;
  if (dig_open_at(room, x, y))
  {
    room->cells[x][y].tile = _D_001E5468[(char) func_000D8500((int) room, x, y)];
  }
  x = pos->x - 1;
  y = pos->y - 1;
  if (dig_open_at(room, x, y))
  {
    room->cells[x][y].tile = _D_001E5468[(char) func_000D8500((int) room, x, y)];
  }
  if (param_2)
  {
    world->player = *pos;
  }
}
