/* _func_000CAD00: the closest attempt so far, 91.0% match, by claude-sonnet-5-6-medium-4; it belongs in src/auto/text_000CAA90.cpp */

unsigned char func_000CAD00(int id, int dx, int dz, int dy, unsigned char check)
{
  extern int D_00317278[], D_001E4B50[];
  int i, j, k;
  memset(D_00317278, 0, 242 * 4);
  for (i = 0; i < 2; i++) {
    for (j = 0; j < 11; j++) {
      for (k = 0; k < 11; k++) {
        int v = D_001E4B50[i * 121 + j * 11 + k];
        if (v) {
          if (v == id + 1) {
            if (check && ((dz + i) * 11 < 0 || (dz + i) * 11 >= 22 || j + dy < 0 || j + dy >= 11 ||
                          k + dx < 0 || k + dx >= 11 ||
                          D_00317278[((dz + i) * 11 + j + dy) * 11 + k + dx]))
              return 0;
            D_00317278[((dz + i) * 11 + j + dy) * 11 + k + dx] = v;
          } else {
            D_00317278[i * 121 + j * 11 + k] = v;
          }
        }
      }
    }
  }
  if (!check) memcpy(D_001E4B50, D_00317278, 242 * 4);
  return 1;
}
