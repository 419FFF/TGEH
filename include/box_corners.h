#ifndef BOX_CORNERS_H
#define BOX_CORNERS_H

/* The eight corners of a box from its half extents (text_00068AC0.cpp has the game's copy). Static, so its arguments
   travel in registers. */
static __declspec(noinline) void func_00068D10(float *src, float *dst)
{
    float x = src[0], y = src[1], z = src[2];
    dst[0] = -x; dst[1] = -y; dst[2] = -z;
    dst[3] = x; dst[4] = -y; dst[5] = -z;
    dst[6] = x; dst[7] = y; dst[8] = -z;
    dst[9] = -x; dst[10] = y; dst[11] = -z;
    dst[12] = -x; dst[13] = -y; dst[14] = z;
    dst[15] = x; dst[16] = -y; dst[17] = z;
    dst[18] = x; dst[19] = y; dst[20] = z;
    dst[21] = -x; dst[22] = y; dst[23] = z;
}

#endif
