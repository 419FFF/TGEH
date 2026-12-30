/* 15 functions from 0x00011E30 to 0x00012DBA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

// Builds the 4x3 transform for a node from its Euler angles (angles[0] = distance, [1] = pitch,
// [2] = yaw) and the parent transform `parent`. Writes the three basis vectors (right, up, back)
// into the matrix's rows and the rotated position into its translation row.
void func_00011E30(int parent, int *matrix, int *angles_in)
{
  int func_0012F120(...);
  float Sin(float);
  float Cos(float);
  int vec3_scale(void *, void *, float);
  int vec3_local_to_world(...);
  float func_0012EA60(void *);
  int vec3_rotate(...);
  struct Vec3 {
    float x, y, z;
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
  };
  struct Vec4 { float x, y, z, w; };
  float *angles = (float *)angles_in;
  Vec3 right, up, back;
  Vec4 forward, pos, scaled;

  func_0012F120(matrix);
  forward.x = Sin(angles[1]) * Cos(angles[2]);
  forward.y = Cos(angles[1]);
  forward.z = Sin(angles[1]) * Sin(angles[2]);
  vec3_scale(&scaled, &forward, angles[0]);
  vec3_local_to_world(&pos, &scaled, parent);
  matrix[0xc] = *(int *)&pos.x;
  matrix[0xd] = *(int *)&pos.y;
  matrix[0xe] = *(int *)&pos.z;
  up.Set(-Cos(angles[1]) * Cos(angles[2]),
         Sin(angles[1]),
         -Cos(angles[1]) * Sin(angles[2]));
  func_0012EA60(&up);
  vec3_scale(&back, &forward, -1.0f);
  vec3_rotate(&back, parent);
  func_0012EA60(&back);
  right.Set(-(Sin(angles[1]) * Sin(angles[2])),
            0.0f,
            Sin(angles[1]) * Cos(angles[2]));
  func_0012EA60(&right);
  vec3_rotate(&right, parent);
  vec3_rotate(&up, parent);
  matrix[0] = *(int *)&right.x;
  matrix[1] = *(int *)&right.y;
  matrix[2] = *(int *)&right.z;
  matrix[4] = *(int *)&up.x;
  matrix[5] = *(int *)&up.y;
  matrix[6] = *(int *)&up.z;
  matrix[8] = *(int *)&back.x;
  matrix[9] = *(int *)&back.y;
  matrix[10] = *(int *)&back.z;
}

void object_reparent_node(int param_1, undefined4 param_2)
{
  int node_unlink(...);
  int node_link(...);
  int func_000F8FA0(...);
  node_unlink(*(int *)(param_1 + 0x2c),**(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c));
  node_link(param_2,*(undefined4 *)(param_1 + 0x2c),8);
  func_000F8FA0(param_1);
  return;
}

extern float D_001D286C;
extern float D_001D2868;
extern float D_001D2874;
float func_00012070(float a, float b)
{
    float d = b - a;
    if (b >= a) {
        if (d >= D_001D286C)
            return d - D_001D2868;
    } else {
        if (d <= D_001D2874)
            return d + D_001D2868;
    }
    return d;
}

void object_start_reaction_timer(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int func_00099E70(...);
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined1 *)(param_1 + 0x25) = 1;
  func_00099E70(param_1 + 0x20,param_3,param_4);
  return;
}

void func_000120E0(int param_1)
{
  int func_00099EB0(...);
  extern float frame_time;
  extern float float_0_0;
  if (*(int *)(param_1 + 0x14) != -0x40800000) {
    if ((*(float *)(param_1 + 0x14) -= frame_time) < float_0_0) {
      *(char *)(param_1 + 0x25) = 0;
      func_00099EB0(param_1 + 0x20);
    }
  }
}

// Sweeps the player's oriented box (transformed by the player's rotation) against the object's box.
// If they overlap and the player is free to be hit, marks the player as hit by obj (state at +0x174),
// clears its three state blocks and calls the three per-part handlers. Returns 1 on overlap, 0 otherwise.
unsigned char func_00012120(int obj, int *pos, int *arg, int transform, unsigned char c)
{
 extern int g_player, D_003251B8, D_00325200, D_00325150;
 void MatrixStore(void *,int);
 void func_0012F7A0(int *,int);
 void node_copy_front_matrix(int,void *);
 void func_0012F310(void *,void *);
 void matrix_multiply(void *,void *,void *);
 unsigned char obb_overlap_test(int *,void *,int *);
 void func_00107C40(int,int,int);
 int pv[4]; int *p=pv;
 int v[10];
 int *half_extents=v, *box_extents=v+7, *delta=v+4;
 __declspec(align(16)) char m[64], n[64], t[64];
 box_extents[0]=arg[0]; box_extents[1]=arg[1]; box_extents[2]=arg[2];
 MatrixStore(n,transform);
 p[0]=pos[0]; p[1]=pos[1]; p[2]=pos[2];
 func_0012F7A0(p,transform);
 ((int*)n)[12]=p[0]; ((int*)n)[13]=p[1]; ((int*)n)[14]=p[2];
 node_copy_front_matrix(*(int*)(g_player+0x2c),m);
 half_extents[0]=*(int*)(g_player+0xe8); half_extents[1]=*(int*)(g_player+0xec); half_extents[2]=*(int*)(g_player+0xf0);
 func_0012F7A0(half_extents,(int)m);
 ((int*)m)[12]=half_extents[0]; ((int*)m)[13]=half_extents[1]; ((int*)m)[14]=half_extents[2];
 delta[0]=*(int*)(g_player+0xf4); delta[1]=*(int*)(g_player+0xf8); delta[2]=*(int*)(g_player+0xfc);
 func_0012F310(t,m);
 matrix_multiply(m,n,t);
 if(obb_overlap_test(delta,m,box_extents)) {
 int *out=(int*)g_player;
 char flag=*((char*)out+0x175);
 out+=0x150/4;
 if(flag==0 && *(char*)((int)out+0x24)==0) {
 for(int i=0;i<11;i++)out[i]=0;
 *(char*)(g_player+0x174)=1;
 *(int*)(g_player+0x160)=obj;
 *(int*)(g_player+0x178)=*(char*)(obj+0x13)==5;
 out=(int*)(g_player+0x150);
 out[0]=p[0];out[1]=p[1];out[2]=p[2];
 *(float*)(g_player+0x168)=(float)c;
 func_00107C40(D_003251B8,g_player,obj);
 func_00107C40(D_00325200,g_player,obj);
 func_00107C40(D_00325150,g_player,obj);
 } return 1;
 } return 0;
}

unsigned char _func_00012360(int obj, int *pos, int a, int b, unsigned char c)
{
    extern int g_player, D_003251B8, D_00325200, D_00325150;
    extern void _func_0012F7A0(int *, int);
    extern void node_copy_front_matrix(int, void *);
    extern unsigned char _func_00113380(int *, int, int *, int);
    extern void _func_00107C40(int, int, int);
    int v[8];
    __declspec(align(16)) char buf[0x40];
    int *p = v;
    int *q = v + 4;
    p[0] = pos[0]; p[1] = pos[1]; p[2] = pos[2];
    _func_0012F7A0(p, b);
    node_copy_front_matrix(*(int *)(g_player + 0x2c), buf);
    q[0] = *(int *)(g_player + 0xe8);
    q[1] = *(int *)(g_player + 0xec);
    q[2] = *(int *)(g_player + 0xf0);
    _func_0012F7A0(q, (int)buf);
    if (_func_00113380(p, a, q, g_player + 0xf4)) {
        int *d = (int *)g_player;
        char flag = *((char *)d + 0x175);
        d += 0x150 / 4;
        if (flag == 0 && *(char *)((int)d + 0x24) == 0) {
            for (int i = 0; i < 11; i++)
                d[i] = 0;
            *(char *)(g_player + 0x174) = 1;
            *(int *)(g_player + 0x160) = obj;
            *(int *)(g_player + 0x178) = *(char *)(obj + 0x13) == 5;
            d = (int *)(g_player + 0x150);
            d[0] = p[0]; d[1] = p[1]; d[2] = p[2];
            *(float *)(g_player + 0x168) = (float)c;
            _func_00107C40(D_003251B8, g_player, obj);
            _func_00107C40(D_00325200, g_player, obj);
            _func_00107C40(D_00325150, g_player, obj);
        }
        return 1;
    }
    return 0;
}

#pragma optimize("y", on)
/* Checks whether the player is touching object obj (its box, at scale) along the
 * given path. If so, the player is caught: it is latched to obj with the hit point,
 * and obj's property hook is read. Otherwise, a hit on an object of the same name
 * is handled by func_00012120. Returns 1 when the player was caught. */
unsigned char func_000124E0(int obj, undefined4 mtx, undefined4 name, float scale)
{
  int func_00110300(...);
  int func_00115100(...);
  int node_copy_front_matrix(...);
  int object_get_property(...);
  extern undefined D_001D2878;
  int _ftol2(...);
  unsigned char func_00012120(int, int *, int *, int, unsigned char);
  extern undefined4 g_player;
  int func_0012F7A0(...);
  int mesh_get_bone_matrix(...);
  int func_0012F310(...);
  int func_0012F120(...);
  int MatrixStore(...);
  extern undefined D_002EAFC0;
  extern undefined4 D_002EB000;
  extern undefined4 D_002EB004;
  extern undefined4 D_002EB008;
  int MatrixMultiplyInPlace(...);
  unsigned char obb_overlap_test(int *,void *,int *);
  char cVar1;
  unsigned int uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  unsigned char uVar6;
  byte bVar7;
  int v[11]; int *p=v, *sv=v+4, *q=v+7;
  __declspec(align(16)) int t[16], b[16], m[16], n[16];
  
  bVar7 = 0;
  if ((*(char *)(obj + 0x175) == '\0') && (*(char *)(obj + 0x174) == '\0')) {
    iVar3 = func_00110300(*(undefined4 *)(obj + 0x2c),name,0x18);
    iVar4 = func_00115100(*(undefined4 *)(obj + 0x98),name);
    if (iVar4 != -1) {
      node_copy_front_matrix(*(undefined4 *)(g_player + 0x2c),m);
      q[0] = *(undefined4 *)(g_player + 0xe8);
      q[1] = *(undefined4 *)(g_player + 0xec);
      q[2] = *(undefined4 *)(g_player + 0xf0);
      func_0012F7A0(&q[0],m);
      m[12] = q[0];
      m[13] = q[1];
      m[14] = q[2];
      mesh_get_bone_matrix(*(undefined4 *)(obj + 0x98),iVar4,b);
      p[0] = b[12];
      p[1] = b[13];
      p[2] = b[14];
      func_0012F7A0(&p[0],mtx);
      *(float *)&sv[0] = scale;
      *(float *)&sv[1] = scale;
      *(float *)&sv[2] = scale;
      func_0012F310(t,m);
      func_0012F120(n);
      n[12] = p[0];
      n[13] = p[1];
      n[14] = p[2];
      MatrixStore(((undefined *)&D_002EAFC0),n);
      D_002EB000 = sv[0];
      D_002EB004 = sv[1];
      D_002EB008 = sv[2];
      MatrixMultiplyInPlace(n,t);
      cVar1 = obb_overlap_test(&sv[0],n,(int *)(g_player + 0xf4));
      if (cVar1 != '\0') {
        if (*(char *)(g_player + 0x175) == '\0') {
          memset((void *)(g_player+0x150),0,44);
          *(undefined1 *)(g_player + 0x174) = 1;
          *(int *)(g_player + 0x160) = obj;
          *(undefined4 *)(g_player + 0x178) = 0;
          puVar5 = (undefined4 *)(g_player + 0x150);
          puVar5[0] = p[0]; puVar5[1] = p[1]; puVar5[2] = p[2];
          puVar5 = (undefined4 *)object_get_property(obj,((undefined *)&D_001D2878),0);
          if (puVar5 != (undefined4 *)0x0) {
            *(undefined4 *)(g_player + 0x168) = *puVar5;
          }
          return 1;
        }
      }
        } else {
      if (iVar3 != 0) {
        node_copy_front_matrix(iVar3,t);
        iVar4 = object_get_property(obj,((undefined *)&D_001D2878),0);
        if (iVar4 != 0) {
          uVar2 = (unsigned char)(int)*(float *)iVar4;
        }
        else { uVar2 = 1; }
        uVar6 = func_00012120(obj,(int *)iVar3,(int *)(iVar3 + 0x10),(int)t,uVar2);
        return uVar6;
      }
        }
  }
  return 0;
}
#pragma optimize("", on)

void func_000127A0(void)
{
  extern unsigned int D_003104B4;
  extern int *g_objects[];
  extern float D_001D2888;
  int node_get_front_matrix(int, int *);
  float func_0012E870(int, int);
  void object_activate(int *);
  unsigned int i, j;
  int a, b;
  for (i = 0; i < D_003104B4; i++) {
    if (*((char *)g_objects[i] + 0x13) == 0x19) {
      node_get_front_matrix(*(int *)((char *)g_objects[i] + 0x2c), &a);
      for (j = 0; j < D_003104B4; j++) {
        char *o = (char *)g_objects[j];
        if (o && o[0x13] == 0x30) {
          node_get_front_matrix(*(int *)(o + 0x2c), &b);
          if (func_0012E870(a + 0x30, b + 0x30) < D_001D2888) {
            object_activate(g_objects[i]);
            o = (char *)g_objects[j];
            *(short *)(o + 0x144 + *(int *)(o + 0x140) * 2) = (short)i;
            *(int *)(o + 0x140) = *(int *)(o + 0x140) + 1;
            break;
          }
        }
      }
    }
  }
}

void _func_00012890(int param_1)
{
  extern unsigned int _D_002EAF90[];
  int i;
  if ((*(unsigned char *)(param_1 + 0x11) & 0x10) == 0) {
    for (i = 0; i < 10; ++i) {
      if (_D_002EAF90[i] == 0) {
        _D_002EAF90[i] = param_1;
        *(unsigned short *)(param_1 + 0x10) = (*(unsigned short *)(param_1 + 0x10) & 0xffcf) | 0x1000;
        return;
      }
    }
  }
}

extern unsigned int _D_002EAF90[10];
extern float _D_001D286C, _D_001D2868, _D_001D2874;
extern float frame_time, float_0_0;
int func_00099EB0(int);
void _func_000128D0(int param_1)
{
  int i;
  if ((*(unsigned char *)(param_1 + 0x11) & 0x10) != 0) {
    for (i = 0; i < 10; ++i) {
      if (_D_002EAF90[i] == (unsigned int)param_1) {
        _D_002EAF90[i] = 0;
        *(unsigned char *)(param_1 + 0x11) &= 0xef;
        return;
      }
    }
  }
}

static __declspec(noinline) unsigned char func_00012900(int esi){extern int D_00307DF8;extern void* D_001E3624[];int func_00131310(...);int object_play_anim_range(int,int,int,int,float);int func_000120E0(...),func_000F8FA0(...);if(*(int*)(esi+0x5c)){int n=func_00131310();if(n%50==0)object_play_anim_range(**(int**)(esi+0x5c),1,0,5,25.0f);}if(*(unsigned char*)(esi+0x12)==1&&*(unsigned char*)(esi+0x175))func_000120E0(esi+0x150);if(D_00307DF8==esi)return 1;unsigned short flags=*(unsigned short*)(esi+0x10);if(!(flags&0x10)&&!(flags&0x800)){unsigned char state=*(unsigned char*)(esi+0x15);void(*f)(int)=(void(*)(int))D_001E3624[state*3];if(f){int old=**(int**)(*(int*)(esi+0x2c)+0x2c);f(esi);int cur=**(int**)(*(int*)(esi+0x2c)+0x2c);if(cur!=old)func_000F8FA0(esi);}}return 0;}

// Per-frame update of the player's surroundings: places the player's probe with
// the player, ticks the countdown timers in _D_00307DC0, and runs the touch
// callbacks of the objects near the player in the active zone.
void _func_000129B0(void)
{
  extern char _D_002EB02C, _D_002EB02D, _D_002EAF8C, _D_002EB02E;
  extern int g_player, _D_00307CE8, _D_00307DB8, _D_00307DC0, _D_00307DC4, g_scene;
  extern float _D_002EB020, _D_001D288C;
  extern void *_D_001E3624[];
  int node_get_front_matrix(int, int *);
  int func_0012F5B0(void *, int, int);
  int vec3_add(void *, void *, int);
  int func_001060F0(void);
  int node_get_scene(int);
  unsigned char func_000F8580(int);
  int func_00049D90(void);
  int func_000F8FA0(int);
  struct ObjNode { ObjNode *next; int unk4; int obj; };
  int playerMatrix;
  float relPos[3];
  int nearby[200];

  if (_D_002EB02C != 0) return;
  node_get_front_matrix(*(int *)(g_player + 0x2c), &playerMatrix);
  func_0012F5B0(relPos, g_player + 0xe8, playerMatrix);
  relPos[1] -= *(float *)(g_player + 0xf8);
  vec3_add(&_D_00307CE8, relPos, playerMatrix + 0x30);
  _D_00307DB8 = 0;
  _D_002EB02D = 0;
  if (_D_002EAF8C != 0) {
    _D_002EAF8C = 0;
    func_000127A0();
  }
  _D_002EB020 += frame_time;
  func_001060F0();
  for (int j = 0; j != _D_00307DC4; j++) {
    if (*(float *)(_D_00307DC0 + j * 8 + 4) > _D_001D288C) {
      *(float *)(_D_00307DC0 + j * 8 + 4) -= frame_time;
      if (*(float *)(_D_00307DC0 + j * 8 + 4) < float_0_0)
        *(unsigned int *)(_D_00307DC0 + j * 8 + 4) = 0xc0000000;
    }
  }
  _D_002EB02E = 0;
  unsigned char hitAny = 0;
  int root = node_get_scene(*(int *)(g_player + 0x2c));
  for (unsigned int i = 0; i < *(unsigned int *)(g_scene + 0xe4); i++) {
    if (*(unsigned int *)(g_scene + i * 8 + 0xec) > 1) break;
    int actor = *(int *)(g_scene + i * 8 + 0xe8);
    if (func_000F8580(*(int *)(actor + 0xe0)) && *(unsigned char *)(actor + 0x28c)) {
      unsigned int count = 0;
      for (ObjNode *n = *(ObjNode **)(actor + 0x294); n; n = n->next) {
        if (!(*(unsigned char *)(n->obj + 0x11) & 0x10))
          nearby[count++] = n->obj;
      }
      for (unsigned int k = 0; k < count; k++) {
        if (func_00012900(nearby[k])) hitAny = 1;
      }
      ObjNode *entry = *(ObjNode **)(actor + 0x2a0);
      while (entry) {
        ObjNode *next = entry->next;
        int other = entry->obj;
        if (actor == g_scene && *(char *)(other + 0x13) == 4 && *(int *)(other + 0x118) == 1 &&
            (*(int *)(other + 0x114) == 0 || *(int *)(other + 0x114) == 6))
          _D_002EB02E = 1;
        void (*onTouch)(int) = (void (*)(int))_D_001E3624[*(unsigned char *)(other + 0x15) * 3];
        if (onTouch) onTouch(other);
        entry = next;
      }
    }
  }
  for (unsigned int l = 0; l < 2; l++) {
    ObjNode *list = l == 0 ? *(ObjNode **)(g_scene + 0x2a0) : *(ObjNode **)(g_scene + 0x2d0);
    while (list && !_D_002EB02E) {
      int other = list->obj;
      if (*(char *)(other + 0x13) == 4 && *(int *)(other + 0x118) == 1 &&
          (*(int *)(other + 0x114) == 0 || *(int *)(other + 0x114) == 6))
        _D_002EB02E = 1;
      list = list->next;
    }
  }
  for (unsigned int m = 0; m < 10; m++) {
    if (_D_002EAF90[m] && func_00012900(_D_002EAF90[m])) hitAny = 1;
  }
  func_00049D90();
  if (hitAny) {
    int player = g_player;
    node_get_scene(*(int *)(player + 0x2c));
    void (*onTouch)(int) = (void (*)(int))_D_001E3624[*(unsigned char *)(player + 0x15) * 3];
    if (onTouch) onTouch(player);
  }
  if (**(int **)(*(int *)(g_player + 0x2c) + 0x2c) != *(int *)(root + 0xe0))
    func_000F8FA0(g_player);
}

unsigned char func_00012CF0(int self){extern float D_001D289C,D_001D2890;int func_0013F2E9(...),object_get_property(...);unsigned char c=*(unsigned char*)(self+0x15);if(c==0x3d||c==0x3e){int *q=(int*)*(int*)(*(int*)(self+0x2c)+0x2c);int d=*q;int v=*(int*)(d+0x38);if(!func_0013F2E9(v,&D_001D289C))return 0;}else if(c==0x43)return 0;int *r=(int*)object_get_property(self,&D_001D2890,0);if(r&&*r==0x3f800000)return 0;return (*(unsigned short*)(self+0x10)&0x100)>>8;}

void func_00012D60(int p,unsigned int next){extern int g_player;extern void* D_001E3628[];extern void* D_001E3620[];void func_000F8FA0(int);if(p==g_player&&next!=0x15&&next!=0)return;{unsigned char old=*(unsigned char*)(p+0x15);void(*f)(int)=(void(*)(int))D_001E3628[old*3];if(f)f(p);}unsigned char n=(unsigned char)next;*(unsigned char*)(p+0x15)=n;void(*g)(int)=(void(*)(int))D_001E3620[n*3];if(g)g(p);func_000F8FA0(p);}

