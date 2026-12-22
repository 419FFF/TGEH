/* _func_0010F29B@12: the closest attempt so far, 16.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0010E40E.cpp */

float *__stdcall func_0010F29B(float *out, float *a, float *b)
{
    __m128 *o = (__m128 *)out, *x = (__m128 *)a, *y = (__m128 *)b;
    int i;
    for (i = 0; i < 4; i++)
        o[i] = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x[i], x[i], 0x00), y[0]), _mm_mul_ps(_mm_shuffle_ps(x[i], x[i], 0x55), y[1])), _mm_mul_ps(_mm_shuffle_ps(x[i], x[i], 0xaa), y[2])), _mm_mul_ps(_mm_shuffle_ps(x[i], x[i], 0xff), y[3]));
    return out;
}
