/* _func_0010F29B@12: the closest attempt so far, 24.9% match, by deep-permuter; it belongs in src/auto/text_0010E40E.cpp */

float *__stdcall func_0010F29B(float *out, float *a, float *b)
{
  __m128 *x = (__m128 *) a;
  int new_var2;
  __m128 *y = (__m128 *) b;
  int i;
  unsigned char new_var;
  y = (__m128 *) out;
  for (i = 0; i < 4; i++)
  {
    new_var = i;
    new_var2 = i;
    y[new_var] = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x[new_var2], x[new_var2], 0x00), y[0]), _mm_mul_ps(_mm_shuffle_ps(x[new_var], x[i], 0x55), y[1])), _mm_mul_ps(_mm_shuffle_ps(x[new_var], x[new_var2], 0xaa), y[2])), _mm_mul_ps(_mm_shuffle_ps(x[new_var2], x[new_var], 0xff), y[i = 3]));
  }

  return out;
}
