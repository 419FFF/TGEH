/* 15 functions from 0x000CAA90 to 0x000CBA10, found by Ghidra. */
#include "common.h"

struct Mat64 { float f[16]; };

extern Mat64 D_0031AA80[];

void cube_project_cursor_position(float *param_1)
{
 int func_00110300(...),node_copy_front_matrix(...),func_0012F890(...);
 extern int g_cube_puzzle_object,D_00313B60,D_001DA9F0;
 extern float float_1_0,D_001DA9EC,D_001D2800,D_0031AA10,D_0031AA0C;
 float v[4];
 float fVar1,fVar2;
 __declspec(align(16)) float local_50[16];
 func_00110300(*(int *)(g_cube_puzzle_object+0x2c),&D_001DA9F0,0x18);
 {
  int p=D_00313B60;
  node_copy_front_matrix(p,local_50);
  fVar1=*(float *)(p+0xe4); fVar2=*(float *)(p+0xe8);
 }
 v[0]=param_1[0]; v[1]=param_1[1]; v[2]=param_1[2];
 func_0012F890(v,local_50);
 {
 float inv=float_1_0/v[2];
 D_0031AA10=(v[1]*inv*fVar2-float_1_0)*D_001DA9EC;
 D_0031AA0C=(v[0]*inv*fVar1+float_1_0)*D_001D2800;
 }
}

void func_000CAB50(void)
{
 extern float D_0031A9D0,g_cube_trace_progress,D_0031A9C8,D_0031A9CC;
 extern int D_0031A9F0,g_cube_puzzle_object,D_0031A9EC;
 extern char D_001DA9F8;
 int func_00110300(...),func_00100400(...),object_play_anim_range(int,int,int,int,float),func_00116110(...),func_0011AF60(...);
 D_0031A9D0=0.0f;
 g_cube_trace_progress=0.0f;
 D_0031A9C8=0.0f;
 D_0031A9CC=0.0f;
 D_0031A9F0=func_00110300(*(int *)(g_cube_puzzle_object+0x2c),&D_001DA9F8,0);
 D_0031A9EC=func_00100400(0,1,0);
 object_play_anim_range(D_0031A9EC,1,0,100,60.0f);
 func_00116110(D_0031A9EC,1);
 func_0011AF60(D_0031A9F0,D_0031A9EC);
}

void cube_update_trace_animation(void)
{
 extern float D_001D27F4,g_cube_trace_progress,float_0_0,float_1_0;
 extern int D_0031A9EC;
 int object_set_anim_frame(int,float);
 float value=D_001D27F4-g_cube_trace_progress;
 if(value<float_0_0) value=float_0_0;
 else if(value>float_1_0) value=float_1_0;
 object_set_anim_frame(D_0031A9EC,value*100.0f);
}

void func_000CAC40(void)
{
  int func_0013E469(...);
  int func_00110300(...);
  int node_set_enabled(...);
  int node_copy_front_matrix(...);
  extern char D_001DAA04;
  extern int g_cube_puzzle_object;
  extern int D_0031A96C[7];
  extern int D_0031A9B0;
  extern int D_0031A9C4;
  extern int D_0031A9AC;
  extern char D_0031A9B4;
  extern char D_0031AC49;
  struct Blocks { int obj[7]; int pos[7]; bool visible[7]; };
  char name[64];
  int i;
  for (i = 0; i < 7; i++) {
    int k = i;
    func_0013E469(name, &D_001DAA04, i + 1);
    ((Blocks *)D_0031A96C)->obj[k] = func_00110300(*((int *) (g_cube_puzzle_object + 0x2c)), name, 0);
    node_set_enabled(((Blocks *)D_0031A96C)->obj[k], 1);
    ((Blocks *)D_0031A96C)->visible[k] = true;
  }
  for (i = 0; i < 7; i++)
    node_copy_front_matrix(D_0031A96C[i], &D_0031AA80[i]);
  D_0031A9B0 = 0;
  D_0031A9B4 = 0;
  D_0031A9C4 = 0;
  D_0031A9AC = D_0031AC49 ? 0 : 2;
}

extern "C" void *memset(void *, int, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma optimize("y", on)
unsigned char func_000CAD00(int id, int dx, int dz, int dy, unsigned char check)
{
  extern int D_00317278[], D_001E4B50[];
  int i, j, k;
  memset(D_00317278, 0, 242 * 4);
  for (i = 0; i < 2; i++) {
    for (j = 0; j < 11; j++) {
      for (k = 0; k < 11; k++) {
        int v = D_001E4B50[i * 121 + j * 11 + k];
        if (v) {
          if (v == id + 1) {
            if (check && ((dz + i) * 11 < 0 || (dz + i) * 11 >= 22 || j + dy < 0 || j + dy >= 11 ||
                          k + dx < 0 || k + dx >= 11 ||
                          D_00317278[((dz + i) * 11 + j + dy) * 11 + k + dx]))
              return 0;
            D_00317278[((dz + i) * 11 + j + dy) * 11 + k + dx] = id + 1;
          } else {
            D_00317278[i * 121 + j * 11 + k] = v;
          }
        }
      }
    }
  }
  if (!check) memcpy(D_001E4B50, D_00317278, 242 * 4);
  return 1;
}
#pragma optimize("", on)
unsigned char func_000CAE20(int p, char flag)
{
  extern int D_00317278[], D_001E4B50[];
  extern float D_001E4AC0[], D_001E4ADC[];
  int i, j, k;
  memset(D_00317278, 0, 242 * 4);
  for (i = 0; i < 2; i++) {
    for (j = 0; j < 11; j++) {
      for (k = 0; k < 11; k++) {
        int v = D_001E4B50[i * 121 + j * 11 + k];
        if (v) {
          if (v == p + 1) {
            long double a = 5.0f - D_001E4AC0[p];
            long double b = D_001E4ADC[p] + 5.0f;
            long double t = -((long double)j - b);
            int r = (int)(t + a);
            int c = (int)((long double)k - a + b);
            if (flag && (c < 0 || c >= 11 || r < 0 || r >= 11 || D_00317278[(i * 11 + c) * 11 + r]))
              return 0;
            D_00317278[(i * 11 + c) * 11 + r] = p + 1;
          } else {
            D_00317278[i * 121 + j * 11 + k] = v;
          }
        }
      }
    }
  }
  if (!flag) memcpy(D_001E4B50, D_00317278, 242 * 4);
  return 1;
}

void func_000CAFA0(int a, int b, int c)
{
  char func_000CAD00(int, int, int, int, int);
  int sound_find(int, void *);
  void sound_play(int, int);
  extern int g_cube_sound_bank, D_0031A9F8, D_0031AA04;
  extern char D_001DAA10[];
  extern float D_0031A9FC, D_0031AA00, D_0031AC70, D_0031AC74;
  extern float D_001E4AC0[], D_001E4ADC[];
  if (func_000CAD00(a, -b, 0, c, 1)) {
    __declspec(align(16)) Mat64 m;
    D_0031A9FC = b * 6;
    D_0031AA00 = c * 6;
    D_0031A9F8 = 4;
    D_0031AA04 = a;
    m.f[0] = D_0031A9FC;
    D_0031AC70 = -m.f[0];
    D_0031AC74 = -D_0031AA00;
    sound_play(sound_find(g_cube_sound_bank, D_001DAA10), 0);
    D_001E4AC0[a] += b;
    D_001E4ADC[a] += c;
    func_000CAD00(a, -b, 0, c, 0);
  }
}

#pragma optimize("", on)
void func_000CB080(int a, int b, int c)
{
  char func_000CAD00(int, int, int, int, int);
  extern float D_001E4AC0[], D_001E4ADC[];
  __declspec(align(16)) Mat64 m;
  int nb = -b;
  if (func_000CAD00(a, nb, 0, c, 1)) {
    m = D_0031AA80[a];
    m.f[12] -= b * 6;
    m.f[13] -= c * 6;
    D_0031AA80[a] = m;
    D_001E4AC0[a] += b;
    D_001E4ADC[a] += c;
    func_000CAD00(a, nb, 0, c, 0);
  }
}

char func_000CB150(int a, int b)
{
  char func_000CAD00(int, int, int, int, int);
  extern int D_0031A9AC;
  __declspec(align(16)) Mat64 m;
  if (func_000CAD00(a, 0, b, 0, 1)) {
    m = D_0031AA80[a];
    m.f[14] -= b * 3;
    D_0031AA80[a] = m;
    func_000CAD00(a, 0, b, 0, 0);
    if (b > 0) D_0031A9AC = 1;
    if (b < 0) D_0031A9AC = 0;
    return 1;
  }
  return 0;
}

void func_000CB1F0(int a)
{
  int sound_find(int, void *);
  void sound_play(int, int);
  void func_00022780(Mat64 *, float *, float *, int);
  extern int g_cube_sound_bank;
  extern char D_001DAA1C[];
  extern char D_0031AC40;
  extern float D_0031AC70, D_0031AC74, D_00317658, D_00317640;
  extern float D_001E4AC0[], D_001E4ADC[];
  __declspec(align(16)) Mat64 m;
  float pos[3];
  float up[3];
  if (func_000CAE20(a, 1)) {
    m = D_0031AA80[a];
    pos[0] = D_00317658 - (D_001E4AC0[a] * 6.0f + D_0031AC70);
    pos[1] = D_00317640 - (D_001E4ADC[a] * 6.0f + D_0031AC74);
    pos[2] = *(float *)&D_0031AC40;
    up[0] = 0.0f;
    up[1] = 0.0f;
    up[2] = 1.0f;
    func_00022780(&m, pos, up, 0x3fc90fdb);
    D_0031AA80[a] = m;
    func_000CAE20(a, 0);
    sound_play(sound_find(g_cube_sound_bank, D_001DAA1C), 0);
  }
}

void func_000CB2F0(void)
{
  extern int D_0031A950;
  extern int D_00318D18;
  extern float D_001D2BF4;
  extern float D_001D28E4;
  extern float float_0_0, float_1_0;
  extern int D_0031A96C[7];
  extern volatile char D_0031A9A4[7];
  extern int D_0031A9B0, D_0031A9C4, D_0031A9AC;
  int node_set_opacity(...), node_set_enabled(...);
  struct Flag { bool b; };
  int i;
  Flag on;
  volatile int val;

  if (D_0031A950 == 3 && D_00318D18 != 2) {
    *(float *)&D_0031A9C4 = *(float *)&D_0031A9C4 + 0.0500000007f;
    if (*(float *)&D_0031A9C4 > float_1_0)
      *(float *)&D_0031A9C4 = 1.0f;
  } else {
    *(float *)&D_0031A9C4 = *(float *)&D_0031A9C4 - D_001D28E4;
    if (*(float *)&D_0031A9C4 < float_0_0)
      *(float *)&D_0031A9C4 = 0.0f;
  }
  for (i = 0; i < 7; i++) {
    on.b = true;
    if (!(*(float *)&D_0031A9C4 > float_0_0))
      on.b = false;
    val = D_0031A9C4;
    if (D_0031A9A4[i]) {
      on.b = true;
      val = 0x3f800000;
    }
    node_set_opacity(D_0031A96C[i], val, 1);
    node_set_enabled(D_0031A96C[i], on);
  }
}

#pragma optimize("y", on)
void func_000CB3E0(int a, int b)
{
    struct S { int *obj; int u4, u8; int val; int pad[44]; };
    extern int D_00318E40_[];
    extern int D_00318E40[];
    extern int D_00318E4C[];
    S *t = (S *)D_00318E40;
    int node_copy_front_matrix(...);
    int func_0012F7A0(...);
    int func_0012E6D0(...);
    int func_0012E590(...);
    int vec3_sub_in_place(...);
    int node_set_matrix(...);
    int node_commit_matrix(...);
    int tmp = D_00318E4C[a * 48];
    int *pa = *(int **)((char *)D_00318E40 + a * 0xc0);
    int *pb = t[b].obj;
    D_00318E4C[a * 48] = D_00318E4C[b * 48];
    D_00318E4C[b * 48] = tmp;
    __declspec(align(16)) char m1[64];
    __declspec(align(16)) char m2[64];
    int v1[4];
    int v2[4];
    int diff[3];
    node_copy_front_matrix(pa, m1);
    node_copy_front_matrix(pb, m2);
    v1[0] = pa[0];
    v1[1] = pa[1];
    v1[2] = pa[2];
    func_0012F7A0(v1, m1);
    v2[0] = pb[0];
    v2[1] = pb[1];
    v2[2] = pb[2];
    func_0012F7A0(v2, m2);
    func_0012E6D0(diff, v1, v2);
    func_0012E590(m2 + 0x30, diff);
    vec3_sub_in_place(m1 + 0x30, diff);
    node_set_matrix(pa, m1, 0);
    node_set_matrix(pb, m2, 0);
    node_commit_matrix(pa);
    node_commit_matrix(pb);
}
#pragma optimize("", on)

void func_000CB500(void)
{
 int func_0009A880(...), func_000CB3E0(...);
 unsigned int first, first_rem, second, second_rem, i=100;
 do {
  first=(unsigned int)func_0009A880();
  first_rem=first%36;
  do { second=(unsigned int)func_0009A880(); second_rem=second%36; }
  while(first_rem==second_rem);
  func_000CB3E0(first_rem,second_rem);
  --i;
 } while(i);
}

#pragma optimize("y", on)
void func_000CB540(void) {
 extern char D_00318E78,D_0031A978;extern unsigned D_001E4A30,D_001E4A34,D_001E4A38;extern volatile int g_cube_puzzle_object;
 void node_copy_front_matrix(int,void *);void func_0012F5B0(void *,void *,void *);void func_0012F7A0(void *,void *);void vec3_add(void *,void *,void *);void vec3_scale_in_place(void *,float);void func_00068DA0(void *,void *,void *);void node_set_matrix(int,void *,int);
 __declspec(align(16)) unsigned tmp[16],axis[4],v1[4],v2[4],mid[4],mat[16];
 /* Walks the table of paired entries at D_00318E78 (48 dwords per step), up to D_0031A978.
    For each pair it copies both entries' blocks, turns the two anchor points into a midpoint,
    and rotates each entry's block by pi about the axis D_001E4A30..38 (the axis lives in the
    same table). Then it writes both results back through node_set_matrix. */
 unsigned *rec=(unsigned *)&D_00318E78;
 do {
   unsigned *blockA=rec-2;node_copy_front_matrix(rec[-14],blockA);
   unsigned *blockB=rec+14;node_copy_front_matrix(rec[-11],blockB);
   unsigned az=D_001E4A38,ay=D_001E4A34,ax=D_001E4A30;((volatile unsigned *)rec)[30]=0x40490fdb;((volatile unsigned *)rec)[-9]=ax;((volatile unsigned *)rec)[-8]=ay;((volatile unsigned *)rec)[-7]=az;
   node_copy_front_matrix(*(int *)(g_cube_puzzle_object+0x2c),mat);func_0012F5B0(axis,rec-9,mat);
   unsigned *s=(unsigned *)rec[-14];v1[0]=s[0];v1[1]=s[1];v1[2]=s[2];
   s=(unsigned *)rec[-11];v2[0]=s[0];v2[1]=s[1];v2[2]=s[2];
   func_0012F7A0(v1,blockA);func_0012F7A0(v2,blockB);vec3_add(mid,v1,v2);vec3_scale_in_place(mid,0.5f);
   tmp[0]=blockA[0];tmp[1]=blockA[1];tmp[2]=blockA[2];tmp[3]=blockA[3];tmp[4]=blockA[4];tmp[5]=blockA[5];tmp[6]=blockA[6];tmp[7]=blockA[7];tmp[8]=blockA[8];tmp[9]=blockA[9];tmp[10]=blockA[10];tmp[11]=blockA[11];tmp[12]=blockA[12];tmp[13]=blockA[13];tmp[14]=blockA[14];tmp[15]=blockA[15];
   axis[3]=rec[30];func_00068DA0(tmp,axis,mid);node_set_matrix(rec[-14],tmp,0);
   tmp[0]=blockB[0];tmp[1]=blockB[1];tmp[2]=blockB[2];tmp[3]=blockB[3];tmp[4]=blockB[4];tmp[5]=blockB[5];tmp[6]=blockB[6];tmp[7]=blockB[7];tmp[8]=blockB[8];tmp[9]=blockB[9];tmp[10]=blockB[10];tmp[11]=blockB[11];tmp[12]=blockB[12];tmp[13]=blockB[13];tmp[14]=blockB[14];tmp[15]=blockB[15];
   axis[3]=rec[30];func_00068DA0(tmp,axis,mid);node_set_matrix(rec[-11],tmp,0);
   rec+=48;
 }while((int)rec<(int)&D_0031A978);
}
#pragma optimize("", on)

extern "C" void *memset(void *,int,unsigned int);
extern "C" char *strcpy(char *,const char *);
extern "C" char *strcat(char *,const char *);
#pragma optimize("y", on)
#pragma intrinsic(memset,strcpy,strcat)
/* Resets the global object table and builds one 0xc0-byte entry per face (1..n): the face
   object, its "butt" and "light" objects, each looked up by name in the scene, and clears
   the related globals. */
void func_000CB7B0(void) {
  extern int D_001DAA30, D_001DAA34;
  extern short D_001DAA38;
  extern char D_00318E30, D_00318E40, D_00319500, D_0031A940;
  extern int g_cube_puzzle_object, D_0031A944, D_0031A948, D_0031AC44;
  extern unsigned char D_00318D04, D_0031AC50, D_0031AC51, D_0031A954;
  extern float float_half;
  int func_0013E469(char *, const char *, ...);
  int func_00110300(int, char *, int);
  void func_0012F120(void *);
  void node_set_matrix(int, void *, int);
  void func_000CB500();
  char number[4];
  int i;
  char name[52];
  __declspec(align(16)) char mat[64];
  char *entry;

  memset(&D_00318E30, 0, 0x1b20);
  i = 1;
  entry = &D_00318E40;
  do {
    *(int *)name = D_001DAA30;
    *(int *)(name + 4) = D_001DAA34;
    *(short *)(name + 8) = D_001DAA38;
    func_0013E469(number, "%d", i);
    if ((int)entry < (int)&D_00319500) { strcat(name, "0"); number[1] = 0; }
    strcat(name, number);
    *(int *)entry = func_00110300(*(int *)(g_cube_puzzle_object + 0x2c), name, 0x18);
    func_0012F120(mat);
    node_set_matrix(*(int *)entry, mat, 1);
    *(int *)(entry + 8) = (int)((double)(i - 1) * float_half);
    strcat(name, "b");
    int butt = func_00110300(*(int *)(g_cube_puzzle_object + 0x2c), name, 0x18);
    *(int *)(entry + 0xc) = butt;
    node_set_matrix(butt, mat, 1);
    strcpy(name, "face5butt");
    func_0013E469(number, "%d", i);
    if ((int)entry < (int)&D_00319500) { strcat(name, "0"); number[1] = 0; }
    strcat(name, number);
    strcat(name, "light");
    *(int *)(entry + 0x10) = func_00110300(*(int *)(g_cube_puzzle_object + 0x2c), name, 0x18);
    ++i;
    entry += 0xc0;
  } while (entry != &D_0031A940);
  D_0031A944 = -1;
  D_0031A948 = -1;
  D_0031AC44 = 0;
  D_00318D04 = 0;
  D_0031AC50 = 0;
  D_0031AC51 = 0;
  D_0031A954 = 1;
  func_000CB500();
}
#pragma optimize("", on)
