/* 3 functions from 0x0012D240 to 0x0012DFC4, found by Ghidra. */
#include "common.h"

struct Cell { int a; int b; };
struct Row { int a; Cell *cells; };
struct Sub { char pad[0x18]; int tex; char pad2[0x1c]; };
struct Blk { char pad[0x18]; unsigned int n; Sub *subs; char pad2[0x130 - 0x20]; };
struct Hdr {
  Row *rows; Blk *blks; char pad[0x10]; short ncols; char pad2[6]; unsigned int nrows;
  short nblks; unsigned short fl;
};

extern "C" char D_001DF73C[];
extern "C" char D_001D73E4[];
extern void *__cdecl func_00116A90(int, int, int);
extern void __cdecl func_00116FB0(void *);
extern void __cdecl func_00117100(void);
extern void __cdecl func_00117130(void);
extern void __cdecl func_00131EB0(int, int, int);
extern void __cdecl func_00131D60(int, void *, int);
extern int __cdecl func_00131FB0(int);
extern char *__cdecl func_0013E600(char *, const char *);
extern int __cdecl func_00139F00(int *);
typedef unsigned char u8_xm;
typedef unsigned short u16_xm;
struct XmNote { u8_xm row, note, instrument, volume, effect, param; };
struct XmTrack { int count; XmNote *notes; };
struct XmPattern { int rows; XmTrack *tracks; };
struct XmName { char s[22]; };
struct XmSample {
    XmName name; u8_xm nameEnd; u8_xm pad17; int sound;
    unsigned int length, loopStart, loopLength; int volume;
    u8_xm finetune, type2d, bits, loop, pad30, relativeNote; u8_xm pad32[6];
};
struct XmInstrument {
    char name[0x18]; unsigned int count; XmSample *samples; u8_xm map[0x60];
    u16_xm volumeEnv[24]; u8_xm padB0[0x20]; u16_xm panEnv[24]; u8_xm pad100[0x20];
    u8_xm volumePoints, panPoints, volumeSustain, volumeLoopStart, volumeLoopEnd, panSustain, panLoopStart, panLoopEnd;
    u8_xm volumeType, panType, vibratoType, vibratoSweep, vibratoDepth, vibratoRate; u16_xm fadeout;
};
struct XmModule {
    XmPattern *patterns; XmInstrument *instruments; u8_xm pad8[0xc]; short length; u16_xm restart; short channels; short playing;
    int usedPatterns, patternCount; short instrumentCount; u16_xm linear, tempo, bpm; u8_xm order[0x100]; u8_xm globalVolume;
};
struct XmSound { int unk0, unk4, rate, unkC, bits, loopStart, loopEnd, unk1C, size; void *data; };
#define XM_LE16(b) ((u16_xm)((b)[0] | ((b)[1] << 8)))
#define XM_LE32(b) ((((((b)[3] << 8) | (b)[2]) << 8 | (b)[1]) << 8) | (b)[0])
unsigned char *__cdecl _func_0012D240(int f)
{
    unsigned char *h;
    unsigned char *row;
    unsigned char *blk;
    unsigned char *sub;
    unsigned char *e;
    unsigned char *dst;
    unsigned char *newp;
    unsigned short *buf;
    unsigned char sig[0xec];
    unsigned char b4[4];
    unsigned char b4b[4];
    unsigned char b4c[4];
    unsigned char w[2];
    unsigned char w2[2];
    unsigned char c, c2;
    char name[0x17];
    int desc[10];
    int i, j, k, m, c3, r, b, next;
    unsigned int s, u;
    unsigned short n;
    unsigned int cnt2;
    unsigned char *pp;
    unsigned int ns, bytes;
    unsigned short cnt;
    unsigned short acc;

    h = (unsigned char *)func_00116A90(0x26c, 1, 1);
    if (h == 0)
        return 0;
    func_00131EB0(f, 0, 0);
    func_00131D60(f, sig, 0x11);
    for (i = 0; i < 0x11; i++) {
        if (sig[i] != (unsigned char)D_001DF73C[i]) {
            func_00116FB0(h);
            return 0;
        }
    }
    h[0x12c] = 0x40;
    func_00131EB0(f, 0x3c, 0);
    func_00131D60(f, b4, 4);
    func_00131D60(f, w, 2);
    *(unsigned short *)(h + 0x14) = w[0] | (w[1] << 8);
    func_00131D60(f, w, 2);
    *(unsigned short *)(h + 0x16) = w[0] | (w[1] << 8);
    func_00131D60(f, w, 2);
    *(unsigned short *)(h + 0x18) = w[0] | (w[1] << 8);
    func_00131D60(f, w, 2);
    n = w[0] | (w[1] << 8);
    func_00131D60(f, w, 2);
    *(unsigned short *)(h + 0x24) = w[0] | (w[1] << 8);
    func_00131D60(f, w, 2);
    *(unsigned short *)(h + 0x26) = w[0] & 1;
    func_00131D60(f, w, 2);
    *(unsigned short *)(h + 0x28) = w[0] | (w[1] << 8);
    func_00131D60(f, w, 2);
    *(unsigned short *)(h + 0x2a) = w[0] | (w[1] << 8);
    func_00131D60(f, h + 0x2c, 0x100);
    func_00131EB0(f, (((b4[3] << 8 | b4[2]) << 8 | b4[1]) << 8 | b4[0]) + 0x3c, 0);
    *(int *)(h + 0x1c) = 0;
    for (i = 0; i < *(short *)(h + 0x14); i++) {
        if (h[0x2c + i] >= *(int *)(h + 0x1c))
            *(int *)(h + 0x1c) = h[0x2c + i] + 1;
    }
    m = *(int *)(h + 0x1c);
    if (m <= n)
        m = n;
    *(int *)(h + 0x20) = m;
    *(void **)h = func_00116A90(m * 8, 1, 1);
    for (r = 0; r < n; r++) {
        row = *(unsigned char **)h + r * 8;
        c = 0;
        func_00131D60(f, b4b, 4);
        func_00131D60(f, &c, 1);
        func_00131D60(f, w, 2);
        *(int *)row = (unsigned short)(w[0] | (w[1] << 8));
        func_00131D60(f, w2, 2);
        cnt = (unsigned short)(w2[0] | (w2[1] << 8));
        *(void **)(row + 4) = func_00116A90(*(short *)(h + 0x18) * 8, 1, 1);
        for (j = 0; j < *(short *)(h + 0x18); j++) {
            func_00117100();
            *(void **)(*(unsigned char **)(row + 4) + j * 8 + 4) = func_00116A90(*(int *)row * 6, 1, 1);
            func_00117130();
        }
        if (cnt > 0) {
            for (k = 0; k < *(int *)row; k++) {
                for (j = 0; j < *(short *)(h + 0x18); j++) {
                    e = *(unsigned char **)(*(unsigned char **)(row + 4) + j * 8 + 4) + k * 6;
                    func_00131D60(f, &c, 1);
                    if (c & 0x80) {
                        if (c & 1) func_00131D60(f, e + 1, 1);
                        if (c & 2) func_00131D60(f, e + 2, 1);
                        if (c & 4) func_00131D60(f, e + 3, 1);
                        if (c & 8) func_00131D60(f, e + 4, 1);
                        if (c & 0x10) func_00131D60(f, e + 5, 1);
                    } else {
                        if (c)
                            e[1] = c;
                        func_00131D60(f, e + 2, 1);
                        func_00131D60(f, e + 3, 1);
                        func_00131D60(f, e + 4, 1);
                        func_00131D60(f, e + 5, 1);
                    }
                    if (e[1] == 0x61)
                        e[1] = 0xff;
                    if (e[2] > 0x80)
                        e[2] = 0;
                }
            }
        }
        for (j = 0; j < *(short *)(h + 0x18); j++) {
            cnt2 = 0;
            for (k = 0; k < *(int *)row; k++) {
                e = *(unsigned char **)(*(unsigned char **)(row + 4) + j * 8 + 4) + k * 6;
                if (e[4] || e[5] || e[1] || e[2] || e[3]) {
                    e[0] = (unsigned char)k;
                    cnt2++;
                }
            }
            newp = 0;
            if (cnt2 > 0) {
                newp = (unsigned char *)func_00116A90(cnt2 * 6, 1, 1);
                c3 = 0;
                dst = newp;
                for (k = 0; k < *(int *)row; k++) {
                    e = *(unsigned char **)(*(unsigned char **)(row + 4) + j * 8 + 4) + k * 6;
                    if (e[4] || e[5] || e[1] || e[2] || e[3]) {
                        *(int *)dst = *(int *)e;
                        *(short *)(dst + 4) = *(short *)(e + 4);
                        c3++;
                        dst += 6;
                    }
                }
                *(int *)(*(unsigned char **)(row + 4) + j * 8) = c3;
            }
            func_00116FB0(*(void **)(*(unsigned char **)(row + 4) + j * 8 + 4));
            *(void **)(*(unsigned char **)(row + 4) + j * 8 + 4) = newp;
        }
    }
    *(void **)(h + 4) = func_00116A90(*(short *)(h + 0x24) * 0x130, 1, 1);
    for (b = 0; b < *(short *)(h + 0x24); b++) {
        blk = *(unsigned char **)(h + 4) + b * 0x130;
        next = func_00131FB0(f);
        func_00131D60(f, b4, 4);
        next += ((b4[3] << 8 | b4[2]) << 8 | b4[1]) << 8 | b4[0];
        func_00131D60(f, blk, 0x17);
        blk[0x17] = 0;
        func_00131D60(f, w, 2);
        ns = (unsigned short)(w[0] | (w[1] << 8));
        if ((unsigned short)ns > 0x10)
            return 0;
        *(unsigned int *)(blk + 0x18) = ns;
        if ((unsigned short)ns != 0) {
        c = 0;
        *(void **)(blk + 0x1c) = func_00116A90(ns * 0x38, 1, 1);
        func_00131D60(f, b4c, 4);
        func_00131D60(f, blk + 0x20, 0x60);
        for (i = 0; i < 0x18; i++) {
            func_00131D60(f, w2, 2);
            *(unsigned short *)(blk + 0x80 + i * 2) = w2[0] | (w2[1] << 8);
        }
        for (i = 0; i < 0x18; i++) {
            func_00131D60(f, w, 2);
            *(unsigned short *)(blk + 0xd0 + i * 2) = w[0] | (w[1] << 8);
        }
        func_00131D60(f, blk + 0x120, 1);
        func_00131D60(f, blk + 0x121, 1);
        func_00131D60(f, blk + 0x122, 1);
        func_00131D60(f, blk + 0x123, 1);
        func_00131D60(f, blk + 0x124, 1);
        func_00131D60(f, blk + 0x125, 1);
        func_00131D60(f, blk + 0x126, 1);
        func_00131D60(f, blk + 0x127, 1);
        func_00131D60(f, blk + 0x128, 1);
        func_00131D60(f, blk + 0x129, 1);
        func_00131D60(f, blk + 0x12a, 1);
        func_00131D60(f, blk + 0x12b, 1);
        func_00131D60(f, blk + 0x12c, 1);
        func_00131D60(f, blk + 0x12d, 1);
        func_00131D60(f, w2, 2);
        *(unsigned short *)(blk + 0x12e) = (unsigned short)(w2[0] | (w2[1] << 8)) * 2;
        if (blk[0x120] < 2)
            blk[0x128] = 0;
        if (blk[0x121] < 2)
            blk[0x129] = 0;
        func_00131EB0(f, next, 0);
        for (s = 0; s < ns; s++) {
            sub = *(unsigned char **)(blk + 0x1c) + s * 0x38;
            func_00131D60(f, b4, 4);
            *(unsigned int *)(sub + 0x1c) = ((b4[3] << 8 | b4[2]) << 8 | b4[1]) << 8 | b4[0];
            func_00131D60(f, b4b, 4);
            *(unsigned int *)(sub + 0x20) = ((b4b[3] << 8 | b4b[2]) << 8 | b4b[1]) << 8 | b4b[0];
            func_00131D60(f, b4c, 4);
            *(unsigned int *)(sub + 0x24) = ((b4c[3] << 8 | b4c[2]) << 8 | b4c[1]) << 8 | b4c[0];
            func_00131D60(f, sub + 0x2c, 1);
            func_00131D60(f, sub + 0x2d, 1);
            sub[0x2f] = 1;
            sub[0x2e] = 8;
            func_00131D60(f, &c2, 1);
            if (c2 & 1)
                sub[0x2f] = (sub[0x2f] & 0xfe) | 2;
            if (c2 & 2)
                sub[0x2f] = (sub[0x2f] & 0xfc) | 4;
            if (c2 & 0x10)
                sub[0x2e] = 0x10;
            if (sub[0x2f] & 1) {
                *(unsigned int *)(sub + 0x20) = 0;
                *(unsigned int *)(sub + 0x24) = *(unsigned int *)(sub + 0x1c);
            }
            if (sub[0x2e] == 0x10) {
                *(unsigned int *)(sub + 0x1c) >>= 1;
                *(unsigned int *)(sub + 0x20) >>= 1;
                *(unsigned int *)(sub + 0x24) >>= 1;
            }
            if (*(unsigned int *)(sub + 0x24) == 0) {
                *(unsigned int *)(sub + 0x20) = 0;
                *(unsigned int *)(sub + 0x24) = *(unsigned int *)(sub + 0x1c);
                sub[0x2f] = 1;
            }
            func_00131D60(f, &c, 1);
            *(int *)(sub + 0x28) = c;
            func_00131D60(f, &c, 1);
            sub[0x31] = c;
            func_00131D60(f, name, 0x17);
            e = (unsigned char *)func_0013E600(name + 1, D_001D73E4);
            if (e)
                *e = 0;
            *(int *)(sub + 0) = *(int *)(name + 1);
            *(int *)(sub + 4) = *(int *)(name + 5);
            *(int *)(sub + 8) = *(int *)(name + 9);
            *(int *)(sub + 0xc) = *(int *)(name + 13);
            *(int *)(sub + 0x10) = *(int *)(name + 17);
            *(short *)(sub + 0x14) = *(short *)(name + 21);
            sub[0x16] = 0;
        }
        for (s = 0; s < ns; s++) {
            sub = *(unsigned char **)(blk + 0x1c) + s * 0x38;
            bytes = sub[0x2e] * *(unsigned int *)(sub + 0x1c) >> 3;
            if (*(unsigned int *)(sub + 0x1c) != 0) {
                func_00117100();
                buf = (unsigned short *)func_00116A90(*(int *)(sub + 0x1c) * 2 + 0x10, 1, 1);
                func_00117130();
                func_00131D60(f, buf, bytes);
                if (sub[0x2e] == 8) {
                    for (i = *(int *)(sub + 0x1c) - 1; i >= 0; i--)
                        buf[i] = ((unsigned char *)buf)[i] << 8;
                    sub[0x2e] = 0x10;
                }
                acc = 0;
                pp = (unsigned char *)buf;
                for (u = 0; u < *(unsigned int *)(sub + 0x1c); u++) {
                    acc += pp[0] | (pp[1] << 8);
                    *(unsigned short *)pp = acc;
                    pp += 2;
                }
                if (sub[0x2f] == 4) {
                    k = *(int *)(sub + 0x24) + *(int *)(sub + 0x20);
                    buf[k] = buf[k - 1];
                } else if (sub[0x2f] == 2) {
                    buf[*(int *)(sub + 0x24) + *(int *)(sub + 0x20)] = buf[*(int *)(sub + 0x20)];
                }
                desc[0] = 0; desc[1] = 0; desc[2] = 0; desc[3] = 0; desc[4] = 0;
                desc[5] = 0; desc[6] = 0; desc[7] = 0; desc[8] = 0; desc[9] = 0;
                desc[4] = sub[0x2e];
                desc[9] = (int)buf;
                desc[8] = *(unsigned int *)(sub + 0x1c) * desc[4] >> 3;
                desc[6] = *(int *)(sub + 0x20);
                desc[7] = *(int *)(sub + 0x24) + desc[6];
                desc[1] = 1;
                desc[0] = 0;
                desc[2] = 0xac44;
                *(int *)(sub + 0x18) = func_00139F00(desc);
                func_00116FB0((void *)desc[9]);
            }
        }
        } else {
            func_00131EB0(f, next, 0);
        }
    }
    *(short *)(h + 0x1a) = 0;
    return h;
}

Hdr * __cdecl _func_0012DE60(int f)
{
  int _func_00126180(...), _func_00139FC0(...);
  Hdr *p;
  unsigned int i, j;
  p = (Hdr *)_func_00126180(f);
  p->rows = (Row *)_func_00126180(f);
  for (i = 0; i < p->nrows; i++) {
    p->rows[i].cells = (Cell *)_func_00126180(f);
    for (j = 0; j < (unsigned int)p->ncols; j++)
      p->rows[i].cells[j].b = _func_00126180(f);
  }
  p->blks = (Blk *)_func_00126180(f);
  for (i = 0; i < (unsigned int)p->nblks; i++)
    p->blks[i].subs = (Sub *)_func_00126180(f);
  for (i = 0; i < (unsigned int)p->nblks; i++) {
    for (j = 0; j < p->blks[i].n; j++) {
      if (p->blks[i].subs[j].tex)
        p->blks[i].subs[j].tex = _func_00139FC0(f);
    }
  }
  p->fl = (p->fl & 1) | 2;
  return p;
}

int __cdecl _func_0012DF90(int param_1)
{
    extern int _D_00331B24;
    int i;
    int value = 0;
    for (i = param_1 - 1; i >= 0; --i)
        value = value * 0x100 + *(unsigned char *)(_D_00331B24 + i);
    _D_00331B24 += param_1;
    return value;
}
