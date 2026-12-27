/* 31 functions from 0x000A16A0 to 0x000A2617, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct P8_000A1F10 { int a; int b; };
struct S8_2070 { int a; int b; };

struct AnimTrack;
struct AnimChannel { int pad00[10]; float start; float length; };
struct AnimSlot { AnimChannel *channel; int pad4; };
struct AnimNode { AnimNode *next; AnimNode *prev; void *data; int padC; };
struct AnimQueue { int pad0; AnimNode *first; int pad8[2]; AnimNode end; };
struct AnimState {
  AnimNode *tracks;
  int pad04[7];
  AnimTrack *current;
  unsigned short start, end, frame, flags;
  float speed;
  int pad30;
  AnimQueue *queue;
};
struct AnimTrack {
  int pad00[3];
  unsigned short count;
  AnimSlot *slots;
  AnimChannel *channel;
  AnimState *anim;
};
extern float D_0032923C;
void func_00115EB0(AnimChannel *channel, int flags, int start, int end, float speed, float length);
struct AnimPlayback_2070 {
  char pad_00[0x20];
  int current;
  unsigned short start, end, frame, flags;
  int speed;
  float get_frame() { return (float)frame; }
  bool is_current(int p) { return p == current; }
};
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);

extern int func_00115F60(int, int);
extern void func_000A1C00(...);
extern void func_00116FB0(...);

extern float trail_min_life;
extern float _func_00116480(int);

void func_000A1D10(AnimTrack *track, int flags, int start, int end, float speed, float length)
{
  AnimState *anim = track->anim;
  AnimQueue *queue = anim->queue;
  if (queue)
  {
    unsigned int n = 0;
    AnimChannel *last = 0;
    for (AnimNode *node = queue->first; node != &queue->end && n < 4; node = node->next)
    {
      AnimChannel *channel = (AnimChannel *)node->data;
      if (D_0032923C - channel->start >= channel->length)
      {
        if ((track->channel == channel || n == 3) && last)
        {
          for (AnimNode *t = anim->tracks; t; t = t->next)
          {
            AnimTrack *other = (AnimTrack *)t->data;
            if (other->channel == last)
            {
              for (unsigned int i = 0; i < other->count; i++)
                other->slots[i].channel->length = 0.0f;
            }
          }
          last->length = 0.0f;
        }
        break;
      }
      n += 2;
      last = channel;
    }
  }
  for (unsigned int i = 0; i < track->count; i++)
  {
    AnimSlot *slot = &track->slots[i];
    if (slot->channel)
    {
      if (track == track->anim->current)
      {
        if (slot->channel->length < length)
          func_00115EB0(slot->channel, flags, start, end, speed, slot->channel->length);
        else
          func_00115EB0(slot->channel, flags, start, end, speed, length);
      }
      else
        func_00115EB0(slot->channel, flags, start, end, speed, length);
    }
  }
  track->anim->current = track;
  track->anim->start = start;
  track->anim->end = end;
  track->anim->frame = start;
  track->anim->speed = speed;
  track->anim->flags = flags;
}
