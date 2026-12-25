/* _func_00046730: the closest attempt so far, 98.6% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_000461D0.cpp */

int func_00046730(char *self, float *target)
{
  int func_00106210(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  int index, row, col, best, count;
  char *cells;
  float nearest;
  float delta;
  int cell[2];
  float point[2];
  float chosen[3];

  if (!*self)
    return 3;
  const float &scale = *(int *)(self + 0xc) * *(float *)(*(int *)(self + 8) + 0x74) * 0.5f;
  const float &radius = (func_00131760() + 1.0f) * scale * 0.5f;
  nearest = 3.4028235e+38f;
  cells = *(char **)(*(int *)(self + 0x28) + 4);
  index = 0;
  best = -1;
  for (row = 0; row != *(int *)(self + 0xc); row++) {
    for (col = 0; col != *(int *)(self + 0xc); col++) {
      if ((cells[2] & 0x50) == 0x50) {
        cell[0] = col;
        cell[1] = row;
        func_00106210(self + 4, cell, point);
        double dz = point[1] - target[2];
        double dx = point[0] - target[0];
        float squared = (float)(dx * dx + dz * dz);
        const float &distance = ((float (*)(int))func_00131220)(*(int *)&squared);
        delta = radius - distance;
        if (func_00131210(delta) < nearest) {
          nearest = func_00131210(delta);
          best = index;
          chosen[0] = point[0];
          chosen[2] = point[1];
        }
      }
      index++;
      cells += 4;
    }
  }
  if (best == -1)
    return 2;
  *(float *)(self + 0x5d4) = chosen[0];
  *(float *)(self + 0x5dc) = chosen[2];
  count = func_00026F50(*(int *)(self + 0x28), best, self + 0x118, 300);
  if (count == 0)
    return 2;
  *(int *)(self + 0x5c8) = func_00026EA0(*(int *)(self + 0x28), self + 0x118, count);
  return 0;
}
