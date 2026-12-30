/* 7 functions from 0x00048BF0 to 0x000498D7, found by Ghidra. */
#include "common.h"

static int D_002EEB7C;

struct PathA_48BF0 { char p0[8]; float len; char p1[0x10]; float total; char p2[0x20]; float slow; char p3[8]; };
struct PathB_48BF0 { char p0[0x24]; float len; char p1[0x18]; float total; float t0; float t1; char p2[0x54]; };
struct Walker_48BF0 {
    int unk0;
    int grid;
    int obj;
    int map;
    char p10[8];
    int ox;
    int oy;
    char p20[8];
    int tiles;
    PathA_48BF0 path;
    PathB_48BF0 last;
    int nodes[300];
    int count;
    int index;
    float t;
    float endX;
    float p5d8;
    float endZ;
    float dirX;
    float dirZ;
    char turnAtEnd;
    char onLast;
    char p5ea[2];
    float speed;
    float p5f0;
    float rate;
    float delay;
    float timer;
    float cur;
    int state;
};

int func_000492F0(int param_1, unsigned int *param_2, unsigned int *param_3) {
    int func_00048BF0(...);
    char func_00047260(...);
    int vec3_sub(...);
    float func_0012EA60(...);
    float func_0012E8C0(...);
    extern float D_001D2A28;
    unsigned int saved[3];
    char temp[12];
    unsigned int saved3;
    int result;
    saved[0] = param_2[0];
    saved[1] = param_2[1];
    saved[2] = param_2[2];
    saved3 = *param_3;
    result = func_00048BF0(param_1, param_2, param_3);
    if (func_00047260(*(int *)(param_1 + 4), *(int *)(param_1 + 8), param_2, param_1 + 0x608)) {
        vec3_sub(temp, param_2, saved);
        func_0012EA60(temp);
        if (func_0012E8C0(param_1 + 0x608, temp) < D_001D2A28) {
            param_2[0] = saved[0];
            param_2[1] = saved[1];
            param_2[2] = saved[2];
            *param_3 = saved3;
            *(int *)(param_1 + 0x604) = 3;
            return 3;
        }
    }
    return result;
}

int func_0013E469(...);
int func_0009CBE0(...);
int func_00012D60(...);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
void _func_000493C0(void){int func_0013E469(...);int func_0009CBE0(...);int func_00012D60(...);char local[256];int i=0;do{int q=i/3,r=i%3,p;char *s;if(q!=0)func_0013E469(local,"jason_%i",i-2);else func_0013E469(local,"freddie_%i",i+1);p=func_0009CBE0(local);s=(char*)(p+0x130);if(q!=0)strcpy(s,"jasonshed");else strcpy(s,"fredshed");*(int*)(s+0xc)=r;func_00012D60(p,0x1f);i++;}while(i!=6);}
void func_00049480(void) {
    extern int D_002EEB78;
    extern int D_002EEB7C;
    int heap_free(...);
    D_002EEB7C = 0;
    heap_free(D_002EEB78);
    D_002EEB78 = 0;
}

/* Creates the state block (0x268 bytes, stored at actor+0x110) for an actor: loads its assets, takes its entry in the shared table D_002EEB78, and sets up its sound and animation from the actor's config at actor+0x130. */
void func_000494B0(int actor) {
int func_00116A90(...), func_001060A0(...), func_00106150(...), asset_list_load(...), func_0013E469(...), func_00110300(...), func_0013F2E9(...), func_00048720(...);
extern char D_001D4E94,D_001D4E88,D_001D4E8C,D_001D4E74,D_001D4E7C,D_001D4E60;
extern int D_002EEB78,D_001D4E50,D_001D4E54,D_001D4E58,D_001D4E5C,D_00307D10;
struct Entry { int v[11]; };
char local[256]; int *state; int cfg=actor+0x130;
state=(int*)func_00116A90(0x268,1,1);
*(int**)(actor+0x110)=state;
func_00106150(func_001060A0(&D_001D4E94),actor,1);asset_list_load(actor,state+1);
if(!D_002EEB78)D_002EEB78=func_00116A90(0x108,1,1);
state[0x96]=(int)&((Entry*)D_002EEB78)[D_002EEB7C++];
if(*(int*)(cfg+0xc))func_0013E469(local,&D_001D4E8C,cfg,*(int*)(cfg+0xc));else func_0013E469(local,&D_001D4E88,cfg);
*(int*)state[0x96]=func_00110300(**(int**)(*(int*)(actor+0x2c)+0x2c),local,0);
if(*(int*)(cfg+0xc))func_0013E469(local,&D_001D4E7C,cfg,*(int*)(cfg+0xc));else func_0013E469(local,&D_001D4E74,cfg);
if(!func_0013F2E9(local,&D_001D4E60)){((int*)local)[0]=D_001D4E50;((int*)local)[1]=D_001D4E54;((int*)local)[2]=D_001D4E58;((int*)local)[3]=D_001D4E5C;}
((int*)state[0x96])[1]=func_00110300(*(int*)state[0x96],local,0);((int*)state[0x96])[2]=0;*state=0;
state[0x1b]=func_00048720(D_00307D10,0x19,func_001060A0(&D_001D4E94),actor);*(char*)(state+0x99)=1;
}

void func_00049660(int param_1, int param_2)
{
  int node_get_front_matrix(...);
  int func_0012F7A0(...);
  int node_copy_front_matrix(...);
  int vec3_sub(...);
  float func_0012EA60(...);
  int vec3_cross(...);
  float func_00131760(...);
  int vec3_scale(void *, void *, float);
  int sound_find_by_path(...);
  int func_00103960(...);
  extern float D_001D286C, D_001D2868, frame_time, D_001D4EB0, D_001D41D4;
  extern char D_001D4EA4;
  int *p;
  int mp;
  int r;
  float c[3];
  float up[3];
  float a[4];
  float b[4];
  __declspec(align(16)) float m[16];

  a[0] = *(float *)(param_1 + 0xe8);
  a[2] = *(float *)(param_1 + 0xf0);
  a[1] = 0.0f;
  node_get_front_matrix(*(int *)(param_1 + 0x2c), &mp);
  func_0012F7A0(a, mp);
  *(int *)(param_2 + 8) = 1;
  *(int *)(param_2 + 0x28) = 0;
  node_copy_front_matrix(*(int *)(param_2 + 4), m);
  p = *(int **)(param_2 + 4);
  ((int *)b)[0] = p[0];
  ((int *)b)[1] = p[1];
  ((int *)b)[2] = p[2];
  func_0012F7A0(b, m);
  vec3_sub(c, b, a);
  c[1] += 100.0f;
  func_0012EA60(c);
  up[0] = 0.0f;
  up[1] = 1.0f;
  up[2] = 0.0f;
  vec3_cross(param_2 + 0x18, up, c);
  func_0012EA60(param_2 + 0x18);
  *(float *)(param_2 + 0x24) = (func_00131760() * D_001D286C + D_001D2868) * frame_time;
  vec3_scale((void *)(param_2 + 0xc), c, func_00131760() * D_001D4EB0 + D_001D41D4);
  r = sound_find_by_path(&D_001D4EA4);
  func_00103960(r, param_1, 0);
}

void func_000497B0(int param_1)
{
  int node_copy_front_matrix(...);
  int vec3_scale(void *, void *, float);
  extern float frame_time, D_001D341C, D_001D27F4, float_1_0;
  int vec3_add_to(...);
  int func_0012F7A0(...);
  int func_00068DA0(...);
  int node_set_matrix(...);
  int node_set_opacity(int, float, int);
  int node_set_enabled(...);
  int v[4];
  char a[12];
  float f;
  int *p;
  __declspec(align(16)) float m[16];

  node_copy_front_matrix(*(int *)(param_1 + 4), m);
  vec3_scale(a, (void *)(param_1 + 0xc), frame_time);
  *(float *)(param_1 + 0x10) -= 3000.0f * frame_time;
  vec3_add_to(&m[12], a);
  p = *(int **)(param_1 + 4);
  v[0] = p[0];
  v[1] = p[1];
  v[2] = p[2];
  func_0012F7A0(v, m);
  func_00068DA0(m, param_1 + 0x18, v);
  node_set_matrix(*(int *)(param_1 + 4), m, 0);
  if (*(float *)(param_1 + 0x28) > float_1_0) {
    *(int *)(param_1 + 8) = 2;
    node_set_opacity(*(int *)(param_1 + 4), 1.0f, 1);
    node_set_enabled(*(int *)(param_1 + 4), 0);
  } else {
    f = (float_1_0 - *(float *)(param_1 + 0x28)) * D_001D27F4;
    if (f < float_1_0)
      node_set_opacity(*(int *)(param_1 + 4), f, 1);
  }
  *(float *)(param_1 + 0x28) += frame_time;
}

