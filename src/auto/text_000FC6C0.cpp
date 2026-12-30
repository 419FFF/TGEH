/* 47 functions from 0x000FC660 to 0x000FD5F2, found by Ghidra. */
#include "common.h"
#include "xmmintrin.h"
#include "string.h"

union MsgArg { float **p; unsigned char c; };

unsigned char func_000FC6C0(int unused, float **msg)
{
  void func_000AA640(unsigned int *, unsigned int *);
  unsigned int x, y;
  func_000AA640(&x, &y);
  *msg[1] = (float)x;
  *msg[3] = (float)y;
  return 1;
}

unsigned char func_000FC710(undefined4 param_1, int param_2)
{
  int func_000AA6E0(...);
  func_000AA6E0(**(undefined4 **)(param_2 + 4));
  return 1;
}

unsigned char func_000FC730(void)
{
  return 1;
}

char __cdecl _func_000FC740(int a, int *b)
{
 int func_000E1270(int);
 func_000E1270((int)**(float **)(b + 1));
 return 1;
}

unsigned char func_000FC760(unsigned int a,int* p){extern int func_001060A0(...);extern int func_00012D60(...);int* out=(int*)(*p+0x130);out[1]=func_001060A0(*(int*)(p[3]+0x40));out[0]=p[5]+4;func_00012D60(*p,0x1a);return 1;}

unsigned char func_000FC7A0(unsigned int a,int* p){extern int func_001060A0(...);extern int func_00012D60(...);int* out=(int*)(*p+0x130);out[0]=func_001060A0(*(int*)(p[3]+0x40));out[1]=p[5]+4;out[2]=*(int*)p[7];func_00012D60(*p,0x1b);return 1;}

unsigned char func_000FC7E0(unsigned int a,int* p){extern int func_001060A0(...);extern int func_00012D60(...);int* out=(int*)(*p+0x130);out[0]=func_001060A0(*(int*)(p[3]+0x40));out[1]=*(int*)p[5];func_00012D60(*p,0x1c);return 1;}

unsigned char func_000FC820(undefined4 param_1, int *param_2)
{
  int func_00012D60(...);
  *(int *)(*param_2 + 0x130) = param_2[3] + 4;
  func_00012D60(*param_2,0x1e);
  return 1;
}

unsigned char func_000FC850(int unused, float **msg)
{
  extern float door_settle_time, g_game_time, D_00307DF4;
  door_settle_time = g_game_time + *msg[1];
  D_00307DF4 = *msg[3] * 0.01f;
  return 1;
}

char _func_000FC880(void) {
    int func_000493C0(...);
    func_000493C0();
    return 1;
}

void func_000F33B0(int);
void func_000F3250(int);
void func_0009A0D0(int);
static __declspec(noinline) void func_000FC890(int n)
{
  func_000F33B0(n);
  func_000F3250(n);
  func_0009A0D0(2);
}

unsigned char _func_000FC8B0(int unused, int *msg)
{
  extern char D_001D42F0, D_001D7348, D_001DD194, D_001D3B84, D_001DD18C, D_001D3B8C, D_001DD180, D_001D6B04;
  int stricmp_ci(...);
  void func_0009F840(int);
  if (stricmp_ci(**(int **)(msg + 1), &D_001D42F0) == 0) { func_0009F840(0x10); return 1; }
  if (stricmp_ci(**(int **)(msg + 1), &D_001D7348) == 0) { func_0009F840(0x20); return 1; }
  if (stricmp_ci(**(int **)(msg + 1), &D_001DD194) == 0) { func_0009F840(0x40); func_000F33B0(0xb); func_000F3250(0xb); func_0009A0D0(2); return 1; }
  if (stricmp_ci(**(int **)(msg + 1), &D_001D3B84) == 0) { func_0009F840(0x80); func_000F33B0(0xa); func_000F3250(0xa); func_0009A0D0(2); return 1; }
  if (stricmp_ci(**(int **)(msg + 1), &D_001DD18C) == 0) { func_0009F840(0x100); func_000FC890(0x13); return 1; }
  if (stricmp_ci(**(int **)(msg + 1), &D_001D3B8C) == 0) { func_0009F840(0x200); func_000FC890(0xc); return 1; }
  if (stricmp_ci(**(int **)(msg + 1), &D_001DD180) == 0) { func_0009F840(0x400); return 1; }
  if (stricmp_ci(**(int **)(msg + 1), &D_001D6B04) == 0) { func_0009F840(0x800); }
  return 1;
}

/* Script command: sets the float output (args[3]) to 1.0f when the named item (args[1], a
   string) is unlocked by the bit tested with _func_0009F820(); otherwise it is 0.0. */
unsigned char _func_000FCA30(int unused, int *args)
{
    extern char _D_001D42F0, _D_001D7348, _D_001DD194, _D_001D3B84, _D_001DD18C, _D_001D3B8C, _D_001DD1A8, _D_001D3B34, _D_001D2B20, _D_001DD1A0, _D_001D6B04;
    int stricmp_ci(...);
    int _func_0009F820(...);
    **(int **)(args + 3) = 0;
    if (stricmp_ci(**(int **)(args + 1), &_D_001D42F0) == 0) {
        if (_func_0009F820() & 0x10) **(int **)(args + 3) = 0x3f800000;
    } else if (stricmp_ci(**(int **)(args + 1), &_D_001D7348) == 0) {
        if (_func_0009F820() & 0x20) **(int **)(args + 3) = 0x3f800000;
    } else if (stricmp_ci(**(int **)(args + 1), &_D_001DD194) == 0) {
        if (_func_0009F820() & 0x40) **(int **)(args + 3) = 0x3f800000;
    } else if (stricmp_ci(**(int **)(args + 1), &_D_001D3B84) == 0) {
        if (_func_0009F820() & 0x80) **(int **)(args + 3) = 0x3f800000;
    } else if (stricmp_ci(**(int **)(args + 1), &_D_001DD18C) == 0) {
        if (_func_0009F820() & 0x100) **(int **)(args + 3) = 0x3f800000;
    } else if (stricmp_ci(**(int **)(args + 1), &_D_001D3B8C) == 0) {
        if (_func_0009F820() & 0x200) **(int **)(args + 3) = 0x3f800000;
    } else if (stricmp_ci(**(int **)(args + 1), &_D_001DD1A8) == 0) {
        if (_func_0009F820() & 8) **(int **)(args + 3) = 0x3f800000;
    } else if (stricmp_ci(**(int **)(args + 1), &_D_001D3B34) == 0) {
        if (_func_0009F820() & 2) **(int **)(args + 3) = 0x3f800000;
    } else if (stricmp_ci(**(int **)(args + 1), &_D_001D2B20) == 0) {
        if (_func_0009F820() & 1) **(int **)(args + 3) = 0x3f800000;
    } else if (stricmp_ci(**(int **)(args + 1), &_D_001DD1A0) == 0) {
        if (_func_0009F820() & 4) **(int **)(args + 3) = 0x3f800000;
    } else if (stricmp_ci(**(int **)(args + 1), &_D_001D6B04) == 0) {
        if (_func_0009F820() & 0x800) **(int **)(args + 3) = 0x3f800000;
    }
    return 1;
}

unsigned char func_000FCBD0(unsigned int a, int *p){int func_001060A0(...);int func_00012D60(...);int *out=(int*)(*p+0x130);*out=func_001060A0(*(int*)(p[3]+0x40));func_00012D60(*p,0x22);return 1;}

unsigned char func_000FCC00(unsigned int a,int* p){extern int func_001060A0(...);extern int func_00012D60(...);int* out=(int*)(*p+0x130);out[0]=func_001060A0(*(int*)(p[3]+0x40));out[1]=*(int*)p[7];out[2]=p[5]+4;func_00012D60(*p,0x23);return 1;}

/*
 * Sets up the three marker objects (D_00324884, D_0032485C, D_00324888) once all three have their models
 * loaded: each model is shown, reset to an identity matrix, and hidden again if its saved flag bit 0 was
 * set. Returns 1 when they were set up, 0 while a model is still loading.
 */
char func_000FCC40(void)
{
  char _func_000F8580(int);
  int node_set_enabled(int, int);
  int _func_0002D030(int);
  int _func_0012F120(void *);
  int node_set_matrix(int, void *, int);
  int node_commit_matrix(int);
  int _func_0009D9E0(int);
  int _func_000F8FA0(int);
  extern int D_00324884, D_0032485C, D_00324888;
  unsigned int flagsB, flagsA, flagsC;
  __declspec(align(16)) char matrix[64];

  if (_func_000F8580(*(int *)(D_00324884 + 0x2c)) &&
      _func_000F8580(*(int *)(D_0032485C + 0x2c)) &&
      _func_000F8580(*(int *)(D_00324888 + 0x2c))) {
    flagsA = *(unsigned short *)(*(int *)(D_00324884 + 0x2c) + 0x20);
    flagsB = *(unsigned short *)(*(int *)(D_0032485C + 0x2c) + 0x20);
    flagsC = *(unsigned short *)(*(int *)(D_00324888 + 0x2c) + 0x20);
    node_set_enabled(*(int *)(D_00324884 + 0x2c), 1);
    node_set_enabled(*(int *)(D_0032485C + 0x2c), 1);
    node_set_enabled(*(int *)(D_00324888 + 0x2c), 1);
    _func_0002D030(D_00324884);
    _func_0002D030(D_0032485C);
    _func_0002D030(D_00324888);
    _func_0012F120(matrix);
    node_set_matrix(*(int *)(D_00324884 + 0x2c), matrix, 0);
    node_commit_matrix(*(int *)(D_00324884 + 0x2c));
    node_set_matrix(*(int *)(D_0032485C + 0x2c), matrix, 0);
    node_commit_matrix(*(int *)(D_0032485C + 0x2c));
    node_set_matrix(*(int *)(D_00324888 + 0x2c), matrix, 0);
    node_commit_matrix(*(int *)(D_00324888 + 0x2c));
    _func_0009D9E0(D_00324884);
    _func_0009D9E0(D_0032485C);
    _func_0009D9E0(D_00324888);
    if (flagsA & 1)
      node_set_enabled(*(int *)(D_00324884 + 0x2c), 0);
    if (flagsB & 1)
      node_set_enabled(*(int *)(D_0032485C + 0x2c), 0);
    if (flagsC & 1)
      node_set_enabled(*(int *)(D_00324888 + 0x2c), 0);
    _func_000F8FA0(D_00324884);
    _func_000F8FA0(D_0032485C);
    _func_000F8FA0(D_00324888);
    return 1;
  }
  return 0;
}

static inline void unlinkObject(int obj)
{
  void node_unlink(int, int);
  node_unlink(**(int **)(obj + 0x2c), obj);
}

unsigned char func_000FCE40(void)
{
  struct Node { char unk0[0x2c]; int *link; static __forceinline void detach(Node *const &n) { void node_unlink(int, Node *); node_unlink(*n->link, n); } };
  struct Holder { char unk0[0x2c]; Node *node; };
  extern int D_00324884, D_0032485C, D_00324888;
  int _func_000F8FA0(int);

  Holder *h;
  h = (Holder *)D_00324884;
  if (h->node->link) Node::detach(h->node);
  h = (Holder *)D_0032485C;
  if (h->node->link) Node::detach(h->node);
  h = (Holder *)D_00324888;
  if (h->node->link) Node::detach(h->node);
  _func_000F8FA0(D_00324884);
  _func_000F8FA0(D_0032485C);
  _func_000F8FA0(D_00324888);
  return 1;
}

char func_000FCED0(void *param_1, int *param_2)
{
  int find_area_by_name(int);
  int func_000F8870(int);
  func_000F8870(find_area_by_name(*(int *)*(int **)((char *)param_2 + 4)));
  return 1;
}

char func_000FCEF0(void *param_1, int *param_2)
{
  int find_area_by_name(int);
  int func_000F86E0(int);
  func_000F86E0(find_area_by_name(*(int *)*(int **)((char *)param_2 + 4)));
  return 1;
}

unsigned char func_000FCF10(void *param_1, int *param_2)
{
  int find_area_by_name(int);
  char func_000F8610(int);
  return func_000F8610(find_area_by_name(*(int *)param_2[1])) != 0;
}

unsigned char func_000FCF30(void)
{
  int Camera_UpdateRooms(...);
  Camera_UpdateRooms(1, 0);
  return 1;
}

unsigned char func_000FCF40(undefined4 param_1, int *param_2)
{
  int func_00012D60(...);
  *(int *)(*param_2 + 0x130) = param_2[3] + 4;
  func_00012D60(*param_2,0x25);
  return 1;
}

unsigned char func_000FCF70(undefined4 param_1, int *param_2)
{
  int func_00012D60(...);
  *(int *)(*param_2 + 0x130) = param_2[3] + 4;
  func_00012D60(*param_2,0x24);
  return 1;
}

#pragma optimize("y", on)
unsigned char func_000FCFA0(int unused, int *msg)
{
  void node_copy_front_matrix(int, void *);
  unsigned int floor_float_to_int(int);
  void func_00115E70(int, int, void *);
  extern float g_time;
  __m128 dummy = _mm_setzero_ps();
  __m128 matrix[4];
  int obj = *(int *)(*msg + 0x2c);
  int state = *(int *)(obj + 0x158);
  node_copy_front_matrix(obj, matrix);
  float saved = g_time;
  for (unsigned int i = 0; i < floor_float_to_int(*(int *)msg[3]); ++i) {
    func_00115E70(state, obj, matrix);
    g_time += 1.0f / 60.0f;
  }
  *(float *)(*(int *)(obj + 0x158) + 0x168) = -1.0f;
  g_time = saved;
  return 1;
}
#pragma optimize("", on)

// _func_000FD040 - complex pointer dereference with conditions
unsigned char func_000FD040(int param_1, int *param_2)
{
  extern int D_003281F0;
  extern int D_003281E4;
  int particle_system_stop(...);
  int obj = *(int *)(*param_2 + 0x2c);
  if (*(unsigned char *)(obj + 0x22) == D_003281F0) {
    unsigned short *entry = *(unsigned short **)(obj + 0x158);
    if (entry) {
      if (*entry == D_003281E4) {
        particle_system_stop(entry);
        return 1;
      }
      *(unsigned char *)(entry + 0x26) = 0;
    }
  }
  return 1;
}

// _func_000FD080 - similar to FD040 but different conditions and helper call
unsigned char func_000FD080(int param_1, int *param_2)
{
  extern int D_003281F0;
  extern int D_003281E4;
  int particle_system_restart(...);
  unsigned short *puVar1;
  
  if (*(unsigned char *)(*(int *)(*param_2 + 0x2c) + 0x22) == D_003281F0) {
    puVar1 = *(unsigned short **)(*(int *)(*param_2 + 0x2c) + 0x158);
    if (*puVar1 == D_003281E4) {
      particle_system_restart(puVar1);
      return 1;
    }
    *(unsigned char *)(puVar1 + 0x26) = 1;
  }
  return 1;
}

unsigned char func_000FD0C0(int unused, float **msg)
{
  extern unsigned char D_00310774[];
  *(unsigned short *)(D_00310774 + (unsigned int)*msg[1] * 0x2b4) |= 1 << ((unsigned int)*msg[3] - 1);
  return 1;
}

unsigned char func_000FD100(int unused, float **msg)
{
  extern unsigned char D_00310776[];
  *(unsigned short *)(D_00310776 + (unsigned int)*msg[1] * 0x2b4) |= 1 << ((unsigned int)*msg[3] - 1);
  return 1;
}

// _func_000FD140 - calls func_0002D030(g_player) then func_0007CED0(), returns 1
unsigned char func_000FD140(void)
{
  int func_0002D030(...);
  extern undefined4 g_player;
  int func_0007CED0(...);
  func_0002D030(g_player);
  func_0007CED0();
  return 1;
}

// _func_000FD160 - calls func_0007CF70(), returns 1
unsigned char func_000FD160(void)
{
  int func_0007CF70(...);
  func_0007CF70();
  return 1;
}

// _func_000FD170 - conditional pointer traversal based on D_003080AC
unsigned char func_000FD170(int a, int *p)
{
    extern int D_003080AC;
    extern char D_00307CC8[];
    void Level_Load(char *);
    if (D_003080AC == 1) {
        Level_Load(**(char ***)(p + 1));
        return 1;
    }
    char *src = **(char ***)(p + 1);
    char *dst = D_00307CC8;
    char c;
    do {
        c = *src++;
        *dst++ = c;
    } while (c);
    return 1;
}

// _func_000FD1B0 - complex function with pointer arithmetic and multiple calls
unsigned char func_000FD1B0(unsigned int a,int* p){extern int func_001060A0(...);extern int func_00012D60(...);int* out=(int*)(*p+0x130);out[1]=func_001060A0(*(int*)(p[3]+0x40));out[0]=*(int*)p[5];func_00012D60(*p,0x27);return 1;}

unsigned char func_000FD1F0(int unused, int **args)
{
    void mesh_set_subtree_field_124(int, unsigned int);
    mesh_set_subtree_field_124(*(int *)(*args + 0x2c / 4), (unsigned int)*(float *)args[3]);
    return 1;
}

unsigned char func_000FD220(unsigned int a,int* p){extern int func_001060A0(...);extern int func_00012D60(...);int* out=(int*)(*p+0x130);out[0]=func_001060A0(*(int*)(p[3]+0x40));out[1]=p[5]+4;out[2]=*(int*)p[7];func_00012D60(*p,0x29);return 1;}

int _func_000F8580(int);
unsigned char _func_000FD260(void *a, int *b)
{
  int new_var;
  int new_var3;
  long new_var2;
  unsigned char new_var4;
  new_var = *b;
  new_var2 = 0;
  new_var3 = _func_000F8580(*((int *) (new_var + 0x2c)));
  new_var4 = (new_var2, new_var3);
  return new_var4 != 0;
}

unsigned char func_000FD280(int unused, float **args)
{
    void func_000688D0(unsigned int, unsigned int);
    func_000688D0((unsigned int)*args[1], (unsigned int)*args[3]);
    return 1;
}

unsigned char func_000FD2B0(int param_1)
{
  *(unsigned int *)(param_1 + 0x18) = *(unsigned short *)(*(int *)(param_1 + 0x10) + 6);
  return 1;
}

unsigned char func_000FD2D0(int unused, int *args)
{
  extern int g_player, D_003080B0, D_00307D00, D_00307CFC;
  **(int **)(args + 1) = 0xbf800000;
  if (g_player == D_003080B0) **(int **)(args + 1) = 0;
  if (g_player == D_00307D00) **(int **)(args + 1) = 0x3f800000;
  if (g_player == D_00307CFC) **(int **)(args + 1) = 0x40000000;
  return 1;
}

unsigned char func_000FD330(unsigned int a,int* p){extern float float_0_0;extern int find_area_by_name(int);extern int func_0008EAD0(...);int v=find_area_by_name(*(int*)p[3]);volatile bool b=true;if((long double)float_0_0==(long double)*(float*)p[5])b=false;func_0008EAD0(p[1],v,*(volatile int*)&b,*(int*)p[7]);return 1;}

unsigned char func_000FD380(int unused, float **msg)
{
  void func_0008EBB0(int, bool, float *);
  float v[4];
  bool flag = *msg[3] != 0.0f;
  v[0] = *msg[5];
  v[1] = *msg[7];
  v[2] = *msg[9];
  v[3] = *msg[11];
  func_0008EBB0((int)msg[1], flag, v);
  return 1;
}

unsigned char func_000FD3E0(int unused, float **msg)
{
  extern int D_00313B54, D_00308158;
  extern char D_001D3758[];
  extern unsigned int D_0031077C[];
  float *object_get_property(int, char *, int);
  int i = (int)*msg[1];
  if (D_00313B54 - 3 == i) {
    *msg[3] = *object_get_property(D_00308158, D_001D3758, 0);
    return 1;
  }
  *msg[3] = (float)((*(unsigned int *)((char *)D_0031077C + i * 0x2b4) >> 4) & 0xf);
  return 1;
}

unsigned char _func_000FD450(int unused, float **msg)
{
    extern unsigned char D_00311512;
    extern int D_00313B54;
    extern int D_00308158;
    extern char D_001D3758;
    extern unsigned int D_0031077C[];
    float *func_0009C7A0(int, char *, int);
    float sum;
    unsigned int *p;
    int i;
    int n;
    if (D_00311512 & 0x10) {
        *msg[1] = 36.0f;
        return 1;
    }
    sum = 0.0f;
    i = 3;
    p = D_0031077C;
    n = 6;
    do {
        if (D_00313B54 == i)
            sum += *func_0009C7A0(D_00308158, &D_001D3758, 0);
        else
            sum += (float)((*p >> 4) & 0xf);
        i++;
        p += 0xad;
    } while (--n);
    *msg[1] = sum;
    return 1;
}

unsigned char func_000FD46F(int a, float **msg)
{
  extern int D_00313B54;
  extern int D_00308158;
  extern char D_001D3758;
  extern unsigned int D_0031077C[];
  float *func_0009C7A0(int, char *, int);
  float sum;
  unsigned int *p;
  int i;
  int n;
  int new_var;
  sum = 0.0f;
  i = 3;
  p = D_0031077C;
  n = 6;
  do
  {
    if (D_00313B54 == i)
    {
      new_var = D_00308158;
      sum += *func_0009C7A0(new_var, &D_001D3758, 0);
    }
    else
    {
      sum += (float) (((*p) >> 4) & 0xf);
    }
    i++;
    p += 0xad;
  }
  while (--n);
  if (i)
  {
    *msg[1] = sum;
    return 1;
  }
  else
  {
    *msg[1] = sum;
    return 1;
  }
}

unsigned char func_000FD500(void)
{
  int func_0005F310(...);
  func_0005F310(0);
  return 1;
}

unsigned char func_000FD510(int unused, int **msg)
{
  extern int D_002EEA60[10];
  int *find_area_by_name(char *);
  char buffer[512];
  char name[64];
  strcpy(buffer, *(char **)msg[1]);
  char *p = buffer;
  for (int i = 0; i < 10; i++)
    memset(&D_002EEA60[i], 0, sizeof(int));
  int *out = D_002EEA60;
  for (;;) {
    char c = *p;
    if (c) {
      char *dst = name;
      do {
        if (c == '-')
          break;
        ++p;
        *dst++ = c;
        c = *p;
        *dst = 0;
      } while (c);
    }
    int *entry = find_area_by_name(name);
    if (entry)
      *out++ = entry[0x38];
    if (!*p)
      break;
    ++p;
  }
  return 1;
}

unsigned char func_000FD5D0(int unused, int **msg)
{
  int floor_float_to_int(int);
  void func_000F3250(int);
  void func_0009A0D0(int);
  func_000F3250(floor_float_to_int(*msg[1]));
  func_0009A0D0(2);
  return 1;
}

    


extern undefined4 float_0_0;
extern undefined4 D_001D290C;

