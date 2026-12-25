/* _func_000696A0: the closest attempt so far, 98.2% match, by deep-permuter; it belongs in src/auto/text_00068AC0.cpp */

void _func_000696A0(float *pos, float radius, int *out, volatile unsigned int skip)
{
  extern int D_00324AFC;
  float func_0012E9D0(int *);
  void func_001100A0(int *, int *);
  void func_0012F7A0(int *, int);
  float func_0012E870(float *, int *);
  int *node;
  int *list;
  int *obj;
  int count;
  int i;
  int mat;
  int v[4];
  int mat2;
  int v2[4];
  float r2;
  float r22;
  out[0x25b] = 0;
  count = _func_00069540((int) pos, *((int *) (&radius)), (int) out, D_00324AFC);
  for (i = 0; i != (*((int *) (D_00324AFC + 0xe4))); i++)
  {
    if ((*((unsigned int *) ((D_00324AFC + (i * 8)) + 0xec))) > 1)
    {
      break;
    }
    list = *((int **) ((D_00324AFC + (i * 8)) + 0xe8));
    for (node = (int *) list[0xa5]; node != 0; node = (int *) node[0])
    {
      obj = (int *) node[2];
      if ((((obj != ((int *) skip)) && (!((*((unsigned char *) (obj[0xb] + 0x20))) & 1))) && ((*(((unsigned char *) obj) + 0x11)) & 2)) && (count != 200))
      {
        if (((*(((char *) obj) + 0x14)) == 1) || ((*(((char *) obj) + 0x14)) == 3))
        {
          func_000695A0(pos, radius, (int *) obj[0xb], (int) obj, 1, out, &count);
        }
        if (((*(((char *) obj) + 0x14)) == 2) || ((*(((char *) obj) + 0x14)) == 4))
        {
          r2 = (radius * radius) + func_0012E9D0(obj + 0xc);
          func_001100A0((int *) obj[0xb], &mat);
          v[0] = obj[0x10];
          v[1] = obj[0x11];
          v[2] = obj[0x12];
          func_0012F7A0(v, mat);
          if (func_0012E870(pos, v) < r2)
          {
            out[count * 3] = 1;
            out[(count * 3) + 2] = (int) obj;
            out[(count * 3) + 1] = 0;
            count++;
          }
        }
      }
    }

    for (node = (int *) list[0xae]; node != 0; node = (int *) node[0])
    {
      obj = (int *) node[2];
      if ((((obj != ((int *) skip)) && (!((*((unsigned char *) (obj[0xb] + 0x20))) & 1))) && ((*(((unsigned char *) obj) + 0x11)) & 2)) && (count != 200))
      {
        if (((*(((char *) obj) + 0x14)) == 1) || ((*(((char *) obj) + 0x14)) == 3))
        {
          func_000695A0(pos, radius, (int *) obj[0xb], (int) obj, 1, out, &count);
        }
        if (((*(((char *) obj) + 0x14)) == 2) || ((*(((char *) obj) + 0x14)) == 4))
        {
          r22 = (radius * radius) + func_0012E9D0(obj + 0xc);
          func_001100A0((int *) obj[0xb], &mat2);
          v2[0] = obj[0x10];
          v2[1] = obj[0x11];
          v2[2] = obj[0x12];
          func_0012F7A0(v2, mat2);
          if (func_0012E870(pos, v2) < r22)
          {
            out[count * 3] = 0;
            out[(count * 3) + 2] = (int) obj;
            out[(count * 3) + 1] = 0;
            count++;
          }
        }
      }
    }

  }

  out[0x25b] = count;
}
