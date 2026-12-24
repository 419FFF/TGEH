/* 19 functions from 0x0011EE40 to 0x0011FE22, found by Ghidra. */
#include "common.h"
struct V3f { int x, y, z; };
#include "ghidra.h"

struct Particle0011EE40 { char active; float birth; float life; float vel[3]; };
struct Color0011EE40 { int c[4]; };
inline float Fraction0011EE40(float x, float start, float end) { return (x - start) / (end - start); }
inline float Quadratic0011EE40(const float *k, float x) { return (k[0] * x + k[1]) * x + k[2]; }
struct Vertex0011EE40 { float pos[3]; unsigned char b, g, r, a; Color0011EE40 uv; float width, height; };
struct Tint0011EE40 { float b, g, r, a; };
struct Mesh0011EE40 { char unk0[0x148]; unsigned int count; char *vertices; int stride; };
struct Matrix0011EE40 { float m[3][4]; V3f pos; float w; };
struct Emitter0011EE40 {
    char unk0[4]; char *owner; char unk8[0x44]; char mode; char unk4d[7]; char paused; char unk55[3];
    float emitTime; float lastTime; float rate[3]; float offset[3]; float velBase[3]; float velRange[3];
    float speedBase; float speedRange; float lifeBase; float lifeRange;
    float red[3]; float green[3]; float blue[3]; float alpha[3]; float size[3];
    Color0011EE40 uv; Particle0011EE40 *particles;
};

int _func_0011EE40(int param_1, int param_2, int param_3)
{
    int _func_001163C0(int);
    float _func_00116480(int);
    unsigned char _func_00131460(float);
    double _func_00131760(void);
    void _func_0012EA60(float *);
    void _func_0012ECA0(float *, float);
    void vec3_rotate(float *, int);
    extern float _D_001D27B8, _D_0032923C, _D_001D66D8, _D_001D27EC, _D_001D27B0;
    float t, local_1c, rate;
    float u;
    int iVar10 = *(int *)(*(int *)(param_1 + 4) + 8);
    unsigned int i;
    char *pcVar16;
    float *pfVar17;
    float *pfVar18;

    if (_func_001163C0(iVar10) == 0) {
        if (*(char *)(param_1 + 0x54) != 0) {
            return 0;
        }
        *(char *)(param_1 + 0x54) = 1;
    } else {
        *(char *)(param_1 + 0x54) = 0;
    }
    if (*(float *)(iVar10 + 0x1c) == _D_001D27B8) {
        t = _D_0032923C;
        u = _D_001D27B8;
    } else {
        t = _func_00116480(iVar10);
        u = (float)(((double)t - (double)*(unsigned short *)(iVar10 + 0x18)) /
            ((double)*(unsigned short *)(iVar10 + 0x1a) - (double)*(unsigned short *)(iVar10 + 0x18)));
    }
    rate = (float)((double)t - (double)*(float *)(param_1 + 0x5c));
    if (*(char *)(param_1 + 0x54) == 0) {
        local_1c = (float)((((double)u * *(float *)(param_1 + 0x60) + *(float *)(param_1 + 100)) * u +
                    *(float *)(param_1 + 0x68)) * ((double)t - (double)*(float *)(param_1 + 0x58)));
        if (_D_001D27B8 < local_1c) {
            *(float *)(param_1 + 0x58) = t;
        }
    } else {
        local_1c = 0.0f;
    }
    pcVar16 = *(char **)(param_1 + 0xec);
    i = 0;
    if (*(unsigned int *)(param_2 + 0x148) != 0) {
        pfVar17 = (float *)(pcVar16 + 0xc);
        do {
            pfVar18 = (float *)(*(int *)(param_2 + 0x150) * i + *(int *)(param_2 + 0x14c));
            if (*pcVar16 != 0) {
                if ((double)t <= (double)pfVar17[-2] + (double)pfVar17[-1]) {
                    float f = (float)(((double)t - (double)pfVar17[-2]) / (double)pfVar17[-1]);
                    float g;
                    *((unsigned char *)pfVar18 + 0xc) = _func_00131460((float)(((f * (double)*(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0xa4)) * f + *(float *)(param_1 + 0xa8)) * _D_001D66D8));
                    *((unsigned char *)pfVar18 + 0xd) = _func_00131460((float)(((f * (double)*(float *)(param_1 + 0xac) + *(float *)(param_1 + 0xb0)) * f + *(float *)(param_1 + 0xb4)) * _D_001D66D8));
                    *((unsigned char *)pfVar18 + 0xe) = _func_00131460((float)(((f * (double)*(float *)(param_1 + 0xb8) + *(float *)(param_1 + 0xbc)) * f + *(float *)(param_1 + 0xc0)) * _D_001D66D8));
                    *((unsigned char *)pfVar18 + 0xf) = _func_00131460((float)(((f * (double)*(float *)(param_1 + 0xc4) + *(float *)(param_1 + 200)) * f + *(float *)(param_1 + 0xcc)) * _D_001D66D8));
                    g = (float)((f * (double)*(float *)(param_1 + 0xd0) + *(float *)(param_1 + 0xd4)) * f + *(float *)(param_1 + 0xd8));
                    pfVar18[8] = g;
                    pfVar18[9] = g;
                    pfVar18[0] = (float)((double)rate * pfVar17[0] + pfVar18[0]);
                    pfVar18[1] = (float)((double)rate * pfVar17[1] + pfVar18[1]);
                    pfVar18[2] = (float)((double)rate * pfVar17[2] + pfVar18[2]);
                    *(char *)(param_1 + 0x54) = 0;
                } else {
                    *pcVar16 = 0;
                    pfVar18[8] = 0.0f;
                }
            }
            if (_D_001D27B8 < local_1c && *pcVar16 == 0) {
                if (*(char *)(param_1 + 0x4c) == 1) {
                    *pcVar16 = 1;
                    pfVar17[-2] = t;
                    pfVar17[-1] = (float)(_func_00131760() * *(float *)(param_1 + 0x9c) + *(float *)(param_1 + 0x98));
                    pfVar17[0] = (float)((_func_00131760() - _D_001D27EC) * *(float *)(param_1 + 0x84) + *(float *)(param_1 + 0x78));
                    pfVar17[1] = (float)((_func_00131760() - _D_001D27EC) * *(float *)(param_1 + 0x88) + *(float *)(param_1 + 0x7c));
                    pfVar17[2] = (float)((_func_00131760() - _D_001D27EC) * *(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x80));
                    _func_0012EA60(pfVar17);
                    _func_0012ECA0(pfVar17, (float)((_func_00131760() - _D_001D27EC) * *(float *)(param_1 + 0x94) + *(float *)(param_1 + 0x90)));
                    vec3_rotate(pfVar17, param_3);
                    pfVar18[0] = *(float *)(param_3 + 0x30);
                    pfVar18[1] = *(float *)(param_3 + 0x34);
                    pfVar18[2] = *(float *)(param_3 + 0x38);
                    pfVar17[0] = (float)(*(float *)(param_1 + 0x6c) + (double)pfVar17[0]);
                    pfVar17[1] = (float)(*(float *)(param_1 + 0x70) + (double)pfVar17[1]);
                    pfVar17[2] = (float)(*(float *)(param_1 + 0x74) + (double)pfVar17[2]);
                    pfVar18[4] = *(float *)(param_1 + 0xdc);
                    pfVar18[5] = *(float *)(param_1 + 0xe0);
                    pfVar18[6] = *(float *)(param_1 + 0xe4);
                    pfVar18[7] = *(float *)(param_1 + 0xe8);
                }
                local_1c = (float)((double)local_1c - _D_001D27B0);
            }
            pcVar16 += 0x18;
            pfVar17 += 6;
            i++;
        } while (i < *(unsigned int *)(param_2 + 0x148));
    }
    *(float *)(param_1 + 0x5c) = t;
    return 1;
}
#pragma optimize("", on)
int func_0011F200(int *param_1)
{
  int func_00116FB0(...);
  return func_00116FB0(param_1[0x3b]);
}

void __cdecl _func_0011F220(void)
{
    extern int _D_003281FC, _D_003281F8;
    int _func_0011F200(...), _func_00115D60(...);
    if (_D_003281FC == 0) {
        int local[6];
        local[1] = 0;
        local[3] = 0;
        local[4] = 0;
        local[2] = (int)_func_0011EE40;
        local[5] = (int)_func_0011F200;
        _D_003281F8 = _func_00115D60(local);
    }
    ++_D_003281FC;
}
