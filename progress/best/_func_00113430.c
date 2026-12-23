/* _func_00113430: the closest attempt so far, 90.9% match, by deep-permuter; it belongs in src/auto/text_001127A0.cpp */

void func_00113430(int *p)
{
  int *new_var;
  int func_00116A90(...);
  int func_0011B4F0(...);
  int func_0012F2E0(...);
  int func_00116FB0(...);
  int r = func_00116A90(0x4c, 1, 1);
  new_var = (int *) (r + 8);
  *((int *) p[2]) = r;
  *((int *) (r + 4)) = p[0];
  *((int *) (r + 8)) = func_00116A90(p[0] * 0xf0, 1, 1);
  unsigned i;
  unsigned j;
  unsigned k;
  unsigned n;
  int a = 0;
  int b;
  i = 0;
  if (i < (*((unsigned *) (r + 4))))
  {
    b = 0;
    do
    {
      char *src = (char *) (p[1] + a);
      char *dst = (char *) ((*new_var) + b);
      char c;
      do
      {
        c = *(src++);
        *(dst++) = c;
      }
      while (c);
      *((int *) (((*((int *) (r + 8))) + b) + 0x2c)) = -1;
      for (j = 0; 0, j < (*((unsigned *) (r + 4))); ++j)
      {
        if ((i != j) && (!func_0011B4F0((p[1] + a) + 0x20, p[1] + (j * 0x110))))
        {
          *((unsigned *) (((*new_var) + b) + 0x2c)) = j;
          break;
        }
      }

      ++i;
      a += 0x110;
      b += 0xf0;
    }
    while (i < (*((unsigned *) (r + 4))));
  }
  n = 0;
  while (n < (*((unsigned *) (r + 4))))
  {
    for (j = 0; j < (*((unsigned *) (r + 4))); ++j)
    {
      for (k = 0; k < n; ++k)
      {
        if ((*((unsigned char *) ((r + 12) + k))) == j)
        {
          break;
        }
      }

      if (k < n)
      {
        continue;
      }
      unsigned parent = *((unsigned *) (((*new_var) + (j * 0xf0)) + 0x2c));
      if (parent != (-1))
      {
        for (k = 0; k < n; ++k)
        {
          if ((*((unsigned char *) ((r + 12) + k))) == parent)
          {
            break;
          }
        }

        if (k >= n)
        {
          j = parent - 1;
          continue;
        }
      }
      *((unsigned char *) ((r + 12) + (n++))) = (unsigned char) j;
    }

  }

  for (i = 0; i < (*((unsigned *) (r + 4))); ++i)
  {
    unsigned idx = *((unsigned char *) ((r + 12) + i));
    int base = p[1];
    int off = idx * 0xf0;
    int parent = *((int *) (((*((int *) (r + 8))) + off) + 0x2c));
    int out = (*((int *) (r + 8))) + off;
    int in = idx * 0x110;
    int *dst = (int *) out;
    int *src = (int *) ((base + in) + 0x40);
    dst[12] = src[0];
    dst[13] = src[1];
    dst[14] = src[2];
    dst[15] = src[3];
    dst[16] = src[4];
    dst[17] = src[5];
    dst[18] = src[6];
    dst[19] = src[7];
    dst[20] = src[8];
    dst[21] = src[9];
    dst[22] = src[10];
    dst[23] = src[11];
    dst[24] = src[12];
    dst[25] = src[13];
    dst[26] = src[14];
    dst[27] = src[15];
    dst = (int *) (((*((int *) (r + 8))) + off) + 0x70);
    src = (int *) ((p[1] + in) + 0x80);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
    dst[12] = src[12];
    dst[13] = src[13];
    dst[14] = src[14];
    dst[15] = src[15];
    dst = (int *) (((*new_var) + off) + 0xb0);
    src = (int *) ((p[1] + in) + 0x40);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
    dst[12] = src[12];
    dst[13] = src[13];
    dst[14] = src[14];
    dst[15] = src[15];
    if (parent != (-1))
    {
      func_0012F2E0(((*((int *) (r + 8))) + off) + 0xb0, ((*((int *) (r + 8))) + (parent * 0xf0)) + 0x70);
    }
  }

  func_00116FB0(p[1]);
  func_00116FB0(p);
}
