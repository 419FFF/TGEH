#ifndef SPHERE_TRIANGLE_H
#define SPHERE_TRIANGLE_H

/* Range of three projections on an axis. The body of func_001107C0, whose own source file is text_00110370.cpp:
   the game passes min in ecx and max in edx and pops the floats in the caller, which Visual C++ 7 does only for a
   static function whose body it has seen, so its caller's file includes it here. */
static __declspec(noinline) void func_001107C0(float *min, float *max, float initial, float a, float b)
{
    *min = initial;
    *max = initial;
    if (a < *min) *min = a;
    if (a > *max) *max = a;
    if (b < *min) *min = b;
    if (b > *max) *max = b;
}

#endif
