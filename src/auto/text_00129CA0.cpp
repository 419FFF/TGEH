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
    unsigned char *rotIdx;
    unsigned char *scaleIdx;
    unsigned char *transIdx;
};
Track *_func_00129CA0(unsigned int n, float *mats, char noScale)
{
    unsigned int size2;
    unsigned short *rotIdx, *scaleIdx, *transIdx;
    void *rotBuf;
    Key3 *scaleBuf;
    Key3 *transBuf;
    unsigned char bits, flags;
    char hasScale, hasTrans;
    unsigned short numRot, numScale, numTrans;
    unsigned int i, j, r, c;
    float mx[9];
    float tmax[3];
    float smax[3];
    float inv[3];
    float m[16];
    float len[3];
    float e[3];
    Key9 rk;
    Key3 tk, sk, ek;
    float *src;
    Track *out;
    unsigned char *p;
    unsigned int sz, extra;

    func_00117100();
    size2 = n + n;
    rotIdx = (unsigned short *)func_00116A90(size2, 1, 1);
    scaleIdx = (unsigned short *)func_00116A90(size2, 1, 1);
    transIdx = (unsigned short *)func_00116A90(size2, 1, 1);
    if (!noScale) {
        rotBuf = func_00116A90(n * 18, 1, 1);
        flags = 1;
    } else {
        rotBuf = func_00116A90(n * 6, 1, 1);
        flags = 0;
    }
    for (i = 0; i < 9; i++)
        mx[i] = 0.0f;
    for (i = 0; i < 3; i++) {
        tmax[i] = 0.0f;
        smax[i] = 0.0f;
    }
    src = mats;
    for (i = 0; i < n; i++, src += 16) {
        if (!noScale) {
            for (r = 0; r < 3; r++)
                for (c = 0; c < 3; c++)
                    if (func_00131210(src[r * 4 + c]) > mx[r * 3 + c])
                        mx[r * 3 + c] = func_00131210(src[r * 4 + c]);
        } else {
            for (r = 0; r < 3; r++)
                if (vec3_length(src + r * 4) > smax[r])
                    smax[r] = vec3_length(src + r * 4);
            if (smax[0] > D_001DF668 || smax[1] > D_001DF668 || smax[2] > D_001DF668)
                flags |= 2;
        }
        for (r = 0; r < 3; r++)
            if (func_00131210(src[12 + r]) > tmax[r])
                tmax[r] = func_00131210(src[12 + r]);
        if (tmax[0] > D_001DF71C || tmax[1] > D_001DF71C || tmax[2] > D_001DF71C)
            flags |= 4;
    }
    for (i = 0; i < 3; i++) {
        mx[i * 3 + 0] *= D_001D72C0;
        mx[i * 3 + 1] *= D_001D72C0;
        mx[i * 3 + 2] *= D_001D72C0;
        smax[i] *= D_001D72C0;
        tmax[i] *= D_001D72C0;
    }
    hasScale = flags & 2;
    scaleBuf = (Key3 *)func_00116A90(hasScale ? n * 12 : n * 6, 1, 1);
    hasTrans = flags & 4;
    transBuf = (Key3 *)func_00116A90(hasTrans ? n * 12 : n * 6, 1, 1);
    func_00117130();
    numRot = 0;
    numScale = 0;
    numTrans = 0;
    for (i = 0; i < n; i++) {
        if (i == 0) {
            inv[0] = D_001D27B0 / tmax[0];
            inv[1] = D_001D27B0 / tmax[1];
            inv[2] = D_001D27B0 / tmax[2];
        }
        memcpy(m, mats + i * 16, sizeof(m));
        tk.v[0] = func_00131460(inv[0] * m[12]);
        tk.v[1] = func_00131460(inv[1] * m[13]);
        tk.v[2] = func_00131460(inv[2] * m[14]);
        if (!noScale) {
            for (r = 0; r < 3; r++)
                for (c = 0; c < 3; c++)
                    rk.v[r * 3 + c] = func_00131460(m[r * 4 + c] / mx[r * 3 + c]);
            for (j = 0; j < numRot; j++) {
                Key9 *k = (Key9 *)rotBuf + j;
                if (rk.v[0] == k->v[0] && rk.v[1] == k->v[1] && rk.v[2] == k->v[2] &&
                    rk.v[3] == k->v[3] && rk.v[4] == k->v[4] && rk.v[5] == k->v[5] &&
                    rk.v[6] == k->v[6] && rk.v[7] == k->v[7] && rk.v[8] == k->v[8])
                    break;
            }
            if (j >= numRot) {
                numRot++;
                j = numRot - 1;
                ((Key9 *)rotBuf)[j] = rk;
            }
            rotIdx[i] = (unsigned short)j;
        } else {
            float cy;
            len[0] = vec3_length(m);
            len[1] = vec3_length(m + 4);
            len[2] = vec3_length(m + 8);
            sk.v[0] = func_00131460(len[0] / smax[0]);
            sk.v[1] = func_00131460(len[1] / smax[1]);
            sk.v[2] = func_00131460(len[2] / smax[2]);
            func_0012EA60(m);
            func_0012EA60(m + 4);
            func_0012EA60(m + 8);
            cy = (float)sqrt(m[0] * m[0] + m[4] * m[4]);
            if (cy > D_001DF710) {
                e[0] = (float)atan2(-m[9], m[10]);
                e[1] = (float)atan2(m[8], cy);
                e[2] = (float)atan2(-m[4], m[0]);
            } else {
                e[2] = 0.0f;
                e[0] = (float)atan2(m[6], m[5]);
                e[1] = (float)atan2(m[8], cy);
            }
            ek.v[0] = func_00131460(e[0] * D_001DF718);
            ek.v[1] = func_00131460(e[1] * D_001DF718);
            ek.v[2] = func_00131460(e[2] * D_001DF718);
            for (j = 0; j < numRot; j++) {
                Key3 *k = (Key3 *)rotBuf + j;
                if (ek.v[0] == k->v[0] && ek.v[1] == k->v[1] && ek.v[2] == k->v[2])
                    break;
            }
            if (j >= numRot) {
                numRot++;
                j = numRot - 1;
                ((Key3 *)rotBuf)[j] = ek;
            }
            rotIdx[i] = (unsigned short)j;
            if (!hasScale) {
                for (j = 0; j < numScale; j++) {
                    Key3 *k = scaleBuf + j;
                    if (sk.v[0] == k->v[0] && sk.v[1] == k->v[1] && sk.v[2] == k->v[2])
                        break;
                }
                if (j >= numScale) {
                    numScale++;
                    j = numScale - 1;
                    scaleBuf[j] = sk;
                }
            } else {
                Vec3 *sv = (Vec3 *)scaleBuf;
                for (j = 0; j < numScale; j++)
                    if (sv[j].v[0] == len[0] && sv[j].v[1] == len[1] && sv[j].v[2] == len[2])
                        break;
                if (j >= numScale) {
                    numScale++;
                    j = numScale - 1;
                    sv[j] = *(Vec3 *)len;
                }
            }
            scaleIdx[i] = (unsigned short)j;
        }
        if (!hasTrans) {
            for (j = 0; j < numTrans; j++) {
                Key3 *k = transBuf + j;
                if (tk.v[0] == k->v[0] && tk.v[1] == k->v[1] && tk.v[2] == k->v[2])
                    break;
            }
            if (j >= numTrans) {
                numTrans++;
                j = numTrans - 1;
                transBuf[j] = tk;
            }
        } else {
            Vec3 *tv = (Vec3 *)transBuf;
            for (j = 0; j < numTrans; j++)
                if (tv[j].v[0] == m[12] && tv[j].v[1] == m[13] && tv[j].v[2] == m[14])
                    break;
            if (j >= numTrans) {
                numTrans++;
                j = numTrans - 1;
                tv[j] = *(Vec3 *)(m + 12);
            }
        }
        transIdx[i] = (unsigned short)j;
    }
    if (numRot < 0x100 && numScale < 0x100 && numTrans < 0x100)
        bits = 8;
    else
        bits = 16;
    if (!noScale) {
        sz = ((numRot * 18 + 0x1f) & ~0x1f) + 0x40;
    } else {
        sz = ((numRot * 6 + 0x1f) & ~0x1f) + 0x40;
        sz += hasScale ? (numScale * 12 + 0x1f) & ~0x1f : (numScale * 6 + 0x1f) & ~0x1f;
    }
    sz += hasTrans ? (numTrans * 12 + 0x1f) & ~0x1f : (numTrans * 6 + 0x1f) & ~0x1f;
    {
        unsigned int isz = bits == 8 ? n : size2;
        if (numRot > 1)
            sz += isz;
        if (numScale > 1)
            sz += isz;
        if (numTrans > 1)
            sz += isz;
    }
    extra = 0;
    if (!noScale)
        extra = 12;
    else if (!hasScale)
        extra = 3;
    if (!hasTrans)
        extra += 3;
    out = (Track *)func_00116A90(sz + extra * 4 + 4, 1, 1);
    out->flags = flags;
    out->bits = bits;
    out->numRot = numRot;
    out->numScale = numScale;
    out->numTrans = numTrans;
    p = (unsigned char *)out + 0x40;
    out->rot = p;
    sz = !noScale ? numRot * 18 : numRot * 6;
    memcpy(p, rotBuf, sz);
    p += (sz + 0x1f) & ~0x1f;
    out->scale = p;
    sz = hasScale ? out->numScale * 12 : out->numScale * 6;
    memcpy(p, scaleBuf, sz);
    p += (sz + 0x1f) & ~0x1f;
    out->trans = p;
    sz = hasTrans ? out->numTrans * 12 : out->numTrans * 6;
    memcpy(p, transBuf, sz);
    p += (sz + 0x1f) & ~0x1f;
    if (bits == 8) {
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
                out->rotIdx[i] = (unsigned char)rotIdx[i];
            if (out->scaleIdx)
                out->scaleIdx[i] = (unsigned char)scaleIdx[i];
            if (out->transIdx)
                out->transIdx[i] = (unsigned char)transIdx[i];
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
            memcpy(out->rotIdx, rotIdx, size2);
        if (out->scaleIdx)
            memcpy(out->scaleIdx, scaleIdx, size2);
        if (out->transIdx)
            memcpy(out->transIdx, transIdx, size2);
    }
    out->consts = (float *)(((unsigned int)p + 3) & ~3);
    i = 0;
    if (!noScale) {
        for (r = 0; r < 3; r++) {
            out->consts[i++] = mx[r * 3 + 0];
            out->consts[i++] = mx[r * 3 + 1];
            out->consts[i++] = mx[r * 3 + 2];
        }
    } else if (!hasScale) {
        out->consts[0] = smax[0];
        out->consts[1] = smax[1];
        out->consts[2] = smax[2];
        i = 3;
    }
    if (!hasTrans) {
        out->consts[i] = tmax[0];
        out->consts[i + 1] = tmax[1];
        out->consts[i + 2] = tmax[2];
    }
    func_00116FB0(rotIdx);
    func_00116FB0(scaleIdx);
    func_00116FB0(transIdx);
    func_00116FB0(rotBuf);
    func_00116FB0(transBuf);
    func_00116FB0(scaleBuf);
    return out;
}
