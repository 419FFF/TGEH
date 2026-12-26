/* 2 functions from 0x0012C8A0 to 0x0012D235, found by Ghidra. */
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
