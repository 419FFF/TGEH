/* 17 functions from 0x0004EA60 to 0x0004F9A9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "animated_object_lines.h"

int _func_00045BC0(...);
int _func_00116A90(...);
int asset_list_load(...);
int __ftol2(...);
int _func_00048720(...);
int state_enter(...);
int _func_000A2310(...);
int _func_000A23B0(...);
int node_get_front_matrix(...);
int _func_0012F7A0(...);
int vec3_sub(...);
int _func_0012EA60(...);
int angle_from_xz(...);
extern int _D_00307D10;
extern float _D_001D505C;
extern float _D_001D290C;
// Draw a gray line from each mode-2 object's transformed origin to its endpoint.
void draw_animated_object_lines(void)
{
  extern int g_animated_object_capacity;
  extern int *g_animated_objects;
  char func_00089430(void);
  int node_get_front_matrix(...);
  int matrix_multiply(...);
  int func_0012F7A0(...);
  int render_disable_lights(...);
  int render_apply_material(...);
  int render_draw_vertices(...);
  __declspec(align(16)) int matrixOrRenderState[24];
  AnimatedObjectLine lines[MaxAnimatedObjectLines];
  int frontMatrix;
  int lineCount;
  int i;
  int node;
  AnimatedLineState *state;
  AnimatedLineObject *object;
  int *endpoint;

  lineCount = 0;
  if (g_animated_object_capacity != 0) {
    for (i = 0; i != g_animated_object_capacity; i++) {
      object = (AnimatedLineObject *)g_animated_objects[i];
      if (object != 0) {
        state = object->state;
        if (state->mode == 2) {
          node = object->node;
          if (func_00089430() != 0 || (*(unsigned char *)(node + 0x124) & 1) == 0) {
            lines[lineCount].v[0].color.set(HalfIntensityBits);
            lines[lineCount].v[1].color.set(HalfIntensityBits);
            node_get_front_matrix(((AnimatedLineObject *)g_animated_objects[i])->node, &frontMatrix);
            matrix_multiply(matrixOrRenderState, state->transform, frontMatrix);
            lines[lineCount].v[0].position[0] = matrixOrRenderState[12];
            lines[lineCount].v[0].position[1] = matrixOrRenderState[13];
            lines[lineCount].v[0].position[2] = matrixOrRenderState[14];
            endpoint = ((AnimatedLineObject *)g_animated_objects[i])->endpoint;
            lines[lineCount].v[1].position[0] = endpoint[0];
            lines[lineCount].v[1].position[1] = endpoint[1];
            lines[lineCount].v[1].position[2] = endpoint[2];
            func_0012F7A0(lines[lineCount].v[1].position, frontMatrix);
            lineCount = lineCount + 1;
          }
        }
      }
    }
    if (lineCount != 0) {
      render_disable_lights();
      matrixOrRenderState[0] = 0;
      matrixOrRenderState[1] = 0;
      matrixOrRenderState[2] = 0;
      matrixOrRenderState[6] = 0;
      matrixOrRenderState[11] = 0;
      matrixOrRenderState[12] = 0;
      matrixOrRenderState[18] = 0;
      matrixOrRenderState[10] = 1;
      matrixOrRenderState[17] = 1;
      matrixOrRenderState[19] = 2;
      render_apply_material(matrixOrRenderState);
      render_draw_vertices(LineListPrimitive, lineCount * 2, lines);
    }
  }
}

#pragma optimize("", on)
void func_0004EBF0(int p)
{
  int *&slot = *(int **)(p + 0x110);
  int *o = slot = (int *) _func_00116A90(0x254, 1, 1);
  o[0x18] = *(int *)(p + 0x134);
  asset_list_load(p, o);
  o[0x1a] = _func_00048720(_D_00307D10, (int)(*(float *)(p + 0x138) / *(float *)(*(int *)(p + 0x130) + 0x74)) * 2, *(int *)(p + 0x130), p);
  *o = 5;
  state_enter(p, o);
  int *f = (int *)(p + 0x17c);
  f[0] = 0;
  f[1] = 0x3f800000;
  f[2] = 0;
  f[3] = 0;
  f[4] = 0;
  f[5] = 0;
  f[6] = 0;
  f[7] = 0;
  f[8] = 0x3f800000;
  f[9] = 0;
  *(unsigned short *)(p + 0x10) |= 0x80;
}
void _func_0004ECA0(int a, int b)
{
    if (*(int *)(b + 0x58))
        _func_00045BC0(a, 1);
    else
        _func_00045BC0(a, 0);
}
#pragma optimize("", on)
void _func_0004ECC0(int a, int b)
{
    float _func_000A2310(int);
    void _func_000A23B0(int, float);
    int id = *(unsigned short *)(**(int **)(*(int *)(a + 0x84) + 0x10) + 0x18);
    _func_000A2310(a + 0x64);
    int *v = *(int **)(b + 0x48);
    float f = (id == *v) ? *(float *)(v + 2) : *(float *)(*(int *)(b + 0x50) + 8);
    float s = *(float *)(*(int *)(b + 0x68) + 0x600);
    if (s < _D_001D505C)
        s = _D_001D505C;
    _func_000A23B0(a + 0x64, s * f);
}

#pragma optimize("p", off)
/* Turns an actor's heading toward the player while `active` is set, measuring the horizontal angle to
   the player; otherwise it eases the stored turn angle back toward zero. The result is clamped to
   +-pi/4 and applied as a rotation about the Y axis. */
void func_0004ED30(int actor,int state,char active) {
 extern int D_00307DF8,D_00307D04;
 extern float D_001D286C,D_001D2868,float_0_0,D_001D2C00,D_001D4F28,D_001D4F24;
 void func_0012F120(void *);void node_get_front_matrix(int,int *);void func_0012F7A0(float *,int);float func_0012EA60(float *);void func_0012F6D0(float *,int);float angle_from_xz(float,float);
 void func_001156D0(int);void func_00068DA0(void *,float *,int);void func_00116800(int);void func_001155F0(int,int,void *);void func_00116820();
 int slot;float slot_f;float to_target[3];__declspec(align(16)) float target_pos[3];__declspec(align(16)) float self_pos[4];__declspec(align(16)) char rot_mat[64];
 float turn_angle;
 func_0012F120(rot_mat);
 if(active){
 *(char *)(state+0x171)=0;
 ((int*)self_pos)[0]=*(int *)(actor+0xe8);((int*)self_pos)[1]=*(int *)(actor+0xec);((int*)self_pos)[2]=*(int *)(actor+0xf0);
 node_get_front_matrix(*(int *)(actor+0x2c),&slot);func_0012F7A0(self_pos,slot);
 ((int*)target_pos)[0]=*(int *)(D_00307DF8+0xe8);((int*)target_pos)[1]=*(int *)(D_00307DF8+0xec);((int*)target_pos)[2]=*(int *)(D_00307DF8+0xf0);
 node_get_front_matrix(*(int *)(D_00307DF8+0x2c),(int*)&slot_f);func_0012F7A0(target_pos,*(int*)&slot_f);
 to_target[0]=target_pos[0]-self_pos[0];to_target[1]=0;to_target[2]=target_pos[2]-self_pos[2];func_0012EA60(to_target);func_0012F6D0(to_target,slot);
 turn_angle=angle_from_xz(to_target[0],to_target[2]);if(turn_angle>D_001D286C)turn_angle-=D_001D2868;
 }else if(!*(char *)(state+0x171)){
 if(float_0_0==(double)*(volatile float *)(state+0x160)){*(char *)(state+0x171)=1;func_001156D0(*(int *)(actor+0x98));}
 turn_angle=float_0_0;
 }else turn_angle=slot_f;
 if(!*(char *)(state+0x171)){
 if(turn_angle-D_001D2C00>*(volatile float *)(state+0x160))turn_angle=(double)*(volatile float *)(state+0x160)+D_001D2C00;
 else if(turn_angle+D_001D2C00<*(volatile float *)(state+0x160))turn_angle=*(volatile float *)(state+0x160)-D_001D2C00;
 *(volatile float *)(state+0x160)=(float)turn_angle;
 if(*(volatile float *)(state+0x160)>D_001D4F28)*(volatile float *)(state+0x160)=0.785398185f;
 else if(*(volatile float *)(state+0x160)<D_001D4F24)*(volatile float *)(state+0x160)=-0.785398185f;
 self_pos[0]=0;self_pos[1]=1;self_pos[2]=0;((int*)self_pos)[3]=*(int *)(state+0x160);
 func_00068DA0(rot_mat,self_pos,0);func_00116800(D_00307D04);func_001155F0(*(int *)(actor+0x98),*(int *)(state+0x16c),rot_mat);func_00116820();
 }
}
#pragma optimize("", on)
void angle_to_player(int param_1)
{
  int node_get_front_matrix(...); extern int g_player; int func_0012F7A0(...); int vec3_sub(...);
  float func_0012EA60(...); int angle_from_xz(...);
  int s1, s2, r[3], v2[4], v1[4];
  node_get_front_matrix(*(int*)(g_player + 0x2c), &s1);
  node_get_front_matrix(*(int*)(param_1 + 0x2c), &s2);
  v1[0] = *(int*)(g_player + 0xe8);
  v1[1] = *(int*)(g_player + 0xec);
  v1[2] = *(int*)(g_player + 0xf0);
  v2[0] = *(int*)(param_1 + 0xe8);
  v2[1] = *(int*)(param_1 + 0xec);
  v2[2] = *(int*)(param_1 + 0xf0);
  func_0012F7A0(v1, s1);
  func_0012F7A0(v2, s2);
  vec3_sub(r, v1, v2);
  r[1] = 0;
  func_0012EA60(r);
  angle_from_xz(r[0], r[2]);
}

void _func_0004F060(int p,int q){ int t; int m[3]; int v[4]; node_get_front_matrix(*(int*)(p+0x2c),&t); v[0]=*(int*)(p+0xe8);v[1]=*(int*)(p+0xec);v[2]=*(int*)(p+0xf0); _func_0012F7A0(v,t); vec3_sub(m,q,v); m[1]=0; ((float(*)(int*))_func_0012EA60)(m); angle_from_xz(m[0],m[2]); }

void func_0004F0F0(int a, int b, int c)
{
  int node_copy_front_matrix(...); int vec3_sub(...); float vec3_length_sq(...);
  extern float float_epsilon_1e_6; int object_snap_to_ground(...); int func_00048240(...);
  __declspec(align(16)) float m[16];
  float v[3];
  int t;
  if (*(char *)(c + 0x173) != 0) return;
  node_copy_front_matrix(*(int *)(a + 0x2c), m);
  vec3_sub(v, b + 0x30, &m[12]);
  if (!(vec3_length_sq(v) > 9.99999997e-07f)) return;
  if (*(unsigned char *)(a + 0x10) & 0x20) {
    if (*(int *)(c + 0x68) == 0) return;
    t = *(int *)(*(int *)(c + 0x68) + 8);
    if (t == 0) return;
    func_00048240(a, b, c + 0x138, t, *(int *)(c + 0x84));
    return;
  }
  if (*(char *)(c + 0x94))
    object_snap_to_ground(a, b, c + 0x138, *(int *)(c + 0x84), c + 0x144, 0, *(int *)(c + 0x8c));
  else
    object_snap_to_ground(a, b, c + 0x138, *(int *)(c + 0x84), 0, 0, 0);
}

unsigned char func_0004F1D0(int p) {
 extern unsigned char D_00311512,D_002EEB9C,D_002EEB9D;
 extern int D_002EEB8C[3],D_002EEB98;
 int *s; int i; char k;
 if (D_00311512 & 8) { *(char *)(p+0x174)=1; *(int *)(p+0x178)=1; *(int *)(p+0x168)=0x437f0000; return 0; }
 for(s=D_002EEB8C;(int)s<(int)(D_002EEB8C+3);s++) { if(*s==p) return 1; }
 if(*(char *)(p+0x15)==0x3e && D_002EEB9C) return 0;
 if(*(char *)(p+0x15)==0x3d && D_002EEB9D) return 0;
 if(D_002EEB98>=3) return 0;
 for(i=0;i<3;i++) {
  if(D_002EEB8C[i]==0) { D_002EEB8C[i]=p; break; }
 }
 i=D_002EEB98;
 k=*(char *)(p+0x15);
 D_002EEB98=i+1;
 if(k==0x3e) D_002EEB9C=1;
 else if(k==0x3d) D_002EEB9D=1;
 return 1;
}

void object_release_group_slot(int p) {
 extern int D_002EEB8C[3],D_002EEB98; extern unsigned char D_002EEB9C,D_002EEB9D;
 int i; unsigned char c;
 for(i=0;i<3;i++)if(D_002EEB8C[i]==p) {
   int count=D_002EEB98;
   D_002EEB8C[i]=0;
   c=*(unsigned char *)(p+0x15);
   --count; D_002EEB98=count;
   if(c==0x3e){D_002EEB9C=0;return;}
   if(c==0x3d){D_002EEB9D=0;return;}
   return;
 }
}

void func_0004F2E0(void) {
    extern int D_002EEB8C;
    extern int D_002EEB90;
    extern int D_002EEB94;
    extern int D_002EEB98;
    extern char D_002EEB9C;
    extern char D_002EEB9D;
    D_002EEB8C = 0;
    D_002EEB90 = 0;
    D_002EEB94 = 0;
    D_002EEB98 = 0;
    D_002EEB9C = 0;
    D_002EEB9D = 0;
}

extern "C" void * __cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
/* Plays an actor's hurt reaction when it takes damage: picks the hurt and idle
   animations for its state, reports the hit to the game hook, and applies damage
   to its health (dying when it runs out). */
void func_0004F310(int actor, int *st)
{
  typedef struct { float x, y, z; } Vec3;
  typedef struct { int type; int obj; Vec3 pos; Vec3 dir; } Msg;
  typedef struct { unsigned int start; unsigned int end; float fps; } Anim;
  extern void (*g_objectEventCallback)(Msg *);
  extern float D_001D288C;
  extern float float_epsilon_1e_6;
  extern float D_001D314C;
  int func_000471B0(int, int *, int);
  int func_00047040(int);
  int func_00012D60(int, int);
  void object_release_group_slot(int);
  float object_get_scaled_damage(int);
  int object_try_spawn_drop(int);
  int object_start_reaction_timer(int, float, int, int);
  int func_000A22B0(int, int, unsigned int, unsigned int, float, float);
  int func_000A22D0(int);
  int hurtAnim;
  int idleAnim;

  if (st[0x1a] != 0) {
    func_000471B0(st[0x1a], st + 0x4e, 1);
    func_00047040(st[0x1a]);
  }
  *(char *)(actor + 0x174) = 0;

  switch (st[0]) {
  case 5:
    hurtAnim = 0x39;
    idleAnim = 0x32;
    break;
  case 2:
    hurtAnim = 0x1c;
    idleAnim = 0x17;
    break;
  case 7:
    hurtAnim = 0x53;
    idleAnim = 0x4d;
    break;
  case 3:
    hurtAnim = 0x2a;
    idleAnim = 0x26;
    break;
  case 6:
    hurtAnim = 0x46;
    idleAnim = 0x42;
    break;
  case 8:
    hurtAnim = 0x5c;
    idleAnim = 0x5a;
    break;
  case 4:
    hurtAnim = 0xf;
    idleAnim = 0xd;
    break;
  case 10:
    hurtAnim = 0x6d;
    idleAnim = 0x65;
    break;
  case 11:
    hurtAnim = 0x76;
    idleAnim = 0x72;
    break;
  case 12:
    hurtAnim = 0x7e;
    idleAnim = 0x7c;
    break;
  case 0:
    if (*(char *)(actor + 0x13) == 'V')
      func_00012D60(actor, 0x2e);
    else
      memset((void *)(actor + 0x150), 0, 0x2c);
    return;
  }

  if (st[0x4d] != 0) {
    float damage;

    if (g_objectEventCallback != 0) {
      Msg msg;

      msg.dir.x = msg.dir.y = msg.dir.z = 0.0f;
      msg.pos.x = ((Vec3 *)(actor + 0x150))->x;
      msg.pos.y = ((Vec3 *)(actor + 0x150))->y;
      msg.pos.z = ((Vec3 *)(actor + 0x150))->z;
      msg.type = *(int *)(actor + 0x160);
      msg.obj = actor;
      g_objectEventCallback(&msg);
    }
    object_release_group_slot(actor);
    damage = object_get_scaled_damage(actor);
    *(int *)(actor + 0x160) = 0;
    if (*(float *)st[0x4d] > D_001D288C && damage > float_epsilon_1e_6) {
      st[0x5a] = *(int *)st[0x4d];
      *(float *)st[0x4d] -= damage;
      if (*(float *)st[0x4d] < D_001D314C) {
        object_try_spawn_drop(actor);
        st[0x26] = 0x81;
        object_start_reaction_timer(actor + 0x150, -1.0f, 0, 0);
        *(float *)st[0x4d] = 0.0f;
        return;
      }
    }
    if (st[7] != 0) {
      float blend = 0.2f;
      float rate;
      if (*(char *)((int)st + 0x96) == 0)
        blend = 0.0f;
      func_000A22B0(actor + 0x64, 1, ((Anim *)st[7])->start, ((Anim *)st[7])->end, ((Anim *)st[7])->fps, blend);
      st[0x26] = hurtAnim;
      rate = (float)(((Anim *)st[7])->end - ((Anim *)st[7])->start) / ((Anim *)st[7])->fps;
      if (*(float *)st[0x4d] > D_001D288C)
        object_start_reaction_timer(actor + 0x150, rate, 1, 1);
      else
        object_start_reaction_timer(actor + 0x150, rate, 0, 0);
    } else {
      st[0x26] = idleAnim;
      if (*(float *)st[0x4d] > D_001D288C)
        object_start_reaction_timer(actor + 0x150, 1.0f, 1, 1);
      else
        object_start_reaction_timer(actor + 0x150, 1.0f, 0, 0);
      func_000A22D0(actor + 0x64);
    }
  }
}
void func_0004F660(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int func_00046C10(...);
  int func_00045F80(...);
  if ((*(int **)(param_2 + 0x5c) != (int *)0x0) && (**(int **)(param_2 + 0x5c) == 0x3f800000)) {
    func_00046C10(*(undefined4 *)(param_2 + 0x68),param_4,param_3);
    return;
  }
  func_00045F80(*(undefined4 *)(param_2 + 0x68),param_4);
  return;
}

void func_0004F6A0(int a,int b,int c) {
 float _func_000A2310(int);
 int _func_00048430(...);
 float _func_0012EA60(int *);
 float angle_from_xz(int, int);
 unsigned int *r; float x; int out[3];
 if(*(int *)(b+0x58)!=0) {
  x=_func_000A2310(a+100); r=*(unsigned int **)(b+0x58);
  if(!(x>(float)r[0] && x<(float)r[1]))return;
 }
 _func_00048430(*(int *)(b+0x60),c,b+0x138,out,**(int **)(b+0x4c),3);
 out[1]=0;
 _func_0012EA60(out);
 *(float *)(b+0x158)=angle_from_xz(out[0],out[2]);
}

bool func_0004F750(int a,int b) {
 float _func_000A2310(int);
 bool _func_00048AE0(int,int,int);
 unsigned int *r; float x;
 if(*(int *)(b+0x58)!=0) {
  x=_func_000A2310(a+100); r=*(unsigned int **)(b+0x58);
  if(!(x>(float)r[0] && x<(float)r[1]))goto fail;
 }
 if(_func_00048AE0(b+0x9c,b+0x138,b+0x158)) return true;
fail:
 return false;
}

unsigned char func_0004F7D0(int a, int b, int *c) {
 int func_000476A0(...);
 float func_000A2310(...);
 extern float frame_time, D_001D28E4;
 unsigned char z;
 if (*(int *)(b+0x58)) {
  float x = func_000A2310(a+100);
  unsigned int *r = *(unsigned int **)(b+0x58);
  if (x > r[0] && x < r[1]) z = func_000476A0(c, b+0x138, b+0x158);
 } else {
  z = func_000476A0(c, b+0x138, b+0x158);
 }
 if (*(int *)(b+0x84) == 0xbf800000) {
  int i = c[0x14];
  if (i == *(int *)c[0]) i = 0;
  float t = *(float *)(*(int *)(c[0]+4) + i*0x10 + 4);
  float d = D_001D28E4 * *(float *)(c+0x18) * frame_time;
  if (*(float *)(b+0x13c) > t) {
   d = *(float *)(b+0x13c) - d;
   if (d > t) *(float *)(b+0x13c) = d; else *(float *)(b+0x13c) = t;
  } else {
   d = d + *(float *)(b+0x13c);
   if (d < t) *(float *)(b+0x13c) = d; else *(float *)(b+0x13c) = t;
  }
 }
 return z;
}
#pragma optimize("", on)
int _func_000492F0(...);
int func_0004F910(int a,int b,int c) {
 float _func_000A2310(int);
 int _func_000492F0(int,int,int);
 unsigned int *r; float x; int ret=0;
 if(*(int *)(b+0x58)!=0) {
  x=_func_000A2310(a+100); r=*(unsigned int **)(b+0x58);
  if(x>(float)r[0] && x<(float)r[1]) ret=_func_000492F0(c,b+0x138,b+0x158);
 }
 else ret=_func_000492F0(c,b+0x138,b+0x158);
 return ret;
}

