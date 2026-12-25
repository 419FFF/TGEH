/* 1 function from 0x00129CA0 to 0x0012AD91, found by Ghidra. */
#include "common.h"

int _func_00117100(void);
int _func_00116A90(int, int, int);
float _func_00131210(int);
float vec3_length(int);
#include <math.h>
#include <string.h>

void func_00117100(void);
void func_00117130(void);
void *func_00116A90(unsigned int, int, int);
void func_00116FB0(void *);
float func_00131210(float);
float vec3_length(float *);
float func_0012EA60(float *);
short func_00131460(float);
extern float D_001DF668, D_001DF71C, D_001D72C0, D_001D27B0, D_001DF718;
extern double D_001DF710;

struct Key9 { short v[9]; };
struct Key3 { short v[3]; };
struct Vec3 { float v[3]; };
struct Track {
    unsigned char bits;
    unsigned char flags;
    unsigned short numRot;
    unsigned short numScale;
    unsigned short numTrans;
    float *consts;
    void *rot;
    void *scale;
    void *trans;
    void *rotIdx;
    void *scaleIdx;
    void *transIdx;
};
#define ALIGN32(x) (((x) + 0x1f) & ~0x1f)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline void AllocRot(Track *work, unsigned int n, bool noScale)
{
    if (!noScale) {
        work->rot = func_00116A90(n * 18, 1, 1);
        work->flags = 1;
        return;
    }
    work->rot = func_00116A90(n * 6, 1, 1);
    work->flags = 0;
}
static __forceinline void ClearBounds(float *mx, float *tmax, float *smax)
{
    for (unsigned int r = 0; r < 3; r++) {
        for (unsigned int c = 0; c < 3; c++)
            mx[r * 3 + c] = 0.0f;
        tmax[r] = 0.0f;
        smax[r] = 0.0f;
    }
}
static __forceinline void AllocRotAndClear(Track *work, unsigned int n, bool noScale, float *mx, float *tmax, float *smax)
{
    if (!noScale) {
        work->rot = func_00116A90(n * 18, 1, 1);
        work->flags = 1;
        ClearBounds(mx, tmax, smax);
        return;
    }
    work->rot = func_00116A90(n * 6, 1, 1);
    work->flags = 0;
    ClearBounds(mx, tmax, smax);
}
#pragma optimize("y", on)
Track *_func_00129CA0(unsigned int n, float (*mats)[4][4], bool noScale)
{
    unsigned int size2;
    Track work;
    char hasScale, hasTrans;
    unsigned int i, j, k, r, c;
    float mx[3][3];
    float tmax[3];
    float smax[3];
    __declspec(align(16)) float m[4][4];
    Vec3 len;
    float e[3];
    Key9 rk;
    Key3 tk, sk, ek;
    Track *out;
    unsigned char *p;
    unsigned int total, extra;

    func_00117100();
    size2 = n * 2;
    work.rotIdx = func_00116A90(size2, 1, 1);
    work.scaleIdx = func_00116A90(size2, 1, 1);
    work.transIdx = func_00116A90(size2, 1, 1);
    if (!noScale) {
        work.rot = func_00116A90(n * 18, 1, 1);
        work.flags = 1;
    } else {
        work.rot = func_00116A90(n * 6, 1, 1);
        work.flags = 0;
    }
    for (r = 0; r < 3; r++) {
        for (c = 0; c < 3; c++)
            mx[r][c] = 0.0f;
        tmax[r] = 0.0f;
        smax[r] = 0.0f;
    }
    for (unsigned int i = 0; i < n; i++) {
        if (!noScale) {
            for (unsigned int r = 0; r < 3; r++)
                for (unsigned int c = 0; c < 3; c++)
                    if (func_00131210(mats[i][r][c]) > mx[r][c])
                        mx[r][c] = func_00131210(mats[i][r][c]);
        } else {
            for (unsigned int r = 0; r < 3; r++)
                if (vec3_length(mats[i][r]) > smax[r])
                    smax[r] = vec3_length(mats[i][r]);
            if (smax[0] > 32767.0f || smax[1] > 32767.0f || smax[2] > 32767.0f)
                work.flags |= 2;
        }
        for (unsigned int r = 0; r < 3; r++)
            if (func_00131210(mats[i][3][r]) > tmax[r])
                tmax[r] = func_00131210(mats[i][3][r]);
        if (tmax[0] > 3200.0f || tmax[1] > 3200.0f || tmax[2] > 3200.0f)
            work.flags |= 4;
    }
    for (r = 0; r < 3; r++) {
        for (c = 0; c < 3; c++)
            mx[r][c] *= 1.0f / 32767.0f;
        smax[r] *= 1.0f / 32767.0f;
        tmax[r] *= 1.0f / 32767.0f;
    }
    hasScale = work.flags & 2;
    if (!hasScale)
        work.scale = func_00116A90(n * 6, 1, 1);
    else
        work.scale = func_00116A90(n * 12, 1, 1);
    hasTrans = work.flags & 4;
    if (!hasTrans)
        work.trans = func_00116A90(n * 6, 1, 1);
    else
        work.trans = func_00116A90(n * 12, 1, 1);
    func_00117130();
    work.numRot = 0;
    work.numScale = 0;
    work.numTrans = 0;
    for (i = 0; i < n; i++) {
        m[0][0] = mats[i][0][0];
        m[0][1] = mats[i][0][1];
        m[0][2] = mats[i][0][2];
        m[0][3] = mats[i][0][3];
        m[1][0] = mats[i][1][0];
        m[1][1] = mats[i][1][1];
        m[1][2] = mats[i][1][2];
        m[1][3] = mats[i][1][3];
        m[2][0] = mats[i][2][0];
        m[2][1] = mats[i][2][1];
        m[2][2] = mats[i][2][2];
        m[2][3] = mats[i][2][3];
        m[3][0] = mats[i][3][0];
        m[3][1] = mats[i][3][1];
        m[3][2] = mats[i][3][2];
        m[3][3] = mats[i][3][3];
        tk.v[0] = func_00131460(m[3][0] * (1.0f / tmax[0]));
        tk.v[1] = func_00131460(m[3][1] * (1.0f / tmax[1]));
        tk.v[2] = func_00131460(m[3][2] * (1.0f / tmax[2]));
        if (!noScale) {
            Key9 *keys = (Key9 *)work.rot;
            rk.v[0] = func_00131460(m[0][0] / mx[0][0]);
            rk.v[1] = func_00131460(m[0][1] / mx[0][1]);
            rk.v[2] = func_00131460(m[0][2] / mx[0][2]);
            rk.v[3] = func_00131460(m[1][0] / mx[1][0]);
            rk.v[4] = func_00131460(m[1][1] / mx[1][1]);
            rk.v[5] = func_00131460(m[1][2] / mx[1][2]);
            rk.v[6] = func_00131460(m[2][0] / mx[2][0]);
            rk.v[7] = func_00131460(m[2][1] / mx[2][1]);
            rk.v[8] = func_00131460(m[2][2] / mx[2][2]);
            for (j = 0; j < work.numRot; j++)
                if (rk.v[0] == keys[j].v[0] && rk.v[1] == keys[j].v[1] && rk.v[2] == keys[j].v[2] &&
                    rk.v[3] == keys[j].v[3] && rk.v[4] == keys[j].v[4] && rk.v[5] == keys[j].v[5] &&
                    rk.v[6] == keys[j].v[6] && rk.v[7] == keys[j].v[7] && rk.v[8] == keys[j].v[8])
                    break;
            if (j >= work.numRot) {
                j = work.numRot++;
                keys[j] = rk;
            }
            ((unsigned short *)work.rotIdx)[i] = (unsigned short)j;
        } else {
            Key3 *keys = (Key3 *)work.rot;
            double cy;
            len.v[0] = vec3_length(m[0]);
            len.v[1] = vec3_length(m[1]);
            len.v[2] = vec3_length(m[2]);
            sk.v[0] = func_00131460(len.v[0] / smax[0]);
            sk.v[1] = func_00131460(len.v[1] / smax[1]);
            sk.v[2] = func_00131460(len.v[2] / smax[2]);
            func_0012EA60(m[0]);
            func_0012EA60(m[1]);
            func_0012EA60(m[2]);
            cy = sqrt((double)(m[1][0] * m[1][0] + m[0][0] * m[0][0]));
            if (cy > 1.6e-5f) {
                e[0] = (float)atan2((double)-m[2][1], (double)m[2][2]);
                e[1] = (float)atan2((double)m[2][0], cy);
                e[2] = (float)atan2((double)-m[1][0], (double)m[0][0]);
            } else {
                e[0] = (float)atan2((double)m[1][2], (double)m[1][1]);
                e[1] = (float)atan2((double)m[2][0], cy);
                e[2] = 0.0f;
            }
            ek.v[0] = func_00131460(e[0] * 10430.0596f);
            ek.v[1] = func_00131460(e[1] * 10430.0596f);
            ek.v[2] = func_00131460(e[2] * 10430.0596f);
            for (j = 0; j < work.numRot; j++)
                if (ek.v[0] == keys[j].v[0] && ek.v[1] == keys[j].v[1] && ek.v[2] == keys[j].v[2])
                    break;
            if (j >= work.numRot) {
                j = work.numRot++;
                keys[j] = ek;
            }
            ((unsigned short *)work.rotIdx)[i] = (unsigned short)j;
            if (!hasScale) {
                Key3 *scales = (Key3 *)work.scale;
                for (j = 0; j < work.numScale; j++)
                    if (sk.v[0] == scales[j].v[0] && sk.v[1] == scales[j].v[1] && sk.v[2] == scales[j].v[2])
                        break;
                if (j >= work.numScale) {
                    j = work.numScale++;
                    scales[j] = sk;
                }
                ((unsigned short *)work.scaleIdx)[i] = (unsigned short)j;
            } else {
                Vec3 *scales = (Vec3 *)work.scale;
                for (j = 0; j < work.numScale; j++)
                    if (len.v[0] == scales[j].v[0] && len.v[1] == scales[j].v[1] && len.v[2] == scales[j].v[2])
                        break;
                if (j >= work.numScale) {
                    j = work.numScale++;
                    scales[j] = len;
                }
                ((unsigned short *)work.scaleIdx)[i] = (unsigned short)j;
            }
        }
        if (!hasTrans) {
            Key3 *trans = (Key3 *)work.trans;
            for (j = 0; j < work.numTrans; j++)
                if (tk.v[0] == trans[j].v[0] && tk.v[1] == trans[j].v[1] && tk.v[2] == trans[j].v[2])
                    break;
            if (j >= work.numTrans) {
                j = work.numTrans++;
                trans[j] = tk;
            }
            ((unsigned short *)work.transIdx)[i] = (unsigned short)j;
        } else {
            Vec3 *trans = (Vec3 *)work.trans;
            for (j = 0; j < work.numTrans; j++)
                if (m[3][0] == trans[j].v[0] && m[3][1] == trans[j].v[1] && m[3][2] == trans[j].v[2])
                    break;
            if (j >= work.numTrans) {
                j = work.numTrans++;
                trans[j] = *(Vec3 *)m[3];
            }
            ((unsigned short *)work.transIdx)[i] = (unsigned short)j;
        }
    }
    if (work.numRot < 0x100 && work.numScale < 0x100 && work.numTrans < 0x100)
        work.bits = 8;
    else
        work.bits = 16;
    total = 0x40;
    if (!noScale) {
        total += ALIGN32(work.numRot * 18);
    } else {
        total += ALIGN32(work.numRot * 6);
        if (!hasScale)
            total += ALIGN32(work.numScale * 6);
        else
            total += ALIGN32(work.numScale * 12);
    }
    if (!hasTrans)
        total += ALIGN32(work.numTrans * 6);
    else
        total += ALIGN32(work.numTrans * 12);
    if (work.bits == 8) {
        if (work.numRot > 1)
            total += n;
        if (work.numScale > 1)
            total += n;
        if (work.numTrans > 1)
            total += n;
    } else {
        if (work.numRot > 1)
            total += size2;
        if (work.numScale > 1)
            total += size2;
        if (work.numTrans > 1)
            total += size2;
    }
    extra = 0;
    if (!noScale)
        extra = 12;
    else if (!hasScale)
        extra = 3;
    if (!hasTrans)
        extra += 3;
    p = (unsigned char *)func_00116A90(total + extra * 4 + 4, 1, 1);
    out = (Track *)p;
    out->flags = work.flags;
    out->bits = work.bits;
    out->numRot = work.numRot;
    out->numScale = work.numScale;
    out->numTrans = work.numTrans;
    p += 0x40;
    if (!noScale) {
        out->rot = p;
        memcpy(p, work.rot, work.numRot * 18);
        p += ALIGN32(work.numRot * 18);
    } else {
        out->rot = p;
        memcpy(p, work.rot, work.numRot * 6);
        p += ALIGN32(work.numRot * 6);
        if (!hasScale) {
            out->scale = p;
            memcpy(p, work.scale, work.numScale * 6);
            p += ALIGN32(work.numScale * 6);
        } else {
            out->scale = p;
            memcpy(p, work.scale, work.numScale * 12);
            p += ALIGN32(work.numScale * 12);
        }
    }
    if (!hasTrans) {
        out->trans = p;
        memcpy(p, work.trans, work.numTrans * 6);
        p += ALIGN32(work.numTrans * 6);
    } else {
        out->trans = p;
        memcpy(p, work.trans, work.numTrans * 12);
        p += ALIGN32(work.numTrans * 12);
    }
    if (work.bits == 8) {
        if (out->numRot > 1) {
            out->rotIdx = p;
            p += n;
        }
        if (out->numScale > 1) {
            out->scaleIdx = p;
            p += n;
        }
        if (out->numTrans > 1) {
            out->transIdx = p;
            p += n;
        }
        for (i = 0; i < n; i++) {
            if (out->rotIdx)
                ((unsigned char *)out->rotIdx)[i] = (unsigned char)((unsigned short *)work.rotIdx)[i];
            if (out->scaleIdx)
                ((unsigned char *)out->scaleIdx)[i] = (unsigned char)((unsigned short *)work.scaleIdx)[i];
            if (out->transIdx)
                ((unsigned char *)out->transIdx)[i] = (unsigned char)((unsigned short *)work.transIdx)[i];
        }
    } else {
        if (out->numRot > 1) {
            out->rotIdx = p;
            p += size2;
        }
        if (out->numScale > 1) {
            out->scaleIdx = p;
            p += size2;
        }
        if (out->numTrans > 1) {
            out->transIdx = p;
            p += size2;
        }
        if (out->rotIdx)
            memcpy(out->rotIdx, work.rotIdx, size2);
        if (out->scaleIdx)
            memcpy(out->scaleIdx, work.scaleIdx, size2);
        if (out->transIdx)
            memcpy(out->transIdx, work.transIdx, size2);
    }
    out->consts = (float *)(((unsigned int)p + 3) & ~3);
    k = 0;
    if (!noScale) {
        for (r = 0; r < 3; r++)
            for (c = 0; c < 3; c++)
                out->consts[k++] = mx[r][c];
    } else if (!hasScale) {
        out->consts[k++] = smax[0];
        out->consts[k++] = smax[1];
        out->consts[k++] = smax[2];
    }
    if (!hasTrans) {
        out->consts[k++] = tmax[0];
        out->consts[k++] = tmax[1];
        out->consts[k++] = tmax[2];
    }
    func_00116FB0(work.rotIdx);
    func_00116FB0(work.scaleIdx);
    func_00116FB0(work.transIdx);
    func_00116FB0(work.rot);
    func_00116FB0(work.trans);
    func_00116FB0(work.scale);
    return out;
}
#pragma optimize("", on)
