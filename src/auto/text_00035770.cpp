/* 2 functions from 0x00035770 to 0x0003636F, found by Ghidra. */
#include "common.h"
#include <string.h>
int func_0013E469(...);
int func_0009C590(...);

#pragma optimize("y", on)
extern char D_002EDDE8, D_001D42A4, D_001D3CD4, D_001D3CB8, D_002EE940, D_002EE9A0, D_00307CF8;
extern float D_002EE970, D_002EE974, D_002EE978, D_002EE980, D_002EE984, D_002EE988;
extern float D_002EE9D0, D_002EE9D4, D_002EE9D8, D_002EE9E0, D_002EE9E4, D_002EE9E8;
extern float D_001D314C, D_001D27B0, D_001D2A28, D_001D3334, D_001D29E0, D_001D4208, D_001D4204, D_001D27B8, D_001E461C, D_001D35F8, D_001D2B64, D_001D42A0, D_001D31C8, D_001D2804, D_001D2B98, D_001D429C, D_001D2BF4, D_001D4298;
extern int D_00307D08, D_00313B34, D_00313AD0, D_00313B2C, D_00313B3C;
void func_0012F7A0(float *, float *);
char func_00069E60(float *, float *, void *, float *, int);
void vec3_rotate(float *, float *);
float func_000A2310(char *);
unsigned int *object_get_property(char *, void *, int);
void anim_play(char *, int, unsigned int, unsigned int, unsigned int, float);
void func_00011CB0(void *, float *);
void func_0012F5B0(float *, float *, float *);
void vec3_add_to(float *, float *);
void func_0006D7A0(char *, float *, int *);
void func_000A2350(char *, float);
void func_0009D3E0(int);
void vec3_sub(float *, float *, float *);
void func_0012E650(float *, float *);
void vec3_scale(float *, float *, float);
void vec3_add(float *, float *, float *);
int anim_is_playing(char *);
void func_001105E0(int, float *, int);
void func_00110000(int);
float func_00131550(float);
void func_00130DD0(float *, float *, float *, float);
float func_0012E8C0(float *, float *);
void func_00110060(int, float *);
void func_0012F0F0(float *);
void func_00068DA0(float *, float *, int);
struct Axis35770 { float value; char p4[0xc]; short pressed; char p12[6]; };
struct Input35770 { int s0; int type; int s8; unsigned int count; Axis35770 *axes; };
#define INPUT_35770 (*(Input35770 **)&D_00307D08)
struct Vec35770 {
    float x, y, z;
    void set(const Vec35770 &o) { x = o.x; y = o.y; z = o.z; }
};
void func_000A23B0(char *, float);
void func_00035770(char *a, char *p)
{
    struct Axis { float value; char p4[0xc]; short pressed; char p12[6]; };
    float M[16];
    __declspec(align(16)) float M2[16];

    switch (*(int *)(p + 0x31c)) {
    case 0: {
        float A[4];
        float B[4];
        float C[3];
        float D[3];
        float E[3];
        float hit[22];
        __declspec(align(16)) int S[0x58];
        char str[64];
        float t;
        unsigned int *q;
        A[0] = *(float *)(a + 0xe8);
        A[1] = *(float *)(a + 0xec);
        A[2] = *(float *)(a + 0xf0);
        B[0] = A[0];
        B[1] = A[1];
        C[0] = 0.0f;
        C[1] = -50.0f;
        C[2] = 0.0f;
        B[2] = *(float *)(p + 0x118) + *(float *)(p + 0x118) + A[2];
        func_0012F7A0(A, (float *)(p + 0x10));
        func_0012F7A0(B, (float *)(p + 0x10));
        if (func_00069E60(A, B, &D_002EDDE8, hit, 0))
            C[2] -= *(float *)(p + 0x118);
        vec3_rotate(C, (float *)(p + 0x10));
        t = func_000A2310(a + 0x64);
        q = object_get_property(a, &D_001D42A4, 0);
        anim_play(a + 0x64, 1, q[0], q[1], q[2], 0.0f);
        *(int *)(p + 0x31c) = 1;
        func_00011CB0(M2, (float *)(p + 0x10));
        func_0012F5B0(D, (float *)(p + 0x110), (float *)(p + 0x10));
        vec3_add_to(D, C);
        func_00011CB0(M, M2);
        memset(S, 0, sizeof(S));
        S[0x50] = 0;
        S[0] = 0x38;
        ((float *)S)[1] = D[0];
        ((float *)S)[2] = D[1];
        ((float *)S)[3] = D[2];
        S[0x53] = (int)&D_002EDDE8;
        func_0006D7A0(a, M2, S);
        if (*(unsigned char *)&S[0x10] & 0x20) {
            q = object_get_property(a, &D_001D3CD4, 0);
            anim_play(a + 0x64, 2, q[0], q[1], q[2], 0.0f);
            func_000A2350(a + 0x64, t);
            *(int *)p = 0x10;
            *(float *)(p + 0x9c) = -200.0f;
            *(int *)(p + 0x1b0) = S[0x26];
            func_0013E469(str, &D_001D3CB8, *(int *)(a + 0xc));
            func_0009D3E0(func_0009C590(str));
            return;
        }
        E[0] = *(float *)(a + 0xe8);
        E[1] = *(float *)(a + 0xec);
        E[2] = *(float *)(a + 0xf0);
        func_0012F7A0(E, (float *)(p + 0x10));
        func_00011CB0(&D_002EE940, (float *)(p + 0x10));
        D_002EE970 = E[0];
        D_002EE974 = E[1];
        D_002EE978 = E[2];
        D_002EE980 = *(float *)(a + 0xf4);
        D_002EE984 = *(float *)(a + 0xf8);
        D_002EE988 = *(float *)(a + 0xfc);
        E[0] = *(float *)(a + 0xe8);
        E[1] = *(float *)(a + 0xec);
        E[2] = *(float *)(a + 0xf0);
        func_0012F7A0(E, M2);
        func_00011CB0(&D_002EE9A0, M2);
        D_002EE9D0 = E[0];
        D_002EE9D4 = E[1];
        D_002EE9D8 = E[2];
        D_002EE9E0 = *(float *)(a + 0xf4);
        D_002EE9E4 = *(float *)(a + 0xf8);
        D_002EE9E8 = *(float *)(a + 0xfc);
        vec3_sub((float *)(p + 0x364), &M2[12], &M[12]);
        func_0012E650(D, C);
        if (*(float *)(p + 0x368) > 0.01f) {
            vec3_scale((float *)(p + 0x364), D, -1.0f);
            *(float *)(p + 0x370) = M[12];
            *(float *)(p + 0x374) = M[13];
            *(float *)(p + 0x378) = M[14];
            *(float *)(p + 0x37c) = M[12];
            *(float *)(p + 0x380) = M[13];
            *(float *)(p + 0x384) = M[14];
        } else {
            func_0012E650((float *)(p + 0x364), D);
            *(float *)(p + 0x370) = M[12];
            *(float *)(p + 0x374) = M[13];
            *(float *)(p + 0x378) = M[14];
            *(float *)(p + 0x37c) = M2[12];
            *(float *)(p + 0x380) = M2[13];
            *(float *)(p + 0x384) = M2[14];
        }
    }
    case 1: {
        float T[3];
        float F[3];
        float G[3];
        float R[3];
        float t, r;
        unsigned int *q;
        t = func_000A2310(a + 0x64);
        q = object_get_property(a, &D_001D42A4, 0);
        vec3_scale(T, (float *)(p + 0x364), 1.0f - (q[1] - t) / (q[1] - q[0]));
        vec3_add((float *)(p + 0x40), (float *)(p + 0x370), T);
        if (anim_is_playing(a + 0x64))
            return;
        *(float *)(p + 0x40) = *(float *)(p + 0x37c);
        *(float *)(p + 0x44) = *(float *)(p + 0x380);
        *(float *)(p + 0x48) = *(float *)(p + 0x384);
        func_001105E0(*(int *)(a + 0x2c), (float *)(p + 0x10), 1);
        func_00110000(*(int *)(a + 0x2c));
        *(int *)(p + 0x31c) = 2;
        q = *(unsigned int **)(p + 0x350);
        anim_play(a + 0x64, 2, q[0], q[1], q[2], 0.0f);
        r = func_00131550(-(*(float *)(p + 0x30) / *(float *)(p + 0x38)));
        F[0] = 0.0f;
        F[1] = 1.0f;
        F[2] = 0.0f;
        G[0] = 0.0f;
        G[1] = 0.0f;
        G[2] = 1.0f;
        func_00130DD0(R, G, F, r);
        if (func_0012E8C0(R, (float *)(p + 0x30)) < 0.0f)
            r += 3.1415927f;
        *(float *)(p + 0x358) = 0.0f;
        *(float *)(p + 0x35c) = r;
        return;
    }
    case 2: {
        float X[4];
        float Y[4];
        float E[3];
        float t, x;
        unsigned int *q;
        func_00110060(*(int *)(a + 0x2c), M);
        X[0] = 1.0f;
        X[1] = 0.0f;
        X[2] = 0.0f;
        X[3] = 0.0f;
        Y[0] = 0.0f;
        Y[1] = 1.0f;
        Y[2] = 0.0f;
        Y[3] = 0.0f;
        *(float *)(p + 0x35c) -= (*(Axis **)(D_00307D08 + 0x10))[D_00313B34].value * 0.1f;
        *(float *)(p + 0x358) -= (*(Axis **)(D_00307D08 + 0x10))[D_00313AD0].value * 0.1f;
        if (*(float *)(p + 0x358) < -1.5533431f)
            *(float *)(p + 0x358) = -1.5533431f;
        else if (*(float *)(p + 0x358) > 1.5533431f)
            *(float *)(p + 0x358) = 1.5533431f;
        E[0] = *(float *)(a + 0xe8);
        E[1] = *(float *)(a + 0xec);
        E[2] = *(float *)(a + 0xf0);
        func_0012F7A0(E, M);
        func_0012F0F0(M);
        Y[3] = *(float *)(p + 0x35c);
        X[3] = *(float *)(p + 0x358);
        func_00068DA0(M, Y, 0);
        vec3_rotate(X, M);
        func_00068DA0(M, X, 0);
        if ((*(Axis **)(D_00307D08 + 0x10))[D_00313B2C].value == 0.0f && (*(Axis **)(D_00307D08 + 0x10))[D_00313B3C].value == 0.0f)
            M[13] -= D_001E461C * 50.0f;
        func_001105E0(*(int *)(a + 0x2c), M, 1);
        func_00011CB0((float *)(p + 0x10), M);
        *(float *)(p + 0x318) += D_001E461C;
        t = func_000A2310(a + 0x64);
        if (t > (*(unsigned int **)(p + 0x350))[1])
            x = t - **(unsigned int **)(p + 0x354);
        else
            x = t - **(unsigned int **)(p + 0x350);
        D_00307CF8 = 0;
        if ((*(Axis **)(D_00307D08 + 0x10))[D_00313B2C].value > 0.0f) {
            *(float *)(p + 0x314) += 5.0f;
            if (*(float *)(p + 0x314) > 300.0f)
                *(float *)(p + 0x314) = 300.0f;
            if (!p[0x360]) {
                p[0x360] = 1;
                q = *(unsigned int **)(p + 0x354);
                anim_play(a + 0x64, 2, q[0], q[1], q[2], 0.2f);
                func_000A2350(a + 0x64, **(unsigned int **)(p + 0x354) + x);
            }
        } else if ((*(Axis **)(D_00307D08 + 0x10))[D_00313B3C].pressed > 0) {
            D_00307CF8 = 1;
            if (p[0x360]) {
                p[0x360] = 0;
                x += **(unsigned int **)(p + 0x350);
            }
            q = *(unsigned int **)(p + 0x350);
            anim_play(a + 0x64, 2, q[0], q[1], q[2], 0.2f);
            func_000A2350(a + 0x64, x);
            if (*(float *)(p + 0x314) < 600.0f)
                *(float *)(p + 0x314) += 80.0f;
            else
                *(float *)(p + 0x314) -= 10.0f;
        } else {
            *(float *)(p + 0x314) -= 5.0f;
        }
        if (*(float *)(p + 0x314) < 0.0f)
            *(float *)(p + 0x314) = 0.0f;
        func_000A23B0(a + 0x64, *(float *)(p + 0x314) * 0.013333334f + *(float *)(*(int *)(p + 0x350) + 8));
        vec3_scale((float *)(p + 0x98), &M[8], *(float *)(p + 0x314));
        return;
    }
    case 3: {
        float X[4];
        float Y[4];
        float E[3];
        func_00110060(*(int *)(a + 0x2c), M2);
        X[0] = 1.0f;
        X[1] = 0.0f;
        X[2] = 0.0f;
        X[3] = 0.0f;
        Y[0] = 0.0f;
        Y[1] = 1.0f;
        Y[2] = 0.0f;
        Y[3] = 0.0f;
        if (*(float *)(p + 0x35c) > 0.05f)
            *(float *)(p + 0x35c) -= 0.05f;
        else if (*(float *)(p + 0x35c) < -0.05f)
            *(float *)(p + 0x35c) += 0.05f;
        else
            *(float *)(p + 0x35c) = 0.0f;
        if (*(float *)(p + 0x358) > 0.05f)
            *(float *)(p + 0x358) -= 0.05f;
        else if (*(float *)(p + 0x358) < -0.05f)
            *(float *)(p + 0x358) += 0.05f;
        else
            *(float *)(p + 0x358) = 0.0f;
        E[0] = *(float *)(a + 0xe8);
        E[1] = *(float *)(a + 0xec);
        E[2] = *(float *)(a + 0xf0);
        func_0012F7A0(E, M2);
        func_0012F0F0(M2);
        Y[3] = *(float *)(p + 0x35c);
        X[3] = *(float *)(p + 0x358);
        func_00068DA0(M2, Y, 0);
        vec3_rotate(X, M2);
        func_00068DA0(M2, X, 0);
        func_001105E0(*(int *)(a + 0x2c), M2, 1);
        func_00011CB0((float *)(p + 0x10), M2);
        if (!anim_is_playing(a + 0x64))
            *(int *)p = 0x21;
        break;
    }
    }
}

void func_00036300(int param_1, int param_2) { extern int func_00035710(...), func_0013E469(...), func_0009C590(...), func_0009D280(...); extern char D_001D3CB8; int result; char local_40[64]; unsigned char *flag=(unsigned char *)(param_2+0x388); func_00035710(param_1,param_2); *(int *)(param_2+0xa0)=0; *(int *)(param_2+0x9c)=0; *(int *)(param_2+0x98)=0; result=func_0013E469(local_40,&D_001D3CB8,*(int *)(param_1+0xc)); result=func_0009C590(local_40); func_0009D280(result); *flag=1; *(unsigned int *)(param_2+0x38c)=0; *(unsigned int *)(param_2+0x390)=0; *(unsigned int *)(param_2+0x394)=0; }
