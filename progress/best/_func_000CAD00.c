/* _func_000CAD00: the closest attempt so far, 43.5% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000CAA90.cpp */

unsigned char func_000CAD00(int id, int dx, int dz, int dy, unsigned char check)
{
  extern char D_00317278;
  extern char D_001E4B50;
  int (*dst)[11][11] = (int (*)[11][11])&D_00317278;
  int (*src)[11][11] = (int (*)[11][11])&D_001E4B50;
  int z, y, x, v, zz, yy, xx;

  memset(&D_00317278, 0, 0xf2 * 4);
  for (z = 0; z < 2; z++) {
    for (y = 0; y < 11; y++) {
      for (x = 0; x < 11; x++) {
        v = src[z][y][x];
        if (v != 0) {
          if (v == id + 1) {
            if (check) {
              zz = (dz + z) * 11;
              yy = y + dy;
              xx = x + dx;
              if (zz < 0 || zz >= 0x16 || yy < 0 || yy >= 11 || xx < 0 || xx >= 11 ||
                  ((int *)&D_00317278)[(zz + yy) * 11 + xx] != 0)
                return 0;
            }
            ((int *)&D_00317278)[((dz + z) * 11 + y + dy) * 11 + x + dx] = v;
          } else {
            dst[z][y][x] = v;
          }
        }
      }
    }
  }
  if (!check)
    memcpy(&D_001E4B50, &D_00317278, 0xf2 * 4);
  return 1;
}
