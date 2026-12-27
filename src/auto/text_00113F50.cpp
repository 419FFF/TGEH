/* 18 functions from 0x00113780 to 0x001144AC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
extern float D_001D3340; extern float D_001D27B0;
void func_0012AE40(...); void func_0012FA20(...); void func_0012F160(...); void func_0012F730(...); void func_0012F270(...); void vec3_add_to(...); void func_0012F250(...);
void func_0012E590(...);
struct __declspec(align(16)) AnimMatrix { float m[4][4]; };
struct AnimBone { char unk0[0x2C]; int parent; char unk30[0x40]; float inverse[16]; float local[16]; char unkF0[1]; };
struct AnimBoneF0 { char unk0[0x2C]; int parent; char unk30[0x40]; float inverse[16]; float local[16]; };
struct AnimModel { int unk0; unsigned int boneCount; AnimBoneF0 *bones; unsigned char boneOrder[1]; };
struct AnimLayer { int frame; int nextFrame; float weight; float nextWeight; };
struct AnimMatrix34 { float m[3][4]; };
static __forceinline float animWeight(const AnimLayer &l) { return l.weight + l.nextWeight; }
static inline void setMtx34(float (*m)[4], float m00, float m01, float m02, float m10, float m11, float m12,
                            float m20, float m21, float m22, float x, float y, float z)
{
    m[0][0] = m00; m[0][1] = m01; m[0][2] = m02;
    m[1][0] = m10; m[1][1] = m11; m[1][2] = m12;
    m[2][0] = m20; m[2][1] = m21; m[2][2] = m22;
    m[0][3] = x; m[1][3] = y; m[2][3] = z;
}
static inline void copyRow3(float *dst, float *src)
{
    ((int *)dst)[0] = ((int *)src)[0];
    ((int *)dst)[1] = ((int *)src)[1];
    ((int *)dst)[2] = ((int *)src)[2];
}

float func_0013E9E0(...);

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);

float func_0012E8C0(...);
float func_00131210(float);
int func_00129CA0(...);
extern float D_001D314C;
float func_0012E8C0(char *a, char *b);
float func_00131210(float x);
int func_00129CA0(unsigned int n, int p, unsigned char f);
extern "C" void *__cdecl memset(void *, int, unsigned int);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* Builds one mesh per 256 triangles of the frame being loaded. */
static __forceinline void buildFrameMeshes(int *p)
{
    for (unsigned int k = 0; k < (unsigned int)p[2]; k++) {
        unsigned int start = k * 0x100;
        unsigned int n = start + 0x100;
        if (n > (unsigned int)p[1]) n = p[1];
        *(int *)(p[5] + (*p + k * 0x40) * 4) =
            func_00129CA0(n - start, p[4] + start * 0x40, *(unsigned char *)(p + 3));
    }
}
static __forceinline bool isFlat(int *p)
{
    unsigned int i;
    for (i = 0; i < (unsigned int)p[1]; i++) {
        if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40, (char *)p[4] + i * 0x40 + 0x10)) > D_001D314C) break;
        if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40 + 0x10, (char *)p[4] + i * 0x40 + 0x20)) > D_001D314C) break;
        if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40 + 0x20, (char *)p[4] + i * 0x40)) > D_001D314C) break;
    }
    return i >= (unsigned int)p[1];
}
static __forceinline void BuildStripBatches(int *p)
{
    unsigned int k;
    for (k = 0; k < (unsigned int)p[2]; k++) {
        unsigned int start = k * 0x100;
        unsigned int n = start + 0x100;
        if (n > (unsigned int)p[1]) n = p[1];
        *(int *)(p[5] + (*p + k * 0x40) * 4) =
            func_00129CA0(n - start, p[4] + start * 0x40, *(unsigned char *)(p + 3));
    }
}
static __forceinline bool CheckStripTriangles(int *p)
{
    unsigned int i;
    for (i = 0; i < (unsigned int)p[1]; i++) {
        if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40, (char *)p[4] + i * 0x40 + 0x10)) > D_001D314C) break;
        if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40 + 0x10, (char *)p[4] + i * 0x40 + 0x20)) > D_001D314C) break;
        if (func_00131210(func_0012E8C0((char *)p[4] + i * 0x40 + 0x20, (char *)p[4] + i * 0x40)) > D_001D314C) break;
    }
    return i >= (unsigned int)p[1];
}

int func_0013E9DB(int);
double func_0013E9E0(int);
int func_00116A90(int,int,int);
void func_00117100(void);
void func_00117130(void);

#pragma optimize("y", on)

void anim_blend_skin_matrices(unsigned int *p1, int *p2, unsigned int p3, int **p4, int *p5, float p6, char *p7, char *p8, float *p9)
{
    void func_0012FA20(float *, float *, float, float *, float);
    AnimModel *model = (AnimModel *)p1;
    AnimLayer *layers = (AnimLayer *)p5;
    AnimMatrix result;
    AnimMatrix local;
    AnimMatrix world[64];
    AnimMatrix pose;
    AnimMatrix nextPose;
    AnimMatrix temp;
    AnimMatrix poseA;
    AnimMatrix poseB;
    AnimMatrix temp2;
    AnimMatrix blendA;
    AnimMatrix blendB;
    unsigned int i;
    unsigned int set = (p3 >> 8) * model->boneCount;
    p3 &= 0xff;
    for (i = 0; i < model->boneCount; i++) {
        unsigned char bone = model->boneOrder[i];
        int parent = model->bones[bone].parent;
        unsigned char mask = 0;
        if (p4[0] != 0 && ((int *)p4[0])[bone] != 0) mask = 1;
        if (p4[1] != 0 && ((int *)p4[1])[bone] != 0) mask |= 2;
        switch (mask) {
        case 0:
            func_0012AE40(p2[set + bone], p3, &result);
            break;
        case 1:
        case 2:
            mask--;
            func_0012AE40(((int **)p4)[mask][bone], layers[mask].frame, &pose);
            func_0012AE40(((int **)p4)[mask][bone], layers[mask].nextFrame, &nextPose);
            if (animWeight(layers[mask]) > D_001D3340) {
                func_0012FA20(result.m[0], pose.m[0], layers[mask].weight, nextPose.m[0], layers[mask].nextWeight);
            } else {
                func_0012FA20(temp.m[0], pose.m[0], layers[mask].weight, nextPose.m[0], layers[mask].nextWeight);
                func_0012AE40(p2[set + bone], p3, &pose);
                func_0012FA20(result.m[0], temp.m[0], 1.0f, pose.m[0], D_001D27B0 - animWeight(layers[mask]));
            }
            break;
        case 3:
            func_0012AE40(((int **)p4)[0][bone], layers[0].frame, &poseA);
            func_0012AE40(((int **)p4)[0][bone], layers[0].nextFrame, &poseB);
            if (layers[0].weight + layers[0].nextWeight > D_001D3340) {
                func_0012FA20(blendA.m[0], poseA.m[0], layers[0].weight, poseB.m[0], layers[0].nextWeight);
            } else {
                func_0012FA20(temp2.m[0], poseA.m[0], layers[0].weight, poseB.m[0], layers[0].nextWeight);
                func_0012AE40(p2[set + bone], p3, &poseA);
                func_0012FA20(blendA.m[0], temp2.m[0], 1.0f, poseA.m[0], D_001D27B0 - (layers[0].weight + layers[0].nextWeight));
            }
            func_0012AE40(((int **)p4)[1][bone], layers[1].frame, &poseA);
            func_0012AE40(((int **)p4)[1][bone], layers[1].nextFrame, &poseB);
            if (animWeight(layers[1]) > D_001D3340) {
                func_0012FA20(blendB.m[0], poseA.m[0], layers[1].weight, poseB.m[0], layers[1].nextWeight);
            } else {
                func_0012FA20(temp2.m[0], poseA.m[0], layers[1].weight, poseB.m[0], layers[1].nextWeight);
                func_0012AE40(p2[set + bone], p3, &poseA);
                func_0012FA20(blendB.m[0], temp2.m[0], 1.0f, poseA.m[0], D_001D27B0 - animWeight(layers[1]));
            }
            func_0012FA20(result.m[0], blendA.m[0], p6, blendB.m[0], D_001D27B0 - p6);
            break;
        }
        if (parent == -1) {
            func_0012F160(&world[bone], &result, model->bones[bone].local);
            copyRow3(world[bone].m[3], result.m[3]);
        } else {
            func_0012F160(&local, &result, model->bones[bone].local);
            func_0012F160(&world[bone], &local, &world[parent]);
            func_0012F730(world[bone].m[3], result.m[3], &world[parent]);
        }
        if (p7 != 0 && p7[bone] != 0) {
            func_0012F270(&world[bone], p8 + bone * 0x40);
            func_0012E590(world[bone].m[3], p8 + bone * 0x40 + 0x30);
        }
    }
    for (i = 0; i < model->boneCount; i++) {
        float *out = &p9[i * 12];
        func_0012F250(&result, model->bones[i].inverse, &world[i]);
        out[0] = result.m[0][0]; out[1] = result.m[0][1]; out[2] = result.m[0][2];
        out[4] = result.m[1][0]; out[5] = result.m[1][1]; out[6] = result.m[1][2];
        out[8] = result.m[2][0]; out[9] = result.m[2][1]; out[10] = result.m[2][2];
        out[3] = result.m[3][0]; out[7] = result.m[3][1]; out[11] = result.m[3][2];
    }
}
#pragma optimize("y", off)

