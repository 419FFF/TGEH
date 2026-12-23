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
    XmPoint *point = &ins->volPoints[j];
    start = point->value << 16;
    from = point->pos;
    span = point[1].pos - from;
    if (span)
      chan->volEnv.delta = ((ins->volPoints[next].value << 16) - start) / span;
    else
      chan->volEnv.delta = 0;
    frac = (chan->volEnv.tick - from) * chan->volEnv.delta + start;
    chan->volEnv.frac = frac;
    chan->volEnv.pos = next;
    chan->volEnv.value = frac >> 16;
  }
}

extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
#pragma optimize("y", on)
void func_0012BD40(char *s, int unused, char *c)
{
  float func_001314B0(float, float);
  extern float D_001DF738, D_001DF730, D_001DF72C;
  int a = *((int *) (s + 0x18));
  int b = *((int *) (s + 8));
  int t = b + a;
  unsigned char f;
  if (t == 0)
    s[2] &= 0xfe;
  f = s[2];
  if (f & 8)
  {
    *((int *) (s + 0xb4)) = 0;
    s[0xb8] |= 3;
  }
  if (f & 2)
  {
    int sum = *((int *) (s + 0xc)) + *((int *) (s + 0x14));
    double w = (double) *((int *) (s + 0x30));
    w = (double) sum * w;
    w = w * *((int *) (s + 0x54));
    *((int *) (s + 0xac)) = (int) (w * *((int *) (c + 0x130)) * D_001DF738);
  }
  if (f & 4)
  {
    int e = *((int *) (s + 0x10));
    int v = ((0x80 - abs(e - 0x80)) / 32) * (*((int *) (s + 0x48)) - 0x20) + e;
    if (v < 0)
      v = 0;
    else if (v > 0xff)
      v = 0xff;
    *((short *) (s + 0xb0)) = (short) v;
  }
  if (f & 1)
  {
    if (c[0x26] & 1)
      *((int *) (s + 0xa8)) = (int) ((double) func_001314B0(2.0f, (float) (((double) 4608.5f - (double) b + a) * D_001DF730)) * D_001DF72C);
    else
      *((int *) (s + 0xa8)) = 0xda7600 / t;
  }
  if (s[2] & 0x20)
  {
    s[0xb8] |= 1;
    *((int *) (s + 0xac)) = 0;
  }
}
void func_0012BE70(int param_1, int param_2)
{
  extern char D_00010000;
  short s;
  unsigned char b;

  s = *(short *)(param_1 + 0xb2);
  *(unsigned int *)(param_1 + 0xc) = *(unsigned char *)(param_2 + 0x2c);
  *(int *)(param_1 + 0x10) = s != 0 ? s : *(int *)(param_2 + 0x28);
  b = *(unsigned char *)(param_1 + 0x9e);
  *(int *)(param_1 + 0x30) = 0x40;
  *(int *)(param_1 + 0x28) = 0;
  *(int *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 0x34) = 0;
  *(int *)(param_1 + 0x48) = 0x20;
  *(int *)(param_1 + 0x40) = 0;
  *(int *)(param_1 + 0x3c) = 0;
  *(int *)(param_1 + 0x4c) = 0;
  *(char *)(param_1 + 0x61) = 0;
  *(char **)(param_1 + 0x54) = &D_00010000;
  *(char *)(param_1 + 0x38) = 0;
  *(char *)(param_1 + 0x50) = 0;
  *(int *)(param_1 + 0x5c) = 0;
  *(int *)(param_1 + 0x58) = 0;
  if ((b & 0xf) < 4) {
    *(char *)(param_1 + 0x81) = 0;
  }
  if ((b & 0xf0) < 0x40) {
    *(char *)(param_1 + 0x85) = 0;
  }
  *(char *)(param_1 + 0x8e) = 0;
  *(unsigned char *)(param_1 + 2) |= 6;
}
#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("y", on)
/* func_0012BF00 as the original's code reads, not matching yet (func_0012BF00's own body scores
   better but isn't right): plays one row of the module. */
template <int P, int S, int M, int E> static __forceinline void PlayRow(XmModule *mod)
{
  extern XmInstrument D_003319A0;
  extern XmSample D_00331964;
  void func_0012BE70(int, int);
  void func_0012BB70(XmChannel *, unsigned char);
  void func_0012BA40(XmChannel *, int *, int *, unsigned char, int, XmPoint *, unsigned char, unsigned char, unsigned char, int *, int *, unsigned char *, int *, unsigned char);
  void func_0012B750(XmChannel *);
  void func_001271F0(XmModule *, int);
  void func_0012BCF0(XmChannel *);
  void func_0012B800(XmChannel *, XmInstrument *);
      void func_0012BD40(char *, int, char *);
    /* BD40's second argument is the sample, not the channel's index */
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
      unsigned char key = smp->relativeNote + note->note - 1;
              int period;
        int c = 0x1e00;
        chan->realNote = key;
      if (mod->flags & 1)
      {
        if (P == 0)
          period = 0x1e00 - chan->realNote * 64 - smp->finetune / 2;
        else if (P == 1)
          period = c - key * 64 - smp->finetune / 2;
        else if (P == 2)
          period = (int) (0x1e00u - key * 64u) - smp->finetune / 2;
        else if (P == 3)
        {
          int k = -(int) key;
          period = k * 64 - smp->finetune / 2 + 0x1e00;
        }
        else if (P == 4)
          period = (120 - key) * 64 - smp->finetune / 2;
        else if (P == 5)
          period = (int) (0x1e00L - (long) key * 64 - (long) smp->finetune / 2);
        else if (P == 6)
        {
          int f = smp->finetune / 2;
          int k = key * 64;
          period = 0x1e00 - (k + f);
        }
        else if (P == 7)
          period = 0x1e00 - (smp->finetune + key * 128) / 2;
        else if (P == 8)
          period = (int) (short) (-(key * 64) - smp->finetune / 2) + 0x1e00;
      }
      else
      {
        extern int D_001E7EA8[];
        extern int D_001E7EAC[];
        int finetune = smp->finetune;
        int k = key;
        int *entry = &D_001E7EA8[k];
        int delta;
        period = *entry;
        if (finetune < 0 && k != 0)
          delta = period - entry[-1];
        else
          delta = D_001E7EAC[k] - period;
        period += delta * finetune / 128;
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
            chan->period -= chan->finePortaUp * 4;
            break;
          case 2:
            if (lo)
              chan->finePortaDown = lo;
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
            chan->waveControl = (chan->waveControl & 0xf) | (lo << 4);
            break;
          case 8:
          {
            int pan = lo << 4;
            if (E == 0) { chan->defaultPan = pan; chan->pan = pan; }
            if (E == 1) { chan->pan = pan; chan->defaultPan = pan; }
            if (E == 2) { chan->pan = lo << 4; chan->defaultPan = chan->pan; }
            if (E == 3) { chan->pan = lo << 4; chan->defaultPan = lo << 4; }
            if (E == 4) { chan->defaultPan = lo << 4; chan->pan = lo << 4; }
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
            chan->volume = oldVolume;
            chan->pan = oldPan;
            chan->flags &= 0xf0;
            chan->period = oldPeriod;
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

void func_0012BF00(char *p)
{
  extern char D_003319A0;
  char *new_var5;
  extern char D_00331964;
  extern int D_001E7EA8[];
  int new_var3;
  extern int D_001E7EAC[];
  void func_0012BE70(int, int);
  void func_0012BB70(char *, int);
  char *new_var6;
  volatile unsigned short new_var2;
  void func_0012BA40(char *, char *, char *, int, int, char *, int, int, int, char *, char *, char *, char *, int);
  void func_0012B750(char *);
  void func_001271F0(char *, int);
  void func_0012BCF0(char *);
  void func_0012B800(char *, char *);
  void func_0012BD40(char *, int, char *);
  int new_var7;
  unsigned char empty[6];
  char jumped;
  char *pat;
  unsigned char new_var4;
  int i;
  int new_var;
  memset(empty, 0, sizeof(empty));
  *((int *) (p + 0x154)) = -1;
  *((int *) (p + 0x150)) = -1;
  jumped = 0;
  pat = (*((char **) p)) + (((unsigned char) p[(*((int *) (p + 0x148))) + 0x2c]) * 8);
  if (pat == 0)
  {
    return;
  }
  for (i = 0; i < (*((short *) (p + 0x18))); i++)
  {
    char *row = (*((char **) (pat + 4))) + (i * 8);
    unsigned char *notes = *((unsigned char **) (row + 4));
    unsigned char *note = empty;
    char *ch;
    char *ins;
    char *smp;
    unsigned char hi;
    unsigned char lo;
    unsigned char porta;
    int save8;
    int savec;
    int save10;
    if (notes != 0)
    {
      unsigned int j;
      for (j = 0; j < (*((unsigned int *) row)); j++)
      {
        if (notes[j * 6] == (*((int *) (p + 0x144))))
        {
          note = notes + (j * 6);
          break;
        }
      }

    }
    hi = note[5] >> 4;
    lo = note[5] & 0xf;
    ch = (*((char **) (p + 8))) + (i * 0xc8);
    porta = ((note[4] == 3) || (note[4] == 5)) ? (1) : (0);
    if ((((*((int *) (ch + 0xbc))) == 0) || (ch[0x61] != 0)) && porta)
    {
      porta = 0;
    }
    if ((note[2] != 0) && (!porta))
    {
      ch[0x62] = note[2] - 1;
    }
    if (((note[1] != 0) && (note[1] != 0xff)) && (!porta))
    {
      ch[0] = note[1] - 1;
    }
    if (((unsigned char) ch[0x62]) > ((*((short *) (p + 0x24))) - 1))
    {
      ins = &D_003319A0;
      smp = &D_00331964;
    }
    else
    {
      unsigned int k;
      ins = (*((char **) (p + 4))) + (((unsigned char) ch[0x62]) * 0x130);
      k = (unsigned char) ins[((unsigned char) ch[0]) + 0x20];
      if (((int) k) >= (*((int *) (ins + 0x18))))
      {
        smp = &D_00331964;
      }
      else
      {
        smp = (*((char **) (ins + 0x1c))) + (k * 0x38);
      }
      if (!porta)
      {
        *((char **) (ch + 4)) = smp;
      }
    }
    savec = *((int *) (ch + 0xc));
    save8 = *((int *) (ch + 8));
    save10 = *((int *) (ch + 0x10));
    if ((ch[0x68] == 7) && (note[4] != 7))
    {
      *((int *) (ch + 0xc)) = (*((int *) (ch + 0x14))) + savec;
    }
    ch[0x68] = note[4];
    *((int *) (ch + 0x14)) = 0;
    ch[2] = 0;
    new_var = 1;
    new_var4 = (unsigned char) ins[0x127];
    if ((note[new_var] != 0) && (note[new_var] != 0xff))
    {
      unsigned char n = (smp[0x31] + note[new_var]) - new_var;
      int per;
      ch[0x63] = n;
      if (p[0x26] & new_var)
      {
        per = (0x1e00 - (n * 64)) - (smp[0x2d] / 2);
      }
      else
      {
        int ft = smp[0x2d];
        int base = D_001E7EA8[n];
        int d;
        new_var7 = ft;
        if ((new_var7 < 0) && (n != 0))
        {
          d = base - D_001E7EA8[n - new_var];
        }
        else
        {
          d = D_001E7EAC[n] - base;
        }
        ch[2] |= 3;
        per = base + ((d * new_var7) / 128);
      }
      *((int *) (ch + 0x64)) = per;
      if (!porta)
      {
        *((int *) (ch + 8)) = per;
        ch[2] = 8;
      }
      *((int *) (ch + 0x18)) = 0;
    }
    if (note[2] != 0)
    {
      func_0012BE70((int) ch, (int) smp);
    }
    if (note[3] != 0)
    {
      func_0012BB70(ch, note[3]);
    }
    if ((note[new_var] == 0xff) || (note[4] == 0x14))
    {
      ch[0x61] = new_var;
    }
    new_var3 = 2;
    if (ins[0x128] & new_var)
    {
      if (ch[0x38] == 0)
      {
        func_0012BA40(ch, ch + 0x28, ch + 0x24, ins[0x128], (unsigned char) ins[0x120], ins + 0x80, (unsigned char) ins[0x124], (unsigned char) ins[0x123], (unsigned char) ins[0x122], ch + 0x30, ch + 0x2c, ch + 0x38, ch + 0x34, 2);
      }
    }
    else
      if (ch[0x61] != 0)
    {
      *((int *) (ch + 0x30)) = 0;
    }
    if ((ins[0x129] & new_var) && (ch[0x50] == 0))
    {
      func_0012BA40(ch, ch + (((((0x40 & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu), ch + 0x3c, ins[0x129], (unsigned char) ins[0x121], ins + 0xd0, new_var4, (unsigned char) ins[0x126], (unsigned char) ins[0x125], ch + 0x48, ch + 0x44, ch + 0x50, ch + 0x4c, 4);
    }
    if (ch[0x61] != 0)
    {
      *((int *) (ch + 0x54)) -= *((unsigned short *) (ins + 0x12e));
      if ((*((int *) (ch + 0x54))) < 0)
      {
        *((int *) (ch + 0x54)) = 0;
      }
      ch[2] |= 2;
    }
    unsigned char &param = note[5];
    switch (note[4])
    {
      case 1:
        if (param)
      {
        ch[0x75] = param;
      }
        break;

      case 2:
        if (param)
      {
        ch[0x74] = param;
      }
        break;

      case 3:
        if (param)
      {
        ch[0x80] = param;
      }
        *((int *) (ch + 0x7c)) = *((int *) (ch + 0x64));
        goto porta_tail;
        new_var2 = ((unsigned char) ch[0xa4]) * 4;

      case 5:
        *((int *) (ch + 0x7c)) = *((int *) (ch + 0x64));
        if (param)
      {
        ch[0x78] = param;
      }
        porta_tail:
      if (porta)
      {
        ch[2] &= 0xf6;
      }

        break;

      case 4:
        if (hi)
      {
        ch[0x82] = hi;
      }
        if (lo)
      {
        ch[0x83] = lo;
      }
        func_0012B750(ch);
        break;

      case 6:
        if (param)
      {
        ch[0x78] = param;
      }
        func_0012B750(ch);
        break;

      case 7:
        if (hi)
      {
        ch[0x86] = hi;
      }
        if (lo)
      {
        ch[0x87] = lo;
      }
        break;

      case 8:
        *((int *) (ch + 0x10)) = param;
        ch[2] |= 4;
        break;

      case 9:
      {
        unsigned int off;
        if (param)
        {
          *((int *) (ch + 0x6c)) = param;
        }
        off = (*((int *) (ch + 0x6c))) << 8;
        if (off >= ((unsigned int) ((*((int *) (smp + 0x24))) + (*((int *) (smp + 0x20))))))
        {
          ch[2] = (ch[2] & 0xf7) | 0x20;
        }
        else
        {
          *((int *) (ch + 0xb4)) = off;
        }
        break;
      }

      case 10:
        if (param)
      {
        ch[0x78] = param;
      }
        break;

      case 11:
        *((int *) (p + 0x154)) = param;
        *((int *) (p + 0x150)) = 0;
        if ((*((int *) (p + 0x154))) >= (*((short *) (p + 0x14))))
      {
        *((int *) (p + 0x154)) = 0;
      }
        jumped = new_var;
        break;

      case 12:
        *((int *) (ch + 0xc)) = param;
        ch[2] |= 2;
        break;

      case 13:
        *((int *) (p + 0x150)) = (hi * 10) + lo;
        if ((*((int *) (p + 0x150))) > 0x3f)
      {
        *((int *) (p + 0x150)) = 0;
      }
        if (!jumped)
      {
        new_var5 = p + 0x148;
        *((int *) (p + 0x154)) = (*((int *) new_var5)) + new_var;
      }
        if ((*((int *) (p + 0x154))) >= (*((short *) (p + 0x14))))
      {
        *((int *) (p + 0x154)) = 0;
      }
        break;

      case 14:
        switch (hi)
      {
        case 1:
          if (lo)
        {
          ch[0xa4] = lo;
        }
          *((int *) (ch + 8)) -= new_var2;
          break;

        case 2:
          if (lo)
        {
          ch[0xa5] = lo;
        }
          *((int *) (ch + 8)) += ((unsigned char) ch[0xa5]) * 4;
          break;

        case 4:
          ch[0x9e] = (ch[0x9e] & 0xf0) | lo;
          break;

        case 5:
          smp[0x2d] = lo;
          break;

        case 6:
          if (!lo)
        {
          *((int *) (ch + 0x94)) = *((int *) (p + 0x144));
        }
        else
        {
          if ((*((int *) (ch + 0x98))) == 0)
          {
            *((int *) (ch + 0x98)) = lo;
          }
          else
          {
            (*((int *) (ch + 0x98)))--;
          }
          if ((*((int *) (ch + 0x98))) != 0)
          {
            *((int *) (p + 0x144)) = (*((int *) (ch + 0x94))) - new_var;
          }
        }
          break;

        case 7:
          ch[0x9e] = (ch[0x9e] & 0xf) | (lo << 4);
          break;

        case 8:
          *((int *) (ch + 0x10)) = (*((short *) (ch + 0xb2)) = lo << 4);
          ch[2] |= 4;
          break;

        case 10:
          if (lo)
        {
          ch[0xa3] = lo;
        }
          *((int *) (ch + 0xc)) += (unsigned char) ch[0xa3];
          if ((*((int *) (ch + 0xc))) > 0x40)
        {
          *((int *) (ch + 0xc)) = 0x40;
        }
          ch[new_var3] |= new_var3;
          break;

        case 11:
          if (lo)
        {
          ch[0xa3] = lo;
        }
          *((int *) (ch + 0xc)) -= (unsigned char) ch[0xa3];
          if ((*((int *) (ch + 0xc))) < 0)
        {
          *((int *) (ch + 0xc)) = 0;
        }
          ch[new_var3] |= new_var3;
          break;

        case 13:
          *((int *) (ch + 0xc)) = savec;
          ch[new_var3] &= 0xf0;
          *((int *) (ch + 0x10)) = save10;
          *((int *) (ch + 8)) = save8;
          break;

        case 14:
          *((int *) (p + 0x14c)) = lo * (*((int *) (p + 0x13c)));
          break;

      }

        break;
        new_var6 = p;

      case 15:
        if (param < 0x20)
      {
        *((int *) (new_var6 + 0x13c)) = param;
      }
      else
      {
        func_001271F0(new_var6, param);
      }
        break;

      case 16:
        *((int *) (new_var6 + 0x130)) = param;
        if ((*((int *) (new_var6 + 0x130))) > 0x40)
      {
        *((int *) (new_var6 + 0x130)) = 0x40;
      }
        ch[new_var3] |= new_var3;
        break;

      case 17:
        if (param)
      {
        p[0x134] = param;
      }
        break;

      case 21:
        if (ins[0x128] & new_var)
      {
        unsigned short pos = param;
        unsigned short *pt = (unsigned short *) (ins + 0x84);
        int j = 0;
        int n;
        while ((pos > (*pt)) && (j < ((unsigned char) ins[0x120])))
        {
          pt += new_var3;
          j++;
        }

        *((int *) (ch + 0x28)) = j;
        n = (unsigned char) ins[0x120];
        if (j >= (n - new_var))
        {
          *((int *) (ch + 0x30)) = *((unsigned short *) ((ins + (n * 4)) + 0x7e));
          ch[0x38] = new_var;
        }
        else
        {
          int y0;
          int x0;
          int dx;
          int v;
          ch[0x38] = 0;
          *((int *) (ch + 0x24)) = param;
          y0 = (*((unsigned short *) ((ins + (j * 4)) + 0x82))) << 16;
          x0 = *((unsigned short *) ((ins + (j * 4)) + 0x80));
          dx = (*((unsigned short *) ((ins + (j * 4)) + 0x84))) - x0;
          if (dx)
          {
            *((int *) (ch + 0x34)) = (((*((unsigned short *) ((ins + ((j + new_var) * 4)) + 0x82))) << 16) - y0) / dx;
          }
          else
          {
            *((int *) (ch + 0x34)) = 0;
          }
          v = (((*((int *) (ch + 0x24))) - x0) * (*((int *) (ch + 0x34)))) + y0;
          *((int *) (ch + 0x2c)) = v;
          *((int *) (ch + 0x28)) = j + new_var;
          *((int *) (ch + 0x30)) = v >> 16;
        }
        dummy_label_905552:
        ;

        ;
        ;
        ;
        ;
        ;
        ;
        ;
      }
        break;

      case 25:
        if (param)
      {
        ch[0x79] = param;
        ch[new_var3] |= 4;
      }
        break;

      case 27:
        if (param)
      {
        ch[0x7a] = hi;
        ch[0x7b] = lo;
      }
        break;

      case 29:
        if (param)
      {
        ch[0x8f] = hi + new_var;
        ch[0x90] = lo + new_var;
        func_0012BCF0(ch);
      }
        break;

      case 33:
        if (hi == new_var)
      {
        if (lo)
        {
          ch[0x77] = lo;
        }
        *((int *) (ch + 8)) -= (unsigned char) ch[0x77];
      }
      else
        if (hi == new_var3)
      {
        if (lo)
        {
          ch[0x76] = lo;
        }
        *((int *) (ch + 8)) += (unsigned char) ch[0x76];
      }
        break;

    }

    func_0012B800(ch, ins);
    func_0012BD40(ch, i, new_var6);
  }

}
#pragma optimize("", on)
