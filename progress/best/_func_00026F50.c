/* _func_00026F50: the closest attempt so far, 97.0% match, by deep-permuter; it belongs in src/auto/text_00026990.cpp */

int func_00026F50(PathGrid *grid, int start, unsigned int *out, volatile long limit)
{
  unsigned char x = start % grid->width;
  unsigned char y = start / grid->width;
  unsigned short pos = start;
  unsigned int path[500];
  unsigned int n = 0;
  while (n != limit)
  {
    unsigned short cost;
    if (pos == grid->start)
    {
      if ((n == 0) || ((n == 1) && (out[0] == grid->start)))
      {
        out[0] = grid->start;
        out[1] = start;
        return 2;
      }
      else
      {
        unsigned int i;
        for (i = 0; n != 0; i++, n--)
        {
          out[i] = path[n - 1];
        }

        return i;
      }
    }
    cost = grid->cells[pos].cost - grid->cells[pos].weight;
    if ((x != 0) && (grid->cells[pos - 1].cost == cost))
    {
      pos--;
      x--;
      path[n++] = (y * grid->width) + x;
    }
    else
      if ((x != (grid->width - 1)) && (grid->cells[pos + 1].cost == cost))
    {
      pos++;
      x++;
      path[n++] = (y * grid->width) + x;
    }
    else
      if ((y != 0) && (grid->cells[pos - grid->width].cost == cost))
    {
      pos -= grid->width;
      y--;
      path[n++] = (y * grid->width) + x;
    }
    else
      if ((y != (grid->width - 1)) && (grid->cells[pos + grid->width].cost == cost))
    {
      pos += grid->width;
      y++;
      path[n++] = (y * grid->width) + x;
    }
    else
    {
      return 0;
    }
  }

  return 0;
}
