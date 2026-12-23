/* 12 functions from 0x00012DC0 to 0x00013B52, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "ghidra.h"
struct Actor
{
  char unk_0x00[0x15];
  unsigned char state;
};

struct StateHandlers
{
  void (*enter)(Actor *);
  void (*update)(Actor *);
  void (*leave)(Actor *);
};

extern Actor *g_player;
extern StateHandlers D_001E3620[];
void func_000F8FA0(Actor *);

/* func_00012D60, inlined here */
static inline void set_actor_state(Actor *actor, unsigned int state)
{
  if (actor == g_player && state != 0x15 && state != 0)
    return;
  if (D_001E3620[actor->state].leave)
    D_001E3620[actor->state].leave(actor);
  actor->state = state;
  if (D_001E3620[state].enter)
    D_001E3620[state].enter(actor);
  func_000F8FA0(actor);
}

void func_00012DC0(void)
{
  int func_000688D0(...);
  extern int D_003104B4;
  extern int D_002EB028;
  extern int D_00307DF8;
  extern char D_002EB02C;
  extern char D_002EAF8C;
  extern char D_001D28A0;
  extern int D_0030C630[];
  extern void (*D_001E3628[][3])(int);
  extern void (*D_001E3680)(int);
  extern void (*D_001E368C)(int);
  extern void (*D_001E398C)(int);
  extern void (*D_001E3734)(int);
  extern void (*D_001E37A0)(int);
  extern void (*D_001E37E8)(int);
  extern void (*D_001E3818)(int);
  extern void (*D_001E3650)(int);
  extern void (*D_001E383C)(int);
  extern void (*D_001E386C)(int);
  extern void (*D_001E3890)(int);
  float *func_0009C7A0(int, char *, int);
  void func_000F8FA0(int);
  void func_00011DA0(void);
  void func_0004F2E0(void);
  int i = 0;
  void (*callback)(int);
  D_002EB02C = 0;
  D_002EAF8C = 1;
  D_002EB028 = (int) func_000688D0;
  if (D_003104B4)
  {
    do
    {
      if (D_0030C630[i])
      {
        switch ((int) (*func_0009C7A0(D_0030C630[i], &D_001D28A0, 0)))
        {
          case 34:
            i = D_0030C630[i];
            if (i != D_00307DF8)
          {
            callback = D_001E3628[*((unsigned char *) (i + 0x15))][0];
            if (callback)
            {
              callback(i);
            }
            *((char *) (i + 0x15)) = 8;
            callback = D_001E3680;
            goto changed;
          }
            break;

          case 35:
            i = D_0030C630[i];
            if (i != D_00307DF8)
          {
            callback = D_001E3628[*((unsigned char *) (i + 0x15))][0];
            if (callback)
            {
              callback(i);
            }
            *((char *) (i + 0x15)) = 9;
            callback = D_001E368C;
            goto changed;
          }
            break;

          case 39:
            i = D_0030C630[i];
            if (i != D_00307DF8)
          {
            callback = D_001E3628[*((unsigned char *) (i + 0x15))][0];
            if (callback)
            {
              callback(i);
            }
            *((char *) (i + 0x15)) = 73;
            callback = D_001E398C;
            goto changed;
          }
            break;

          case 26:
            i = D_0030C630[i];
            if (i != D_00307DF8)
          {
            callback = D_001E3628[*((unsigned char *) (i + 0x15))][0];
            if (callback)
            {
              callback(i);
            }
            *((char *) (i + 0x15)) = 23;
            callback = D_001E3734;
            goto changed;
          }
            break;

          case 57:
            i = D_0030C630[i];
            if (i != D_00307DF8)
          {
            callback = D_001E3628[*((unsigned char *) (i + 0x15))][0];
            if (callback)
            {
              callback(i);
            }
            *((char *) (i + 0x15)) = 32;
            callback = D_001E37A0;
            goto changed;
          }
            break;

          case 63:
            i = D_0030C630[i];
            if (i != D_00307DF8)
          {
            callback = D_001E3628[*((unsigned char *) (i + 0x15))][0];
            if (callback)
            {
              callback(i);
            }
            *((char *) (i + 0x15)) = 38;
            callback = D_001E37E8;
            goto changed;
          }
            break;

          case 32:
            i = D_0030C630[i];
            if (i != D_00307DF8)
          {
            callback = D_001E3628[*((unsigned char *) (i + 0x15))][0];
            if (callback)
            {
              callback(i);
            }
            *((char *) (i + 0x15)) = 42;
            callback = D_001E3818;
            goto changed;
          }
            break;

          case 73:
            i = D_0030C630[i];
            if (i != D_00307DF8)
          {
            callback = D_001E3628[*((unsigned char *) (i + 0x15))][0];
            if (callback)
            {
              callback(i);
            }
            *((char *) (i + 0x15)) = 4;
            callback = D_001E3650;
            goto changed;
          }
            break;

          case 84:
            i = D_0030C630[i];
            if (i != D_00307DF8)
          {
            callback = D_001E3628[*((unsigned char *) (i + 0x15))][0];
            if (callback)
            {
              callback(i);
            }
            *((char *) (i + 0x15)) = 45;
            callback = D_001E383C;
            goto changed;
          }
            break;

          case 92:
            i = D_0030C630[i];
            if (i != D_00307DF8)
          {
            callback = D_001E3628[*((unsigned char *) (i + 0x15))][0];
            if (callback)
            {
              callback(i);
            }
            *((char *) (i + 0x15)) = 49;
            callback = D_001E386C;
            goto changed;
          }
            break;

          case 76:
            i = D_0030C630[i];
            if (i != D_00307DF8)
          {
            callback = D_001E3628[*((unsigned char *) (i + 0x15))][0];
            if (callback)
            {
              callback(i);
            }
            *((char *) (i + 0x15)) = 52;
            callback = D_001E3890;
            goto changed;
          }
            break;

        }

      }
      goto next;
      changed:
      if (callback)
      {
        callback(i);
      }

      func_000F8FA0(i);
      next:
      ++i;

    }
    while (i != D_003104B4);
  }
  func_00011DA0();
  func_0004F2E0();
}
#pragma code_seg()
