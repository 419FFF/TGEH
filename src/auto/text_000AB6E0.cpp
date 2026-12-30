/* 10 functions from 0x000AB6E0 to 0x000AC229, found by Ghidra. */
#include "common.h"

/* Sets up the game's object and string tables at level start: looks up the
   named objects and their message handles, fills the handle tables, and
   activates the starting objects. */
void func_000AB6E0() {
 extern char D_001D82D0,D_001D82C8,D_001D7AB8,D_001D2B20,D_001D7AAC,D_001D82C0,D_001D82B8,D_001D82B0,D_001D82A8,D_001D82A0,D_001D8298,D_001D8290,D_001D8288,D_001D8274,D_001D8260,D_001D824C,D_001D8238,D_001D8224,D_001D8210,D_001D81FC,D_001D81E8,D_001D81D4,D_001D81C0,D_001D81AC,D_001D8198,D_001D8184,D_001D8170,D_001D8168,D_001D8160,D_001D8158,D_001D8150,D_001D8138,D_001D8120,D_001D8108,D_001D80F8,D_001D80E8,D_001D80F0,D_001D80DC,D_001D80D4,D_001D80CC,D_001D80C0;
 extern int D_003137C8,D_003137F4,D_00308158,D_003135A4,D_003135A8,D_003135AC,D_003135B0,D_003135B4,D_003135B8,D_003135BC,D_00313460,D_00313464,D_00313468,D_0031346C,D_00313470,D_00313474,D_00313478,D_0031347C,D_00313480,D_00313484,D_00313488,D_0031348C,D_00313490,D_00313494,g_spin_obj,D_003137E8,D_003137EC,D_003137F0,D_003137CC,D_0031349C,D_003137C0;
 extern int D_003135A0[],g_spin_angle[]; extern char g_spin_base_matrix[];
 static char D_003137D0;
 extern float float_0_0;
 int func_00100540(...),func_00110300(...),find_object_by_name(...),object_activate(...),func_000F9280(...),node_copy_front_matrix(...),remove_area_link_by_name(...),func_000AC150(...);
 unsigned char func_0009F820(...); float *func_0009C7A0(...);
 float *value; char *p; int i,j; char *m;
 D_003137C8=func_00100540(&D_001D82D0);
 D_003137F4=func_00110300(*(int*)(D_00308158+44),&D_001D82C8,0);
 value=func_0009C7A0(D_00308158,&D_001D7AB8,0);
 if(*value==float_0_0) object_activate(find_object_by_name(&D_001D2B20)); else object_activate(find_object_by_name(&D_001D7AAC));
 if(func_0009F820()&1) object_activate(find_object_by_name(&D_001D2B20));
D_003135A0[0]=func_000F9280(&D_001D82C0);
D_003135A4=func_000F9280(&D_001D82B8);
D_003135A8=func_000F9280(&D_001D82B0);
D_003135AC=func_000F9280(&D_001D82A8);
D_003135B0=func_000F9280(&D_001D82A0);
D_003135B4=func_000F9280(&D_001D8298);
D_003135B8=func_000F9280(&D_001D8290);
D_003135BC=func_000F9280(&D_001D8288);
D_003137D0=(char)0xff;
D_00313460=func_00110300(*(int*)(D_00308158+44),&D_001D8274,0);
D_00313464=func_00110300(*(int*)(D_00308158+44),&D_001D8260,0);
D_00313468=func_00110300(*(int*)(D_00308158+44),&D_001D824C,0);
D_0031346C=func_00110300(*(int*)(D_00308158+44),&D_001D8238,0);
D_00313470=func_00110300(*(int*)(D_00308158+44),&D_001D8224,0);
D_00313474=func_00110300(*(int*)(D_00308158+44),&D_001D8210,0);
D_00313478=func_00110300(*(int*)(D_00308158+44),&D_001D81FC,0);
D_0031347C=func_00110300(*(int*)(D_00308158+44),&D_001D81E8,0);
D_00313480=func_00110300(*(int*)(D_00308158+44),&D_001D81D4,0);
D_00313484=func_00110300(*(int*)(D_00308158+44),&D_001D81C0,0);
D_00313488=func_00110300(*(int*)(D_00308158+44),&D_001D81AC,0);
D_0031348C=func_00110300(*(int*)(D_00308158+44),&D_001D8198,0);
D_00313490=func_00110300(*(int*)(D_00308158+44),&D_001D8184,0);
D_00313494=func_00110300(*(int*)(D_00308158+44),&D_001D8170,0);
g_spin_obj=func_00110300(*(int*)(D_00308158+44),&D_001D8168,0);
D_003137E8=func_00110300(*(int*)(D_00308158+44),&D_001D8160,0);
D_003137EC=func_00110300(*(int*)(D_00308158+44),&D_001D8158,0);
D_003137F0=func_00110300(*(int*)(D_00308158+44),&D_001D8150,0);
 m=g_spin_base_matrix;i=0;j=4;
 do {node_copy_front_matrix(*(int*)((char*)&g_spin_obj+i),m);*(int*)((char*)g_spin_angle+i)=0;m+=64;i+=4;}while(--j);
 D_003137CC=find_object_by_name(&D_001D8138);D_0031349C=find_object_by_name(&D_001D8120);D_003137C0=find_object_by_name(&D_001D8108);
 object_activate(find_object_by_name(&D_001D80F8));
remove_area_link_by_name(&D_001D80E8,&D_001D80F0);
remove_area_link_by_name(&D_001D80E8,&D_001D80DC);
remove_area_link_by_name(&D_001D80E8,&D_001D80D4);
remove_area_link_by_name(&D_001D80E8,&D_001D80CC);
remove_area_link_by_name(&D_001D80C0,&D_001D80DC);
remove_area_link_by_name(&D_001D80C0,&D_001D80F0);
remove_area_link_by_name(&D_001D80C0,&D_001D80CC);
func_000AC150();
}

void func_000ABAC0(void) {
    extern int D_003137C8;
    int func_00100730(...);
    func_00100730(D_003137C8);
}

#pragma optimize("y", on)
void _func_000ABAD0(void)
{
  extern int _D_00313B60, _D_003137F4;
  extern float _D_001D286C;
  int node_get_front_matrix(...); float _func_00131610(...); void _func_0012F120(...); void matrix_set_euler_rotation(...);
  void vec3_sub_in_place(...); void MatrixMultiplyInPlace(...); void vec3_add_to(...); void node_set_matrix(...);
  struct { char a[0x30]; char b[16]; } s;
  __declspec(align(16)) char c[0x40];
  int p;
  float f;
  node_get_front_matrix(_D_00313B60, &p);
  f = _func_00131610(*(int*)(p + 0x20), *(int*)(p + 0x28)) + _D_001D286C;
  _func_0012F120(c);
  matrix_set_euler_rotation(c, 0, *(int*)&f, 0);
  _func_0012F120(s.a);
  vec3_sub_in_place(s.b, _D_003137F4);
  MatrixMultiplyInPlace(s.a, c);
  vec3_add_to(s.b, _D_003137F4);
  node_set_matrix(_D_003137F4, s.a, 0);
}
#pragma optimize("", on)
void func_000ABB80(void)
{
  extern int D_00313B60, D_00313460[];
  extern float D_001D286C;
  int node_get_front_matrix(...); float func_00131610(...); void func_0012F120(...); void matrix_set_euler_rotation(...);
  void vec3_sub_in_place(...); void MatrixMultiplyInPlace(...); void vec3_add_to(...); void node_set_matrix(...);
  struct { char a[0x30]; char b[16]; } s;
  __declspec(align(16)) char c[0x40];
  int p;
  float f;
  node_get_front_matrix(D_00313B60, &p);
  f = func_00131610(*(int*)(p + 0x20), *(int*)(p + 0x28)) + D_001D286C;
  func_0012F120(c);
  matrix_set_euler_rotation(c, 0, *(int*)&f, 0);
  for (unsigned int i = 0; i < 0x38; i += 4) {
    func_0012F120(s.a);
    vec3_sub_in_place(s.b, *(int*)((char*)D_00313460 + i));
    MatrixMultiplyInPlace(s.a, c);
    vec3_add_to(s.b, *(int*)((char*)D_00313460 + i));
    node_set_matrix(*(int*)((char*)D_00313460 + i), s.a, 0);
  }
}

void *memcpy(void *,const void *,unsigned int);
#pragma optimize("p", off)
/*
 * Runs the current swing (mode D_003137D0: 0, 1 or 2 picks which way the rotation goes, -1 is idle). The
 * swing's angle grows from 0 to a right angle as g_game_time reaches D_00313498. Each of the four parts
 * (listed by D_003137C4) gets its base matrix from D_003135C0 turned by that rotation and placed on its object.
 * When the time is up the swing is cleared.
 */
void func_000ABC40(void)
{
  int func_0012F120(...);
  void func_0012FC50(char *, float);
  void func_0012FCF0(char *, float);
  void func_0012FD80(char *, float);
  int func_0012E750(...);
  int func_0012F270(...);
  int func_00130590(...);
  int func_0012F610(...);
  int vec3_local_to_world(...);
  int vec3_sub_in_place(...);
  int func_0012E590(...);
  int node_set_matrix(...);
  extern float D_00313498, g_game_time;
  extern char D_003137D0, D_003137F8;
  extern unsigned char D_003137C4[4];
  extern int *D_003135A0[];
  extern int D_003135C0[][4][4];
  float angle;
  unsigned int part;
  int obj;
  int *src;
  __declspec(align(16)) int m[4][4];
  char rot[64];

  if (D_003137D0 == -1) return;
  func_0012F120(rot);
  angle = 1.0f - (D_00313498 - g_game_time);
  if (angle > 1.0f) angle = 1.0f;
  if (D_003137F8) angle = 1.0f;
  angle *= 1.57079637f;
  switch (D_003137D0) {
    case 0:
      func_0012FC50(rot, angle);
      break;
    case 1:
      func_0012FCF0(rot, angle);
      break;
    case 2:
      func_0012FD80(rot, angle);
      break;
  }
  for (part = 0; part < 4; part++) {
    obj = D_003135A0[D_003137C4[part]][0];
    src = D_003135C0[D_003137C4[part]][0];
    m[0][0] = src[0];
    m[0][1] = src[1];
    m[0][2] = src[2];
    m[0][3] = src[3];
    m[1][0] = src[4];
    m[1][1] = src[5];
    m[1][2] = src[6];
    m[1][3] = src[7];
    m[2][0] = src[8];
    m[2][1] = src[9];
    m[2][2] = src[10];
    m[2][3] = src[11];
    m[3][0] = src[12];
    m[3][1] = src[13];
    m[3][2] = src[14];
    m[3][3] = src[15];
    func_0012E750(m[3]);
    vec3_sub_in_place(m[3], obj + 0xc0);
    func_0012F270(m, rot);
    func_00130590(m);
    func_0012F610(m[3], m);
    func_0012E590(m[3], obj + 0xc0);
    node_set_matrix(obj, m, 0);
    vec3_local_to_world(&D_003135A0[D_003137C4[part]][2], obj, m);
  }
  if (g_game_time > D_00313498) D_003137D0 = -1;
}
#pragma optimize("", on)
char __cdecl _func_000ABE30(int param_1)
{
  extern signed char _D_003137D0;
  extern float g_game_time;
  extern float float_1_0;
  extern float _D_00313498;
  extern unsigned char _D_003137C4[];
  extern char _D_003135C0[];
  extern int **_D_003135A0[];
  extern void __cdecl node_copy_front_matrix(int *, void *);
  extern int __cdecl vec3_local_to_world(void *, int *, void *);
  float values[4];
  unsigned int i;
  unsigned char *out;
  if (_D_003137D0 != (-1))
  {
    return 0;
  }
  _D_00313498 = float_1_0 + g_game_time;
  _D_003137D0 = (signed char) param_1;
  for (i = 0, out = _D_003137C4; i < 8; i++)
  {
    node_copy_front_matrix(*_D_003135A0[i], _D_003135C0 + i * 0x40);
    vec3_local_to_world(values, *_D_003135A0[i], _D_003135C0 + i * 0x40);
    if (values[_D_003137D0] > ((float *) (((char *) (*_D_003135A0[i])) + 0xc0))[_D_003137D0])
    {
      if (param_1 != 2)
      {
        *out++ = (unsigned char) i;
      }
    }
    else if ((param_1 != 0) && (param_1 != 1))
    {
      *out++ = (unsigned char) i;
    }
  }
  return 1;
}

// Animates the four spinning objects: advances each angle (two forward, two backward),
// wraps it to [-pi, pi], builds a rotation about it, applies it to the object's base
// transform and gives the result to the object.
void func_000ABEF0(void)
{
  extern float g_spin_angle[4];
  extern int g_spin_base_matrix[4][4][4];
  extern int g_spin_obj[4];
  int func_0012F120(...);
  int func_0012FD80(...);
  int vec3_sub_in_place(...);
  int MatrixMultiplyInPlace(...);
  int func_0012E590(...);
  int node_set_matrix(...);
  unsigned int i;
  int obj;
  int *src;
  __declspec(align(16)) int m[4][4];
  char rot[64];

  g_spin_angle[0] += 0.01f;
  g_spin_angle[1] -= 0.01f;
  g_spin_angle[2] -= 0.01f;
  g_spin_angle[3] += 0.01f;
  for (i = 0; i < 4; i++) {
    obj = g_spin_obj[i];
    if (g_spin_angle[i] > 3.14159274f) {
      g_spin_angle[i] -= 6.28318548f;
    }
    if (g_spin_angle[i] < -3.14159274f) {
      g_spin_angle[i] += 6.28318548f;
    }
    func_0012F120(rot);
    func_0012FD80(rot, *(int *)&g_spin_angle[i]);
    src = g_spin_base_matrix[i][0];
    m[0][0] = src[0];
    m[0][1] = src[1];
    m[0][2] = src[2];
    m[0][3] = src[3];
    m[1][0] = src[4];
    m[1][1] = src[5];
    m[1][2] = src[6];
    m[1][3] = src[7];
    m[2][0] = src[8];
    m[2][1] = src[9];
    m[2][2] = src[10];
    m[2][3] = src[11];
    m[3][0] = src[12];
    m[3][1] = src[13];
    m[3][2] = src[14];
    m[3][3] = src[15];
    vec3_sub_in_place(m[3], obj + 0xc0);
    MatrixMultiplyInPlace(m, rot);
    func_0012E590(m[3], obj + 0xc0);
    node_set_matrix(obj, m, 0);
  }
}

void __cdecl _func_000AC0A0(void)
{
  extern int _D_003137C8;
  extern void __cdecl _func_001006C0(int);
  extern void __cdecl _func_000ABAD0(void);
  extern void __cdecl _func_000ABC40(void);
  extern void __cdecl _func_000ABB80(void);
  extern void __cdecl _func_000ABEF0(void);
  _func_001006C0(_D_003137C8);
  _func_000ABAD0();
  _func_000ABC40();
  _func_000ABB80();
  _func_000ABEF0();
}

void __cdecl _func_000AC0D0(unsigned char a, unsigned char b, unsigned char c, unsigned char d, unsigned char e) { extern int _D_003135A0, _D_003135C0, _D_003137C0; extern unsigned char _D_003137D0, _D_003137F8; extern int _D_003137C4, _D_003137C5, _D_003137C6, _D_003137C7; extern void __cdecl node_copy_front_matrix(int,void*); extern void __cdecl _func_000ABC40(void); int **src=(int **)&_D_003135A0; char *dst=(char *)&_D_003135C0; do { node_copy_front_matrix(**src,dst); dst+=0x40; ++src; } while ((int)dst<(int)&_D_003137C0); _D_003137D0=a; *(unsigned char *)&_D_003137C4=b; *(unsigned char *)&_D_003137C5=c; *(unsigned char *)&_D_003137C6=d; *(unsigned char *)&_D_003137C7=e; _D_003137F8=1; _func_000ABC40(); _D_003137F8=0; }

void func_000AC150(void)
{
  int *object_get_property(int, void *, int);
  void func_000AC0D0(int, int, int, int, int);
  extern int D_00308158;
  extern char D_001D82E0;
  extern float float_0_0, float_1_0, D_001D29F4;
  extern unsigned char D_003137D0;

  if (*(float *)object_get_property(D_00308158, &D_001D82E0, 0) > float_0_0) {
    func_000AC0D0(0, 1, 2, 5, 6);
    func_000AC0D0(0, 1, 2, 5, 6);
  }
  if (*(float *)object_get_property(D_00308158, &D_001D82E0, 0) > float_1_0) {
    func_000AC0D0(2, 1, 3, 5, 7);
    func_000AC0D0(2, 1, 3, 5, 7);
  }
  if (*(float *)object_get_property(D_00308158, &D_001D82E0, 0) > D_001D29F4) {
    func_000AC0D0(0, 2, 3, 6, 7);
    func_000AC0D0(0, 2, 3, 6, 7);
  }
  D_003137D0 = 0xff;
}

