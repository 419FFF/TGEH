/* _func_00047E40: the closest attempt so far, 96.1% match, by permuter; it belongs in src/auto/text_000471B0.cpp */

void __cdecl _func_00047E40(float *src, float *dst, float limit)
{
  int _func_00131060(...);
  int _func_00130DD0(float *, float *, float *, float);
  extern float _D_001D27B8;
  float out[3];
  float local[4];
  _func_00131060(src, dst, local);
  if (local[3] != _D_001D27B8)
  {
    if (local[3] > _D_001D27B8)
    {
      if (!(local[3] > limit))
      {
        goto copy;
      }
      local[3] = limit;
    }
    else
    {
      if (!(local[3] < (-limit)))
      {
        goto copy;
      }
      local[3] = -limit;
    }
    _func_00130DD0(out, dst, local, local[3]);
    dst[0] = out[0];
    dst[1] = out[1];
    dst[2] = out[2];
    return;
  }
  copy:
  dst[0] = src[0];

  dst[1] = src[1];
  dst[2] = src[2];
}
