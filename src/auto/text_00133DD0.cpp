#include "common.h"
#include "render_state.h"
/* This file has its own func_001339F0 (below): here the compiler inlines it where its budget allows. */
#define func_001339F0 func_001339F0_noinline
#include "texture_stage.h"

/* 1 function from 0x00133DD0 to 0x00133F22, found by Ghidra. */

void __cdecl _func_00133DD0(unsigned int n, int *s, int c)
{
  int __stdcall _func_0014BCE0(int, int);
  void __stdcall func_0014BB30(int, int);
  extern unsigned char _D_00331D84[];
  extern int _D_00332464[], _D_00332468[], _D_0033246C[];
  extern int _D_00159EFC[], _D_00159F00[], _D_00159F04[];
  extern int _D_00332380[];
  extern int _D_00159EE8;
  _D_00331D84[n * 12] = 0;
  if (s) {
    if (s[0x58 / 4])
      ((void (*)(int, int *))s[0x58 / 4])(n, s);
    func_00133AD0(n, c, (int)(s + 8));
    if (s[3] == 0xb)
      _func_0014BCE0(n, (int)(s + 0x12));
    else
      _func_0014BCE0(n, 0);
    func_00088F10(0xa0, s[3] == 0x24 || s[3] == 0x25);
    int value = s[6];
    if (value && _D_00332464[n * 32] != value) {
      _D_00159EE8 |= 1 << n;
      _D_00159EFC[n * 32] = value;
      _D_00332464[n * 32] = value;
    }
    value = s[5];
    if (value && _D_00332468[n * 32] != value) {
      _D_00159EE8 |= 1 << n;
      _D_00159F00[n * 32] = value;
      _D_00332468[n * 32] = value;
    }
    value = s[7];
    if (_D_0033246C[n * 32] != value) {
      _D_00159EE8 |= 1 << n;
      _D_00159F04[n * 32] = value;
      _D_0033246C[n * 32] = value;
    }
  } else {
    func_00088F10(0xa0, 0);
    unsigned char stage = n;
    if (_D_00332380[stage] != 0) {
      func_0014BB30(stage, 0);
      _D_00332380[stage] = 0;
    }
    _func_0014BCE0(n, 0);
  }
}

/* 1 function from 0x00133F30 to 0x00135258, found by Ghidra. */

struct S_00133F30 {
    unsigned int unk_0x00;
    unsigned int unk_0x04;
    int unk_0x08[4];
    int unk_0x18[4];
    unsigned int unk_0x28;
    unsigned int unk_0x2C;
    int unk_0x30;
    int unk_0x34[4];
    int unk_0x44;
    unsigned int unk_0x48;
    int unk_0x4C;
    float unk_0x50;
};

extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
extern int _D_003326AC;
extern int _D_00329330;
extern int _D_00159EE8;
extern int _D_00159F20[][32];
extern int _D_00332488[][32];
void _func_00133DD0(unsigned int, int, int);
void _func_00133AB0(int);
void __fastcall _func_001339F0(unsigned int stage, int type, int value);
void _func_00088F10(int idx, int value);

#define func_00133F30_SetState(stage, idx, value) \
    if (_D_00332488[stage][idx] != (value)) { \
        _D_00159EE8 |= 0x800; \
        _D_00159F20[stage][idx] = (value); \
        _D_00332488[stage][idx] = (value); \
    } else (void)0


  static __forceinline void SetRenderState(int &cache, int &pending, int bit, int value)
  {
    if (cache != value) {
      _D_00159EE8 |= bit;
      pending = value;
      cache = value;
    }
  }
#define SetCachedState(stage, idx, value) SetRenderState(_D_00332488[stage][idx], _D_00159F20[stage][idx], 0x800, value)
  /* SKIP is only for measuring: a nonzero value leaves one section or case out (0 is the whole function). */
  #undef func_00133F30_SetState
  #define func_00133F30_SetState(stage, idx, value) SetCachedState(stage, idx, value)

  /* func_00133F30 as the original's code reads: sets the texture stages and render states of a material.
   Built with /O2 it's far closer than the body below, which is what the file's /Od gives best. */
  template <int SKIP> static __forceinline void ApplyMaterial(S_00133F30 *p)

{
  unsigned int stages;
  unsigned int alphaStages;

  RtlEnterCriticalSection(&_D_003326AC);
  switch (p->unk_0x00)
  {
          case 16:
        if ((SKIP >> 12) == 1) break;
        stages = 3;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 0, 2);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 7);
      func_00133F30_SetState(2, 2, 1);
      func_00133F30_SetState(2, 3, 0);
      func_00133F30_SetState(2, 0, 4);
      break;
          case 0:
        if ((SKIP >> 12) == 8) break;
        stages = 1;
      if (p->unk_0x04 != 0)
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      else
      {
        _func_00133DD0(0, 0, 0);
        func_00133AB0(0, 0);
      }
      func_00133AB0(1, 0);
      func_00133F30_SetState(0, 2, 0);
      func_00133F30_SetState(0, 0, 2);
      break;
    case 1:
      stages = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 0, 2);
      break;
          case 2:
        if ((SKIP >> 12) == 9) break;
        stages = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      break;
          case 3:
        if ((SKIP >> 12) == 10) break;
        stages = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 7);
      break;
    case 4:
          case 15:
        if ((SKIP >> 12) == 11 || (SKIP >> 12) >= 30) break;
        stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 0, 2);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 4);
      break;
          case 5:
        if ((SKIP >> 12) == 2 || (SKIP >> 12) >= 30) break;
        stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 4);
      func_00133F30_SetState(1, 0, 7);
      break;
          case 6:
        if ((SKIP >> 12) == 12 || (SKIP >> 12) >= 30) break;
        stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 7);
      break;
    case 7:
          case 24:
        if ((SKIP >> 12) == 13 || (SKIP >> 12) >= 30) break;
        stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 4);
      break;
          case 10:
        if ((SKIP >> 12) == 14 || (SKIP >> 12) >= 31) break;
        if ((SKIP >> 12) != 26) stages = 2;
      if ((SKIP >> 12) != 27) _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      if ((SKIP >> 12) != 28) _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      if ((SKIP >> 12) != 22) func_00133F30_SetState(0, 2, 2);
      if ((SKIP >> 12) != 23) func_00133F30_SetState(0, 3, 0);
      if ((SKIP >> 12) != 24) func_00133F30_SetState(0, 0, 4);
      if ((SKIP >> 12) != 25) func_00133F30_SetState(1, 2, 1);
      if ((SKIP >> 12) != 20) func_00133F30_SetState(1, 3, 2);
      if ((SKIP >> 12) != 21) func_00133F30_SetState(1, 0, 12);
      break;
          case 8:
        if ((SKIP >> 12) == 15) break;
        stages = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 5);
      break;
    case 9:
      stages = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 6);
      break;
          case 11:
        if ((SKIP >> 12) == 16) break;
        stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 12, 2);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 7);
      break;
    case 12:
      stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 12, 2);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 5);
      break;
          case 23:
        if ((SKIP >> 12) == 17) break;
        stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 7);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 5);
      break;
          case 13:
        if ((SKIP >> 12) == 3) break;
        stages = 4;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_00133DD0(2, p->unk_0x08[2], p->unk_0x18[2]);
      _func_00133DD0(3, p->unk_0x08[3], p->unk_0x18[3]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 4);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 12);
      func_001339F0(2, 14, 2);
      func_001339F0(2, 15, 1);
      func_001339F0(2, 12, 4);
      func_001339F0(3, 12, 4);
      func_001339F0(3, 14, 1);
      func_001339F0(3, 15, 2);
      break;
          case 14:
        if ((SKIP >> 12) == 7) break;
        stages = 3;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_00133DD0(2, p->unk_0x08[2], p->unk_0x18[2]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 4);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 12, 2);
      func_001339F0(2, 14, 2);
      func_001339F0(2, 15, 1);
      func_001339F0(2, 12, 13);
      break;
          case 22:
        if ((SKIP >> 12) == 4) break;
        stages = 4;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_00133DD0(2, p->unk_0x08[2], p->unk_0x18[2]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 12, 2);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 2);
      func_001339F0(2, 14, 1);
      func_001339F0(2, 15, 2);
      func_001339F0(2, 12, 13);
      func_001339F0(3, 14, 1);
      func_001339F0(3, 15, 0);
      func_001339F0(3, 12, 4);
      break;
          case 20:
        if ((SKIP >> 12) == 18) break;
        stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 5);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 7);
      break;
  }

      if (!(SKIP & 1024)) switch (p->unk_0x04)
    {
      case 14:
        if ((SKIP >> 12) == 6) break;
        alphaStages = 2;
      func_001339F0(0, 18, 0);
      func_001339F0(0, 16, 2);
      func_001339F0(1, 18, 2);
      func_001339F0(1, 16, 2);
      break;
          case 22:
        if ((SKIP >> 12) == 5) break;
        alphaStages = 3;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 2);
      func_001339F0(1, 18, 18);
      func_001339F0(1, 19, 2);
      func_001339F0(1, 16, 2);
      func_001339F0(2, 18, 1);
      func_001339F0(2, 19, 2);
      func_001339F0(2, 16, 2);
      break;
    case 0:
      alphaStages = 1;
      func_001339F0(0, 18, 0);
      func_001339F0(0, 16, 2);
      break;
    case 1:
      alphaStages = 1;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 16, 2);
      break;
    case 2:
    case 15:
      alphaStages = 1;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 4);
      break;
    case 3:
      alphaStages = 1;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 7);
      break;
    case 4:
      alphaStages = 2;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 16, 2);
      func_001339F0(1, 18, 1);
      func_001339F0(1, 19, 2);
      func_001339F0(1, 16, 4);
      break;
    case 5:
      alphaStages = 2;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 4);
      func_001339F0(1, 18, 1);
      func_001339F0(1, 19, 4);
      func_001339F0(1, 16, 7);
      break;
    case 6:
      alphaStages = 2;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 4);
      func_001339F0(1, 18, 1);
      func_001339F0(1, 19, 2);
      func_001339F0(1, 16, 7);
      break;
    case 7:
    case 24:
      alphaStages = 2;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 4);
      func_001339F0(1, 18, 1);
      func_001339F0(1, 19, 2);
      func_001339F0(1, 16, 4);
      break;
    case 8:
      alphaStages = 1;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 5);
      break;
    case 9:
      alphaStages = 1;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 6);
      break;
    case 11:
      alphaStages = 2;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 16, 2);
      func_001339F0(1, 18, 1);
      func_001339F0(1, 19, 2);
      func_001339F0(1, 16, 7);
      break;
          default:
        alphaStages = stages;
    }

      if (SKIP & 1) ;
    else if (alphaStages > stages)
    {
    for (; stages < alphaStages; stages++)
    {
      func_00133F30_SetState(stages, 0, 2);
      func_00133F30_SetState(stages, 2, 1);
    }
  }
  else if (alphaStages < stages)
  {
    for (; alphaStages < stages; alphaStages++)
    {
      func_00133F30_SetState(alphaStages, 4, 2);
      func_00133F30_SetState(alphaStages, 6, 1);
    }
  }
  if (stages < 4)
    func_001339F0(stages, 12, 1);

      if (!(SKIP & 2)) switch (p->unk_0x28)
    {
      case 0: func_00088F10(0x3e, 0); break;
    case 1: func_00088F10(0x3e, 1); break;
    case 2: func_00088F10(0x3e, 0x300); break;
    case 3: func_00088F10(0x3e, 0x301); break;
    case 4: func_00088F10(0x3e, 0x302); break;
    case 5: func_00088F10(0x3e, 0x303); break;
    case 6: func_00088F10(0x3e, 0x306); break;
    case 8: func_00088F10(0x3e, 0x304); break;
    case 9: func_00088F10(0x3e, 0x305); break;
    case 7: func_00088F10(0x3e, 0x307); break;
    case 10: func_00088F10(0x3e, 0x8003); break;
    case 11: func_00088F10(0x3e, 0x8004); break;
  }
      if (!(SKIP & 4)) switch (p->unk_0x2C)
    {
      case 0: func_00088F10(0x3f, 0); break;
    case 1: func_00088F10(0x3f, 1); break;
    case 2: func_00088F10(0x3f, 0x300); break;
    case 3: func_00088F10(0x3f, 0x301); break;
    case 4: func_00088F10(0x3f, 0x302); break;
    case 5: func_00088F10(0x3f, 0x303); break;
    case 6: func_00088F10(0x3f, 0x306); break;
    case 7: func_00088F10(0x3f, 0x307); break;
    case 8: func_00088F10(0x3f, 0x304); break;
    case 9: func_00088F10(0x3f, 0x305); break;
    case 10: func_00088F10(0x3f, 0x8003); break;
    case 11: func_00088F10(0x3f, 0x8004); break;
  }
      if (!(SKIP & 8)) if (p->unk_0x28 == 10 || p->unk_0x28 == 11)
    {
      int color = (int) (p->unk_0x50 * 255.0f);
      color = (color << 24) | 0xffffff;
      func_00088F10(0x4b, color);
    }
      if (SKIP & 16) ;
    else if (p->unk_0x44 != 0)
      func_00088F10(0x40, 1);
    else
    func_00088F10(0x40, 0);
      if (!(SKIP & 32)) switch (p->unk_0x48)
    {
      case 1: func_00088F10(0x39, 0x204); break;
    case 3: func_00088F10(0x39, 0x201); break;
    case 2: func_00088F10(0x39, 0x206); break;
    case 0: func_00088F10(0x39, 0x203); break;
    case 4: func_00088F10(0x39, 0x202); break;
    case 5: func_00088F10(0x39, 0x200); break;
    case 6: func_00088F10(0x39, 0x207); break;
  }
      if (SKIP & 64) ;
    else if (p->unk_0x48 == 6 && p->unk_0x44 == 0)

    func_00088F10(0x8f, 0);
  else
    func_00088F10(0x8f, 1);
      if (SKIP & 128) ;
    else if (p->unk_0x2C != 0)
      func_00088F10(0x3b, 1);
  else
    func_00088F10(0x3b, 0);
      if (SKIP & 256) ;
    else if (p->unk_0x30 != 0)
    {
      func_00088F10(0x3c, 1);
    func_00088F10(0x3a, 0x204);
    func_00088F10(0x3d, 0x80);
  }
  else
    func_00088F10(0x3c, 0);
      if (!(SKIP & 512)) switch (p->unk_0x4C)
    {
      case 2:
        func_00088F10(0x93, 0);
      break;
    case 1:
      if (_D_00329330 == 0)
        func_00088F10(0x93, 0x900);
      else
        func_00088F10(0x93, 0x901);
      break;
          case 0:
      {
        int value = 0x901;
        if (_D_00329330 != 0)
          value = 0x900;
        func_00088F10(0x93, value);
        break;
      }
  }
  RtlLeaveCriticalSection(&_D_003326AC);
}

/* func_001339F0 as the compiler inlines it: `type` is a constant at every use. */
static const int textureStageDirtyFlags[32] = {
  0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f, 0x0f,
  0x800, 0x800, 0x800, 0x800, 0x800, 0x800, 0x800, 0x800, 0x800, 0x400,
  0x2000, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000, 0x0f, 0x0f, 0x0f, 0x0f
};

struct VariantA
{
  static __forceinline void Set(int stage, int type, int value)
  {
    if (_D_00332488[stage][type - 12] != value)
    {
      _D_00159EE8 |= 0x800;
      _D_00159F20[stage][type - 12] = value;
      _D_00332488[stage][type - 12] = value;
    }
  }
};
struct VariantB
{
  static __forceinline void Device(int stage, int type, int value)
  {
    extern int _D_00159EF0[];
    void __stdcall func_00149F20(int, int);
    void __stdcall func_0014A0A0(int, int);
    void __stdcall func_0014A0E0(int, int);
    void __stdcall func_0014A030(int, int, int);
    if (type < 12)
    {
      _D_00159EF0[stage * 32 + type] = value;
      _D_00159EE8 |= 1 << stage;
    }
    else if (type < 22)
    {
      _D_00159EF0[stage * 32 + type] = value;
      _D_00159EE8 |= textureStageDirtyFlags[type];
    }
    else if (type == 28)
      func_00149F20(stage, value);
    else if (type == 29)
      func_0014A0A0(stage, value);
    else if (type == 30)
      func_0014A0E0(stage, value);
    else if (type <= 27)
      func_0014A030(stage, type, value);
  }
  static __forceinline void Set(int stage, int type, int value)
  {
    extern int _D_00332458[];
    if (_D_00332458[stage * 32 + type] != value)
    {
      Device(stage, type, value);
      _D_00332458[stage * 32 + type] = value;
    }
  }
};
struct VariantC
{
  static __forceinline void Set(int stage, int type, int value)
  {
    if (_D_00332488[stage][type - 12] == value)
      return;
    _D_00159F20[stage][type - 12] = value;
    _D_00159EE8 |= 0x800;
    _D_00332488[stage][type - 12] = value;
  }
};
struct VariantD
{
  static inline void Set(int stage, int type, int value)
  {
    if (_D_00332488[stage][type - 12] == value)
      return;
    _D_00159F20[stage][type - 12] = value;
    _D_00159EE8 |= 0x800;
    _D_00332488[stage][type - 12] = value;
  }
};
struct VariantE
{
  static inline void Set(int stage, int type, int value) { VariantB::Set(stage, type, value); }
};
struct VariantF
{
  static __forceinline void Set(int stage, int type, int value)
  {
    do {
      if (_D_00332488[stage][type - 12] != value)
      {
        _D_00159EE8 |= 0x800;
        _D_00332488[stage][type - 12] = _D_00159F20[stage][type - 12] = value;
      }
    } while (0);
  }
};
typedef VariantA Variant;

static __forceinline void SetTextureStageState(int stage, int type, int value)
{
  extern int _D_00332458[];
  extern int _D_00159EF0[];
  void __stdcall func_00149F20(int, int);
  void __stdcall func_0014A030(int, int, int);

  if (_D_00332458[stage * 32 + type] == value)
    return;
  if (type < 12)
  {
    _D_00159EF0[stage * 32 + type] = value;
    _D_00159EE8 |= 1 << stage;
  }
  else if (type < 22)
  {
    _D_00159EF0[stage * 32 + type] = value;
    _D_00159EE8 |= 0x800;
  }
  else if (type == 28)
    func_00149F20(stage, value);
  else if (type <= 27)
    func_0014A030(stage, type, value);
  _D_00332458[stage * 32 + type] = value;
}

#undef func_00133F30_SetState
#define func_00133F30_SetState(stage, idx, value) func_001339F0(stage, (idx) + 12, value)

void _func_00133F30(S_00133F30 *p)
{
  unsigned int stages;
  unsigned int alphaStages;

  RtlEnterCriticalSection(&_D_003326AC);
  switch (p->unk_0x00)
  {
    case 16:
      stages = 3;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 0, 2);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 7);
      func_00133F30_SetState(2, 2, 1);
      func_00133F30_SetState(2, 3, 0);
      func_00133F30_SetState(2, 0, 4);
      break;
    case 0:
      stages = 1;
      if (p->unk_0x04 != 0)
        _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      else
      {
        _func_00133DD0(0, 0, 0);
        func_00133AB0(0, 0);
      }
      func_00133AB0(1, 0);
      func_00133F30_SetState(0, 2, 0);
      func_00133F30_SetState(0, 0, 2);
      break;
    case 1:
      stages = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 0, 2);
      break;
    case 2:
      stages = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      break;
    case 3:
      stages = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 7);
      break;
    case 4:
    case 15:
      stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 0, 2);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 4);
      break;
    case 5:
      stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 4);
      func_00133F30_SetState(1, 0, 7);
      break;
    case 6:
      stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 7);
      break;
    case 7:
    case 24:
      stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 4);
      break;
    case 10:
      stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 12);
      break;
    case 8:
      stages = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 5);
      break;
    case 9:
      stages = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      func_00133AB0(1, 0);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 6);
      break;
    case 11:
      stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 12, 2);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 7);
      break;
    case 12:
      stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 12, 2);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 5);
      break;
    case 23:
      stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 7);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 5);
      break;
    case 13:
      stages = 4;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_00133DD0(2, p->unk_0x08[2], p->unk_0x18[2]);
      _func_00133DD0(3, p->unk_0x08[3], p->unk_0x18[3]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 4);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 12);
      func_001339F0(2, 14, 2);
      func_001339F0(2, 15, 1);
      func_001339F0(2, 12, 4);
      func_001339F0(3, 12, 4);
      func_001339F0(3, 14, 1);
      func_001339F0(3, 15, 2);
      break;
    case 14:
      stages = 3;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_00133DD0(2, p->unk_0x08[2], p->unk_0x18[2]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 4);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 12, 2);
      func_001339F0(2, 14, 2);
      func_001339F0(2, 15, 1);
      func_001339F0(2, 12, 13);
      break;
    case 22:
      stages = 4;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_00133DD0(2, p->unk_0x08[2], p->unk_0x18[2]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 12, 2);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 2);
      func_001339F0(2, 14, 1);
      func_001339F0(2, 15, 2);
      func_001339F0(2, 12, 13);
      func_001339F0(3, 14, 1);
      func_001339F0(3, 15, 0);
      func_001339F0(3, 12, 4);
      break;
    case 20:
      stages = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_001339F0(0, 14, 2);
      func_001339F0(0, 15, 0);
      func_001339F0(0, 12, 5);
      func_001339F0(1, 14, 1);
      func_001339F0(1, 15, 2);
      func_001339F0(1, 12, 7);
      break;
  }

  switch (p->unk_0x04)
  {
    case 14:
      alphaStages = 2;
      func_001339F0(0, 18, 0);
      func_001339F0(0, 16, 2);
      func_001339F0(1, 18, 2);
      func_001339F0(1, 16, 2);
      break;
    case 22:
      alphaStages = 3;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 2);
      func_001339F0(1, 18, 18);
      func_001339F0(1, 19, 2);
      func_001339F0(1, 16, 2);
      func_001339F0(2, 18, 1);
      func_001339F0(2, 19, 2);
      func_001339F0(2, 16, 2);
      break;
    case 0:
      alphaStages = 1;
      func_001339F0(0, 18, 0);
      func_001339F0(0, 16, 2);
      break;
    case 1:
      alphaStages = 1;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 16, 2);
      break;
    case 2:
    case 15:
      alphaStages = 1;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 4);
      break;
    case 3:
      alphaStages = 1;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 7);
      break;
    case 4:
      alphaStages = 2;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 16, 2);
      func_001339F0(1, 18, 1);
      func_001339F0(1, 19, 2);
      func_001339F0(1, 16, 4);
      break;
    case 5:
      alphaStages = 2;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 4);
      func_001339F0(1, 18, 1);
      func_001339F0(1, 19, 4);
      func_001339F0(1, 16, 7);
      break;
    case 6:
      alphaStages = 2;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 4);
      func_001339F0(1, 18, 1);
      func_001339F0(1, 19, 2);
      func_001339F0(1, 16, 7);
      break;
    case 7:
    case 24:
      alphaStages = 2;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 4);
      func_001339F0(1, 18, 1);
      func_001339F0(1, 19, 2);
      func_001339F0(1, 16, 4);
      break;
    case 8:
      alphaStages = 1;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 5);
      break;
    case 9:
      alphaStages = 1;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 19, 0);
      func_001339F0(0, 16, 6);
      break;
    case 11:
      alphaStages = 2;
      func_001339F0(0, 18, 2);
      func_001339F0(0, 16, 2);
      func_001339F0(1, 18, 1);
      func_001339F0(1, 19, 2);
      func_001339F0(1, 16, 7);
      break;
    default:
      alphaStages = stages;
      break;
  }

  if (alphaStages > stages)
  {
    for (; stages < alphaStages; stages++)
    {
      func_00133F30_SetState(stages, 0, 2);
      func_00133F30_SetState(stages, 2, 1);
    }
  }
  else if (alphaStages < stages)
  {
    for (; alphaStages < stages; alphaStages++)
    {
      func_00133F30_SetState(alphaStages, 4, 2);
      func_00133F30_SetState(alphaStages, 6, 1);
    }
  }
  if (stages < 4)
    func_001339F0(stages, 12, 1);

  switch (p->unk_0x28)
  {
    case 0: func_00088F10(0x3e, 0); break;
    case 1: func_00088F10(0x3e, 1); break;
    case 2: func_00088F10(0x3e, 0x300); break;
    case 3: func_00088F10(0x3e, 0x301); break;
    case 4: func_00088F10(0x3e, 0x302); break;
    case 5: func_00088F10(0x3e, 0x303); break;
    case 6: func_00088F10(0x3e, 0x306); break;
    case 8: func_00088F10(0x3e, 0x304); break;
    case 9: func_00088F10(0x3e, 0x305); break;
    case 7: func_00088F10(0x3e, 0x307); break;
    case 10: func_00088F10(0x3e, 0x8003); break;
    case 11: func_00088F10(0x3e, 0x8004); break;
  }
  switch (p->unk_0x2C)
  {
    case 0: func_00088F10(0x3f, 0); break;
    case 1: func_00088F10(0x3f, 1); break;
    case 2: func_00088F10(0x3f, 0x300); break;
    case 3: func_00088F10(0x3f, 0x301); break;
    case 4: func_00088F10(0x3f, 0x302); break;
    case 5: func_00088F10(0x3f, 0x303); break;
    case 6: func_00088F10(0x3f, 0x306); break;
    case 7: func_00088F10(0x3f, 0x307); break;
    case 8: func_00088F10(0x3f, 0x304); break;
    case 9: func_00088F10(0x3f, 0x305); break;
    case 10: func_00088F10(0x3f, 0x8003); break;
    case 11: func_00088F10(0x3f, 0x8004); break;
  }
  if (p->unk_0x28 == 10 || p->unk_0x28 == 11)
  {
    int color = (int) (p->unk_0x50 * 255.0f);
    color = (color << 24) | 0xffffff;
    func_00088F10(0x4b, color);
  }
  if (p->unk_0x44 != 0)
    func_00088F10(0x40, 1);
  else
    func_00088F10(0x40, 0);
  switch (p->unk_0x48)
  {
    case 1: func_00088F10(0x39, 0x204); break;
    case 3: func_00088F10(0x39, 0x201); break;
    case 2: func_00088F10(0x39, 0x206); break;
    case 0: func_00088F10(0x39, 0x203); break;
    case 4: func_00088F10(0x39, 0x202); break;
    case 5: func_00088F10(0x39, 0x200); break;
    case 6: func_00088F10(0x39, 0x207); break;
  }
  if (p->unk_0x48 == 6 && p->unk_0x44 == 0)
    func_00088F10(0x8f, 0);
  else
    func_00088F10(0x8f, 1);
  if (p->unk_0x2C != 0)
    func_00088F10(0x3b, 1);
  else
    func_00088F10(0x3b, 0);
  if (p->unk_0x30 != 0)
  {
    func_00088F10(0x3c, 1);
    func_00088F10(0x3a, 0x204);
    func_00088F10(0x3d, 0x80);
  }
  else
    func_00088F10(0x3c, 0);
  switch (p->unk_0x4C)
  {
    case 2:
      func_00088F10(0x93, 0);
      break;
    case 1:
      if (_D_00329330 == 0)
        func_00088F10(0x93, 0x900);
      else
        func_00088F10(0x93, 0x901);
      break;
    case 0:
    {
      int value = 0x901;
      if (_D_00329330 != 0)
        value = 0x900;
      func_00088F10(0x93, value);
      break;
    }
  }
  RtlLeaveCriticalSection(&_D_003326AC);
}
#pragma optimize("", on)
