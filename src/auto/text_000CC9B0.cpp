/* 9 functions from 0x000CC9B0 to 0x000CD095, found by Ghidra. */
#include "common.h"
#include "string.h"

void _func_000CC9B0(void)
{
  extern int D_00308158, g_cube_sound_bank, g_cube_puzzle_object, D_0031AC78, D_002EB020, D_0031A9CC, D_00307DF8;
  extern float D_0031AC58, D_0031A9D0, g_cube_trace_progress, D_0031A9C8;
  extern bool D_00318D1C, D_00318E30, D_0031A9B4, g_cube_trace_complete;
  extern char D_001DAA94, D_0031AA18, D_0031AA40, D_001DAA80;
  extern float *func_0009C7A0(int, void *, int);
  extern void node_set_enabled(int, bool);
  extern void heap_free(int);
  extern void func_0005CCC0(int);
  extern void func_0002DF20(int);
  extern void func_000A2EE0(void *);
  extern void object_deactivate(int);
  extern void func_001033A0(float);
  extern void func_00100C30(float);
  extern int sound_find_by_path(void *);
  extern void func_00103990(int, int);
  D_0031AC58 = 0.0f;
  float *p = func_0009C7A0(D_00308158, &D_001DAA94, 0);
  if (p) {
    unsigned int f = (unsigned int)*p;
    if (D_00318D1C) f |= 1;
    if (D_00318E30) f |= 2;
    if (D_0031A9B4) f |= 4;
    if (g_cube_trace_complete) f |= 8;
    *p = (float)f;
  }
  node_set_enabled(*(int *)(g_cube_sound_bank + 0x2c), true);
  node_set_enabled(*(int *)(g_cube_puzzle_object + 0x2c), false);
  D_0031AC78 = D_002EB020;
  if (D_0031A9CC) heap_free(D_0031A9CC);
  D_0031A9CC = 0;
  D_0031A9D0 = 0.0f;
  g_cube_trace_progress = 0.0f;
  D_0031A9C8 = 0.0f;
  func_0005CCC0(1);
  func_0002DF20(D_00307DF8);
  func_000A2EE0(&D_0031AA18);
  func_000A2EE0(&D_0031AA40);
  object_deactivate(D_00307DF8);
  node_set_enabled(*(int *)(D_00307DF8 + 0x2c), true);
  func_001033A0(0.0f);
  func_00100C30(1.0f);
  func_00103990(sound_find_by_path(&D_001DAA80), 1);
}

char _func_000CCB10(int param) { extern int D_001DAAA0; extern int func_0013F2E9(int, int*); int p; if (param != 0 && (p=*(int*)(param+0x7c)) != 0 && func_0013F2E9(*(int*)(p+0xc),&D_001DAAA0) == 0) return 0; return 1; }

// Plays a sound the first time each of four trigger flags is set, then copies the
// four flags into the visibility of four child nodes of the scene object.
void func_000CCB40(void)
{
  extern unsigned char D_00318D1D, D_00318D1C, D_00318E31, D_00318E30, D_0031A9E1, g_cube_trace_complete, D_0031A9B5, D_0031A9B4;
  extern int g_cube_sound_bank, g_cube_puzzle_object;
  extern char D_001DAAE4, D_001DAAD8, D_001DAACC, D_001DAAC0, D_001DAAB4;
  int sound_find(...); int sound_play(...); int func_00110300(...); int node_set_enabled(int, unsigned char);

  if ((D_00318D1D == 0 & D_00318D1C) != 0) {
    D_00318D1D = 1;
    sound_play(sound_find(g_cube_sound_bank, &D_001DAAE4), 0);
  }
  if ((D_00318E31 == 0 & D_00318E30) != 0) {
    D_00318E31 = 1;
    sound_play(sound_find(g_cube_sound_bank, &D_001DAAE4), 0);
  }
  if ((D_0031A9E1 == 0 & g_cube_trace_complete) != 0) {
    D_0031A9E1 = 1;
    sound_play(sound_find(g_cube_sound_bank, &D_001DAAE4), 0);
  }
  if ((D_0031A9B5 == 0 & D_0031A9B4) != 0) {
    D_0031A9B5 = 1;
    sound_play(sound_find(g_cube_sound_bank, &D_001DAAE4), 0);
  }
  node_set_enabled(func_00110300(*(int *)(g_cube_puzzle_object + 0x2c), &D_001DAAD8, 0), D_00318D1C);
  node_set_enabled(func_00110300(*(int *)(g_cube_puzzle_object + 0x2c), &D_001DAACC, 0), D_00318E30);
  node_set_enabled(func_00110300(*(int *)(g_cube_puzzle_object + 0x2c), &D_001DAAC0, 0), g_cube_trace_complete);
  node_set_enabled(func_00110300(*(int *)(g_cube_puzzle_object + 0x2c), &D_001DAAB4, 0), D_0031A9B4);
}

void func_000CCCE0(void) {
    extern char D_0031A9E4;
    D_0031A9E4 = 0;
}

void _func_000CCCF0(int object) { extern int node_copy_front_matrix(int, float*); extern float func_0012EA60(float*); extern void func_0012F7A0(float*, float*); extern void func_00068DA0(float*, float*, float*); extern void node_set_matrix(int, float*, int); extern char D_0031A9E4; extern void func_00012D60(int, int); __declspec(align(16)) float buffer[16]; __declspec(align(16)) float pos[4]; __declspec(align(16)) float m[4]; node_copy_front_matrix(*(int*)(object+0x2c),buffer); m[0]=1.0f; m[1]=1.0f; m[2]=0.0f; m[3]=0.15f; func_0012EA60(m); pos[0]=*(float*)(object+0x40); pos[1]=*(float*)(object+0x44); pos[2]=*(float*)(object+0x48); func_0012F7A0(pos,buffer); func_00068DA0(buffer,m,pos); node_set_matrix(*(int*)(object+0x2c),buffer,0); if (D_0031A9E4) func_00012D60(object,0); }

void func_000CCDA0(void) {
    int func_000B6510(...);
    func_000B6510(7, 0);
}

#pragma optimize("y", on)
/* Scene setup: clears the big state block at g_cube_puzzle_object, looks up the two named objects, resets the
   global counters and flags, copies the default table into place, initialises the sub-systems, and
   finally applies the scene's blend property (bits 1 and 3) to the output level. */
void func_000CCDB0()
{
 int find_object_by_name(...),func_0012F120(...),node_set_matrix(...),node_commit_matrix(...),func_000CB7B0(...),func_000CC190(...),func_000CAC40(...),func_000CAB50(...),func_000CB540(...);
 float* object_get_property(int,void*,int);
 void object_set_anim_frame(int,float);
 extern char D_001DAB0C,D_001DAAF8;extern unsigned char D_001DAA94;
 extern int g_cube_puzzle_object,g_cube_sound_bank,D_001E4A3C,D_0031A950,D_0031765C,D_00317644,D_0031A9BC,D_0031AC54,D_0031AC4C,D_00308158,D_0031A9EC;
 extern char D_00318D1D,D_00318E31,D_0031A9E1,D_0031A9B5,D_0031AC48,D_0031AC49,D_0031AC4A,D_0031AC4B,D_001E4F18,D_001E4B50;
 extern float D_0031AA08,D_0031AC68,D_0031AC58,g_cube_trace_progress,D_001D27F4,float_0_0,float_1_0,D_001D27FC;
 extern int D_001E4AC0,D_001E4ADC,D_001E4AC4,D_001E4AE0,D_001E4AC8,D_001E4AE4,D_001E4ACC,D_001E4AE8,D_001E4AD0,D_001E4AEC,D_001E4AD4,D_001E4AF0,D_001E4AD8,D_001E4AF4,D_001E4A88,D_001E4AA4,D_001E4A8C,D_001E4AA8,D_001E4A90,D_001E4AAC,D_001E4A94,D_001E4AB0,D_001E4A98,D_001E4AB4,D_001E4A9C,D_001E4AB8,D_001E4AA0,D_001E4ABC;
 __declspec(align(16)) int matrix[16];
 memset(&g_cube_puzzle_object,0,0x1d60);
 g_cube_puzzle_object=find_object_by_name(&D_001DAB0C);g_cube_sound_bank=find_object_by_name(&D_001DAAF8);
 D_0031AA08=0;D_0031AC68=1.0f;D_001E4A3C=4;D_0031AC58=1.0f;D_0031A950=1;
 D_0031765C=0;D_00317644=0;
 func_0012F120(matrix);node_set_matrix(*(int*)(g_cube_puzzle_object+44),matrix,1);node_commit_matrix(*(int*)(g_cube_puzzle_object+44));
 D_001E4AC0=D_001E4A88;
D_001E4ADC=D_001E4AA4;
D_001E4AC4=D_001E4A8C;
D_001E4AE0=D_001E4AA8;
D_001E4AC8=D_001E4A90;
D_001E4AE4=D_001E4AAC;
D_001E4ACC=D_001E4A94;
D_001E4AE8=D_001E4AB0;
D_001E4AD0=D_001E4A98;
D_001E4AEC=D_001E4AB4;
D_001E4AD4=D_001E4A9C;

 D_00318D1D=0;D_00318E31=0;D_0031A9E1=0;D_0031A9B5=0;
 D_001E4AF0=D_001E4AB8;D_001E4AD8=D_001E4AA0;D_001E4AF4=D_001E4ABC;
 memcpy(&D_001E4B50,&D_001E4F18,0x3c8);
 D_0031A9BC=-1;D_0031AC54=0;D_0031AC4C=0;D_0031AC48=0;D_0031AC49=0;D_0031AC4A=0;D_0031AC4B=0;
 func_000CB7B0();func_000CC190();func_000CAC40();func_000CAB50();
 float* prop=object_get_property(D_00308158,&D_001DAA94,0);
 if(prop){
  unsigned int prop_flags=(unsigned int)*prop;
  unsigned char bit3=(prop_flags>>3)&1;
  unsigned char bit1=(prop_flags>>1)&1;
  if(bit1)func_000CB540();
  if(bit3)g_cube_trace_progress=0.99f;
  float raw=D_001D27F4-g_cube_trace_progress;
  double clamped;
  if(raw<float_0_0)clamped=float_0_0;
  else if(raw>float_1_0)clamped=float_1_0;
  else clamped=raw;
  object_set_anim_frame(D_0031A9EC,clamped*D_001D27FC);
 }
}
#pragma optimize("", on)

void func_000CD000(void) {
    extern int D_0031A9EC;
    int func_001160B0(...);
    func_001160B0(D_0031A9EC);
    D_0031A9EC = 0;
}

float cube_nearest_trace_progress(int unused, float x, float y) { extern int _D_00317264; extern float _D_00317668; extern float _D_00316D60[]; extern float sqrt_f(float); int best=-1, i=0; float closest=1.0e7f; if (_D_00317264 > 0) { float* p=&_D_00317668; do { float dx=p[-1]-x; float dy=*p-y; float dist=sqrt_f(dx*dx+dy*dy); if(dist<closest){closest=dist;best=i;} ++i;p+=3;}while(i<_D_00317264); } return _D_00316D60[best]; }

