/* 13 functions from 0x000D2FF0 to 0x000D3A51, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <math.h>
struct Position2FF0 { int x, y, z; };
struct D3300Entry { int model; int object; char rest[0xcc]; char active; char padding[11]; char complete; char tail[0x2f]; };
struct D3300Body { int object; char rest[0xcc]; char active; char padding[11]; char complete; char tail[0x2f]; };
struct D3300Slot { int model; D3300Body body; };

/* Per-frame follow update: refreshes the tracked target position and steps the
   two follower objects toward it, using the chase mode chosen in D_0031B900. */
void _func_000D2FF0(void)
{
    extern Position2FF0 D_0031B8F4, D_0031B8A0, D_0031AD40, D_0031AD90;
    extern int D_0031B900, D_0031B864, D_0031B914;
    extern char D_001DAC20, D_001DAC04, D_0031B860, D_001DABE8, D_0031B910, D_001DABCC, sAnimationFramesStand, D_001DABB4, D_0031B870, D_0031B920;
    extern int _func_000D2F90(int *);
    extern float _func_0012E780(void *, void *);
    extern char _func_000D4FB0(void *, void *, float, float, int, float);
    extern void _func_000D50D0(void *, void *, int);
    extern void _func_000D51E0(void *, int);
    Position2FF0 target_pos;
    float dist;
    char moved = 0;

    _func_000D2F90((int *)&target_pos);
    dist = _func_0012E780(&target_pos, &D_0031B8F4);
    switch (D_0031B900) {
    case 3:
        moved = _func_000D4FB0(&D_0031B860, &D_001DAC20, dist, 5.0f, 1, 0.2f);
        _func_000D4FB0(&D_0031B910, &D_001DABE8, dist, 5.0f, 1, 0.2f);
        break;
    case 2:
        moved = _func_000D4FB0(&D_0031B860, &D_001DAC04, dist, 8.0f, 1, 0.2f);
        _func_000D4FB0(&D_0031B910, &D_001DABE8, dist, 5.0f, 1, 0.2f);
        break;
    case 4:
        dist = _func_0012E780(&D_0031AD40, &D_0031AD90);
        moved = _func_000D4FB0(&D_0031B860, &D_001DABCC, dist, 10.0f, -1, 0.2f);
        _func_000D4FB0(&D_0031B910, &D_001DABE8, dist, 5.0f, 1, 0.2f);
        break;
    case 5:
        dist = _func_0012E780(&D_0031AD40, &D_0031AD90);
        moved = _func_000D4FB0(&D_0031B860, &D_001DABCC, dist, 10.0f, 1, 0.2f);
        _func_000D4FB0(&D_0031B910, &D_001DABE8, dist, 5.0f, 1, 0.2f);
        break;
    case 6:
        _func_000D50D0(&D_0031B860, &sAnimationFramesStand, 2);
        _func_000D50D0(&D_0031B910, &sAnimationFramesStand, 2);
        break;
    case 7:
        _func_000D50D0(&D_0031B860, &D_001DABB4, 1);
        break;
    }
    if (moved) {
        D_0031B8F4 = target_pos;
        D_0031AD90 = D_0031AD40;
    }
    D_0031B8A0 = target_pos;
    _func_000D51E0(&D_0031B870, D_0031B864);
    _func_000D51E0(&D_0031B920, D_0031B914);
}

void func_000D31E0(int a, float t)
{
  extern int D_0031ADBC;
  extern int D_0031B900;
  extern int D_0031B9B0;
  extern float D_0031AD44;
  extern float D_0031ADA0;
  extern float D_0031ADA4;
  extern float float_0_0;
  if (D_0031ADBC != 3)
  {
    if (D_0031AD44 < t)
    {
      D_0031B900 = 7;
      D_0031B9B0 = 10;
      return;
    }
    float x = (float) fabs(D_0031ADA0);
    float y = (float) fabs(D_0031ADA4);
    if (((double) (x + y)) == float_0_0)
    {
      D_0031B900 = 6;
      return;
    }
    if (x > y)
    {
      if (D_0031ADA0 < float_0_0)
      {
        D_0031B900 = 3;
        return;
      }
      D_0031B900 = 2;
      return;
    }
    D_0031B900 = 4;
    if (!(D_0031ADA4 > float_0_0))
    {
      D_0031B900 = 5;
    }
  }
}

bool func_000D32B0(void) { extern int D_0031B900,D_0031B864,D_0031B8F0; float func_000A2310(...); if(D_0031B900==7) { float r=func_000A2310(D_0031B864+100); float u=(float)*(unsigned int *)(D_0031B8F0+4); if(r<u) return true; } return false; }

#pragma optimize("", on)
/* Per frame, for each of the three slots in D_0031B090: if the slot's body is active
   and an enemy-like target is close enough to the camera's screen position, fire
   up to two shots at it (func_000D2D70 gives each shot's hit test). A slot whose
   body completes ends the frame early. */
void func_000D3300(void) {
    extern int D_0031AD00, D_0031AD04;
    extern float D_001D3330, float_30_0, D_001D5420, D_001D35F8;
    extern D3300Slot D_0031B090[3];
    extern char D_0031AD9C;
    extern signed char D_0031ADB8;
    void node_copy_front_matrix(int, void *);
    void func_0012F7A0(void *, void *);
    void func_000D5450(void *, void *);
    float fabs_f(float);
    unsigned char func_000D2D70(void *, int, int), func_000D2DF0(void *, void *);
    int func_0009A880();

    unsigned int i;
    float cam_pos[4], view_pos[4], cam_screen[4], target_screen[4];
    float *c = cam_screen, *d = cam_screen + 2;
    __declspec(align(16)) char matrix[64];
    char *t = matrix + 48;
    long double x = (long double)*(float *)(D_0031AD00 + 0x10) * D_001D3330;
    long double z = -*(float *)(D_0031AD00 + 0x18);
    float shot[10];
    unsigned char hit = 0;

    /* Shot basis, from the camera's yaw. */
    shot[0] = (float)x;
    shot[2] = (float)z;
    shot[1] = 0;
    shot[3] = 1;
    shot[5] = (float)-x;
    shot[6] = 0;
    shot[8] = 1;
    shot[7] = (float)z;

    node_copy_front_matrix(D_0031AD04, matrix);
    view_pos[3] = 1;
    ((int *)view_pos)[0] = *(int *)D_0031AD04;
    ((int *)view_pos)[1] = *(int *)(D_0031AD04 + 4);
    ((int *)view_pos)[2] = *(int *)(D_0031AD04 + 8);
    view_pos[2] -= *(float *)(D_0031AD04 + 0x18);
    func_0012F7A0(view_pos, matrix);
    func_000D5450(view_pos, c);

    for (i = 0; i < 3; i++) {
        D3300Slot *slot = &D_0031B090[i];
        slot->body.complete = 0;
        if (slot->body.active && D_0031AD9C && !hit && D_0031ADB8 < 4) {
            node_copy_front_matrix(slot->model, matrix);
            cam_pos[3] = 1;
            ((int *)cam_pos)[0] = *(int *)(slot->body.object + 0x40);
            ((int *)cam_pos)[1] = *(int *)(slot->body.object + 0x44);
            ((int *)cam_pos)[2] = *(int *)(slot->body.object + 0x48);
            cam_pos[1] -= *(float *)(slot->body.object + 0x34);
            cam_pos[2] += float_30_0;
            func_0012F7A0(cam_pos, matrix);
            func_000D5450(cam_pos, d);
            if (fabs_f(d[0] - c[0]) < D_001D5420 && fabs_f(d[1] - c[1]) < D_001D35F8) {
                if (func_000D2D70(slot, 0, 1))
                    hit = func_000D2DF0(t, shot + (func_0009A880() & 1) * 5);
                if (func_000D2D70(slot, 2, 3))
                    hit |= func_000D2DF0(t, shot + (func_0009A880() & 1) * 5);
            }
            if (slot->body.complete == 1)
                return;
        }
    }
}
void func_000D3550(void) { extern char D_0031B130,D_0031AF24,D_0031B3C4,D_0031B460,D_0031B7C4; int func_0012E750(...); int *p=(int *)&D_0031B130; do { ((char *)p)[0x34]=0;*p=0;p[-4]=0;p+=0x44;}while((int)p<(int)&D_0031B460); char *b=&D_0031AF24,*a=&D_0031B3C4; do{func_0012E750(a+0x10);*a=0;*b=0;a+=0x40;b+=0x18;}while((int)a<(int)&D_0031B7C4); }

void func_000D35B0(float *a, float *b)
{
  extern int D_0031ACB4; extern char D_001DAC3C[]; extern float D_0031ACAC, float_0_0, frame_time, D_0031B7D8;
  extern char D_0031AD9C; extern int D_0031ADC0, D_0031ADC4, D_0031ADC8;
  int object_find_descendant(int, char *); void func_000ECB20(int, int, int); void func_000ECB60(); void func_001031A0(int, float);
  int h = object_find_descendant(D_0031ACB4, D_001DAC3C);
  if (D_0031ACAC > float_0_0)
    D_0031ACAC = D_0031ACAC - frame_time;
  if (D_0031AD9C == 1) {
    if (D_0031ACAC <= float_0_0)
      func_000ECB20(D_0031ADC0, D_0031ADC4, D_0031ADC8);
    a[12] += D_0031B7D8;
    b[12] += D_0031B7D8;
    func_001031A0(h, 0.5f);
    return;
  }
  a[12] -= D_0031B7D8;
  b[12] -= D_0031B7D8;
  D_0031B7D8 = 0.0f;
  if (D_0031ACAC <= float_0_0)
    func_000ECB60();
  func_001031A0(h, 0.0f);
}

void func_000D36B0(void) {
 extern int *D_0031ACB0; extern int D_00313B60;
 int func_0012F120(...),node_copy_front_matrix(...),func_0012F7A0(...),func_00011E30(...),node_set_matrix(...);
 __declspec(align(16)) float a[16]; __declspec(align(16)) float b[16]; float t[3]; float v[4];
 func_0012F120(a); node_copy_front_matrix(D_0031ACB0,b);
 v[0]=((float *)D_0031ACB0)[0];v[1]=((float *)D_0031ACB0)[1];v[2]=((float *)D_0031ACB0)[2];v[1]=350.0f;
 func_0012F7A0(v,b);
 b[12]=v[0];b[13]=v[1];b[14]=v[2];
 t[0]=((float *)D_0031ACB0)[6]+1100.0f;
 *(int *)&t[1]=0x3fa78d36;t[2]=1.5707964f;
 func_00011E30(b,a,t);node_set_matrix(D_00313B60,a,1);
}

void func_000D3780(undefined4 p){int node_copy_front_matrix(...);int node_set_matrix(...);int node_commit_matrix(...);extern int D_0031ACB0;extern float D_001D3418;__declspec(align(16)) float b[16];__declspec(align(16)) float a[16];node_copy_front_matrix(D_0031ACB0,a);node_copy_front_matrix(p,b);b[12]=a[12];b[13]=a[13]-D_001D3418;b[14]=a[14];node_set_matrix(p,b,0);node_commit_matrix(p);}

unsigned char func_000D37F0(void){int node_set_enabled(...);int matrix_set_euler_rotation(void*,float,float,int);int part_update_transform(...);extern int D_0031AE80,D_0031AD10,D_0031AD00;extern unsigned char D_0031AD9C;extern float D_0031ADDC,D_0031ADD8;unsigned char result=0;D_0031AD9C=result;node_set_enabled(D_0031AE80,0);D_0031ADDC+=0.02f;D_0031ADD8+=D_0031ADDC;if(D_0031ADD8>1.5707964f){D_0031ADD8=1.5707964f;result=1;}matrix_set_euler_rotation(&D_0031AD10,D_0031ADD8+3.1415927f,3.1415927f,0);part_update_transform(&D_0031AD10,D_0031AD00);return result;}

unsigned char func_000D3880(void) {
 extern int D_0031ACB0; extern int D_0031B7E8; extern float D_0031B830,D_0031B834,D_0031B838;
 int node_copy_front_matrix(...),node_set_matrix(...);
 __declspec(align(16)) float a[16]; __declspec(align(16)) float b[16];
 node_copy_front_matrix(D_0031ACB0,a);
 a[13]-=500.0f;
 D_0031B830*=0.85f; D_0031B834-=3.0f; D_0031B838*=0.85f;
 node_copy_front_matrix(*(int*)(D_0031B7E8+0x2c),b);
 b[12]+=D_0031B830; b[13]+=D_0031B834; b[14]+=D_0031B838;
 node_set_matrix(*(int*)(D_0031B7E8+0x2c),b,0);
 if(b[13]<a[13]) return 1;
 return 0;
}

bool func_000D3960(void){extern float g_game_time,D_0031ACA8,D_0031ACA4,D_001D27FC;void func_000B6C80(void);void func_000A27E0(float);void func_000B55C0(float);float delta=g_game_time-D_0031ACA8;bool b=false;float x=(delta/D_0031ACA4)*D_001D27FC;if(x>D_001D27FC){x=100.0f;b=true;func_000B6C80();}else{func_000B55C0(D_0031ACA4-delta);}func_000A27E0(x);return b;}

int func_000D39E0(int a,int b,int c,int *out) { extern int D_0031ACB0; extern int g_meshNodeType; int n=0; int *p; for(p=*(int **)(D_0031ACB0+0x28);p;p=(int *)p[3]){ if((*(unsigned short *)((char *)p+6)&0x18)==0){int obj=*p; if(*(unsigned char *)(obj+0x22)==g_meshNodeType){out[n]=obj;++n;}}} return n; }

void func_000D3A20(void)
{
  int sound_find(...);
  extern undefined4 D_0031ACB4;
  extern undefined D_001DAC4C;
  int sound_stop(...);
  extern undefined D_001DAC3C;
  undefined4 uVar1;
  
  uVar1 = sound_find(D_0031ACB4,((undefined *)&D_001DAC4C));
  sound_stop(uVar1);
  uVar1 = sound_find(D_0031ACB4,((undefined *)&D_001DAC3C));
  sound_stop(uVar1);
  return;
}
extern void __cdecl node_copy_front_matrix(void* arg1, undefined* arg2);
extern void __cdecl node_set_matrix(void* arg1, undefined* arg2, int arg3);

// Global float values used in calculations (assuming they are floats based on fld/fsub/fmul)
extern float D_0031ACB0; // Assuming this is the actual symbol name for the address _D_0031ACB0
extern float D_001D3418; 
extern float D_0031B7E8; 
extern float D_0031B830;
extern float D_001D37D0;
extern float D_0031B834;
extern float float_3_0;
extern float D_0031B838;
// Structs
struct S_D_000D35B0_arg0 { float f32; };
struct S_D_000D35B0_arg1 { float f32; };
struct S_D_000D35B0_arg2 { float f32; };

// Extern Globals/Constants (assuming undefined4 for addresses)
extern undefined4 _D_0031ACB4;
extern undefined4 _D_001DAC3C;
extern undefined4 _D_0031ACAC;
extern undefined4 float_0_0;
extern undefined4 frame_time;
extern undefined4 _D_0031AD9C; // Used as a byte comparison, maybe char or u8? Let's stick to undefined4 for now.
extern undefined4 _D_0031ADC8;
extern undefined4 _D_0031ADC4;
extern undefined4 _D_0031ADC0;
extern undefined4 _D_0031B7D8;

// Function prototypes (placeholders for now)
void object_find_descendant(undefined4 a, undefined4 b);
int func_000ECB20(undefined4 a, undefined4 b, undefined4 c);
void func_001031A0(int a, int b);
void func_000ECB60();
