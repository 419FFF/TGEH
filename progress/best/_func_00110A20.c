/* _func_00110A20: the closest attempt so far, 96.0% match, by permuter; it belongs in src/auto/text_00110370.cpp */

unsigned char func_00110A20(float a, float b, float c, float d, float *out)
{
  float x = b - D_001D333C;
  float y = d - D_001D333C;
  if ((x < c) && (y < a))
  {
    if (b > c)
    {
      *out = b - c;
      return 1;
    }
    *out = a;
    *out = d - (*out);
    return 1;
  }
  return 0;
}
