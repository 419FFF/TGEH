/* 14 functions from 0x001034C0 to 0x0010437F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

struct SoundBits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };

// Per-frame update of one sound emitter: a queued sound waits for its turn, a playing one is
// checked against the listener's range and the sound-play limit, and when several voices of
// the same bank compete one of them is taken over. Sets its volume, pitch and pan and plays it.
void _func_001034C0(int* sound, int queued)
{
    extern unsigned char D_001E5EC9;
    extern int D_00324D28, D_00324D2C, D_00324EA4;
    extern char D_00324BF4, D_00324BDC;
    extern char (*D_00324EA8)(int*);
    extern float float_0_0, float_1_0, D_00324D30, D_001D6C2C;
    void list_push_front(...);
    void _func_00101990(int*, int, bool);
    float _func_00131760();
    void _func_00103350(int*);
    char _func_00102810(int*);
    void sound_emitter_update_position(int*);
    float _func_001019D0(int*);
    void _func_00102E80(int*);
    void sound_emitter_update(int*);
    char _func_00103130(int*);
    void _func_00102A20(int*);
    void _func_00128920(int, int);
    void _func_00128960(int, int);
    int _func_00131310();
    float _func_001314B0(float, float);
    void _func_00102020(int*, int, int);
    void _func_00102070(int*, int, float);
    void _func_00128A80(int, int, int);

    if (D_001E5EC9 == 0)
        return;
    int mode = D_00324D28;
    char* info = (char*)sound[0x1e];
    int zero = 0;
    if (info) {
        unsigned char global = (unsigned char)(*(unsigned short*)(info + 0x32) >> 6) & 1;
        if (global && mode == 1)
            return;
    }
    if (mode == 2)
        return;
    if (D_00324EA8 && D_00324EA8(sound))
        return;
    int one = 0x3f800000;
    sound[0x2b] = one;
    sound[0x27] = one;
    sound[0x2c] = zero;
    unsigned char* flags = (unsigned char*)sound + 0xb6;
    if ((char)queued) {
        if (sound[0x23] || sound[0x22])
            return;
        *flags &= ~2;
        sound[0x2a] = zero;
        sound[0x38] = D_00324D2C;
        list_push_front(&D_00324BF4, sound + 0x22, sound);
        D_00324EA4 += 1;
        return;
    }
    register int parent = sound[0x1f];
    *(unsigned short*)flags &= ~4;
    if (parent)
        _func_00101990(sound, 4, ~*(unsigned char*)(*(int*)(parent + 0x2c) + 0x20) & 1);
    unsigned short state = *(unsigned short*)flags;
    bool playing = state >> 3 & 1;
    bool ready = state >> 2 & 1;
    if (!playing && !ready)
        return;
    sound[0x2a] = one;
    if (_func_00131760() < *(float*)(sound[0x1e] + 0x88))
        return;
    _func_00103350(sound);
    if (!_func_00102810(sound))
        return;
    info = (char*)sound[0x1e];
    unsigned char streamed = (unsigned char)(*(unsigned short*)(info + 0x32) >> 1) & 1;
    if (!streamed && !((double)float_0_0 != D_00324D30))
        return;
    if (!((volatile SoundBits*)(info + 0x32))->b0 && !((double)float_1_0 != D_00324D30))
        return;
    sound_emitter_update_position(sound);
    if (_func_001019D0(sound) >= *(float*)(sound[0x1e] + 0x38))
        return;
    _func_00102E80(sound);
    if (!sound[0x2e]) {
        float loudness = _func_001019D0(sound);
        int* node = *(int**)(sound[0x1e] + 8);
        int* selected = 0;
        while (node) {
            int* other = (int*)node[1];
            if (other[0x2e]) {
                sound_emitter_update(other);
                unsigned short otherFlags = *(unsigned short*)((char*)other + 0xb6);
                bool busy = otherFlags >> 5 & 1;
                bool paused = otherFlags >> 4 & 1;
                if (!busy && !paused) {
                    if (_func_00103130(other)) {
                        selected = other;
                        break;
                    }
                    float volume = _func_001019D0(other);
                    if (volume > loudness) {
                        loudness = volume;
                        selected = other;
                    }
                }
            }
            node = (int*)*node;
        }
        if (!selected)
            return;
        _func_00102E80(selected);
        sound[0x2e] = selected[0x2e];
        selected[0x2e] = 0;
        int* previous = selected + 0x2f;
        int offset = (char*)sound - (char*)selected;
        for (int n = 4; n; --n) {
            *(int*)((char*)previous + offset) = *previous;
            *previous++ = 0;
        }
        unsigned char* selectedFlags = (unsigned char*)selected + 0xb6;
        bool old = *flags >> 4 & 1;
        _func_00101990(sound, 0x10, *selectedFlags >> 4 & 1);
        _func_00101990(selected, 0x10, old);
        old = *flags >> 5 & 1;
        _func_00101990(sound, 0x20, *selectedFlags >> 5 & 1);
        _func_00101990(selected, 0x20, old);
        one = 0x3f800000;
    }
    sound[0x38] = D_00324D2C;
    _func_00103350(sound);
    sound_emitter_update(sound);
    state = *(unsigned short*)flags;
    bool busy = state >> 5 & 1;
    bool paused = state >> 4 & 1;
    if (busy | paused)
        return;
    _func_00102A20(sound);
    unsigned controller = sound[0x21];
    if (controller) {
        unsigned char tracked;
        if ((double)float_0_0 != *(float*)(controller + 0x320) &&
            (tracked = (unsigned char)(*(unsigned short*)(sound[0x1e] + 0x32) >> 2) & 1, tracked))
            _func_00128920(sound[0x2e], 1);
        else
            _func_00128920(sound[0x2e], 0);
    }
    _func_00128960(sound[0x2e], 0);
    if (!((double)float_0_0 != *(float*)(sound + 0x33)))
        return;
    if (*(unsigned char*)(sound[0x1e] + 0x30) > 1) {
        int key = _func_00131310() & 0xfff;
        int slot = key % (*(unsigned char*)(sound[0x1e] + 0x30) - 1);
        int handle = sound[0x2f + slot];
        sound[0x2f + slot] = sound[0x2e];
        sound[0x2e] = handle;
        float gain = *(float*)(sound + 0x34 + slot);
        sound[0x34 + slot] = sound[0x33];
        *(float*)(sound + 0x33) = gain;
    }
    info = (char*)sound[0x1e];
    *(float*)(sound + 0x2c) = _func_001314B0(2.0f, (_func_00131760() * *(float*)(info + 0x68) + *(float*)(info + 0x64)) * D_001D6C2C) * *(float*)(sound + 0x33);
    sound[0x29] = one;
    _func_00102020(sound, 1, sound[0x25]);
    _func_00102070(sound, 1, *(float*)(sound + 0x26) * *(float*)(sound + 0x2c) * *(float*)(sound + 0x27));
    _func_00128A80(sound[0x2e], 0, one);
    list_push_front(&D_00324BDC, sound + 0x22, sound);
}

void func_00103960(int param_1, undefined4 param_2, undefined4 param_3)
{
  extern undefined D_001E5EC9;
  int func_001034C0(...);
  if ((D_001E5EC9 != '\0') && (param_1 != 0)) {
    *(undefined4 *)(param_1 + 0x80) = param_2;
    func_001034C0(param_1,param_3);
  }
  return;
}

void sound_play(int *p) { extern char D_001E5EC9; extern void _func_001034C0(int*); if(D_001E5EC9 && p) { *(int*)((char*)p+0x80)=0; _func_001034C0(p); } }

// Per-frame update of the sound emitters. The first list holds the emitters
// that play while the listener is near (their volume follows the distance and
// the emitter's state, and their voice starts or stops); the second holds the
// moving emitters, whose volume, pitch and position are refreshed each frame.
void func_001039C0(void)
{
  struct Flags { unsigned short b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1, b8 : 1, b9 : 1; };
  struct Vec { float x, y, z; };
  struct Obj { char pad[0xe4]; Vec pos; };
  int sound_emitter_update(int);
  int sound_emitter_update_position(int);
  int node_get_front_matrix(int, int *);
  extern int D_00324BD4;
  void vec3_sub(...);
  float vec3_length(...);
  int func_00102F50(int);
  extern int D_00308158;
  extern int D_00324D34;
  extern int D_00324BD8;
  extern int D_00324BC8;
  int node_get_scene(int);
  int func_00102EE0(int);
  int func_00102CB0(int);
  int func_00102C50(int);
  int func_00102A20(int);
  float func_00131760(void);
  float func_001314B0(float, float);
  int func_00102020(int, int, float);
  extern float D_00324D18;
  int func_00128870(int, unsigned int);
  int func_00128A80(int, int, int);
  int func_00128C00(int);
  float Sin(float);
  extern float D_001DE730;
  int node_copy_front_matrix(int, float *);
  int node_set_matrix(int, float *, int);
  extern float D_00324D0C;
  extern float D_00324D08;
  int func_00128840(int, float);
  int func_00128C50(int);
  int func_0011C3E0(int);
  extern int D_00324BF4, D_00324BDC, D_00324D2C;
  extern float D_00324D30, float_1_0, float_0_0, D_001D6C2C;
  extern char D_001E5EC9;
  int *node;
  int obj, data, target;
  bool active;
  float gain;
  float offset[4];

  for (node = (int *)D_00324BF4; node != 0; node = (int *)*node) {
    Flags *flags;
    obj = node[2];
    flags = (Flags *)(obj + 0xb6);
    sound_emitter_update(obj);
    flags->b2 = 0;
    if (*(int *)(obj + 0x7c) != 0) {
      unsigned char off = ~*(unsigned char *)(*(int *)(*(int *)(obj + 0x7c) + 0x2c) + 0x20);
      if (off & 1)
        flags->b2 = 1;
      else
        flags->b2 = 0;
    }
    {
      unsigned short state = *(unsigned short *)(obj + 0xb6);
      unsigned char paused = (unsigned char)(state >> 4) & 1;
      if (paused) continue;
      unsigned char busy = (unsigned char)(state >> 5) & 1;
      if (busy) continue;
    }
    sound_emitter_update_position(obj);
    flags->b0 = 1;
    int listener;
    node_get_front_matrix(D_00324BD4, &listener);
    vec3_sub(offset, obj + 0xe4, listener + 0x30);
    if (vec3_length(offset) >= *(float *)(*(int *)(obj + 0x78) + 0x38))
      flags->b0 = 0;
    unsigned char ready, playing;
    if (flags->b0 && ((ready = (unsigned char)(*(unsigned short *)(obj + 0xb6) >> 2) & 1, ready) ||
                      (playing = (unsigned char)(*(unsigned short *)(obj + 0xb6) >> 3) & 1, playing)))
      active = true;
    else
      active = false;
    if (*(int *)(obj + 0xb8) == 0 && active) func_00102F50(obj);
    target = *(int *)(obj + 0x7c);
    if (target != D_00308158) {
      if (target != D_00324BD8 && target != D_00324BC8)
        *(int *)(obj + 0x84) = node_get_scene(*(int *)(target + 0x2c));
      else
        *(int *)(obj + 0x84) = D_00324D34;
    }
    func_00102EE0(obj);
    func_00102CB0(obj);
    func_00102C50(obj);
    {
      struct Sound { char pad[0x32]; SoundBits bits; } *snd = *(Sound **)(obj + 0x78);
      if (!snd->bits.b1 && ((volatile Sound *)snd)->bits.b0)
        *(float *)(obj + 0xa4) = D_00324D30;
      else if (snd->bits.b1 && !((volatile Sound *)snd)->bits.b0)
        *(float *)(obj + 0xa4) = float_1_0 - D_00324D30;
      else
        *(float *)(obj + 0xa4) = 1.0f;
    }
    if (active) {
      if (*(int *)(obj + 0xb8) != 0) {
        unsigned char started = (unsigned char)(*(unsigned short *)(obj + 0xb6) >> 1) & 1;
        if (started) {
          func_00102A20(obj);
          func_00102020(obj, 0, *(float *)(obj + 0xac) * *(float *)(obj + 0xa8) * *(float *)(obj + 0xa0) * *(float *)(obj + 0x94) * *(float *)(obj + 0xa4) * D_00324D18);
          func_00128870(*(int *)(obj + 0xb8), (unsigned int)(*(float *)(obj + 0xb0) * *(float *)(obj + 0x9c) * *(float *)(obj + 0x98)));
        } else if (*(float *)(obj + 0xcc) != float_0_0) {
          func_00102A20(obj);
          data = *(int *)(obj + 0x78);
          *(float *)(obj + 0xb0) = func_001314B0(2.0f, (func_00131760() * *(float *)(data + 0x68) + *(float *)(data + 0x64)) * D_001D6C2C) * *(float *)(obj + 0xcc);
          func_00102020(obj, 1, *(float *)(obj + 0xac) * *(float *)(obj + 0xa8) * *(float *)(obj + 0xa0) * *(float *)(obj + 0x94) * *(float *)(obj + 0xa4) * D_00324D18);
          func_00128870(*(int *)(obj + 0xb8), (unsigned int)(*(float *)(obj + 0x9c) * *(float *)(obj + 0x98) * *(float *)(obj + 0xb0)));
          func_00128A80(*(int *)(obj + 0xb8), 1, 0);
          flags->b1 = 1;
        }
      }
    } else {
      unsigned char started = (unsigned char)(*(unsigned short *)(obj + 0xb6) >> 1) & 1;
      if (started && *(int *)(obj + 0xb8) != 0) {
        func_00128C00(*(int *)(obj + 0xb8));
        flags->b1 = 0;
      }
    }
  }
  for (node = (int *)D_00324BDC; node != 0; node = (int *)*node) {
    Flags *flags;
    obj = node[2];
    flags = (Flags *)(obj + 0xb6);
    unsigned char fixed = (unsigned char)(*(unsigned short *)(*(int *)(obj + 0x78) + 0x32) >> 9) & 1;
    if (!fixed) sound_emitter_update_position(obj);
    unsigned char paused = (unsigned char)(*(unsigned short *)(obj + 0xb6) >> 4) & 1;
    if (!paused) {
      struct Sound { char pad[0x32]; SoundBits bits; } *snd = *(Sound **)(obj + 0x78);
      *(float *)(obj + 0xa0) = 1.0f;
      if (!snd->bits.b1 && ((volatile Sound *)snd)->bits.b0)
        *(float *)(obj + 0xa4) = D_00324D30;
      else if (snd->bits.b1 && !((volatile Sound *)snd)->bits.b0)
        *(float *)(obj + 0xa4) = float_1_0 - D_00324D30;
      else
        *(float *)(obj + 0xa4) = 1.0f;
      func_00102CB0(obj);
      {
        int elapsed = *(volatile int *)&D_00324D2C - *(int *)(obj + 0xe0);
        float scale = Sin((float)elapsed * *(float *)(*(int *)(obj + 0x78) + 0x7c) * D_001DE730);
        *(float *)(obj + 0xac) = scale * *(float *)(*(int *)(obj + 0x78) + 0x84) + float_1_0;
        *(float *)(obj + 0x9c) = scale * *(float *)(*(int *)(obj + 0x78) + 0x80) + float_1_0;
      }
      if (*(int *)(obj + 0xb8) != 0) {
        __declspec(align(16)) float mtx[16];
        node_copy_front_matrix(*(int *)(obj + 0xb8), mtx);
        mtx[12] = *(float *)(obj + 0xe4);
        mtx[13] = *(float *)(obj + 0xe8);
        mtx[14] = *(float *)(obj + 0xec);
        node_set_matrix(*(int *)(obj + 0xb8), mtx, 0);
      }
      if (*(int *)(obj + 0xb8) != 0) {
        unsigned short bits = *(unsigned short *)(*(int *)(obj + 0x78) + 0x32);
        unsigned char flat = (unsigned char)(bits >> 7) & 1;
        gain = *(float *)(obj + 0x94) * *(float *)(obj + 0xa0);
        gain = gain * *(float *)(obj + 0xac);
        gain = gain * *(float *)(obj + 0xa8);
        gain = gain * *(float *)(obj + 0xa8);
        gain = gain * *(float *)(obj + 0xa4);
        if (!flat)
          gain = ((bits >> 8 & 1) ? D_00324D08 : D_00324D0C) * gain;
        func_00128840(*(int *)(obj + 0xb8), gain);
        func_00128870(*(int *)(obj + 0xb8), (unsigned int)(*(float *)(obj + 0xb0) * *(float *)(obj + 0x98) * *(float *)(obj + 0x9c)));
      }
      if (*(int *)(obj + 0xb8) == 0 || func_00128C50(*(int *)(obj + 0xb8)) == 2) continue;
    }
    if (D_001E5EC9 != 0) {
      if (*(int *)(obj + 0x88) != 0 || *(int *)(obj + 0x8c) != 0) func_0011C3E0(obj + 0x88);
      *(int *)(obj + 0x8c) = 0;
      *(int *)(obj + 0x88) = 0;
      if (*(int *)(obj + 0xb8) != 0) func_00128C00(*(int *)(obj + 0xb8));
    }
  }
}

void _func_00103F20(int *p, char flag) { extern char D_001E5EC9; extern int _func_00128C50(int); extern void _func_001034C0(int*,int); extern void _func_00102E80(int*); if(!p) return; if(flag) { if(!D_001E5EC9) return; int a=*(int*)((char*)p+0xb8); if(a && _func_00128C50(a)) return; if(D_001E5EC9) { *(int*)((char*)p+0x80)=0; _func_001034C0(p,1); } return; } if(D_001E5EC9) { int a=*(int*)((char*)p+0xb8); if(a && _func_00128C50(a)) _func_00102E80(p); } }

void func_00103FA0(void)
{
  extern undefined4 D_00324EB4;
  int func_00136F80(...);
  D_00324EB4 = func_00136F80();
  return;
}

void _func_00103FB0(char *src, char loop, char mode)
{
  extern int D_00324EB4;
  extern int D_00324EB0;
  extern int _func_001392E0(...);
  char local[128];
  int n;
  strcpy(local, src);
  if (mode)
    strcat(local, ".wav");
  else
    strcat(local, ".xst");
  n = 0x24;
  if (loop)
    n = 0x26;
  D_00324EB0 = _func_001392E0(local, D_00324EB4, n, 0, 0);
}

void func_00104050(float param_1) { extern int D_00324EB0; extern float D_00324D04; extern int func_00139460(int, float); int x=D_00324EB0; if (x) func_00139460(x,D_00324D04*param_1); }

void func_00104080(void)
{
  extern undefined4 D_00324EB0;
  int func_00139570(...);
  int func_00139370(...);
  int func_00139B10(...);
  int iVar1;
  
  if (D_00324EB0 != 0) {
    iVar1 = func_00139570(D_00324EB0);
    if (iVar1 == 0) {
      func_00139370(D_00324EB0);
    }
    func_00139B10(D_00324EB0);
  }
  return;
}

void _func_001040C0(void) { extern int D_00324EB4; extern void _func_000688D0(int); int x=D_00324EB4; if(!x) return; _func_000688D0(x); D_00324EB4=0; }

void func_001040E0(int param_1, undefined4 param_2)
{
  extern undefined4 g_meshNodeType;
  int func_0011AF40(...);
  undefined4 *puVar1;
  
  if (*(byte *)(param_1 + 0x22) == g_meshNodeType) {
    func_0011AF40(param_1,param_2);
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(byte *)((int)puVar1 + 6) & 8) == 0) {
      func_001040E0(*puVar1,param_2);
    }
  }
  return;
}

void func_00104130(void)
{
 extern int D_00324EB8; extern int D_00324F2C; extern int D_00324F1C;
 int func_0011B990(...);int func_00139B10(...);int func_00110760(...);int x;
 x=D_00324EB8;if(x){func_0011B990(x);D_00324EB8=0;}
 x=D_00324F2C;if(x){func_00139B10(x);D_00324F2C=0;}
 x=D_00324F1C;if(x){func_00110760(x);D_00324F1C=0;}
}

void func_00104190(void)
{
  int func_00104130(...);
  extern undefined D_00324F20;
  int func_00115E40(...);
  extern undefined D_00324F00;
  int func_00105D10(...);
  extern undefined D_001D29C7;
  extern undefined4 D_00324F70;
  uint uVar1;
  
  func_00104130();
  uVar1 = 0;
  do {
    if (*(int *)(((undefined *)&D_00324F20) + uVar1) != 0) {
      func_00115E40(*(int *)(((undefined *)&D_00324F20) + uVar1));
      *(undefined4 *)(((undefined *)&D_00324F20) + uVar1) = 0;
    }
    if (*(int *)(((undefined *)&D_00324F00) + uVar1) != 0) {
      func_001040E0(*(undefined4 *)(*(int *)(((undefined *)&D_00324F00) + uVar1) + 0x2c),0);
      *(undefined4 *)(((undefined *)&D_00324F00) + uVar1) = 0;
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0xc);
  func_00105D10(((undefined *)&D_001D29C7));
  D_00324F70 = 0;
  return;
}

void func_00104200(int param_1)
{
  extern int D_00324F00[], D_00324F10[], D_00324F20[];
  extern char D_001D28F0, D_00324F30[];
  int object_get_property(...);
  char func_00131A10(...);
  int func_00124F20(...);
  void func_001040E0(int, int);
  char buf[256];
  unsigned int i;
  for (i = 0; i < 3; i++) {
    if (D_00324F00[i] == 0) {
      D_00324F00[i] = param_1;
      char **r = (char **)object_get_property(param_1, &D_001D28F0, 0);
      if (r != 0) {
        char *name = *r;
        strcpy(buf, "models/");
        strcat(buf, name);
        strcat(buf, "/");
        strcat(buf, name);
        strcat(buf, D_00324F30);
        strcat(buf, ".anm");
        if (func_00131A10(buf)) {
          D_00324F20[i] = func_00124F20(D_00324F10[i], buf, 1);
          func_001040E0(*(int *)(D_00324F00[i] + 0x2c), D_00324F10[i]);
          return;
        }
      }
    }
  }
}

