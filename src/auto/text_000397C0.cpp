/* 11 functions from 0x000397C0 to 0x0003A709, found by Ghidra. */
#include "common.h"

struct V3_397C0 { float x, y, z; };
#include <string.h>
extern unsigned int D_0000FFFF;
extern float frame_time;
extern float float_0_0;
extern float D_001D37AC;
struct __declspec(align(16)) Mtx39F90 { float m[16]; };
struct __declspec(align(16)) Vec39F90 { float v[4]; };
struct Vec39D30 { int x,y,z; };

extern char func_000A21A0(int);
extern void func_000A1D10(int, int, int, int, int, int);
extern float *object_get_property(int, void *, int);
extern void node_copy_front_matrix(int, void *);
extern void func_00090A90(int, void *);
extern int sound_find(int, void *);
extern void sound_play(int, int);
extern char D_001D3314;
extern char D_001D44F8;
extern int g_player;
extern int D_003080B0;
#pragma optimize("y", on)
/* Player has landed in slime, lava or acid. Plays the splash sound for the liquid, then either
   runs the landing animation and ripple (state 0x4d when done) or, while the player is on a
   ledge or at the surface, waits in state 2. */
void __cdecl player_land_in_liquid(int player, int *state)
{
    extern int _D_00313B54;
    extern char _D_001D44C4, _D_001D44B4, _D_001D44A4, _D_001D4490;
    extern unsigned char _D_0031151C, _D_00311512;
    extern char __cdecl _func_000B5650(int);
    extern void __cdecl anim_play(int, int, int, int, int, int);
    extern void __cdecl _func_000A4010(int);
    extern char __cdecl _func_00011D20(int);
    extern void __cdecl _func_000ECB20(int, int, int);
    extern void __cdecl object_start_reaction_timer(int, int, int, int);
    extern void __cdecl _func_0002D030(int);
    extern void __cdecl _func_0008BDC0(int, int);
    int *frames;

    /* Splash sound: slime when the level is 5, acid when the state's flag at +0x410 is set,
       lava otherwise. */
    if (_D_00313B54 == 5)
        sound_play(sound_find(g_player, &_D_001D44C4), 0);
    else if (*((char *)state + 0x410))
        sound_play(sound_find(g_player, &_D_001D44B4), 0);
    else
        sound_play(sound_find(g_player, &_D_001D44A4), 0);

    if (_func_000B5650(0xc)) {
        frames = (int *)object_get_property(player, &_D_001D4490, 0);
        anim_play(player + 100, 1, frames[0], frames[1], frames[2], 0x3e4ccccd);
        _func_000A4010(_D_0031151C - 1);
        state[0] = 0x4d;
        return;
    }
    if (_D_00313B54 == 5 && _D_0031151C > 3) {
        if (!_func_00011D20(player)) {
            if ((_D_00311512 & 2) == 0)
                _func_000A4010(_D_0031151C - 3);
            _func_000ECB20(0, 0x42700000, 0x3e4ccccd);
            object_start_reaction_timer(player + 0x150, 0x3f800000, 1, 1);
        }
        state[0] = 2;
    } else {
        frames = (int *)object_get_property(player, &_D_001D4490, 0);
        anim_play(player + 100, 1, frames[0], frames[1], frames[2], 0x3e4ccccd);
        if (_D_00313B54 == 5 || *((char *)state + 0x410) != 0)
            _func_0008BDC0(1, state[0x105]);
        else
            _func_0008BDC0(0, state[0x105]);
        _func_000A4010(0);
        state[0] = 0x4d;
    }
    _func_0002D030(player);
}

extern "C" char func_000B5650(int);
extern "C" int anim_is_playing(int);
extern "C" void func_0008BFB0(int);
extern "C" void func_00044E50();
extern "C" void func_000E8780();
extern "C" void func_00039140(int, int *);
extern "C" int D_00324B08;
extern "C" int D_00324B30;
extern "C" char D_0031151C;
extern "C" void func_00039960(int param_1, int *param_2)
{
  if (func_000B5650(0xc)) {
    if (anim_is_playing(param_1 + 100) != 0) return;
    if (D_0031151C) {
      *param_2 = 2;
      func_000E8780();
      return;
    }
  }
  else {
    if (anim_is_playing(param_1 + 100) != 0) return;
    func_0008BFB0(0);
    if (D_00324B08 != 0 || D_00324B30 != 0) {
      func_00044E50();
      return;
    }
  }
  *param_2 = 0x1e;
  param_2[0x104] = 0;
  func_00039140(param_1, param_2);
}

extern "C" void anim_play(int, int, int, int, int, int);
extern "C" int sound_find_by_path(void *);
extern int D_00307CFC;
extern char D_001D44E0;
extern char D_001D44D4;
extern float g_game_time;
extern float float_10_0;
void func_000399F0(int param_1, int param_2)
{
  extern float D_00307DB4;
  if (g_player == D_00307CFC) {
    if (func_000A21A0(*(int *)(param_2 + 0x29c))) {
      func_000A1D10(*(int *)(param_2 + 0x29c), 1, 0, (int)&D_0000FFFF, 0x41c00000, 0);
    }
  }
  else {
    int *p = (int *)object_get_property(param_1, &D_001D44E0, 0);
    anim_play(param_1 + 100, 2, p[0], p[1], p[2], 0x3e4ccccd);
  }
  *(int *)(param_2 + 0x310) = 0;
  *(float *)(param_2 + 0x31c) = g_game_time + 10.0f;
  sound_play(sound_find_by_path(&D_001D44D4), 0);
}

/* Chase step for an enemy: while the player is within 0.3 units and in front of it, or
   one of the player's flags is set, it records the player's last seen point and counts the
   sightings. When the sighting time runs out or it has seen the player more than 10 times,
   it gives up and returns to idle. Then it sends the chase parameters on with
   _func_0006D7A0. */
void _func_00039AA0(int obj, int *state)
{
    struct Vec2 { float x, y; };
    struct Mat { int m[16]; };
    extern int *D_00307D08;
    extern int D_00313B34, D_00313AD0, D_00313AF8, D_00313A88;
    extern float g_game_time, D_002EE848, D_002EE850;
    extern int D_003080B8[16], D_003080FC, D_00307DD8;
    extern int _func_000BECD0(void);
    extern float _func_0012E910(float *);
    extern float _func_0012E8A0(float *, float *);
    extern float _func_0012EA00(float *);
    extern void _func_00099EB0(int);
    extern int _func_0006D7A0(int, int *, int *);
    Vec2 to_player;
    float dist;
    __declspec(align(16)) int params[0x58];
    to_player.x = *(float *)(D_00307D08[4] + D_00313B34 * 0x18);
    to_player.y = *(float *)(D_00307D08[4] + D_00313AD0 * 0x18);
    _func_000BECD0();
    dist = _func_0012E910(&to_player.x);
    if ((dist > 0.3f && (_func_0012E8A0(&to_player.x, (float *)state + 0xc5) < -0.5f || state[0xc4] == 0))
        || *(short *)(D_00307D08[4] + D_00313AF8 * 0x18 + 0x10) != 0
        || *(short *)(D_00307D08[4] + D_00313A88 * 0x18 + 0x10) != 0) {
        _func_0012EA00(&to_player.x);
        *(Vec2 *)(state + 0xc5) = to_player;
        state[0xc4]++;
    }
    if (((float *)state)[199] < g_game_time || state[0xc4] > 10) {
        state[0] = 2;
        state[0x27] = 0;
        *((char *)state + 0x1a1) = 0;
        *((char *)obj + 0x175) = 0;
        _func_00099EB0(obj + 0x170);
    }
    memset(params, 0, sizeof(params));
    params[0] = 0x19;
    ((float *)params)[4] = 30.0f;
    ((float *)params)[2] = -10.0f;
    ((float *)params)[5] = D_002EE848 * 0.4f + 5.0f;
    ((float *)params)[6] = D_002EE850 * 0.4f + 5.0f;
    _func_0006D7A0(obj, state + 4, params);
    D_003080FC = params[59];
    D_00307DD8 = params[58];
    *(Mat *)D_003080B8 = *(Mat *)(params + 42);
}

#pragma optimize("", on)
