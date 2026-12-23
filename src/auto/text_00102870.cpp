/* 27 functions from 0x00102870 to 0x001034C0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_00102870 { int x, y, z; };
struct F_00102A80 { unsigned short a:4, b:1, c:1; };
struct G_00102F50 { unsigned char a:4, b:1, c:1; };

void _func_00102870(int p)
{
    int func_00110060(...); int func_001100A0(...); float func_0011F7C0(...); int func_0011F270(int, float, void *, int); int func_0012F730(...);
    extern int D_00324BD4, D_00324D38, D_00308158;
    struct __declspec(align(16)) Mtx { int m[12]; int x, y, z, w; };
    struct Source { char pad0[0x1c]; V3_00102870 pos; char pad28[0xa]; unsigned short flags; };
    struct Emitter { char pad0[0x78]; Source *source; int object; int parent; char pad84[0x34]; int sound; char padbc[0x28]; int x, y, z; int path; };
    Emitter *emitter = (Emitter *)p;
    Mtx mtx;
    struct { int x, y, z, w; } pos;
    float distance;
    int *frame;
    unsigned char attached = (unsigned char)(emitter->source->flags >> 3) & 1;

    if (attached) {
        func_00110060(D_00324BD4, &mtx);
        V3_00102870 *dst = &emitter->source->pos;
        dst->x = mtx.x; dst->y = mtx.y; dst->z = mtx.z;
        emitter->x = mtx.x; emitter->y = mtx.y; emitter->z = mtx.z;
    } else if (emitter->parent) {
        func_00110060(*(int *)(emitter->parent + 0x2c), &mtx);
        emitter->x = mtx.x; emitter->y = mtx.y; emitter->z = mtx.z;
    } else if (emitter->path) {
        func_001100A0(*(int *)(D_00324D38 + 0x2c), &frame);
        func_00110060(emitter->sound, &mtx);
        distance = func_0011F7C0(emitter->path + 4, frame + 12, 10);
        func_0011F270(emitter->path + 4, distance, &mtx.x, 0);
        emitter->x = mtx.x; emitter->y = mtx.y; emitter->z = mtx.z;
    } else if (emitter->object == D_00308158) {
        V3_00102870 *src = &emitter->source->pos;
        emitter->x = src->x; emitter->y = src->y; emitter->z = src->z;
    } else {
        func_00110060(*(int *)(emitter->object + 0x2c), &mtx);
        func_0012F730(&pos, &emitter->source->pos, &mtx);
        emitter->x = pos.x; emitter->y = pos.y; emitter->z = pos.z;
    }
}

void _func_00102A20(int p) { int func_00110060(int,void*); int func_001105E0(int,void*,int); __declspec(align(16)) int a[16]; if(*(int*)(p+0xb8)){func_00110060(*(int*)(p+0xb8),a); a[12]=*(int*)(p+0xe4); a[13]=*(int*)(p+0xe8); a[14]=*(int*)(p+0xec); func_001105E0(*(int*)(p+0xb8),a,0);} }

void _func_00102A80(int p)
{
    extern float D_001D27B8; extern float D_001D290C;
    int func_0011BDD0(...); int func_001288B0(...);
    int i, n;
    if ((*(unsigned char *)(p + 0xb6) >> 5) & 1) {
        int o = *(int *)(p + 0xb8);
        if (func_0011BDD0(*(int *)(o + 0xec), 0) == 0) return;
        (*(short *)(*(int *)(o + 0xec) + 0x2a))--;
        n = *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1;
        i = 0;
        if (n > 0) {
            int *q = (int *)(p + 0xbc);
            do {
                int c = *q;
                if (func_0011BDD0(*(int *)(c + 0xec), 0) == 0) return;
                (*(short *)(*(int *)(c + 0xec) + 0x2a))--;
                i++; q++;
            } while (i < *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1);
        }
        *(unsigned char *)(p + 0xb6) &= 0xdf;
    }
    unsigned short fl = *(unsigned short *)(p + 0xb6);
    if (((fl >> 5) & 1) == 0 && ((fl >> 4) & 1) == 0) {
        if (*(float *)(*(int *)(p + 0x78) + 0x2c) == D_001D27B8 && *(int *)(p + 0xb8) != 0) {
            int r = func_001288B0(*(int *)(p + 0xb8));
            float f = (float)r;
            if (r < 0) f += D_001D290C;
            *(float *)(*(int *)(p + 0x78) + 0x2c) = f;
        }
        n = *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1;
        i = 0;
        if (n > 0) {
            int off = 0x50;
            int *q = (int *)(p + 0xbc);
            do {
                if (*(float *)(off + *(int *)(p + 0x78)) == D_001D27B8 && *q != 0) {
                    int r = func_001288B0(*q);
                    float f = (float)r;
                    if (r < 0) f += D_001D290C;
                    *(float *)(off + *(int *)(p + 0x78)) = f;
                }
                i++; q++; off += 4;
            } while (i < *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1);
        }
    }
    if (*(float *)(p + 0xcc) == D_001D27B8) {
        int s = *(int *)(p + 0x78);
        if (*(float *)(s + 0x2c) != D_001D27B8) {
            *(int *)(p + 0xcc) = *(int *)(s + 0x2c);
            i = 0;
            if (*(unsigned char *)(s + 0x30) - 1 > 0) {
                int off = 0x50;
                int *q = (int *)(p + 0xd0);
                do {
                    *q = *(int *)(off + *(int *)(p + 0x78));
                    i++; off += 4; q++;
                } while (i < *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1);
            }
        }
    }
}

float func_00131230(float);
void _func_00102C50(int p) { extern int D_00324D2C; extern float D_001DE730,D_001D27B0; float t=func_00131230((float)(D_00324D2C-*(int*)(p+0xe0)) * *(float*)(*(int*)(p+0x78)+0x7c) * D_001DE730); int e=*(int*)(p+0x78); *(float*)(p+0xac)=t* *(float*)(e+0x84)+D_001D27B0; *(float*)(p+0x9c)=t* *(float*)(e+0x80)+D_001D27B0; }
