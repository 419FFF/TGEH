/* _func_000CAD00: the closest attempt so far, 57.9% match, by deep-permuter; it belongs in src/auto/text_000CAA90.cpp */

unsigned char func_000CAD00(int id, int dx, int dz, int dy, unsigned char check)
{
  extern char D_00317278;
  extern char D_001E4B50;
  int (*dst)[11][11] = (int (*)[11][11]) (&D_00317278);
  int x;
  int *new_var3;
  int (*src)[11][11] = (int (*)[11][11]) (&D_001E4B50);
  int z;
  int y;
  int new_var;
  int v;
  int zz;
  int new_var2;
  volatile char yy;
  volatile unsigned int xx;
  memset(&D_00317278, 0, 0xf2 * 4);
  for (z = 0; z < 2; z++)
  {
    for (y = 0; y < 11; y++)
    {
      for (x = 0; x < 11; x++)
      {
        do
        {
          v = src[z][y][x];
        }
        while (0);
        if (v != 0)
        {
          if (v == (id + 1))
          {
            if (check)
            {
              zz = (dz + z) * 11;
              yy = y + dy;
              new_var2 = 0;
              new_var = x + dx;
              new_var = yy >= 11;
              xx = new_var;
              new_var3 = (int *) (&D_00317278);
              if (((((((zz < 0) || (zz >= 0x16)) || (yy < 0)) || new_var) || (xx < 0)) || (xx >= 11)) || (new_var3[((zz + yy) * 11) + xx] != 0))
              {
                if (((!x) && (!x)) && (!x))
                {
                }
                return new_var2;
              }
            }
            ((int *) (&D_00317278))[(((((((dz + z) ^ 0) * 11) + y) + dy) * 11) + x) + dx] = v;
          }
          else
          {
            dst[z][y][x] = v;
          }
        }
      }

    }

  }

  if (!check)
  {
    memcpy(&D_001E4B50, &D_00317278, 0xf2 * 4);
    if (yy)
    {
    }
  }
  return 1;
}
