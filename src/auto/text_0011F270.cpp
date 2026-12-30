/* 19 functions from 0x0011EE40 to 0x0011FE22, found by Ghidra. */
#include "common.h"
struct V3f { int x, y, z; };
#include "ghidra.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* Evaluates the spline at parameter t (segment index plus fraction): writes the Catmull-Rom
   position to pos (if not NULL) and its derivative to dir (if not NULL). */
void spline_eval(int *spline, float t, float *pos, float *dir)
{
    int floor_float_to_int(float);
    int count = *spline;
    if (!*(char *)(spline + 2)) {
        if (t < 0.0f) t = 0;
        if (t > (float)(count - 1)) t = (float)(count - 1);
    }
    int seg = floor_float_to_int(t);
    t = t - (float)seg;
    int base = seg;
    int prev = base - 1, next = base + 1, next2 = base + 2;
    if (!*(char *)(spline + 2)) {
        if (prev < 0) prev = 0;
        if (next > count - 1) next = count - 1;
        if (next2 > count - 1) next2 = count - 1;
    } else {
        prev %= *(int volatile *)&count;
        int copy = base;
        seg = copy % count;
        next %= count;
        next2 %= count;
        if (prev < 0) prev += count;
        if (seg < 0) seg += count;
        if (next < 0) next += count;
        if (next2 < 0) next2 += count;
    }
    if (pos) {
        int cur = *(int volatile *)&seg;
        int nextOff = next * 4;
        float *points = (float *)*(int volatile *)&spline[1];
        int prevOff = prev * 4, next2Off = next2 * 4, curOff = cur * 4;
        float t2 = t * t, t3 = t * t2;
        float w[2];
        float &blendCur = w[0], &blendNext = w[1];
        blendCur = (t3 + t3) - t2 * 3.0f + 1.0f;
        blendNext = t2 * 3.0f - (t3 + t3);
        float tanCur = t3 - (t2 + t2) + t;
        float tanNext = t3 - t2;
        float x = ((points[nextOff + 0] - points[prevOff + 0]) * tanCur + (points[next2Off + 0] - points[curOff + 0]) * tanNext) * 0.5f + blendNext * points[nextOff + 0];
        pos[0] = x + blendCur * points[curOff + 0];
        pos[1] = ((((float *)spline[1])[nextOff + 1] - ((float *)spline[1])[prevOff + 1]) * tanCur + (((float *)spline[1])[next2Off + 1] - ((float *)spline[1])[curOff + 1]) * tanNext) * 0.5f + blendNext * ((float *)spline[1])[nextOff + 1] + blendCur * ((float *)spline[1])[curOff + 1];
        pos[2] = ((((float *)spline[1])[nextOff + 2] - ((float *)spline[1])[prevOff + 2]) * tanCur + (((float *)spline[1])[next2Off + 2] - ((float *)spline[1])[curOff + 2]) * tanNext) * 0.5f + blendCur * ((float *)spline[1])[curOff + 2] + blendNext * ((float *)spline[1])[nextOff + 2];
        _ReadWriteBarrier();
        pos[3] = 0;
    }
    if (dir) {
        float t2 = t * t;
        float k = 6.0f * t2;
        float blendCur = k - t * 6.0f;
        float blendNext = t * 6.0f - k;
        float tanCur = t2 * 3.0f - t * 4.0f + 1.0f;
        float tanNext = t2 * 3.0f - (t + t);
        int cur = *(int volatile *)&seg;
        int nextOff = next * 4;
        float *points = (float *)*(int volatile *)&spline[1];
        int prevOff = prev * 4, next2Off = next2 * 4, curOff = cur * 4;
        float x = ((points[nextOff + 0] - points[prevOff + 0]) * tanCur + (points[next2Off + 0] - points[curOff + 0]) * tanNext) * 0.5f + blendCur * points[curOff + 0];
        dir[0] = x + blendNext * points[nextOff + 0];
        dir[1] = ((((float *)spline[1])[nextOff + 1] - ((float *)spline[1])[prevOff + 1]) * tanCur + (((float *)spline[1])[next2Off + 1] - ((float *)spline[1])[curOff + 1]) * tanNext) * 0.5f + blendNext * ((float *)spline[1])[nextOff + 1] + blendCur * ((float *)spline[1])[curOff + 1];
        float z = ((((float *)spline[1])[nextOff + 2] - ((float *)spline[1])[prevOff + 2]) * tanCur + (((float *)spline[1])[next2Off + 2] - ((float *)spline[1])[curOff + 2]) * tanNext) * 0.5f + blendCur * ((float *)spline[1])[curOff + 2];
        dir[2] = z + blendNext * ((float *)spline[1])[nextOff + 2];
        _ReadWriteBarrier();
        dir[3] = 0;
    }
}
