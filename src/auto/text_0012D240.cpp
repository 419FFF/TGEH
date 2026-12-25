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
    XmModule *mod;
    int i, j, k;
    u16_xm patterns;
    char buffer[0x100];

    mod = (XmModule *)func_00116A90(0x26c, 1, 1);
    if (mod == 0)
        return 0;
    func_00131EB0(f, 0, 0);
    func_00131D60(f, buffer, 0x11);
    for (i = 0; i < 0x11; i++) {
        if (buffer[i] != D_001DF73C[i]) {
            func_00116FB0(mod);
            return 0;
        }
    }
    mod->globalVolume = 0x40;
    {
        u8_xm size[4];
        u8_xm w[2];
        func_00131EB0(f, 0x3c, 0);
        func_00131D60(f, size, 4);
        func_00131D60(f, w, 2);
        mod->length = XM_LE16(w);
        func_00131D60(f, w, 2);
        mod->restart = XM_LE16(w);
        func_00131D60(f, w, 2);
        mod->channels = XM_LE16(w);
        func_00131D60(f, w, 2);
        patterns = XM_LE16(w);
        func_00131D60(f, w, 2);
        mod->instrumentCount = XM_LE16(w);
        func_00131D60(f, w, 2);
        mod->linear = w[0] & 1;
        func_00131D60(f, w, 2);
        mod->tempo = XM_LE16(w);
        func_00131D60(f, w, 2);
        mod->bpm = XM_LE16(w);
        func_00131D60(f, mod->order, 0x100);
        func_00131EB0(f, XM_LE32(size) + 0x3c, 0);
    }
    mod->usedPatterns = 0;
    for (i = 0; i < mod->length; i++) {
        if (mod->order[i] >= mod->usedPatterns)
            mod->usedPatterns = mod->order[i] + 1;
    }
    mod->patternCount = mod->usedPatterns > patterns ? mod->usedPatterns : patterns;
    mod->patterns = (XmPattern *)func_00116A90(mod->patternCount * 8, 1, 1);
    for (i = 0; i < patterns; i++) {
        u8_xm packing = 0;
        XmPattern *pattern = &mod->patterns[i];
        u8_xm size[4];
        u8_xm rows[2];
        u8_xm packed[2];
        u16_xm packedSize;
        func_00131D60(f, size, 4);
        func_00131D60(f, &packing, 1);
        func_00131D60(f, rows, 2);
        pattern->rows = XM_LE16(rows);
        func_00131D60(f, packed, 2);
        packedSize = XM_LE16(packed);
        pattern->tracks = (XmTrack *)func_00116A90(mod->channels * 8, 1, 1);
        for (j = 0; j < mod->channels; j++) {
            func_00117100();
            pattern->tracks[j].notes = (XmNote *)func_00116A90(pattern->rows * 6, 1, 1);
            func_00117130();
        }
        if (packedSize > 0) {
            for (k = 0; k < pattern->rows; k++) {
                for (j = 0; j < mod->channels; j++) {
                    XmNote *note = &pattern->tracks[j].notes[k];
                    u8_xm c;
                    func_00131D60(f, &c, 1);
                    if (c & 0x80) {
                        if (c & 1) func_00131D60(f, &note->note, 1);
                        if (c & 2) func_00131D60(f, &note->instrument, 1);
                        if (c & 4) func_00131D60(f, &note->volume, 1);
                        if (c & 8) func_00131D60(f, &note->effect, 1);
                        if (c & 0x10) func_00131D60(f, &note->param, 1);
                    } else {
                        if (c)
                            note->note = c;
                        func_00131D60(f, &note->instrument, 1);
                        func_00131D60(f, &note->volume, 1);
                        func_00131D60(f, &note->effect, 1);
                        func_00131D60(f, &note->param, 1);
                    }
                    if (note->note == 0x61)
                        note->note = 0xff;
                    if (note->instrument > 0x80)
                        note->instrument = 0;
                }
            }
        }
        for (j = 0; j < mod->channels; j++) {
            unsigned int used = 0;
            XmNote *notes;
            for (k = 0; k < pattern->rows; k++) {
                if (pattern->tracks[j].notes[k].effect || pattern->tracks[j].notes[k].param ||
                    pattern->tracks[j].notes[k].note || pattern->tracks[j].notes[k].instrument ||
                    pattern->tracks[j].notes[k].volume) {
                    pattern->tracks[j].notes[k].row = k;
                    used++;
                }
            }
            notes = 0;
            if (used > 0) {
                int count;
                notes = (XmNote *)func_00116A90(used * 6, 1, 1);
                count = 0;
                for (k = 0; k < pattern->rows; k++) {
                    if (pattern->tracks[j].notes[k].effect || pattern->tracks[j].notes[k].param ||
                        pattern->tracks[j].notes[k].note || pattern->tracks[j].notes[k].instrument ||
                        pattern->tracks[j].notes[k].volume) {
                        notes[count] = pattern->tracks[j].notes[k];
                        count++;
                    }
                }
                pattern->tracks[j].count = count;
            }
            func_00116FB0(pattern->tracks[j].notes);
            pattern->tracks[j].notes = notes;
        }
    }
    mod->instruments = (XmInstrument *)func_00116A90(mod->instrumentCount * 0x130, 1, 1);
    for (i = 0; i < mod->instrumentCount; i++) {
        XmInstrument *ins = &mod->instruments[i];
        u8_xm size[4];
        u8_xm samples[2];
        u16_xm count;
        int next = func_00131FB0(f);
        func_00131D60(f, size, 4);
        next += XM_LE32(size);
        func_00131D60(f, ins, 0x17);
        ins->name[0x17] = 0;
        func_00131D60(f, samples, 2);
        count = XM_LE16(samples);
        if (count > 0x10)
            return 0;
        ins->count = count;
        if (count > 0) {
            u8_xm c = 0;
            u8_xm header[4];
            u8_xm fade[2];
            unsigned int s;
            ins->samples = (XmSample *)func_00116A90(count * 0x38, 1, 1);
            func_00131D60(f, header, 4);
            func_00131D60(f, ins->map, 0x60);
            for (j = 0; j < 24; j++) {
                u8_xm w[2];
                func_00131D60(f, w, 2);
                ins->volumeEnv[j] = XM_LE16(w);
            }
            for (j = 0; j < 24; j++) {
                u8_xm w[2];
                func_00131D60(f, w, 2);
                ins->panEnv[j] = XM_LE16(w);
            }
            func_00131D60(f, &ins->volumePoints, 1);
            func_00131D60(f, &ins->panPoints, 1);
            func_00131D60(f, &ins->volumeSustain, 1);
            func_00131D60(f, &ins->volumeLoopStart, 1);
            func_00131D60(f, &ins->volumeLoopEnd, 1);
            func_00131D60(f, &ins->panSustain, 1);
            func_00131D60(f, &ins->panLoopStart, 1);
            func_00131D60(f, &ins->panLoopEnd, 1);
            func_00131D60(f, &ins->volumeType, 1);
            func_00131D60(f, &ins->panType, 1);
            func_00131D60(f, &ins->vibratoType, 1);
            func_00131D60(f, &ins->vibratoSweep, 1);
            func_00131D60(f, &ins->vibratoDepth, 1);
            func_00131D60(f, &ins->vibratoRate, 1);
            func_00131D60(f, fade, 2);
            ins->fadeout = XM_LE16(fade) * 2;
            if (ins->volumePoints < 2)
                ins->volumeType = 0;
            if (ins->panPoints < 2)
                ins->panType = 0;
            func_00131EB0(f, next, 0);
            for (s = 0; s < count; s++) {
                XmSample *sample = &ins->samples[s];
                u8_xm length[4];
                u8_xm loopStart[4];
                u8_xm loopLength[4];
                u8_xm type;
                char *end;
                func_00131D60(f, length, 4);
                sample->length = XM_LE32(length);
                func_00131D60(f, loopStart, 4);
                sample->loopStart = XM_LE32(loopStart);
                func_00131D60(f, loopLength, 4);
                sample->loopLength = XM_LE32(loopLength);
                func_00131D60(f, &sample->finetune, 1);
                func_00131D60(f, &sample->type2d, 1);
                sample->loop = 1;
                sample->bits = 8;
                func_00131D60(f, &type, 1);
                if (type & 1)
                    sample->loop = (sample->loop & ~1) | 2;
                if (type & 2)
                    sample->loop = (sample->loop & ~3) | 4;
                if (type & 0x10)
                    sample->bits = 16;
                if (sample->loop & 1) {
                    sample->loopStart = 0;
                    sample->loopLength = sample->length;
                }
                if (sample->bits == 16) {
                    sample->length >>= 1;
                    sample->loopStart >>= 1;
                    sample->loopLength >>= 1;
                }
                if (sample->loopLength == 0) {
                    sample->loopStart = 0;
                    sample->loopLength = sample->length;
                    sample->loop = 1;
                }
                func_00131D60(f, &c, 1);
                sample->volume = c;
                func_00131D60(f, &c, 1);
                sample->relativeNote = c;
                func_00131D60(f, buffer, 0x17);
                end = func_0013E600(buffer + 1, D_001D73E4);
                if (end)
                    *end = 0;
                memcpy(&sample->name, buffer + 1, 22);
                sample->nameEnd = 0;
            }
            for (s = 0; s < count; s++) {
                XmSample *sample = &ins->samples[s];
                unsigned int bytes = sample->bits * sample->length >> 3;
                if (sample->length != 0) {
                    u16_xm *data;
                    u8_xm *in;
                    unsigned int n;
                    u16_xm sum;
                    func_00117100();
                    data = (u16_xm *)func_00116A90(sample->length * 2 + 0x10, 1, 1);
                    func_00117130();
                    func_00131D60(f, data, bytes);
                    if (sample->bits == 8) {
                        in = (u8_xm *)data;
                        for (int m = sample->length - 1; m >= 0; m--)
                            data[m] = in[m] << 8;
                        sample->bits = 16;
                    }
                    sum = 0;
                    in = (u8_xm *)data;
                    for (n = 0; n < sample->length; n++) {
                        sum += in[0] | (in[1] << 8);
                        *(u16_xm *)in = sum;
                        in += 2;
                    }
                    if (sample->loop == 4) {
                        u16_xm *last = &data[sample->loopLength + sample->loopStart];
                        last[0] = last[-1];
                    } else if (sample->loop == 2) {
                        data[sample->loopLength + sample->loopStart] = data[sample->loopStart];
                    }
                    {
                        XmSound sound;
                        memset(&sound, 0, sizeof(sound));
                        sound.unk4 = 1;
                        sound.bits = sample->bits;
                        sound.size = sample->length * sound.bits >> 3;
                        sound.data = data;
                        sound.loopStart = sample->loopStart;
                        sound.loopEnd = sample->loopLength + sample->loopStart;
                        sound.unk0 = 0;
                        sound.rate = 44100;
                        sample->sound = func_00139F00((int *)&sound);
                        func_00116FB0(sound.data);
                    }
                }
            }
        } else {
            func_00131EB0(f, next, 0);
        }
    }
    mod->playing = 0;
    return (unsigned char *)mod;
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
