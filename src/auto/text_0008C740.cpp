/* 9 functions from 0x0008C120 to 0x0008C970, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void *memset(void *, int, unsigned int);
#pragma optimize("g", on)

#pragma optimize("", on)
static int D_002FE0C0;
static int D_002FE0C4;

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#pragma auto_inline(off)

// Advances one particle group by a fixed time step: ages every particle of each emitter, unlinks the dead ones, and
// recolours the live ones. Returns true while the group still has particles to draw; once it runs out, it sets the
// group's flags f22 and f23 and returns false.
bool func_0008C740(unsigned char *group_data)
{
  int pack_argb(float, float, float, float);
  struct Particle
  {
    unsigned char active;
    int color;
    int unk8[3];
    float life;
    float decay;
    int unk1c;
    Particle *next;
    Particle *prev;
  };
  struct Emitter
  {
    short unk0;
    short count;
    int unk4[4];
    unsigned char r;
    unsigned char g;
    unsigned char b;
    int unk18;
    Particle *head;
    Particle *cur;
    Particle *mid;
  };
  struct Group
  {
    short unk0;
    short count;
    int unk4[2];
    float time;
    float prevTime;
    int unk14[2];
    Emitter *emitters;
    unsigned char f20;
    unsigned char f21;
    unsigned char f22;
    unsigned char f23;
    unsigned char f24;
    unsigned char f25;
    unsigned char f26;
  };
  Group *group = (Group *) group_data;
  Particle *prev;
  int i;
  group->prevTime = group->time;
  group->time -= 0.02f;
  for (i = 0; i < group->count; i++)
  {
    Emitter *e = &group->emitters[i];
    prev = 0;
    Particle *p = e->head;
    Particle *head = p;
    int half = e->count / 2;
    int n = 0;
    e->cur = e->head;
    if (p)
    {
      do
      {
        float scale;
        float life = p->life - p->decay;
        p->life = life;
        if ((group->f26 && (life < 1.0f)) && (life > 0.0f))
        {
          p->life = life * life;
        }
        if (p->life < 0.0f)
        {
          p->life = 0.0f;
          p->active = 0;
          e->count--;
          if (prev)
          {
            prev->next = p->next;
            if (p->next)
            {
              p->next->prev = prev;
            }
          }
          else
          {
            e->head = p->next;
            if (e->head)
            {
              e->head->prev = 0;
            }
          }
        }
        else
        {
          prev = p;
        }
        if (group->f20)
        {
          scale = (p->life * 0.4f) + 0.6f;
        }
        else
        {
          if (group->f25)
          {
            scale = p->life;
          }
          else
          {
            scale = p->life;
          }
          if (scale > 1.0f)
          {
            scale = 1.0f;
          }
        }
        p->color = pack_argb((e->r * scale) * (1.0f / 255.0f), (e->g * scale) * (1.0f / 255.0f), (e->b * scale) * (1.0f / 255.0f), scale);
        if (p == p->next)
        {
          p->next = 0;
        }
        if (half == n)
        {
          e->mid = p;
        }
        p = p->next;
        n++;
        if (p == head)
        {
          head->next = 0;
          break;
        }
      }
      while (p);
    }
    if (prev)
    {
      e->cur = prev;
    }
  }

  if ((group->f23 || (!group->f21)) || prev)
  {
    return true;
  }
  group->f23 = 1;
  group->f22 = 1;
  return false;
}

