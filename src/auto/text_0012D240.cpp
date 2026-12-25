/* 3 functions from 0x0012D240 to 0x0012DFC4, found by Ghidra. */
#include "common.h"
#include <string.h>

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
#define CLOOP for (j = 0; j < mod->channels; j++)
#define A8 pattern->tracks[j].notes[k]
#define B8 pattern->tracks[j].notes[k]
#define C8 pattern->tracks[j].notes
#define D8 pattern->tracks[j].notes
#define F8 pattern->tracks[j].count
#define ELOOP for (int m = sample->length - 1; m >= 0; m--) data[m] = in[m] << 8;
#include "w12d240_body.h"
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
