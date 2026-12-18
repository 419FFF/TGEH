/* _func_00056C00: the closest attempt so far, 97.7% match, by permuter; it belongs in src/auto/text_00055E00.cpp */

char func_00056C00(char *a, char *b)
{
  __declspec(align(8)) int v[2];
  if (b[0x172] && (a[0x11] & 2))
  {
    v[0] = *((int *) (a + 0xf4));
    v[1] = *((int *) (a + 0xfc));
    double d = func_0012E910(v);
    *((float *) (b + 0x88)) = (float) (d + d);
    if ((d + d) == D_001D27B8)
    {
      v[1] = *(a + 0x38);
      v[0] = *((int *) (a + 0x30));
      d = func_0012E910(v);
      *((float *) (b + 0x88)) = (float) (d + d);
    }
    b[0x172] = 0;
  }
  if ((*((int *) (a + 0x60))) == 0)
  {
    func_0007E470(a);
  }
  switch (*((int *) b))
  {
    case 0:
      func_0004FFB0(a, b);
      break;

    case 1:
      func_00051230(a, b);
      break;

    case 2:
      func_00051E50(a, b);
      break;

    case 3:
      func_00052D00(a, b);
      break;

    case 4:
      func_00050860(a, b);
      break;

    case 5:
      if (0)
    {
    }
      func_00053430(a, b);
      break;

    case 8:
      func_000546E0(a, b);
      break;

    case 10:
      func_00054D50(a, b);
      break;

    case 11:
      func_00055E90(a, b);
      break;

    case 12:
      func_00050130(a, b);
      break;

  }

  if (a[0x174])
  {
    a[0x174] = 0;
  }
  return 0;
}
