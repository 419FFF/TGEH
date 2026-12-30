/* 41 functions from 0x00100A60 to 0x00101A0D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Str7_101270 { char c[7]; };
struct Str5_101270 { char c[5]; };

extern "C" char * __cdecl strcat(char *, const char *);

#pragma intrinsic(strcat)

#pragma optimize("g", on)

#pragma optimize("", on)

char func_00100D80(void) {
    extern char D_001E5EC8;
    return D_001E5EC8;
}

void _func_00100DA0(void) { extern int D_00324BD4,D_001DE340,D_001DE330,D_001DE31C; int _func_000688D0(...); int _func_00128C90(...); int _func_0013AE30(...); if(D_00324BD4){_func_000688D0(0xe,&D_001DE340);_func_00128C90(D_00324BD4);_func_000688D0(0xe);} _func_000688D0(0xb,&D_001DE330); _func_0013AE30(); _func_000688D0(0xb); _func_000688D0(0xc,&D_001DE31C); _func_000688D0(); _func_000688D0(0xc); }

void _func_00100E00(unsigned int v) { extern unsigned char D_001E5EC8,D_00324D45; extern int D_00324BE8; int _func_00102E40(...); int _func_00105280(...); int _func_001052A0(...); void _func_00100DA0(...); if(D_001E5EC8){ D_00324D45=(unsigned char)v; _func_00102E40(v); if(D_00324BE8){ if((unsigned char)v)_func_00105280();else _func_001052A0(); } _func_00100DA0(); } }

void func_00100E50(void)
{
  int func_00068450(...);
  int func_00104B30(...);
  int func_00100880(...);
  int func_001395C0(...);
  func_00068450();
  func_00104B30();
  func_00100880();
  func_001395C0();
  return;
}

void func_00100E70(void) {
    extern char D_00324D64;
    D_00324D64 = 1;
}

// Per-frame volume update for the stage's background channels: fades them
// down by 0.1 while the stage is in a transition or the player is in state 3
// (playing the timed clip sequence in D_001E5EDC), and fades them back up otherwise.
void _func_00100E80(void)
{
  extern int D_003080AC, D_002EEC00, g_player, D_00324D68, D_00307D04;
  extern float D_001E5ED8;
  extern char D_00324D70, D_00324D64;
  extern int D_001E5EDC[];
  char _func_000B5650(int);
  float _func_00100C80(void);
  void _func_00100C30(float);
  float _func_00100CF0(void);
  void _func_00100CA0(float);
  float _func_00100D60(void);
  void _func_00100D10(float);
  int sound_find_by_path(int);
  int _func_00116800(...);
  int sound_play(...);
  int _func_00116820(...);
  bool muted = false;
  int sound;

  if (_func_000B5650(6)) {
    _func_00100D10(0.0f);
    muted = true;
  }
  if (D_003080AC == 2) {
    _func_00100C30(_func_00100C80() - 0.1f);
    _func_00100CA0(_func_00100CF0() - 0.1f);
    _func_00100D10(_func_00100D60() - 0.1f);
  } else if (D_002EEC00 == 6) {
    _func_00100C30(_func_00100C80() - 0.1f);
    if (_func_00100C80() < D_001E5ED8) {
      _func_00100C30(D_001E5ED8);
    }
    _func_00100CA0(_func_00100C80());
    _func_00100D10(_func_00100C80());
    D_00324D70 = 0;
  } else {
    int *state = *(int **)(g_player + 0x110);
    if (state[0] == 3) {
      if (state[0x5d] == 1) {
        _func_00100C30(_func_00100C80() - 0.1f);
        if (_func_00100C80() <= 0.0f) {
          if (!D_00324D70) {
            D_00324D68 = 0;
            D_00324D70 = 1;
            D_00324D64 = 0;
          } else if (D_00324D64) {
            sound = sound_find_by_path(D_001E5EDC[D_00324D68]);
            _func_00116800(D_00307D04);
            sound_play(sound, 0);
            _func_00116820();
            D_00324D64 = 0;
            D_00324D68 = (D_00324D68 + 1) % 8;
          }
        }
      } else {
        D_00324D70 = 0;
        _func_00100C30(_func_00100C80() + 0.1f);
      }
    } else {
      D_00324D70 = 0;
      _func_00100C30(_func_00100C80() + 0.1f);
    }
    _func_00100CA0(_func_00100CF0() + 0.1f);
    if (!muted) {
      _func_00100D10(_func_00100D60() + 0.1f);
    }
  }
}

void func_00101080(void) { extern int D_003080AC; void func_001007D0(char); void func_00102470(void); func_001007D0(D_003080AC != 0); func_00102470(); }

void func_001010A0(void) {
    int object_clone_from_template(...);
    object_clone_from_template();
}

void _func_001010B0(void) { extern int D_00324D60,D_00307D04; extern int D_00324D48[]; int _func_00116800(...); int sound_play(...); int _func_00116820(...); if(D_00324D48[D_00324D60]) { _func_00116800(D_00307D04); sound_play(D_00324D48[D_00324D60],0); _func_00116820(); D_00324D60 = (D_00324D60 + 1) % 4; } }

void _func_00101110(int mode)
{
  extern char _D_001DE478[], _D_001DE46C[], _D_001DE460[], _D_001DE458[], _D_001DE450[], _D_001DE448[], _D_001DE43C[], _D_001DE42C[], _D_001DE41C[], _D_001DE410[], _D_001DE404[], _D_001DE3F8[], _D_001DE3EC[], _D_001DE3E4[], _D_001DE3DC[], _D_001DE3D4[], _D_001DE3CC[], _D_001DE3C0[], _D_001DE3B4[];
  char _func_00100D80(void);
  void _func_001052F0(char *);
  void _func_00105340(char *, int);
  if (_func_00100D80()) {
    switch (mode) {
    case 3:
    case 9:
      _func_001052F0(_D_001DE478);
      return;
    case 4:
      _func_001052F0(_D_001DE46C);
      return;
    case 5:
      _func_001052F0(_D_001DE460);
      _func_00105340(_D_001DE458, 1);
      _func_00105340(_D_001DE450, 1);
      _func_00105340(_D_001DE448, 1);
      _func_00105340(_D_001DE43C, 1);
      _func_00105340(_D_001DE42C, 1);
      _func_00105340(_D_001DE41C, 1);
      _func_00105340(_D_001DE410, 1);
      _func_00105340(_D_001DE404, 1);
      _func_00105340(_D_001DE3F8, 1);
      break;
    case 6:
      _func_001052F0(_D_001DE3EC);
      _func_00105340(_D_001DE3E4, 1);
      _func_00105340(_D_001DE3DC, 1);
      _func_00105340(_D_001DE3D4, 1);
      _func_00105340(_D_001DE3CC, 1);
      return;
    case 7:
      _func_001052F0(_D_001DE3C0);
      return;
    case 8:
      _func_001052F0(_D_001DE3B4);
      return;
    }
  }
}

void func_00101240(void) {
    int func_00105D10(...);
    func_00105D10();
}

void func_00101250(void) {
    extern int g_game_time;
    int func_00105D40(...);
    func_00105D40(g_game_time, 0);
}

void _func_00101270(unsigned char *a, unsigned char *b, unsigned char *c) { extern int g_player, D_003080B0, D_00307D00, D_00307CFC; extern Str7_101270 D_001DE494, D_001DE48C; extern Str5_101270 D_001DE484; extern char D_001DB2E0[]; unsigned char _func_0009A8D0(int, int); int _func_0013E469(char *, char *, ...); void _func_00104380(int, char *); char name[64]; char buf[64]; unsigned char *p = 0; unsigned char k; if (g_player == D_003080B0) { *(Str7_101270 *)name = D_001DE494; p = a; } if (g_player == D_00307D00) { *(Str7_101270 *)name = D_001DE48C; p = b; } if (g_player == D_00307CFC) { *(Str5_101270 *)name = D_001DE484; p = c; } if (p) { k = _func_0009A8D0(p[8], p[0]); p[0] = k; _func_0013E469(buf, D_001DB2E0, *(int *)(p + 4), p[k + 9], name); _func_00104380(g_player, buf); } }

void _func_00101360(void) { extern int D_00307CFC,ambient_next_state,ambient_state,ambient_tick; extern char D_001DE4E4,D_001DE4D8,D_001DE4CC,D_001DE4C0,D_001DE4B4,D_001DE4A8,D_001DE49C; int sound_find(int,const char*); void _func_00102E80(int); ambient_next_state=0; ambient_state=0; if(D_00307CFC){ _func_00102E80(sound_find(D_00307CFC,&D_001DE4E4)); _func_00102E80(sound_find(D_00307CFC,&D_001DE4D8)); _func_00102E80(sound_find(D_00307CFC,&D_001DE4CC)); _func_00102E80(sound_find(D_00307CFC,&D_001DE4C0)); _func_00102E80(sound_find(D_00307CFC,&D_001DE4B4)); _func_00102E80(sound_find(D_00307CFC,&D_001DE4A8)); _func_00102E80(sound_find(D_00307CFC,&D_001DE49C)); } ambient_tick=0; }

void func_001015F0(undefined4 param_1)
{
  int func_00100E00(...);
  int func_001049F0(...);
  int func_000688B0(...);
  func_00100E00(param_1);
  func_001049F0(param_1);
  func_000688B0(param_1);
  return;
}

void func_00101610(void)
{
  int sound_find_by_path(...);
  extern undefined D_001DE51C;
  int func_00102E80(...);
  extern undefined D_001DE504;
  extern undefined D_001DE4F0;
  undefined4 uVar1;
  
  uVar1 = sound_find_by_path(((undefined *)&D_001DE51C));
  func_00102E80(uVar1);
  uVar1 = sound_find_by_path(((undefined *)&D_001DE504));
  func_00102E80(uVar1);
  uVar1 = sound_find_by_path(((undefined *)&D_001DE4F0));
  func_00102E80(uVar1);
  return;
}

void _func_00101650(volatile int value) { extern int D_00324D84; int _func_000B57F0(void); void _func_001031A0(int,int); if(D_00324D84) { if(_func_000B57F0()) value=0; _func_001031A0(D_00324D84,value); } }

void func_00101680(int a0) {
    extern int D_001E5ED8;
    D_001E5ED8 = a0;
}

void func_00101690(int a0) {
    extern int D_00324D6C;
    D_00324D6C = a0;
}

void _func_001016A0(void)
{
  void _func_00100A60(int);
  extern unsigned int _D_00313B54;
  extern unsigned int _D_00313B6C;
  extern int _D_00324D6C;
  extern int _D_001E46C0;
  extern int g_player;
  extern int _D_002EED18;
  extern int _D_00313B60;
  extern int _D_003080AC;
  extern short _D_00313A78;
  extern short _D_00313A7A;
  extern short _D_00313A7C;
  extern float float_0_1;
  void _func_00102090(unsigned char);
  void _func_001019C0(int);
  void _func_001007F0(void);
  void _func_00100BC0(float);
  void _func_00100BE0(float);
  void _func_00100C10(float);
  void _func_00068340(unsigned char);
  void _func_00100770(int);
  void _func_00100750(int);
  void _func_00100790(int);
  void _func_001007D0(unsigned char);
  void _func_00101360(void);
  void _func_00104AB0(void);
  unsigned char m;
  _D_00324D6C = 0;
  m = 0xff;
  if ((_D_00313B54 >= 3) && (_D_00313B54 <= 8))
  {
    m = (unsigned char) (1 << (_D_00313B54 - 3));
  }
  _func_00102090(m);
  _func_001019C0(_D_001E46C0);
  _func_001007F0();
  _func_00100BC0((float) (((longdouble) _D_00313A78) * float_0_1));
  _func_00100BE0((float) (((longdouble) _D_00313A7A) * float_0_1));
  _func_00100C10((float) (((longdouble) _D_00313A7C) * float_0_1));
  _func_00068340((((_D_00313B54 == 4) || (_D_00313B54 == 6)) || (_D_00313B54 == 7)) || (_D_00313B54 == 3));
  _func_00100770(g_player);
  _func_00100750(_D_002EED18);
  _func_00100790(_D_00313B60);
  _func_001007D0(_D_003080AC != 0);
  if (_D_00313B6C == 0)
  {
    _func_00100A60(1);
  }
  if (_D_00313B6C == 1)
  {
    _func_00100A60(2);
  }
  if (_D_00313B6C == 2)
  {
    _func_00100A60(4);
  }
  if (_D_00313B6C == 3)
  {
    _func_00100A60(1);
  }
  if (_D_00313B6C == 4)
  {
    _func_00100A60(1);
  }
  _func_00101360();
  _func_00104AB0();
}

void _func_00101810(void) { extern int D_00324D48,D_00324D4C,D_00324D50,D_00324D54,D_00324D58,D_00324D84; extern char D_001DE5B0,D_001DE5A4,D_001DE590,D_001DE57C,D_001DE568,D_001DE554,D_001DE544,D_001DE534; int find_object_by_name(const char*); int _func_00100A20(int); int _func_00100A40(int); int sound_find_by_path(const char*); int _func_001031A0(int,int); int sound_play(int,int); _func_00100A20(find_object_by_name(&D_001DE5B0)); _func_00100A40(find_object_by_name(&D_001DE5A4)); D_00324D48=sound_find_by_path(&D_001DE590); D_00324D4C=sound_find_by_path(&D_001DE57C); D_00324D50=sound_find_by_path(&D_001DE568); D_00324D54=sound_find_by_path(&D_001DE554); D_00324D58=sound_find_by_path(&D_001DE544); D_00324D84=sound_find_by_path(&D_001DE534); if(D_00324D84){_func_001031A0(D_00324D84,0);sound_play(D_00324D84,1);} }

struct ByteFlag { bool on; };
void _func_001018B0(void) { extern int D_00307D04,D_003080AC,D_00313910,D_00307DF8,D_002EED18,D_00313B60,D_00324D6C; extern float D_0031391C,D_001D2BF8; extern ByteFlag D_002F7318; unsigned char _func_00100D80(void); int _func_00116800(int); int _func_00100BC0(int),_func_00100BE0(int),_func_00100C10(int); int _func_00100770(int),_func_00100750(int),_func_00100790(int); void _func_001007D0(unsigned char); void _func_001009C0(ByteFlag); int _func_001009B0(int); void _func_00100E80(void),_func_00101430(void); int _func_00068740(void),_func_00116820(void); if(_func_00100D80()){_func_00116800(D_00307D04); if(D_003080AC==5 && D_00313910==4 && D_0031391C>D_001D2BF8){_func_00100BC0(0);_func_00100BE0(0);_func_00100C10(0);} _func_00100770(D_00307DF8);_func_00100750(D_002EED18);_func_00100790(D_00313B60);_func_001007D0(D_003080AC!=0);_func_001009C0(D_002F7318);_func_001009B0(D_00324D6C);_func_00100E80();_func_00101430();_func_00068740();_func_00116820();} }

void func_00101970(int param_1)
{
  extern undefined4 ambient_next_state;
  int func_00101360(...);
  ambient_next_state = param_1;
  if (param_1 == 0) {
    func_00101360();
    return;
  }
  return;
}

void func_00101990(int param_1, ushort param_2, char param_3)
{
  if (param_3 != '\0') {
    *(ushort *)(param_1 + 0xb6) = *(ushort *)(param_1 + 0xb6) | param_2;
    return;
  }
  *(ushort *)(param_1 + 0xb6) = *(ushort *)(param_1 + 0xb6) & ~param_2;
  return;
}

void func_001019C0(int a0) {
    extern int D_00324EAC;
    D_00324EAC = a0;
}

void func_001019D0(int param_1)
{
  int node_get_front_matrix(...);
  extern undefined4 D_00324BD4;
  int vec3_sub(...);
  int vec3_length(...);
  int local_14;
  undefined1 local_10 [16];
  
  node_get_front_matrix(D_00324BD4,&local_14);
  vec3_sub(local_10,param_1 + 0xe4,local_14 + 0x30);
  vec3_length(local_10);
  return;
}

// Ambient sound scheduler, called once per frame. Counts ambient_tick up and, when the
// current state's timer has run out, moves to ambient_next_state and plays one of its sounds
// (picked by a random value); the state machine stops while the game is in mode 2.
void _func_00101430(void)
{
    extern int D_003080AC, ambient_tick, ambient_state, ambient_next_tick, ambient_next_state, D_00307CFC;
    extern char D_001DE4E4, D_001DE4D8, D_001DE4CC, D_001DE4C0, D_001DE4B4, D_001DE4A8, D_001DE49C;
    float _func_00131760(void); int sound_play(int, int); void _func_00101360(void); int sound_find(int, char *);
    float f;
    if (D_003080AC == 2) {
        if (ambient_tick > 0) {
            _func_00101360();
        }
        return;
    }
    ambient_tick++;
    if (ambient_state == 0
        || (ambient_state == 1 && ambient_tick >= ambient_next_tick)
        || (ambient_state == 2 && ambient_tick >= ambient_next_tick)
        || (ambient_state == 3 && ambient_tick >= ambient_next_tick)
        || (ambient_state == 4 && ambient_tick >= ambient_next_tick)) {
        ambient_state = ambient_next_state;
        if (ambient_state == 4) ambient_next_state = 0;
        f = _func_00131760();
        if (ambient_state == 1) {
            if (f < 0.3f) {
                sound_play(sound_find(D_00307CFC, &D_001DE4E4), 0);
            } else if (f < 0.7f) {
                sound_play(sound_find(D_00307CFC, &D_001DE4D8), 0);
            } else {
                sound_play(sound_find(D_00307CFC, &D_001DE4CC), 0);
            }
            ambient_next_tick = ambient_tick + 0x1a;
        }
        if (ambient_state == 2) {
            if (f < 0.5f) {
                sound_play(sound_find(D_00307CFC, &D_001DE4C0), 0);
            } else {
                sound_play(sound_find(D_00307CFC, &D_001DE4B4), 0);
            }
            ambient_next_tick = ambient_tick + 0x1b;
        }
        if (ambient_state == 3) {
            sound_play(sound_find(D_00307CFC, &D_001DE4A8), 0);
            ambient_next_tick = ambient_tick + 0x1c;
        }
        if (ambient_state == 4) {
            sound_play(sound_find(D_00307CFC, &D_001DE49C), 0);
            ambient_next_tick = ambient_tick + 0x18;
        }
    }
}
