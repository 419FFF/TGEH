/* 4 functions from 0x000BFCD0 to 0x000C0B88, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct BossVec3 { float x, y, z; };
struct BossMtx { float m[16]; };
#define FLD(p, o) (*(float *)((char *)(p) + (o)))
#define ILD(p, o) (*(int *)((char *)(p) + (o)))
#define BLD(p, o) (*(char *)((char *)(p) + (o)))
#define VLD(p, o) (*(BossVec3 *)((char *)(p) + (o)))
#define NODE(p) ILD(p, 0x2c)

void _func_000BFCD0(void)
{
  extern int D_001D9794;
  extern int *D_00314D90;
  extern int D_00314E44;
  extern int D_00314D94;
  extern float D_001E461C;
  extern float D_001D27B0;
  extern int g_player;
  extern int D_00307DB4;
  int func_0009C590(...);
  int func_00088A50(...);
  int object_get_property(...);
  int anim_play(...);
  int func_000BF580(...);
  int func_000BF130(...);
  int func_00056C00(...);
  int new_var2;
  int func_00056D50(...);
  int func_00047040(...);
  volatile long long new_var3;
  int func_00045D00(...);
  int func_00045C20(...);
  int func_000463C0(...);
  int func_001100A0(...);
  int func_0012F7A0(...);
  int new_var;
  void func_000BEC50(...);
  volatile char frame[340];
  int *state;
  int object = func_0009C590(&D_001D9794);
  state = *((int **) (((char *) D_00314D90) + 0x110));
  frame[339] = 1;
  if ((*((unsigned char *) (object + 0x175))) != 0)
  {
    D_00314E44--;
    if ((D_00314E44 & 2) != 0)
    {
      func_00088A50(*((int *) (object + 0x2c)), 0x3f4ccccd, 1);
    }
    else
    {
      func_00088A50(*((int *) (object + 0x2c)), 0x3e4ccccd, 1);
    }
  }
  if (D_00314E44 == 0)
  {
    func_00088A50(*((int *) (object + 0x2c)), 0x3f800000, 1);
    *((unsigned char *) (object + 0x175)) = 0;
  }
  if (D_00314D94 != 1)
  {
    return;
  }
  D_00314D90 = (int *) object;
  func_000BEC50();
  switch (*state)
  {
    new_var2 = 21;
    case 0:
      *((unsigned char *) (object + 0x174)) = 0;
      *((int *) (object + 0x160)) = 0;
      func_00047040(state[0x5b]);
      state[0x41] = 2;
      new_var3 = 8;
      func_00056D50(object, state + 0x41);
    {
      int *p = (int *) (g_player + 0xe8);
      frame[0] = (char) p[0];
      frame[4] = (char) p[2];
      frame[new_var3] = 0;
      func_001100A0(*((int *) (g_player + 0x2c)), frame + new_var3);
      func_0012F7A0(frame, frame + new_var3);
    }
      func_00045D00(state[0x5b], state + 0x8f);
      func_00045C20(state[0x5b], 1, 0 & 0xFFFFFFFFFFFFFFFF);
      func_000463C0(state[0x5b], frame, state[0xa3]);
      state[0x67] = 0x16;
      *state = 1;
      state[0x3d] = 0;
      break;

    case 1:
      *((unsigned char *) (object + 0x174)) = 0;
      *((int *) (object + 0x160)) = 0;
      func_00056C00(object, state + 0x41);
      if (state[0x67] == 0x12)
    {
      *state = 0x11;
      *((unsigned char *) ((*((int *) (g_player + 0x110))) + 0x1a1)) = 0;
      *(*((int **) (g_player + 0x110))) = 2;
    }
      break;

    case 2:
      *((float *) (((char *) state) + 0xf4)) += D_001E461C;
      if ((((*((float *) (((char *) state) + 0xf4))) - 1) >= D_001D27B0) && func_000BF580(state, 0x3d4ccccd))
    {
      *state = 3;
    }
      break;

    case 3:
      *((unsigned char *) (object + 0x174)) = 0;
      *((int *) (object + 0x160)) = 0;
      *((unsigned char *) (((char *) state) + 0x481)) = *(((char *) 0x001E4824) + ((char) state[0x120]));
      new_var = object + 0x64;
      *((int *) (((char *) state) + 0xf8)) = D_00307DB4;
    {
      int *a = (int *) object_get_property(object, (void *) 0x001D9A04, 0);
      anim_play(new_var, 1, a[0], a[1], a[2], 0x3e4ccccd);
    }
      *((int *) (((char *) state) + 0xf8)) = 0;
      func_000BF130();
      *state = 4;
      break;

    case 4:
      frame[0] = 4;
      break;

    case 5:
      if (func_000BF580(state, 0x3d4ccccd))
    {
      *state = 6;
    }
      break;

    case 6:
      frame[0] = 6;
      break;

    case 7:
      frame[0] = 7;
      break;

    case 8:
      frame[0] = new_var3;
      break;

    case 9:
      frame[0] = 9;
      break;

    case 10:
      frame[0] = 10;
      break;

    case 11:
      frame[0] = 11;
      break;

    case 12:
      frame[0] = 12;
      break;

    case 13:
      frame[0] = 13;
      break;

    case 14:
      frame[0] = 14;
      break;

    case 15:
      frame[0] = 15;
      break;

    case 16:
      frame[0] = 16;
      break;

    case 17:
      frame[0] = 17;
      break;

    case 18:
      frame[0] = 18;
      break;

    case 19:
      frame[0] = 19;
      break;

    case 20:
      frame[0] = 20;
      break;

    case 21:
      frame[0] = new_var2;
      break;

    case 22:
      frame[0] = 22;
      break;

    case 23:
      frame[0] = 23;
      break;

    default:
      break;

  }

}

void func_000C0A50(void)
{
  int func_0009C590(...);
  extern undefined D_001D9794;
  extern undefined4 D_00314D90;
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_00116FB0(...);
  int func_0011B990(...);
  extern undefined4 D_00314DBC;
  int iVar1;
  
  func_0009C590(((undefined *)&D_001D9794));
  iVar1 = *(int *)(D_00314D90 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x16c));
  func_00116FB0(iVar1);
  func_0011B990(D_00314DBC);
  return;
}

void func_000C0A90(int param_1)
{
  int func_0009D3E0(...);
  func_0009D3E0(param_1);
  *(undefined4 *)(param_1 + 0x110) = 0;
  return;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void _func_000C0AB0(void **p)
{
  extern int D_00314D90, g_player;
  unsigned char _func_000400F0(void);
  void _func_000BF200(void);
  int *state = (int *)((char *)p[0] + 0x110);
  char *scene = *(char **)((char *)p[1] + 8);
  int *q;
  int g;
  char c;

  if (scene) {
    if (*state == 6) {
      g = D_00314D90;
      if ((int)scene == g) {
        *state = 10;
        q = *(int **)(g + 0x110);
        if (*q == 3 || *q == 4) *q = 11;
      }
    }
    scene = *(char **)((char *)p[1] + 8);
    c = scene[0x13];
    if (c == 0x26 || c == 0x27 || c == 0x19 || *state == 10) return;
    if ((int)scene == g_player) {
      if (_func_000400F0()) return;
      c = ((char *)state)[0x18];
      *state = 10;
      if (!c) return;
      if (*((char *)p[0] + 0x174)) return;
      scene = *(char **)((char *)p[1] + 8);
      c = scene[0x175];
      scene += 0x150;
      if (c) return;
      memset(scene, 0, 0x2c);
      scene[0x24] = 1;
      *(void **)(scene + 0x10) = p[0];
      _func_000BF200();
      q = *(int **)((char *)D_00314D90 + 0x110);
      *q = 0;
      return;
    }
  }
  *state = 10;
}
