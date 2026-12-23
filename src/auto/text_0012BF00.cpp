/* 3 functions from 0x0012BD40 to 0x0012C89C, found by Ghidra. */
#include "common.h"
#include <string.h>

/* The tracked music player's records (extended module format). */
struct XmNote
{
  unsigned char row, note, instrument, volume, effect, param;
};

struct XmRowList
{
  unsigned int count;
  XmNote *notes;
};

struct XmPattern
{
  int rows;
  XmRowList *channels;
};

struct XmPoint
{
  unsigned short pos, value;
};

struct XmSample
{
  char unk0[0x20];
  unsigned int loopStart;
  unsigned int loopLength;
  int pan;
  unsigned char volume;
  signed char finetune;
  char unk2e[3];
  unsigned char relativeNote;
  char unk32[6];
};

struct XmInstrument
{
  char unk0[0x18];
  int sampleCount;
  XmSample *samples;
  unsigned char keymap[0x60];
  XmPoint volPoints[20];
  XmPoint panPoints[20];
  unsigned char volCount, panCount;
  unsigned char volSustain, volLoopStart, volLoopEnd;
  unsigned char panSustain, panLoopStart, panLoopEnd;
  unsigned char volType, panType;
  char unk12a[4];
  unsigned short fadeout;
};

struct XmEnvelope
{
  int tick, pos, frac, value, delta;
  unsigned char stopped;
  char pad[3];
};

struct XmChannel
{
  unsigned char note;
  char unk1;
  unsigned char flags;
  char unk3;
  XmSample *sample;
  int period, volume, pan, volumeDelta, periodDelta;
  char unk1c[8];
  XmEnvelope volEnv, panEnv;
  int fade;
  char unk58[9];
  unsigned char keyoff, instrument, realNote;
  int basePeriod;
  unsigned char lastEffect;
  char unk69[3];
  int sampleOffset;
  char unk70[4];
  unsigned char portaDown, portaUp, xfinePortaDown, xfinePortaUp;
  unsigned char volumeSlide, panSlide, retrigVolume, retrigTicks;
  int portaTarget;
  unsigned char portaSpeed, unk81, vibratoSpeed, vibratoDepth;
  char unk84[2];
  unsigned char tremoloSpeed, tremoloDepth;
  char unk88[7];
  unsigned char tremorOn, tremorOff;
  char unk91[3];
  int loopRow, loopCount;
  char unk9c[2];
  unsigned char waveControl;
  char unk9f[4];
  unsigned char fineVolume, finePortaUp, finePortaDown;
  char unka6[12];
  short defaultPan;
  int startOffset;
  char unkb8[4];
  int playing;
  char unkc0[8];
};

struct XmModule
{
  XmPattern *patterns;
  XmInstrument *instruments;
  XmChannel *channels;
  char unkc[8];
  short orderCount, unk16, channelCount;
  char unk1a[10];
  short instrumentCount;
  unsigned char flags;
  char unk27[5];
  unsigned char orders[0x104];
  int globalVolume;
  unsigned char globalSlide;
  char unk135[7];
  int speed;
  int unk140;
  int row, order, patternDelay, nextRow, nextOrder;
};

/* A note's Amiga period, its finetune interpolated (_func_0012BC90, inlined here). */
static inline int XmAmigaPeriod(int note, int finetune)
{
  extern int D_001E7EA8[];
  extern int D_001E7EAC[];
  int period = D_001E7EA8[note];
  if (finetune < 0 && note != 0)
  {
    int *entry = &D_001E7EA8[note];
    period += ((period - entry[-1]) * finetune) / 128;
  }
  else
  {
    period += ((D_001E7EAC[note] - period) * finetune) / 128;
  }
  return period;
}

static inline int XmOffset(int note, int finetune)
{
  return -note * 64 - finetune / 2;
}
static inline int XmFromMiddle(int x) { return x + 0x1e00; }
static inline int XmLinear2(int n, int f, int k) { return k - n * 64 - f / 2; }
static inline int XmLinear3(int n, int f, int s) { return 0x1e00 - n * s - f / 2; }
static inline int XmLinear4(int n, int f) { int p = 0x1e00; p -= n * 64; p -= f / 2; return p; }
static inline int XmLinear5(int n, int f) { return 0x1e00 - n - f; }
static inline int XmLinearPeriod(int note, int finetune)
{
  return 0x1e00 - ((note << 6) + finetune / 2);
}

/* The period of a note: linear, or from the Amiga table with the finetune interpolated. */
static __forceinline int XmPeriod(unsigned char flags, unsigned char note, const XmSample *sample)
{
  extern int D_001E7EA8[];
  extern int D_001E7EAC[];
  if (flags & 1)
    return 0x1e00 - note * 64 - sample->finetune / 2;
  {
    int finetune = sample->finetune;
    int key = note;
    int *entry = &D_001E7EA8[key];
    int base = *entry;
    int delta;
    if (finetune < 0 && key != 0)
      delta = base - entry[-1];
    else
      delta = D_001E7EAC[key] - base;
    return base + delta * finetune / 128;
  }
}

/* Moves an envelope to a tick and works out its value there. */
static __forceinline void XmSeekEnvelope(XmChannel *chan, XmInstrument *ins, const unsigned char &param)
{
  unsigned short pos = param;
  int j = 0;
  while (pos > ins->volPoints[j + 1].pos && j < ins->volCount)
    j++;
  chan->volEnv.pos = j;
  if (j >= ins->volCount - 1)
  {
    chan->volEnv.value = ins->volPoints[ins->volCount - 1].value;
    chan->volEnv.stopped = 1;
  }
  else
  {
    int start, from, span, next, frac;
    chan->volEnv.stopped = 0;
    chan->volEnv.tick = param;
    next = j + 1;
    start = ins->volPoints[j].value << 16;
    from = ins->volPoints[j].pos;
    span = ins->volPoints[next].pos - from;
    if (span)
      chan->volEnv.delta = ((ins->volPoints[next].value << 16) - start) / span;
    else
      chan->volEnv.delta = 0;
    chan->volEnv.frac = (chan->volEnv.tick - from) * chan->volEnv.delta + start;
    chan->volEnv.value = chan->volEnv.frac >> 16;
    chan->volEnv.pos = next;
  }
}

extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("y", on)
/* func_0012BF00 as the original's code reads, not matching yet (func_0012BF00's own body scores
   better but isn't right): plays one row of the module. */
extern XmInstrument D_003319A0;
extern XmSample D_00331964;
void func_0012BD40(char *, int, char *);
void func_0012BE70(int, int);
void func_0012BB70(XmChannel *, unsigned char);
void func_0012BA40(XmChannel *, int *, int *, unsigned char, int, XmPoint *, unsigned char, unsigned char, unsigned char, int *, int *, unsigned char *, int *, unsigned char);
void func_0012B750(XmChannel *);
void func_001271F0(XmModule *, int);
void func_0012BCF0(XmChannel *);
void func_0012B800(XmChannel *, XmInstrument *);

template <int P, int S, int M, int E, int F, int G, int D> static __forceinline void PlayRow(XmModule *mod)
{
    XmNote empty;
  char jumped;
  XmPattern *pattern;
  int i;

  memset(&empty, 0, sizeof(empty));
  mod->nextOrder = -1;
  mod->nextRow = -1;
  jumped = 0;
  pattern = &mod->patterns[mod->orders[mod->order]];
  if (pattern == 0)
    return;
  for (i = 0; i < mod->channelCount; i++)
  {
    XmRowList *list = &pattern->channels[i];
    XmNote *notes = list->notes;
    XmNote *note = &empty;
    XmChannel *chan;
    XmInstrument *ins;
    XmSample *smp;
    unsigned char hi, lo, porta;
    int oldPeriod, oldVolume, oldPan;

    if (notes != 0)
    {
      unsigned int j;
      for (j = 0; j < list->count; j++)
      {
        if (notes[j].row == mod->row)
        {
          note = &notes[j];
          break;
        }
      }
    }
    hi = note->param >> 4;
    lo = note->param & 0xf;
    chan = &mod->channels[i];
    porta = note->effect == 3 || note->effect == 5;
    if ((chan->playing == 0 || chan->keyoff) && porta)
      porta = 0;
    if (note->instrument && !porta)
      chan->instrument = note->instrument - 1;
    if (note->note && note->note != 0xff && !porta)
      chan->note = note->note - 1;
    if (chan->instrument >= mod->instrumentCount)
    {
      ins = &D_003319A0;
      smp = &D_00331964;
    }
    else
    {
      int k;
      ins = &mod->instruments[chan->instrument];
      if (M == 0)
      {
        k = ins->keymap[chan->note];
        smp = k >= ins->sampleCount ? &D_00331964 : ins->samples + k;
      }
      if (M == 1)
      {
        k = ins->keymap[chan->note];
        if (k >= ins->sampleCount)
          smp = &D_00331964;
        else
          smp = &ins->samples[k];
      }
      if (M == 2)
      {
        if (ins->keymap[chan->note] >= ins->sampleCount)
          smp = &D_00331964;
        else
          smp = &ins->samples[ins->keymap[chan->note]];
      }
      if (!porta)
        chan->sample = smp;
    }
    if (S == 0) { oldVolume = chan->volume; oldPan = chan->pan; oldPeriod = chan->period; }
    if (S == 1) { oldVolume = chan->volume; oldPeriod = chan->period; oldPan = chan->pan; }
    if (S == 2) { oldPeriod = chan->period; oldVolume = chan->volume; oldPan = chan->pan; }
    if (S == 3) { oldPeriod = chan->period; oldPan = chan->pan; oldVolume = chan->volume; }
    if (S == 4) { oldPan = chan->pan; oldPeriod = chan->period; oldVolume = chan->volume; }
    if (S == 5) { oldPan = chan->pan; oldVolume = chan->volume; oldPeriod = chan->period; }
    if (chan->lastEffect == 7 && note->effect != 7)
      chan->volume = oldVolume + chan->volumeDelta;
    chan->lastEffect = note->effect;
    chan->volumeDelta = 0;
    chan->flags = 0;
    if (note->note && note->note != 0xff)
    {
            int middle = 0x1e00, step = 64, period;
        chan->realNote = note->note + smp->relativeNote - 1;
        if (P >= 60)
          ;
        else if (mod->flags & 1)
        {
          if (P == 0)
            chan->basePeriod = XmLinearPeriod(chan->realNote, smp->finetune);
          else if (P == 1)
            chan->basePeriod = middle - chan->realNote * 64 - smp->finetune / 2;
          else if (P == 2)
            chan->basePeriod = 0x1e00 - chan->realNote * step - smp->finetune / 2;
          else if (P == 3)
            chan->basePeriod = middle - chan->realNote * step - smp->finetune / 2;
          else if (P == 4)
            chan->basePeriod = (int) (0x1e00i64 - chan->realNote * 64 - smp->finetune / 2);
          else if (P == 5)
            chan->basePeriod = 0x1e00 + (int) (__int64) (-(chan->realNote * 64) - smp->finetune / 2);
          else if (P == 6)
          {
            chan->basePeriod = 0x1e00;
            chan->basePeriod -= chan->realNote * 64;
            chan->basePeriod -= smp->finetune / 2;
          }
          else if (P == 7)
          {
            chan->basePeriod = -(chan->realNote * 64) - smp->finetune / 2;
            chan->basePeriod += 0x1e00;
          }
          else if (P == 8)
            chan->basePeriod = (int) (short) (-(chan->realNote * 64) - smp->finetune / 2) + 0x1e00;
          else if (P == 9)
            chan->basePeriod = (int) (0x1e00 - chan->realNote * 64.0f - smp->finetune / 2);
          else if (P == 10)
            chan->basePeriod = (int) (0x1e00L - (long) chan->realNote * 16L * 4L - (long) smp->finetune / 2L);
          else if (P == 11)
            chan->basePeriod = (int) (0x1e00u + (unsigned int) (-(chan->realNote * 64) - smp->finetune / 2));
          else if (P == 12)
            chan->basePeriod = (int) ((char *) 0x1e00 + (-(chan->realNote * 64) - smp->finetune / 2));
          else if (P == 13)
            chan->basePeriod = (int) (char *) (-(chan->realNote * 64) - smp->finetune / 2) + 0x1e00;
          else if (P == 14)
            chan->basePeriod = (int) (0x1e00u - (chan->realNote * 64u) - (unsigned int) (smp->finetune / 2));
          else if (P == 15)
            chan->basePeriod = (int) (&((char *) 0)[-(chan->realNote * 64) - smp->finetune / 2]) + 0x1e00;
          else if (P == 16)
            chan->basePeriod = (int) &((char (*)[64]) 0x1e00)[-chan->realNote] - smp->finetune / 2;
          else if (P == 18)
            chan->basePeriod = (-chan->realNote << 6) - smp->finetune / 2 + 0x1e00;
          else if (P == 19)
            chan->basePeriod = 0x1e00 + (-chan->realNote << 6) - smp->finetune / 2;
          else if (P == 20)
            chan->basePeriod = 0x1e00 - smp->finetune / 2 + (-chan->realNote << 6);
          else if (P == 21)
          {
            int k = -chan->realNote << 6;
            k -= smp->finetune / 2;
            chan->basePeriod = k + 0x1e00;
          }
          else if (P == 22)
          {
            int k = -(chan->realNote << 6);
            k -= smp->finetune / 2;
            chan->basePeriod = k + 0x1e00;
          }
          else if (P == 23)
            chan->basePeriod = 0x1e00 - ((chan->realNote << 6) + smp->finetune / 2);
          else if (P == 24)
            chan->basePeriod = 0x1e00 - (chan->realNote << 6) - smp->finetune / 2;
          else if (P == 25)
            chan->basePeriod = 0x1e00 - ((chan->realNote * 16) << 2) - smp->finetune / 2;
          else if (P == 26)
            chan->basePeriod = 0x1e00 - ((chan->realNote << 4) << 2) - smp->finetune / 2;
          else if (P == 27)
            chan->basePeriod = ((0x780 - chan->realNote * 16) << 2) - smp->finetune / 2;
          else if (P == 28)
            chan->basePeriod = ((120 - chan->realNote) << 6) - smp->finetune / 2;
          else if (P == 29)
            chan->basePeriod = (((120 - chan->realNote) * 16) << 2) - smp->finetune / 2;
          else if (P == 30)
            chan->basePeriod = ((0x780 - (chan->realNote << 4)) << 2) - smp->finetune / 2;
          else if (P == 31)
            chan->basePeriod = ((0x780 - (chan->realNote << 4)) * 4) - smp->finetune / 2;
          else if (P == 32)
            chan->basePeriod = -((chan->realNote - 120) * 64) - smp->finetune / 2;
          else if (P == 33)
            chan->basePeriod = -((chan->realNote - 120) * 64 + smp->finetune / 2);
          else if (P == 34)
            chan->basePeriod = (chan->realNote - 120) * -64 - smp->finetune / 2;
          else if (P == 35)
            chan->basePeriod = 0x1e40 - (chan->realNote + 1) * 64 - smp->finetune / 2;
          else if (P == 36)
            chan->basePeriod = 0x1e40 - ((chan->realNote + 1) << 6) - smp->finetune / 2;
          else if (P == 37)
            chan->basePeriod = -((chan->realNote - 120) << 6) - smp->finetune / 2;
          else if (P == 38)
            chan->basePeriod = -(((chan->realNote - 120) << 6) + smp->finetune / 2);
          else if (P == 39)
            chan->basePeriod = 0x1e00 - (chan->realNote << 6) - (smp->finetune >> 1);
          else if (P == 40)
            chan->basePeriod = 0x1e00 - (int) (chan->realNote * 64u) - smp->finetune / 2;
          else if (P == 41)
            chan->basePeriod = 0x1e00 - (short) (chan->realNote * 64) - smp->finetune / 2;
          else if (P == 42)
            chan->basePeriod = 0x1e00 - (unsigned short) (chan->realNote * 64) - smp->finetune / 2;
          else if (P == 43)
            chan->basePeriod = 0x1e00 - chan->realNote * 64 - (short) (smp->finetune / 2);
          else if (P == 44)
            chan->basePeriod = 0x1e00 - chan->realNote * 64 - (signed char) (smp->finetune / 2);
          else if (P == 45)
            chan->basePeriod = 0x1e00 - (((int) chan->realNote << 8) >> 2) - smp->finetune / 2;
          else if (P == 46)
            chan->basePeriod = 0x1e00 - (chan->realNote << 6) + -(smp->finetune / 2);
          else if (P == 47)
            chan->basePeriod = 0x1e00 - (chan->realNote << 6) + smp->finetune / -2;
          else if (P == 49)
            chan->basePeriod = XmFromMiddle(-(chan->realNote * 64) - smp->finetune / 2);
          else if (P == 50)
            chan->basePeriod = XmLinear2(chan->realNote, smp->finetune, 0x1e00);
          else if (P == 51)
            chan->basePeriod = XmLinear3(chan->realNote, smp->finetune, 64);
          else if (P == 52)
            chan->basePeriod = XmLinear4(chan->realNote, smp->finetune);
          else if (P == 53)
            chan->basePeriod = XmLinear5(chan->realNote * 64, smp->finetune / 2);
          else if (P == 54)
          {
            period = -(chan->realNote * 64) - smp->finetune / 2;
            period += 0x1e00;
          }
          else if (P == 55)
          {
            period = 0x1e00;
            period -= chan->realNote * 64;
            period -= smp->finetune / 2;
          }
          else if (P == 56)
          {
            period = -chan->realNote * 64;
            period -= smp->finetune / 2;
            period += 0x1e00;
          }
          else if (P == 57)
            period = 0x1e00 - chan->realNote * 64 - smp->finetune / 2;
          else if (P == 58)
            period = 0x1e00 - (chan->realNote << 6) - smp->finetune / 2;
          else if (P == 59)
            period = (short) (-(chan->realNote * 64) - smp->finetune / 2) + 0x1e00;
          else if (P == 17)
            chan->basePeriod = (int) &((XmRowList *) 0x1e00)[-chan->realNote * 8 - smp->finetune / 16];
        }
        else if (P < 54)
          chan->basePeriod = XmAmigaPeriod(chan->realNote, smp->finetune);
        else
          period = XmAmigaPeriod(chan->realNote, smp->finetune);
        if (P >= 54 && P < 60)
          chan->basePeriod = period;
        if (P == 60)
          chan->basePeriod = (mod->flags & 1) ? 0x1e00 - chan->realNote * 64 - smp->finetune / 2 : XmAmigaPeriod(chan->realNote, smp->finetune);
        if (P == 61)
          chan->basePeriod = (mod->flags & 1) ? (short) (-(chan->realNote * 64) - smp->finetune / 2) + 0x1e00 : XmAmigaPeriod(chan->realNote, smp->finetune);
        if (P == 62)
          chan->basePeriod = (mod->flags & 1) ? 0x1e00 - (chan->realNote << 6) - smp->finetune / 2 : XmAmigaPeriod(chan->realNote, smp->finetune);
        if (P == 63)
          chan->basePeriod = XmPeriod(mod->flags, chan->realNote, smp);
        if (!porta)
      {
        chan->period = chan->basePeriod;
        chan->flags = 8;
      }
      chan->periodDelta = 0;
      chan->flags |= 3;
    }
    if (note->instrument)
      func_0012BE70((int) chan, (int) smp);
    if (note->volume)
      func_0012BB70(chan, note->volume);
    if (note->note == 0xff || note->effect == 0x14)
      chan->keyoff = 1;
    if (ins->volType & 1)
    {
      if (!chan->volEnv.stopped)
        func_0012BA40(chan, &chan->volEnv.pos, &chan->volEnv.tick, ins->volType, ins->volCount, ins->volPoints, ins->volLoopEnd, ins->volLoopStart, ins->volSustain, &chan->volEnv.value, &chan->volEnv.frac, &chan->volEnv.stopped, &chan->volEnv.delta, 2);
    }
    else if (chan->keyoff)
      chan->volEnv.value = 0;
    if ((ins->panType & 1) && !chan->panEnv.stopped)
      func_0012BA40(chan, &chan->panEnv.pos, &chan->panEnv.tick, ins->panType, ins->panCount, ins->panPoints, ins->panLoopEnd, ins->panLoopStart, ins->panSustain, &chan->panEnv.value, &chan->panEnv.frac, &chan->panEnv.stopped, &chan->panEnv.delta, 4);
    if (chan->keyoff)
    {
      chan->fade -= ins->fadeout;
      if (chan->fade < 0)
        chan->fade = 0;
      chan->flags |= 2;
    }
    switch (note->effect)
    {
      case 1:
        if (note->param)
          chan->portaUp = note->param;
        break;
      case 2:
        if (note->param)
          chan->portaDown = note->param;
        break;
      case 3:
        if (note->param)
          chan->portaSpeed = note->param;
        chan->portaTarget = chan->basePeriod;
        goto checkPorta;
      case 5:
        chan->portaTarget = chan->basePeriod;
        if (note->param)
          chan->volumeSlide = note->param;
      checkPorta:
        if (porta)
          chan->flags &= ~9;
        break;
      case 4:
        if (hi)
          chan->vibratoSpeed = hi;
        if (lo)
          chan->vibratoDepth = lo;
        func_0012B750(chan);
        break;
      case 6:
        if (note->param)
          chan->volumeSlide = note->param;
        func_0012B750(chan);
        break;
      case 7:
        if (hi)
          chan->tremoloSpeed = hi;
        if (lo)
          chan->tremoloDepth = lo;
        break;
      case 8:
        chan->pan = note->param;
        chan->flags |= 4;
        break;
      case 9:
        if (note->param)
          chan->sampleOffset = note->param;
        if ((unsigned int) (chan->sampleOffset << 8) >= smp->loopStart + smp->loopLength)
          chan->flags = (chan->flags & ~8) | 0x20;
        else
          chan->startOffset = chan->sampleOffset << 8;
        break;
      case 10:
        if (note->param)
          chan->volumeSlide = note->param;
        break;
      case 11:
        mod->nextOrder = note->param;
        mod->nextRow = 0;
        if (mod->nextOrder >= mod->orderCount)
          mod->nextOrder = 0;
        jumped = 1;
        break;
      case 12:
        chan->volume = note->param;
        chan->flags |= 2;
        break;
      case 13:
        mod->nextRow = hi * 10 + lo;
        if (mod->nextRow > 0x3f)
          mod->nextRow = 0;
        if (!jumped)
          mod->nextOrder = mod->order + 1;
        if (mod->nextOrder >= mod->orderCount)
          mod->nextOrder = 0;
        break;
      case 14:
        switch (hi)
        {
          case 1:
            if (lo)
              chan->finePortaUp = lo;
            if (F == 0) chan->period -= chan->finePortaUp * 4;
            if (F == 1) chan->period -= chan->finePortaUp << 2;
            break;
          case 2:
            if (lo)
              chan->finePortaDown = lo;
            if (F == 0) chan->period += chan->finePortaDown * 4;
            if (F == 1) chan->period += chan->finePortaDown << 2;
            break;
          case 4:
            chan->waveControl = (chan->waveControl & 0xf0) | lo;
            break;
          case 5:
            smp->finetune = lo;
            break;
          case 6:
            if (!lo)
              chan->loopRow = mod->row;
            else
            {
              if (chan->loopCount == 0)
                chan->loopCount = lo;
              else
                chan->loopCount--;
              if (chan->loopCount != 0)
                mod->row = chan->loopRow - 1;
            }
            break;
          case 7:
            if (G == 0) chan->waveControl = (chan->waveControl & 0xf) | (lo << 4);
            if (G == 1) { chan->waveControl &= 0xf; chan->waveControl |= lo << 4; }
            if (G == 2) { chan->waveControl &= 0xf; chan->waveControl |= (unsigned char) (lo << 4); }
            if (G == 3) chan->waveControl = (lo << 4) | (chan->waveControl & 0xf);
            break;
          case 8:
          {
            int pan = lo << 4;
            chan->pan = lo << 4;
            chan->defaultPan = chan->pan;
            chan->flags |= 4;
            break;
          }
          case 10:
            if (lo)
              chan->fineVolume = lo;
            chan->volume += chan->fineVolume;
            if (chan->volume > 0x40)
              chan->volume = 0x40;
            chan->flags |= 2;
            break;
          case 11:
            if (lo)
              chan->fineVolume = lo;
            chan->volume -= chan->fineVolume;
            if (chan->volume < 0)
              chan->volume = 0;
            chan->flags |= 2;
            break;
          case 13:
            if (D == 0) { chan->volume = oldVolume; chan->pan = oldPan; chan->flags &= 0xf0; chan->period = oldPeriod; }
            if (D == 1) { chan->volume = oldVolume; chan->period = oldPeriod; chan->pan = oldPan; chan->flags &= 0xf0; }
            if (D == 2) { chan->period = oldPeriod; chan->volume = oldVolume; chan->pan = oldPan; chan->flags &= 0xf0; }
            if (D == 3) { chan->flags &= 0xf0; chan->volume = oldVolume; chan->period = oldPeriod; chan->pan = oldPan; }
            if (D == 4) { chan->volume = oldVolume; chan->flags &= 0xf0; chan->period = oldPeriod; chan->pan = oldPan; }
            if (D == 5) { chan->volume = oldVolume; chan->period = oldPeriod; chan->flags &= 0xf0; chan->pan = oldPan; }
            if (D == 6) { chan->volume = oldVolume; chan->pan = oldPan; chan->period = oldPeriod; chan->flags &= 0xf0; }
            break;
          case 14:
            mod->patternDelay = mod->speed * lo;
            break;
        }
        break;
      case 15:
        if (note->param < 0x20)
          mod->speed = note->param;
        else
          func_001271F0(mod, note->param);
        break;
      case 16:
        mod->globalVolume = note->param;
        if (mod->globalVolume > 0x40)
          mod->globalVolume = 0x40;
        chan->flags |= 2;
        break;
      case 17:
        if (note->param)
          mod->globalSlide = note->param;
        break;
      case 21:
        if (ins->volType & 1)
          XmSeekEnvelope(chan, ins, note->param);
        break;
      case 25:
        if (note->param)
        {
          chan->panSlide = note->param;
          chan->flags |= 4;
        }
        break;
      case 27:
        if (note->param)
        {
          chan->retrigVolume = hi;
          chan->retrigTicks = lo;
        }
        break;
      case 29:
        if (note->param)
        {
          chan->tremorOn = hi + 1;
          chan->tremorOff = lo + 1;
        }
        func_0012BCF0(chan);
        break;
      case 33:
        if (hi == 1)
        {
          if (lo)
            chan->xfinePortaUp = lo;
          chan->period -= chan->xfinePortaUp;
        }
        else if (hi == 2)
        {
          if (lo)
            chan->xfinePortaDown = lo;
          chan->period += chan->xfinePortaDown;
        }
        break;
    }
    func_0012B800(chan, ins);
    func_0012BD40((char *) chan, (int) smp, (char *) mod);
  }
}

static __forceinline void Row(XmModule *mod);
void func_0012BF00(XmModule *mod)
{
  int new_var;
  unsigned char new_var2;
  extern XmInstrument D_003319A0;
  extern XmSample D_00331964;
  extern int D_001E7EA8[];
  extern int D_001E7EAC[];
  void func_0012BE70(int, int);
  void func_0012BB70(XmChannel *, unsigned char);
  void func_0012BA40(XmChannel *, int *, int *, unsigned char, int, XmPoint *, unsigned char, unsigned char, unsigned char, int *, int *, unsigned char *, int *, unsigned char);
  void func_0012B750(XmChannel *);
  void func_001271F0(XmModule *, int);
  volatile unsigned int new_var3;
  void func_0012BCF0(XmChannel *);
  void func_0012B800(XmChannel *, XmInstrument *);
  void func_0012BD40(char *, int, char *);
  XmNote empty;
  char jumped;
  XmPattern *pattern;
  int i;
  memset(&empty, 0, sizeof(empty));
  mod->nextOrder = -1;
  mod->nextRow = -1;
  jumped = 0;
  pattern = &mod->patterns[mod->orders[mod->order]];
  if (pattern == 0)
  {
    return;
  }
  for (i = 0; i < mod->channelCount; i++)
  {
    XmRowList *list = &pattern->channels[i];
    XmNote *notes = list->notes;
    XmNote *note = &empty;
    XmChannel *chan;
    XmInstrument *ins;
    XmSample *smp;
    unsigned char hi;
    unsigned char lo;
    unsigned char porta;
    int oldVolume;
    int oldPeriod;
    int oldPan;
    if (notes != 0)
    {
      unsigned int j;
      for (j = 0; j < list->count; j++)
      {
        if (notes[j].row == mod->row)
        {
          note = &notes[j];
          break;
        }
      }

    }
    hi = note->param >> 4;
    lo = note->param & 0xf;
    chan = &mod->channels[i];
    porta = (note->effect == 3) || (note->effect == 5);
    if (((chan->playing == 0) || chan->keyoff) && porta)
    {
      porta = 0;
    }
    if (note->instrument && (!porta))
    {
      chan->instrument = note->instrument - 1;
    }
    if ((note->note && (note->note != 0xff)) && (!porta))
    {
      chan->note = note->note - 1;
    }
    if (chan->instrument >= mod->instrumentCount)
    {
      ins = &D_003319A0;
      smp = &D_00331964;
    }
    else
    {
      ins = &mod->instruments[chan->instrument];
      if (ins->keymap[chan->note] >= ins->sampleCount)
      {
        smp = &D_00331964;
      }
      else
      {
        smp = &ins->samples[ins->keymap[chan->note]];
      }
      if (!porta)
      {
        chan->sample = smp;
      }
    }
    oldVolume = chan->volume;
    oldPeriod = chan->period;
    oldPan = chan->pan;
    if ((chan->lastEffect == 7) && (note->effect != 7))
    {
      chan->volume = oldVolume + chan->volumeDelta;
    }
    chan->lastEffect = note->effect;
    chan->volumeDelta = 0;
    chan->flags = 0;
    if (note->note && (note->note != 0xff))
    {
      int period;
      chan->realNote = (note->note + smp->relativeNote) - 1;
      if (mod->flags & 1)
      {
        period = ((short) ((-(chan->realNote * 64)) - (smp->finetune / 2))) + 0x1e00;
      }
      else
      {
        int finetune = smp->finetune;
        int key = chan->realNote;
        int *entry = &D_001E7EA8[key];
        int base = *entry;
        int delta;
        if ((finetune < 0) && (key != 0))
        {
          delta = base - entry[-1];
        }
        else
        {
          delta = D_001E7EAC[key] - base;
        }
        period = base + ((delta * finetune) / 128);
      }
      chan->basePeriod = period;
      if (!porta)
      {
        chan->period = chan->basePeriod;
        chan->flags = 8;
      }
      chan->periodDelta = 0;
      chan->flags |= 3;
    }
    if (note->instrument)
    {
      func_0012BE70((int) chan, (int) smp);
    }
    if (note->volume)
    {
      func_0012BB70(chan, note->volume);
    }
    if ((note->note == 0xff) || (note->effect == 0x14))
    {
      chan->keyoff = 1;
    }
    if (ins->volType & 1)
    {
      if (!chan->volEnv.stopped)
      {
        func_0012BA40(chan, &chan->volEnv.pos, &chan->volEnv.tick, ins->volType, ins->volCount, ins->volPoints, ins->volLoopEnd, ins->volLoopStart, ins->volSustain, &chan->volEnv.value, &chan->volEnv.frac, &chan->volEnv.stopped, &chan->volEnv.delta, 2);
      }
    }
    else
      if (chan->keyoff)
    {
      chan->volEnv.value = 0;
    }
    if ((ins->panType & 1) && (!chan->panEnv.stopped))
    {
      func_0012BA40(chan, &chan->panEnv.pos, &chan->panEnv.tick, ins->panType, ins->panCount, ins->panPoints, ins->panLoopEnd, ins->panLoopStart, ins->panSustain, &chan->panEnv.value, &chan->panEnv.frac, &chan->panEnv.stopped, &chan->panEnv.delta, 4);
    }
    if (chan->keyoff)
    {
      chan->fade -= ins->fadeout;
      if (chan->fade < 0)
      {
        chan->fade = 0;
      }
      chan->flags |= 2;
    }
    switch (note->effect)
    {
      case 1:
        if (note->param)
      {
        chan->portaUp = note->param;
      }
        break;

      case 2:
        if (note->param)
      {
        chan->portaDown = note->param;
      }
        break;

      case 3:
        if (note->param)
      {
        chan->portaSpeed = note->param;
      }
        chan->portaTarget = chan->basePeriod;
        goto checkPorta;

      case 5:
        chan->portaTarget = chan->basePeriod;
        if (note->param)
      {
        chan->volumeSlide = note->param;
      }
        checkPorta:
      if (porta)
      {
        chan->flags &= ~9;
      }

        break;

      case 4:
        if (hi)
      {
        chan->vibratoSpeed = hi;
      }
        if (lo)
      {
        chan->vibratoDepth = lo;
      }
        func_0012B750(chan);
        break;

      case 6:
        if (note->param)
      {
        chan->volumeSlide = note->param;
      }
        func_0012B750(chan);
        break;

      case 7:
        if (hi)
      {
        chan->tremoloSpeed = hi;
      }
        if (lo)
      {
        chan->tremoloDepth = lo;
      }
        break;

      case 8:
        chan->pan = note->param;
        chan->flags |= 4;
        break;

      case 9:
        if (note->param)
      {
        chan->sampleOffset = note->param;
      }
        if (((unsigned int) (chan->sampleOffset << 8)) >= (smp->loopStart + smp->loopLength))
      {
        chan->flags = (chan->flags & (~8)) | 0x20;
      }
      else
      {
        chan->startOffset = chan->sampleOffset << 8;
      }
        break;
        new_var2 = note->param;

      case 10:
        if (note->param)
      {
        chan->volumeSlide = note->param;
      }
        break;

      case 11:
        mod->nextOrder = note->param;
        mod->nextRow = 0;
        if (mod->nextOrder >= mod->orderCount)
      {
        mod->nextOrder = 0;
      }
        jumped = 1;
        break;

      case 12:
        chan->volume = note->param;
        chan->flags |= 2;
        break;

      case 13:
        mod->nextRow = (hi * 10) + lo;
        if (mod->nextRow > 0x3f)
      {
        mod->nextRow = 0;
      }
        if (!jumped)
      {
        mod->nextOrder = mod->order + 1;
      }
        if (mod->nextOrder >= mod->orderCount)
      {
        mod->nextOrder = 0;
      }
        break;

      case 14:
        switch (hi)
      {
        case 1:
          if (lo)
        {
          chan->finePortaUp = lo;
        }
          chan->period -= chan->finePortaUp * 4;
          break;

        case 2:
          if (lo)
        {
          chan->finePortaDown = lo;
        }
          chan->period += chan->finePortaDown * 4;
          break;

        case 4:
          chan->waveControl = (chan->waveControl & 0xf0) | lo;
          break;

        case 5:
          smp->finetune = lo;
          break;

        case 6:
          if (!lo)
        {
          chan->loopRow = mod->row;
        }
        else
        {
          if (chan->loopCount == 0)
          {
            chan->loopCount = lo;
          }
          else
          {
            chan->loopCount--;
          }
          if (chan->loopCount != 0)
          {
            mod->row = chan->loopRow - 1;
          }
        }
          break;

        case 7:
          chan->waveControl = (chan->waveControl & 0xf) | (lo << 4);
          break;

        case 8:
          chan->pan = lo << 4;
          chan->defaultPan = chan->pan;
          chan->flags |= 4;
          break;

        case 10:
          if (lo)
        {
          chan->fineVolume = lo;
        }
          chan->volume += chan->fineVolume;
          if (chan->volume > 0x40)
        {
          chan->volume = 0x40;
        }
          chan->flags |= 2;
          break;

        case 11:
          if (lo)
        {
          chan->fineVolume = lo;
        }
          chan->volume -= chan->fineVolume;
          if (chan->volume < 0)
        {
          chan->volume = 0;
        }
          chan->flags |= 2;
          break;

        case 13:
          chan->volume = oldVolume;
          chan->pan = oldPan;
          chan->flags &= 0xf0;
          chan->period = oldPeriod;
          break;
          new_var = mod->speed;

        case 14:
          mod->patternDelay = new_var * lo;
          break;

      }

        break;

      case 15:
        if (note->param < 0x20)
      {
        mod->speed = note->param;
      }
      else
      {
        func_001271F0(mod, note->param);
      }
        break;

      case 16:
        mod->globalVolume = new_var2;
        if (mod->globalVolume > 0x40)
      {
        mod->globalVolume = 0x40;
      }
        chan->flags |= 2;
        break;

      case 17:
        if (note->param)
      {
        mod->globalSlide = note->param;
      }
        break;

      case 21:
        if (ins->volType & 1)
      {
        XmSeekEnvelope(chan, ins, note->param);
      }
        break;

      case 25:
        if (note->param)
      {
        chan->panSlide = note->param;
        chan->flags |= 4;
      }
        break;

      case 27:
        if (new_var3 = note->param)
      {
        chan->retrigVolume = hi;
        chan->retrigTicks = lo;
      }
        break;

      case 29:
        if (new_var3)
      {
        chan->tremorOn = hi + 1;
        chan->tremorOff = lo + 1;
      }
        func_0012BCF0(chan);
        break;

      case 33:
        if (hi == 1)
      {
        if (lo)
        {
          chan->xfinePortaUp = lo;
        }
        chan->period -= chan->xfinePortaUp;
      }
      else
        if (hi == 2)
      {
        if (lo)
        {
          chan->xfinePortaDown = lo;
        }
        chan->period += chan->xfinePortaDown;
      }
        break;

    }

    func_0012B800(chan, ins);
    func_0012BD40((char *) chan, (int) smp, (char *) mod);
  }

}

static __forceinline void Row(XmModule *mod)
{
  void func_0012BE70(int, int);
  void func_0012BB70(XmChannel *, unsigned char);
  void func_0012BA40(XmChannel *, int *, int *, unsigned char, int, XmPoint *, unsigned char, unsigned char, unsigned char, int *, int *, unsigned char *, int *, unsigned char);
  void func_0012B750(XmChannel *);
  void func_001271F0(XmModule *, int);
  void func_0012BCF0(XmChannel *);
  void func_0012B800(XmChannel *, XmInstrument *);
  void func_0012BD40(char *, int, char *);
  XmNote empty;
  char jumped;
  XmPattern *pattern;
  int i;
  memset(&empty, 0, sizeof(empty));
  mod->nextOrder = -1;
  mod->nextRow = -1;
  jumped = 0;
  pattern = &mod->patterns[mod->orders[mod->order]];
  if (pattern == 0)
  {
    return;
  }
  for (i = 0; i < mod->channelCount; i++)
  {
    XmRowList *list = &pattern->channels[i];
    XmNote *notes = list->notes;
    XmNote *note = &empty;
    XmChannel *chan;
    XmInstrument *ins;
    XmSample *smp;
    unsigned char hi;
    unsigned char lo;
    unsigned char porta;
    int oldVolume;
    int oldPeriod;
    int oldPan;
    if (notes != 0)
    {
      unsigned int j;
      for (j = 0; j < list->count; j++)
      {
        if (notes[j].row == mod->row)
        {
          note = &notes[j];
          break;
        }
      }

    }
    hi = note->param >> 4;
    lo = note->param & 0xf;
    chan = &mod->channels[i];
    porta = (note->effect == 3) || (note->effect == 5);
    if (((chan->playing == 0) || chan->keyoff) && porta)
    {
      porta = 0;
    }
    if (note->instrument && (!porta))
    {
      chan->instrument = note->instrument - 1;
    }
    if ((note->note && (note->note != 0xff)) && (!porta))
    {
      chan->note = note->note - 1;
    }
    if (chan->instrument >= mod->instrumentCount)
    {
      ins = &D_003319A0;
      smp = &D_00331964;
    }
    else
    {
      ins = &mod->instruments[chan->instrument];
      if (ins->keymap[chan->note] >= ins->sampleCount)
      {
        smp = &D_00331964;
      }
      else
      {
        smp = &ins->samples[ins->keymap[chan->note]];
      }
      if (!porta)
      {
        chan->sample = smp;
      }
    }
    oldVolume = chan->volume;
    oldPeriod = chan->period;
    oldPan = chan->pan;
    if ((chan->lastEffect == 7) && (note->effect != 7))
    {
      chan->volume = oldVolume + chan->volumeDelta;
    }
    chan->lastEffect = note->effect;
    chan->volumeDelta = 0;
    chan->flags = 0;
    if (note->note && (note->note != 0xff))
    {
      int period;
      chan->realNote = (note->note + smp->relativeNote) - 1;
      if (mod->flags & 1)
      {
        int offset[2];
        offset[1] = smp->finetune / 2;
        offset[0] = -chan->realNote * 64;
        chan->basePeriod = offset[0] - offset[1];
        chan->basePeriod += 0x1e00;
      }
      else
      {
        chan->basePeriod = XmAmigaPeriod(chan->realNote, smp->finetune);
      }
      period = chan->basePeriod;
      if (!porta)
      {
        chan->period = chan->basePeriod;
        chan->flags |= 8;
      }
      {
        struct F { unsigned char freq : 1, volume : 1, pan : 1, trigger : 1, rest : 4; };
        ((F *) &chan->flags)->freq = 1;
        chan->periodDelta = 0;
        ((F *) &chan->flags)->volume = 1;
      }
    }
    if (note->instrument)
    {
      func_0012BE70((int) chan, (int) smp);
    }
    if (note->volume)
    {
      func_0012BB70(chan, note->volume);
    }
    if ((note->note == 0xff) || (note->effect == 0x14))
    {
      chan->keyoff = 1;
    }
    if (ins->volType & 1)
    {
      if (!chan->volEnv.stopped)
      {
        func_0012BA40(chan, &chan->volEnv.pos, &chan->volEnv.tick, ins->volType, ins->volCount, ins->volPoints, ins->volLoopEnd, ins->volLoopStart, ins->volSustain, &chan->volEnv.value, &chan->volEnv.frac, &chan->volEnv.stopped, &chan->volEnv.delta, 2);
      }
    }
    else
      if (chan->keyoff)
    {
      chan->volEnv.value = 0;
    }
    if ((ins->panType & 1) && (!chan->panEnv.stopped))
    {
      func_0012BA40(chan, &chan->panEnv.pos, &chan->panEnv.tick, ins->panType, ins->panCount, ins->panPoints, ins->panLoopEnd, ins->panLoopStart, ins->panSustain, &chan->panEnv.value, &chan->panEnv.frac, &chan->panEnv.stopped, &chan->panEnv.delta, 4);
    }
    if (chan->keyoff)
    {
      chan->fade -= ins->fadeout;
      if (chan->fade < 0)
      {
        chan->fade = 0;
      }
      chan->flags |= 2;
    }
    switch (note->effect)
    {
      case 1:
        if (note->param)
      {
        chan->portaUp = note->param;
      }
        break;

      case 2:
        if (note->param)
      {
        chan->portaDown = note->param;
      }
        break;

      case 3:
        if (note->param)
      {
        chan->portaSpeed = note->param;
      }
        chan->portaTarget = chan->basePeriod;
        goto checkPorta;

      case 5:
        chan->portaTarget = chan->basePeriod;
        if (note->param)
      {
        chan->volumeSlide = note->param;
      }
        checkPorta:
      if (porta)
      {
        chan->flags &= ~9;
      }

        break;

      case 4:
        if (hi)
      {
        chan->vibratoSpeed = hi;
      }
        if (lo)
      {
        chan->vibratoDepth = lo;
      }
        func_0012B750(chan);
        break;

      case 6:
        if (note->param)
      {
        chan->volumeSlide = note->param;
      }
        func_0012B750(chan);
        break;

      case 7:
        if (hi)
      {
        chan->tremoloSpeed = hi;
      }
        if (lo)
      {
        chan->tremoloDepth = lo;
      }
        break;

      case 8:
        chan->pan = note->param;
        chan->flags |= 4;
        break;

      case 9:
        if (note->param)
      {
        chan->sampleOffset = note->param;
      }
        if (((unsigned int) (chan->sampleOffset << 8)) >= (smp->loopStart + smp->loopLength))
      {
        chan->flags = (chan->flags & (~8)) | 0x20;
      }
      else
      {
        chan->startOffset = chan->sampleOffset << 8;
      }
        break;

      case 10:
        if (note->param)
      {
        chan->volumeSlide = note->param;
      }
        break;

      case 11:
        mod->nextOrder = note->param;
        mod->nextRow = 0;
        if (mod->nextOrder >= mod->orderCount)
      {
        mod->nextOrder = 0;
      }
        jumped = 1;
        break;

      case 12:
        chan->volume = note->param;
        chan->flags |= 2;
        break;

      case 13:
        mod->nextRow = (hi * 10) + lo;
        if (mod->nextRow > 0x3f)
      {
        mod->nextRow = 0;
      }
        if (!jumped)
      {
        mod->nextOrder = mod->order + 1;
      }
        if (mod->nextOrder >= mod->orderCount)
      {
        mod->nextOrder = 0;
      }
        break;

      case 14:
        switch (hi)
      {
        case 1:
          if (lo)
        {
          chan->finePortaUp = lo;
        }
          chan->period -= chan->finePortaUp << 2;
          break;

        case 2:
          if (lo)
        {
          chan->finePortaDown = lo;
        }
          chan->period += chan->finePortaDown << 2;
          break;

        case 4:
          chan->waveControl = (chan->waveControl & 0xf0) | lo;
          break;

        case 5:
          smp->finetune = lo;
          break;

        case 6:
          if (!lo)
        {
          chan->loopRow = mod->row;
        }
        else
        {
          if (chan->loopCount == 0)
          {
            chan->loopCount = lo;
          }
          else
          {
            chan->loopCount--;
          }
          if (chan->loopCount != 0)
          {
            mod->row = chan->loopRow - 1;
          }
        }
          break;

        case 7:
          chan->waveControl &= 0xf;
          chan->waveControl |= lo << 4;
          break;

        case 8:
          chan->pan = lo << 4;
          chan->defaultPan = chan->pan;
          chan->flags |= 4;
          break;

        case 10:
          if (lo)
        {
          chan->fineVolume = lo;
        }
          chan->volume += chan->fineVolume;
          if (chan->volume > 0x40)
        {
          chan->volume = 0x40;
        }
          chan->flags |= 2;
          break;

        case 11:
          if (lo)
        {
          chan->fineVolume = lo;
        }
          chan->volume -= chan->fineVolume;
          if (chan->volume < 0)
        {
          chan->volume = 0;
        }
          chan->flags |= 2;
          break;

        case 13:
          chan->volume = oldVolume;
          chan->period = oldPeriod;
          chan->pan = oldPan;
          chan->flags &= 0xf0;
          break;

        case 14:
          mod->patternDelay = mod->speed * lo;
          break;

      }

        break;

      case 15:
        if (note->param < 0x20)
      {
        mod->speed = note->param;
      }
      else
      {
        func_001271F0(mod, note->param);
      }
        break;

      case 16:
        mod->globalVolume = note->param;
        if (mod->globalVolume > 0x40)
      {
        mod->globalVolume = 0x40;
      }
        chan->flags |= 2;
        break;

      case 17:
        if (note->param)
      {
        mod->globalSlide = note->param;
      }
        break;

      case 21:
        if (ins->volType & 1)
      {
        XmSeekEnvelope(chan, ins, note->param);
      }
        break;

      case 25:
        if (note->param)
      {
        chan->panSlide = note->param;
        chan->flags |= 4;
      }
        break;

      case 27:
        if (note->param)
      {
        chan->retrigVolume = hi;
        chan->retrigTicks = lo;
      }
        break;

      case 29:
        if (note->param)
      {
        chan->tremorOn = hi + 1;
        chan->tremorOff = lo + 1;
      }
        func_0012BCF0(chan);
        break;

      case 33:
        if (hi == 1)
      {
        if (lo)
        {
          chan->xfinePortaUp = lo;
        }
        chan->period -= chan->xfinePortaUp;
      }
      else
        if (hi == 2)
      {
        if (lo)
        {
          chan->xfinePortaDown = lo;
        }
        chan->period += chan->xfinePortaDown;
      }
        break;

    }

    func_0012B800(chan, ins);
    func_0012BD40((char *) chan, (int) smp, (char *) mod);
  }

}
#pragma optimize("", on)
