#include "common.h"
#include "render_state.h"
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

  #undef func_00133F30_SetState
  #define func_00133F30_SetState(stage, idx, value) \
      if (_D_00332488[stage][idx] != (value)) { \
          _D_00159EE8 |= 0x800; \
          _D_00159F20[stage][idx] = (value); \
          _D_00332488[stage][idx] = (value); \
      } else (void)0

void _func_00133F30(S_00133F30 *p)
{
  volatile unsigned int new_var6;
  volatile unsigned int n;
  int new_var8;
  int new_var9;
  char new_var2;
  int (*new_var10)[4];
  int new_var5;
  unsigned int k;
  unsigned long long new_var3;
  unsigned int m;
  int new_var7;
  unsigned int i;
  int value;
  int new_var4;
  int new_var;
  RtlEnterCriticalSection(&_D_003326AC);
  switch (p->unk_0x00)
  {
    case 16:
      n = 3;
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
      new_var7 = p->unk_0x08[1];

    case 0:
      n = 1;
      if (p->unk_0x04 != 0)
    {
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
    }
    else
    {
      _func_00133DD0(0, 0, 0);
      _func_00133AB0(0);
    }
      _func_00133AB0(1);
      func_00133F30_SetState(0, 2, 0);
      func_00133F30_SetState(0, 0, 2);
      break;
      n = 1;

    case 1:
      n = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 0, 2);
      break;

    case 2:
      n = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      break;

    case 3:
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 7);
      break;

    case 4:

    case 15:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, new_var7, p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 0, 2);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 4);
      break;

    case 5:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 4);
      func_00133F30_SetState(1, 0, 7);
      break;

    case 6:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 7);
      break;
      new_var3 = p->unk_0x08[1];

    case 7:

    case 24:
      n = 2;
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
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 12);
      break;
      new_var8 = p->unk_0x18[1];

    case 8:
      n = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 15, 0);
      _func_001339F0(0, 12, 5);
      break;
      new_var9 = 1;

    case 9:
      n = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 15, 0);
      _func_001339F0(0, 12, 6);
      break;

    case 11:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], new_var8);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 12, 2);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 7);
      break;

    case 12:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 12, 2);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 5);
      break;

    case 23:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 15, 0);
      _func_001339F0(0, 12, 7);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 5);
      break;

    new_var10 = &p->unk_0x08;
    case 13:
      n = 4;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_00133DD0(2, k = p->unk_0x08[2], p->unk_0x18[2]);
      _func_00133DD0(3, (*new_var10)[3], p->unk_0x18[3]);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 15, 0);
      _func_001339F0(0, 12, 4);
      _func_001339F0(1, 14, 1);
      p->unk_0x50 = p->unk_0x50;
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 12);
      _func_001339F0(2, 14, 2);
      _func_001339F0(2, 15, 1);
      _func_001339F0(2, 12, 4);
      _func_001339F0(3, 12, 4);
      _func_001339F0(3, 14, 1);
      _func_001339F0(3, 15, 2);
      break;
      value = 0;

    case 14:
      n = 3;
      _func_00133DD0(value, p->unk_0x08[value], p->unk_0x18[value]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_00133DD0(2, k, p->unk_0x18[2]);
      _func_001339F0(value, 14, 2);
      _func_001339F0(value, 15, value);
      new_var5 = value;
      _func_001339F0(new_var5, 12, 4);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 12, 2);
      _func_001339F0(2, 14, 2);
      _func_001339F0(2, 15, 1);
      _func_001339F0(2, 12, 13);
      break;

    case 22:
      new_var5 = p->unk_0x18[1];
      n = 4;
      _func_00133DD0(value, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(new_var9, new_var3, new_var5);
      _func_00133DD0(2, p->unk_0x08[2], p->unk_0x18[2]);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 12, 2);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 2);
      _func_001339F0(2, 14, 1);
      _func_001339F0(2, 15, 2);
      _func_001339F0(2, 12, 13);
      _func_001339F0(3, 14, 1);
      _func_001339F0(3, 15, 0);
      _func_001339F0(3, 12, 4);
      break;

    case 20:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0] & 0xFFFFu, p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], new_var5);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 15, 0);
      _func_001339F0(0, 12, 5);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 7);
      break;

  }

  switch (p->unk_0x04)
  {
    case 14:
      m = 2;
      _func_001339F0(0, 18, 0);
      _func_001339F0(0, 16, 2);
      _func_001339F0(1, 18, 2);
      _func_001339F0(1, 16, 2);
      break;

    case 22:
      m = 3;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 2);
      _func_001339F0(1, 18, 18);
      _func_001339F0(1, 19, 2);
      _func_001339F0(1, 16, 2);
      _func_001339F0(2, 18, 1);
      _func_001339F0(2, 16, 2);
      break;

    case 0:
      m = 1;
      _func_001339F0(0, 18, 0);
      _func_001339F0(0, 16, 2);
      break;

    case 1:
      m = 1;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 16, 2);
      break;

    case 2:

    case 15:
      m = 1;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 4);
      break;

    case 3:
      m = 1;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      new_var2 = 16;
      _func_001339F0(0, 16, 7);
      break;

    case 4:
      m = 2;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, new_var2, 2);
      _func_001339F0(1, 18, 1);
      _func_001339F0(1, 19, 2);
      _func_001339F0(1, 16, 4);
      break;

    case 5:
      m = 2;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 4);
      _func_001339F0(1, 18, 1);
      _func_001339F0(1, 19, 4);
      _func_001339F0(1, 16, 7);
      break;

    case 6:
      m = 2;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 4);
      _func_001339F0(1, 18, 1);
      _func_001339F0(1, 19, 2);
      _func_001339F0(1, 16, 7);
      break;

    case 7:

    case 24:
      m = 2;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 4);
      _func_001339F0(1, 18, 1);
      _func_001339F0(1, 19, 2);
      _func_001339F0(1, 16, 4);
      break;

    case 8:
      m = 1;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 5);
      break;

    case 9:
      m = 1;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 6);
      break;

    case 11:
      m = 2;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 16, 2);
      _func_001339F0(1, 18, 1);
      _func_001339F0(1, 19, 2);
      _func_001339F0(1, 16, 7);
      break;

    default:
      m = n;
      break;

  }

  k = n;
  if (k < m)
  {
    for (i = k; i < m; i++)
    {
      func_00133F30_SetState(i, 0, 2);
      func_00133F30_SetState(i, 2, 1);
    }

    k = m;
    n = k;
  }
  else
    if (m < k)
  {
    for (i = m; i < k; i++)
    {
      func_00133F30_SetState(i, 4, 2);
      func_00133F30_SetState(i, 6, 1);
    }

  }
  if (k < 4)
  {
    _func_001339F0(n, 12, 1);
  }
  switch (p->unk_0x28)
  {
    case 0:
      value = 0;
      break;

    case 1:
      value = 1;
      break;

    case 2:
      value = 0x300;
      break;
      _func_001339F0(2, 19, 2);

    case 3:
      value = 0x301;
      break;

    case 4:
      value = 0x302;
 do { } while (0);
      break;

    case 5:
      value = 0x303;
      break;

    case 6:
      value = 0x306;
      break;

    case 8:
      value = 0x304;
      break;

    case 9:
      value = 0x305;
      break;

    case 7:
      value = 0x307;
      break;

    case 10:
      value = 0x8003;
      break;

    case 11:
      value = 0x8004;
      break;

    default:
      goto skip_3e;

  }

  _func_00088F10(0x3E, value);
  skip_3e:
  switch (p->unk_0x2C)
  {
    case 0:
      value = 0;
      break;

    case 1:
      value = 1;
      break;

    case 2:
      value = 0x300;
      break;

    case 3:
      value = 0x301;
      break;

    case 4:
      value = 0x302;
      break;

    case 5:
      value = 0x303;
      break;

    case 6:
      value = 0x306;
      break;
      new_var6 = 0x8003;

    case 7:
      value = 0x307;
      break;

    case 8:
      value = 0x304;
      break;

    case 9:
      value = 0x305;
      break;

    case 10:
      value = new_var6;
      break;

    case 11:
      value = 0x8004;
      break;

    default:
      goto skip_3f;

  }


  _func_00088F10(0x3F, value);
  skip_3f:
  if ((p->unk_0x28 == 10) || (p->unk_0x28 == 11))
  {
    value = (((unsigned int) (p->unk_0x50 * 255.0)) << 24) | 0xFFFFFF;
    _func_00088F10(0x4B, value);
  }

  if (p->unk_0x44 != 0)
  {
    value = 1;
  }
  else
  {
    value = 0;
  }
  _func_00088F10(0x40, value);
  switch (p->unk_0x48)
  {
    case 1:
      value = 0x204;
      break;

    case 3:
      value = 0x201;
      break;

    case 2:
      value = 0x206;
      break;

    case 0:
      value = 0x203;
      break;

    case 4:
      break;
      value = 0x202;

    case 5:
      value = 0x200;
      break;

    case 6:
      value = 0x207;
      break;

    default:
      goto skip_39;

  }

  _func_00088F10(0x39, value);
  skip_39:
  if ((p->unk_0x48 == 6) && (p->unk_0x44 == 0))
  {
    value = 0;
  }
  else
  {
    value = 1;
  }

  new_var4 = value;
  _func_00088F10(0x8F, new_var4);
  if (p->unk_0x2C != 0)
  {
    value = 1;
  }
  else
  {
    value = 0;
  }
  _func_00088F10(0x3B, value);
  if (p->unk_0x30 != 0)
  {
    _func_00088F10(0x3C, 1);
    _func_00088F10(0x3A, 0x204);
    _func_00088F10(0x3D, 0x80);
  }
  else
  {
    _func_00088F10(0x3C, 0);
  }
  switch (p->unk_0x4C)
  {
    case 0:
      value = (new_var = 0x901);
      if (_D_00329330 != 0)
    {
      value = 0x900;
    }
      _func_00088F10(0x93, value);
      break;

    case 1:
      if (_D_00329330 == 0)
    {
      value = 0x900;
    }
    else
    {
      value = new_var;
    }
      _func_00088F10(0x93, value);
      break;

    case 2:
      _func_00088F10(0x93, 0);
      break;

  }

  RtlLeaveCriticalSection(&_D_003326AC);
}
#pragma optimize("", on)
