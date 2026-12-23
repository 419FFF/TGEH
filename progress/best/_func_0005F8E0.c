/* _func_0005F8E0: the closest attempt so far, 55.9% match, by deep-permuter; it belongs in src/auto/text_0005EB20.cpp */

unsigned char __cdecl _func_0005F8E0(int p, int q, float *out, int axis)
{
  float v[12];
  double t;
  double d;
  int n = 0;
  func_0012F810(v, p, q);
  func_0012F810(v + 4, p + 0x10, q);
  func_0012F810(v + 8, p + 0x20, q);
  d = v[5 - axis] - v[1 - axis];
 goto dummy_label_450445; dummy_label_450445: ;
  if (d != D_001D27B8)
  {
    t = v[5 - axis] / d;
    if ((t >= D_001D27B8) && (t <= D_001D27B0))
    {
      out[0] = (t * v[axis]) + ((D_001D27B0 - t) * v[axis + 4]);
      out[1] = (t * v[2]) + ((D_001D27B0 - t) * v[6]);
      ++n;
    }
  }
  d = v[9 - axis] - v[5 - axis];
  if (d != D_001D27B8)
  {
    t = v[9 - axis] / d;
    if ((t >= D_001D27B8) && (t <= D_001D27B0))
    {
      out[n * 2] = ((D_001D27B0 - t) * v[axis + 8]) + (t * v[axis + 4]);
      out[(n * 2) + 1] = ((D_001D27B0 - t) * v[10]) + (t * v[6]);
      ++n;
    }
  }
  d = v[1 - axis] - v[9 - axis];
  if (d != D_001D27B8)
  {
    t = v[1 - axis] / d;
    if ((t >= D_001D27B8) && (t <= D_001D27B0))
    {
      out[n * 2] = ((D_001D27B0 - t) * v[axis]) + (t * v[axis + 8]);
      out[(n * 2) + 1] = ((D_001D27B0 - t) * v[2]) + (t * v[10]);
      ++n;
    }
  }
  return n == 2;
}
