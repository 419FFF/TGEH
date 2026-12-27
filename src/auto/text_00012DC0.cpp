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

/* Sets every live object to the state its ObjectType property asks for,
   then runs the two follow-up setup routines. */
void init_actor_states(void)
{
  extern int D_003104B4;
  extern int D_002EB028;
  extern char D_002EB02C;
  extern char D_002EAF8C;
  extern char D_001D28A0;
  extern Actor *g_objects[];
  int func_000688D0(...);
  float *func_0009C7A0(Actor *, char *, int);
  void func_00011DA0(void);
  void func_0004F2E0(void);
  int i;

  D_002EB02C = 0;
  D_002EAF8C = 1;
  D_002EB028 = (int) func_000688D0;
  for (i = 0; i != D_003104B4; i++)
  {
    if (g_objects[i])
    {
      switch ((int) *func_0009C7A0(g_objects[i], &D_001D28A0, 0))
      {
        case 34:
          set_actor_state(g_objects[i], 8);
          break;
        case 35:
          set_actor_state(g_objects[i], 9);
          break;
        case 39:
          set_actor_state(g_objects[i], 73);
          break;
        case 26:
          set_actor_state(g_objects[i], 23);
          break;
        case 57:
          set_actor_state(g_objects[i], 32);
          break;
        case 63:
          set_actor_state(g_objects[i], 38);
          break;
        case 32:
          set_actor_state(g_objects[i], 42);
          break;
        case 73:
          set_actor_state(g_objects[i], 4);
          break;
        case 84:
          set_actor_state(g_objects[i], 45);
          break;
        case 92:
          set_actor_state(g_objects[i], 49);
          break;
        case 76:
          set_actor_state(g_objects[i], 52);
          break;
      }
    }
  }
  func_00011DA0();
  func_0004F2E0();
}
#pragma code_seg()
