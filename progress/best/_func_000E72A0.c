/* _func_000E72A0: the closest attempt so far, 57.3% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000E7120.cpp */

void func_000E72A0(void)
{
 extern float D_00323B00; extern unsigned int D_00323B10; extern int D_00323B04;
 int func_001105E0(...); int func_00086AA0(...);
 __m128 dummy = _mm_setzero_ps();
 unsigned int local[17];
 memcpy(local,&D_00323B10,64);
 *(float *)&local[13] = *(float *)&local[13] + D_00323B00;
 func_001105E0(*(int *)(D_00323B04+0x2c),local,0);
 func_00086AA0(*(int *)&D_00323B00);
}
