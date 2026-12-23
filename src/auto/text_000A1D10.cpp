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

extern float _D_001D27B8;
extern float _func_00116480(int);

void func_000A1D10(int param_1, int param_2, int param_3, int param_4, int param_5, float param_6)
{
  struct Channel { int pad0[10]; float start; float length; };
  struct Slot { Channel *channel; int pad4; };
  struct Node { Node *next; Node *prev; void *data; int padC; };
  struct Queue { int pad0; Node *first; int pad8[2]; Node end; };
  struct Track;
  struct Anim { Node *tracks; int pad4[7]; Track *current; short f24; short f26; short f28; short f2a; int f2c; int pad30; Queue *queue; };
  struct Track { int pad0[3]; unsigned short count; short padE; Slot *slots; Channel *channel; Anim *anim; };
  extern float D_0032923C;
  int func_00115EB0(...);
  Track *track = (Track *)param_1;
  Anim *anim = track->anim;
  Queue *queue = anim->queue;
  if (queue) {
    unsigned int n = 0;
    Channel *last = 0;
    for (Node *node = queue->first; node != &queue->end && n < 4; node = node->next) {
      Channel *channel = (Channel *)node->data;
      if (D_0032923C - channel->start >= channel->length) {
        if ((track->channel == channel || n == 3) && last) {
          for (Node *t = anim->tracks; t; t = t->next) {
            Track *other = (Track *)t->data;
            if (other->channel == last) {
              for (unsigned int i = 0; i < other->count; i++)
                *(int *)&other->slots[i].channel->length = 0;
            }
          }
          *(int *)&last->length = 0;
        }
        break;
      }
      n += 2;
      last = channel;
    }
  }
  for (unsigned int i = 0; i < track->count; i++) {
    Channel *channel = track->slots[i].channel;
    if (channel) {
      func_00115EB0(channel, param_2, param_3, param_4, param_5,
                    track == track->anim->current ? (channel->length < param_6 ? channel->length : param_6) : param_6);
    }
  }
  track->anim->current = track;
  track->anim->f24 = param_3;
  track->anim->f26 = param_4;
  track->anim->f28 = param_3;
  track->anim->f2c = param_5;
  track->anim->f2a = param_2;
}
