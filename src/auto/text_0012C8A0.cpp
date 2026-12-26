/* 2 functions from 0x0012C8A0 to 0x0012D235, found by Ghidra. */
#include "common.h"
#include <string.h>

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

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
  unsigned char portaSpeed;
  signed char vibratoPos, vibratoSpeed;
  unsigned char vibratoDepth;
  char unk84[0x44];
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
  char unk135[3];
  int tick, speed;
  int unk140;
  int row, order, patternDelay, nextRow, nextOrder;
};

extern XmInstrument D_003319A0;
extern XmSample D_00331964;
void func_0012B700(XmChannel *);
void func_0012B750(XmChannel *);
void func_0012B800(XmChannel *, XmInstrument *);
void func_0012B930(XmChannel *);
void func_0012BA40(XmChannel *, int *, int *, unsigned char, int, XmPoint *, unsigned char, unsigned char, unsigned char, int *, int *, unsigned char *, int *, unsigned char);
void func_0012BB70(XmChannel *, unsigned char);
int func_0012BC90(int, int);
void func_0012BCF0(XmChannel *);
void func_0012BD40(XmChannel *, XmSample *, XmModule *);
void func_0012BE70(XmChannel *, XmSample *);

/* The volume change a retriggered note gets. */
static __forceinline void XmRetrigVolume(XmChannel *chan)
{
  int volume;
  switch (chan->retrigVolume)
  {
    case 1: volume = chan->volume + -1; break;
    case 2: volume = chan->volume + -2; break;
    case 3: volume = chan->volume + -4; break;
    case 4: volume = chan->volume + -8; break;
    case 5: volume = chan->volume + -16; break;
    case 6: volume = chan->volume * 2 / 3; break;
    case 7: volume = chan->volume >> 1; break;
    case 9: volume = chan->volume + 1; break;
    case 10: volume = chan->volume + 2; break;
    case 11: volume = chan->volume + 4; break;
    case 12: volume = chan->volume + 8; break;
    case 13: volume = chan->volume + 16; break;
    case 14: volume = chan->volume * 3 / 2; break;
    case 15: volume = chan->volume * 2; break;
    default: return;
  }
  chan->volume = volume;
}

static __forceinline int XmRetrig(XmChannel *chan)
{
  switch (chan->retrigVolume)
  {
    case 1: return chan->volume - 1;
    case 2: return chan->volume - 2;
    case 3: return chan->volume - 4;
    case 4: return chan->volume - 8;
    case 5: return chan->volume - 16;
    case 6: return chan->volume * 2 / 3;
    case 7: return chan->volume >> 1;
    case 9: return chan->volume + 1;
    case 10: return chan->volume + 2;
    case 11: return chan->volume + 4;
    case 12: return chan->volume + 8;
    case 13: return chan->volume + 16;
    case 14: return chan->volume * 3 / 2;
    case 15: return chan->volume * 2;
  }
  return chan->volume;
}
static __forceinline void XmRetrigP(XmChannel *chan)
{
  int *volume = &chan->volume;
  switch (chan->retrigVolume)
  {
    case 1: *volume -= 1; break;
    case 2: *volume -= 2; break;
    case 3: *volume -= 4; break;
    case 4: *volume -= 8; break;
    case 5: *volume -= 16; break;
    case 6: *volume = *volume * 2 / 3; break;
    case 7: *volume >>= 1; break;
    case 9: *volume += 1; break;
    case 10: *volume += 2; break;
    case 11: *volume += 4; break;
    case 12: *volume += 8; break;
    case 13: *volume += 16; break;
    case 14: *volume = *volume * 3 / 2; break;
    case 15: *volume *= 2; break;
  }
}
static __forceinline void XmRetrigU(XmChannel *chan)
{
  unsigned int volume;
  switch (chan->retrigVolume)
  {
    case 1: volume = chan->volume - 1u; break;
    case 2: volume = chan->volume - 2u; break;
    case 3: volume = chan->volume - 4u; break;
    case 4: volume = chan->volume - 8u; break;
    case 5: volume = chan->volume - 16u; break;
    case 6: volume = chan->volume * 2 / 3; break;
    case 7: volume = chan->volume >> 1; break;
    case 9: volume = chan->volume + 1; break;
    case 10: volume = chan->volume + 2; break;
    case 11: volume = chan->volume + 4; break;
    case 12: volume = chan->volume + 8; break;
    case 13: volume = chan->volume + 16; break;
    case 14: volume = chan->volume * 3 / 2; break;
    case 15: volume = chan->volume * 2; break;
    default: return;
  }
  chan->volume = volume;
}

/* How far a note's period moves when it's raised by some semitones. */
static __forceinline int XmArpeggio2(int offset, XmChannel *chan, XmSample *smp)
{
  int note = chan->realNote;
  int finetune = smp->finetune;
  return func_0012BC90(offset + note, finetune) - func_0012BC90(note, finetune);
}
static __forceinline int XmArpeggio3(int offset, int finetune, int note)
{
  return func_0012BC90(offset + note, finetune) - func_0012BC90(note, finetune);
}
static __forceinline int XmArpeggio4(XmChannel *chan, XmSample *smp, int offset)
{
  int finetune = smp->finetune;
  int note = chan->realNote;
  return func_0012BC90(note + offset, finetune) - func_0012BC90(note, finetune);
}
static __forceinline int XmArpeggio5(int note, int offset, int finetune)
{
  return func_0012BC90(note + offset, finetune) - func_0012BC90(note, finetune);
}
static __forceinline int XmArpeggio(int offset, int note, int finetune)
{
  return func_0012BC90(offset + note, finetune) - func_0012BC90(note, finetune);
}

void func_0012C8A0(XmModule *mod)
{
  XmNote empty;
  XmPattern *pattern;
  int i;

  memset(&empty, 0, sizeof(empty));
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
    unsigned char hi, lo, effect;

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
    chan = &mod->channels[i];
    if (chan->instrument >= mod->instrumentCount)
    {
      ins = &D_003319A0;
      smp = &D_00331964;
    }
    else
    {
      int k;
      ins = &mod->instruments[chan->instrument];
      k = ins->keymap[chan->note];
      if (k >= ins->sampleCount || (smp = &ins->samples[k]) == 0)
        smp = &D_00331964;
    }
    effect = note->effect;
    hi = note->param >> 4;
    lo = note->param & 0xf;
    chan->volumeDelta = 0;
    chan->periodDelta = 0;
    chan->flags = 0;
    if ((ins->volType & 1) && !chan->volEnv.stopped)
      func_0012BA40(chan, &chan->volEnv.pos, &chan->volEnv.tick, ins->volType, ins->volCount, ins->volPoints, ins->volLoopEnd, ins->volLoopStart, ins->volSustain, &chan->volEnv.value, &chan->volEnv.frac, &chan->volEnv.stopped, &chan->volEnv.delta, 2);
    if ((ins->panType & 1) && !chan->panEnv.stopped)
      func_0012BA40(chan, &chan->panEnv.pos, &chan->panEnv.tick, ins->panType, ins->panCount, ins->panPoints, ins->panLoopEnd, ins->panLoopStart, ins->panSustain, &chan->panEnv.value, &chan->panEnv.frac, &chan->panEnv.stopped, &chan->panEnv.delta, 4);
    if (chan->keyoff)
    {
      chan->fade -= ins->fadeout;
      if (chan->fade < 0)
        chan->fade = 0;
      chan->flags |= 2;
    }
    switch (note->volume >> 4)
    {
      case 6:
        chan->volume -= note->volume & 0xf;
        if (chan->volume < 0)
          chan->volume = 0;
        chan->flags |= 2;
        break;
      case 7:
        chan->volume += note->volume & 0xf;
        if (chan->volume > 0x40)
          chan->volume = 0x40;
        chan->flags |= 2;
        break;
      case 11:
        chan->vibratoDepth = note->volume & 0xf;
        func_0012B750(chan);
        chan->vibratoPos += chan->vibratoSpeed;
        if (chan->vibratoPos > 0x1f)
          chan->vibratoPos -= 0x40;
        break;
      case 13:
        chan->pan -= note->volume & 0xf;
        chan->flags |= 4;
        break;
      case 14:
        chan->pan += note->volume & 0xf;
        chan->flags |= 4;
        break;
      case 15:
        if (chan->period < chan->portaTarget)
        {
          chan->period += chan->portaSpeed * 4;
          if (chan->period > chan->portaTarget)
            chan->period = chan->portaTarget;
        }
        else if (chan->period > chan->portaTarget)
        {
          chan->period -= chan->portaSpeed * 4;
          if (chan->period < chan->portaTarget)
            chan->period = chan->portaTarget;
        }
        chan->flags |= 1;
        break;
    }
    switch (effect)
    {
      case 0:
        if (note->param > 0)
        {
          switch (mod->tick % 3)
          {
            case 1:
              if (mod->flags & 1)
                chan->periodDelta = hi * 64;
              else
                {
                int finetune = *(volatile signed char *)&smp->finetune;
                int realNote = *(volatile unsigned char *)&chan->realNote;
                chan->periodDelta = func_0012BC90(hi + realNote, finetune) - func_0012BC90(realNote, finetune);
              }
              break;
            case 2:
              if (mod->flags & 1)
                chan->periodDelta = lo * 64;
              else
                {
                int finetune = *(volatile signed char *)&smp->finetune;
                int realNote = *(volatile unsigned char *)&chan->realNote;
                chan->periodDelta = func_0012BC90(lo + realNote, finetune) - func_0012BC90(realNote, finetune);
              }
              break;
          }
          chan->flags |= 1;
        }
        break;
      case 1:
        chan->periodDelta = 0;
        chan->period -= chan->portaUp << 2;
        if (chan->period < 0x38)
          chan->period = 0x38;
        chan->flags |= 1;
        break;
      case 2:
        chan->periodDelta = 0;
        chan->period += chan->portaDown * 4;
        chan->flags |= 1;
        break;
      case 3:
        chan->periodDelta = 0;
        func_0012B700(chan);
        break;
      case 4:
        func_0012B750(chan);
        chan->vibratoPos += chan->vibratoSpeed;
        if (chan->vibratoPos > 0x1f)
          chan->vibratoPos -= 0x40;
        break;
      case 5:
        chan->periodDelta = 0;
        func_0012B700(chan);
        hi = chan->volumeSlide >> 4;
        lo = chan->volumeSlide & 0xf;
        if (hi)
        {
          chan->volume += hi;
          if (chan->volume > 0x40)
            chan->volume = 0x40;
        }
        else if (lo)
        {
          chan->volume -= lo;
          if (chan->volume < 0)
            chan->volume = 0;
        }
        chan->flags |= 2;
        break;
      case 6:
        func_0012B750(chan);
        chan->vibratoPos += chan->vibratoSpeed;
        if (chan->vibratoPos > 0x1f)
          chan->vibratoPos -= 0x40;
        hi = chan->volumeSlide >> 4;
        lo = chan->volumeSlide & 0xf;
        if (hi)
        {
          chan->volume += hi;
          if (chan->volume > 0x40)
            chan->volume = 0x40;
        }
        else if (lo)
        {
          chan->volume -= lo;
          if (chan->volume < 0)
            chan->volume = 0;
        }
        chan->flags |= 2;
        break;
      case 7:
        func_0012B930(chan);
        break;
      case 10:
        hi = chan->volumeSlide >> 4;
        lo = chan->volumeSlide & 0xf;
        if (hi)
        {
          chan->volume += hi;
          if (chan->volume > 0x40)
            chan->volume = 0x40;
        }
        else if (lo)
        {
          chan->volume -= lo;
          if (chan->volume < 0)
            chan->volume = 0;
        }
        chan->flags |= 2;
        break;
      case 14:
        switch (hi)
        {
          case 9:
            if (lo && mod->tick % lo == 0)
              chan->flags |= 0xb;
            break;
          case 12:
            if (mod->tick == lo)
            {
              chan->volume = 0;
              chan->flags |= 2;
            }
            break;
          case 13:
            if (mod->tick == lo)
            {
              func_0012BE70(chan, smp);
              chan->period = chan->basePeriod;
              chan->flags |= 1;
              if (note->volume)
                func_0012BB70(chan, note->volume);
              chan->flags |= 8;
            }
            else
              chan->flags &= 0xf0;
            break;
        }
        break;
      case 27:
        if (chan->retrigTicks && mod->tick % chan->retrigTicks == 0)
        {
          if (chan->retrigVolume)
          {
            switch (chan->retrigVolume)
            {
              case 1: chan->volume = chan->volume - 1; break;
              case 2: chan->volume = chan->volume - 2; break;
              case 3: chan->volume = chan->volume - 4; break;
              case 4: chan->volume = chan->volume - 8; break;
              case 5: chan->volume = chan->volume - 16; break;
              case 6: chan->volume = (chan->volume << 1) / 3; break;
              case 7: chan->volume = chan->volume >> 1; break;
              case 9: chan->volume = chan->volume + 1; break;
              case 10: chan->volume = chan->volume + 2; break;
              case 11: chan->volume = chan->volume + 4; break;
              case 12: chan->volume = chan->volume + 8; break;
              case 13: chan->volume = chan->volume + 16; break;
              case 14: chan->volume = (chan->volume * 3) / 2; break;
              case 15: chan->volume = chan->volume << 1; break;
            }
            if (chan->volume > 0x40)
              chan->volume = 0x40;
            if (chan->volume < 0)
              chan->volume = 0;
            chan->flags |= 2;
          }
          chan->flags |= 8;
        }
        break;
      case 17:
        hi = mod->globalSlide >> 4;
        lo = mod->globalSlide & 0xf;
        if (hi)
        {
          mod->globalVolume += hi;
          if (mod->globalVolume > 0x40)
            mod->globalVolume = 0x40;
        }
        else if (lo)
        {
          mod->globalVolume -= lo;
          if (mod->globalVolume < 0)
            mod->globalVolume = 0;
        }
        break;
      case 25:
        hi = chan->panSlide >> 4;
        lo = chan->panSlide & 0xf;
        if (hi)
        {
          chan->pan += hi;
          if (chan->pan > 0xff)
            chan->pan = 0xff;
        }
        else if (lo)
        {
          chan->pan -= lo;
          if (chan->pan < 0)
            chan->pan = 0;
        }
        chan->flags |= 4;
        break;
      case 29:
        func_0012BCF0(chan);
        break;
    }
    func_0012B800(chan, ins);
    func_0012BD40(chan, smp, mod);
  }
}

void __cdecl _func_0012D120(int *p)
{
    int _func_0012BF00(...), _func_0012C8A0(...);
    int a;
    if (p[0x4e] == 0) {
        if (p[0x55] >= 0) p[0x52] = p[0x55];
        if (p[0x54] >= 0) p[0x51] = p[0x54];
        _func_0012BF00(p);
        if (p[0x54] == -1) {
            p[0x54] = p[0x51] + 1;
            if (p[0x51] + 1 >= *(int *)(*p + *((unsigned char *)p + p[0x52] + 0x2c) * 8)) {
                p[0x55] = p[0x52] + 1;
                if (p[0x55] >= *(short *)((char *)p + 0x14)) p[0x55] = *(short *)((char *)p + 0x16);
                p[0x54] = 0;
                if (p[0x9a]) ((void (__cdecl *)(int *, int))p[0x9a])(p, p[0x55]);
            }
        }
        if (p[0x55] != p[0x52] && p[0x55] != -1 && *(short *)((char *)p + 0x162) == p[0x52])
            p[0x55] = *(short *)((char *)p + 0x160);
    } else {
        _func_0012C8A0(p);
    }
    p[0x4e]++;
    a = p[0x4e];
    if (!(a < p[0x4f] + p[0x53])) {
        p[0x53] = 0;
        p[0x4e] = 0;
    }
}
