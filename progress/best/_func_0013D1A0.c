/* _func_0013D1A0: the closest attempt so far, 67.7% match, by deep-permuter; it belongs in src/auto/text_0013CB60.cpp */

void func_0013D1A0(char *indices, unsigned char *weights, float *values, unsigned count, unsigned rows)
{
  extern float D_001D66D8;
  int maximum = 0;
  char *p = indices + 2;
  float *v = values;
  unsigned left = rows;
  if (left)
  {
    do
    {
      int used = 0;
      p[-2] = 'A';
      p[-1] = 'A';
      p[0] = 'A';
      p[1] = 'A';
      unsigned j = 0;
      if (count)
      {
        do
        {
          if (v[j] != D_001D27B8)
          {
            int old = p[-2];
            ++used;
            if (((old == 65) || (v[j] > v[old])) & 0xFFFFFFFF)
            {
              p[1] = p[0];
              p[0] = p[-1];
              p[-1] = old;
              p[-2] = (char) j;
            }
            else
            {
              old = p[-1];
              if ((old == 65) || (v[j] > v[old]))
              {
                p[1] = p[0];
                p[0] = old;
                p[-1] = (char) j;
              }
              else
              {
                old = p[0];
                if ((old == 65) || (v[j] > v[old]))
                {
                  p[1] = old;
                  p[0] = (char) j;
                }
                else
                  if ((p[1] == 65) || (v[j] > v[p[1]]))
                {
                  p[1] = (char) j;
                }
              }
            }
          }
          ++j;
        }
        while (j < count);
      }
      if (!used)
      {
        p[-2] = 0;
      }
      if (used > maximum)
      {
        maximum = used;
      }
      v += count;
      p += 4;
    }
    while (--left);
  }
  maximum = 0;
  unsigned row = 0;
  unsigned base = 0;
  int offset = ((char *) weights) - indices;
  p = indices + 2;
  if (rows)
  {
    do
    {
      float a = (p[-2] == 65) ? (0.0f) : (values[base + p[-2]]);
      int ib = base + p[-1];
      int ic = base + p[0];
      int id = base + p[1];
      double b = (p[-1] == 65) ? ((double) D_001D27B8) : (values[ib]);
      double c = (p[0] == 65) ? ((double) D_001D27B8) : (values[ic]);
      double d = (p[1] == 65) ? ((double) D_001D27B8) : (values[id]);
      double scale = D_001D66D8 / (((d + c) + b) + a);
      unsigned char w1 = (__int64) (scale * b);
      p[offset - 1] = w1;
      unsigned char w2 = (int) (scale * c);
      p[offset] = w2;
      unsigned char w3 = (int) (scale * d);
      p[offset + 1] = w3;
      weights[row * 4] = (unsigned char) (((255 - w3) - w2) - w1);
      if (p[-1] == 65)
      {
        p[-1] = p[-2];
      }
 if (0) { }
      if (p[0] == 65)
      {
        p[0] = p[-1];
      }
      if (p[1] == 65)
      {
        p[1] = p[0];
      }
      ++row;
      base += count;
      p += 4;
    }
    while (row < rows);
  }
}
