/* 3 functions from 0x000E45C0 to 0x000E545F, found by Ghidra. */
#include "common.h"
struct Vec3E5 { float x, y, z; };
struct __declspec(align(16)) MtxE5 { float m[16]; };
struct AnimE5 { int start, end; float speed; };
struct ShowEv { Vec3E5 *pos; float timer; int state; AnimE5 *anim0; AnimE5 *anim1; };
struct ShowGroupE5 { char pad00[0x10]; struct ObjE5 *actor; char pad14[0x20]; ShowEv events[3]; };
struct SphereE5 { char pad00[0x24]; char active; };
struct ObjE5 {
    char pad00[0x2c];
    int frame;
    char pad30[0x34];
    char anim[0x84];
    Vec3E5 position;
    char padf4[0x5c];
    SphereE5 sphere;
};
struct AnimStateE5 { char pad00[0x34]; int skeleton; };
struct TrackE5 { char pad00[0x10]; int *slots; int pad14; AnimStateE5 *state; };
struct ShowE5 {
    char pad000[0xb88];
    ShowGroupE5 *group;
    char padb8c[0x1c];
    ObjE5 *hand;
    char padbac[0x14];
    int shadow;
    char padbc4[0x120];
    TrackE5 *swing;
    TrackE5 *reach;
    char visible;
    ObjE5 *actor;
    ShowEv *event;
    float heading;
    Vec3E5 position;
    char padd08[0x124];
    int sound;
    char pade30[0xc];
    int wait;
    char pade40[0x40];
    MtxE5 grip;
    int padec0;
    int bone;
    int openFrame;
    int closedFrame;
    float spin;
    char thrown;
    float timer;
    unsigned int last;
    unsigned int previous;
    char idle;
};
/* the frame has room for a fourth component of the points */
struct PointE5 : Vec3E5 { float w; };
inline void copy_vec3(Vec3E5 *to, const Vec3E5 *from) { to->x = from->x; to->y = from->y; to->z = from->z; }
extern "C" double fabs(double);
#pragma intrinsic(fabs)
extern float frame_time;
extern int D_00322490, D_003227EC, D_00322808;
extern char D_003227C8;
extern ObjE5 *D_00307DF8;
extern char D_001DC0FC[], D_001DC108[], D_001DC118[];
void func_000A22B0(void *, int, int, int, float, float);
void func_000A22D0(void *);
void func_000A2350(void *, float);
int func_000A2370(void *);
void func_00103990(int, int);
int func_001031C0(ObjE5 *, char *);
void node_get_front_matrix(void *, float **);
void node_copy_front_matrix(int, MtxE5 *);
void node_set_matrix(int, MtxE5 *, int);
void node_commit_matrix(int);
void node_set_enabled(int, int);
void func_0012F7A0(Vec3E5 *, float *);
void func_0012F890(Vec3E5 *, float *);
void func_0012F120(MtxE5 *);
void vec3_sub_in_place(Vec3E5 *, Vec3E5 *);
void func_0012E6D0(Vec3E5 *, Vec3E5 *, Vec3E5 *);
float func_0012EA60(Vec3E5 *);
AnimE5 *func_0009C7A0(ObjE5 *, char *, int);
void object_activate(int);
void object_deactivate(int);
void func_000A1D10(TrackE5 *, int, int, int, float, float);
float func_000A1EE0(TrackE5 *);
int func_000A1F50(TrackE5 *);
void func_00115FC0(int, float);
void func_00115100(int, char *);
void mesh_get_bone_matrix(int, int, MtxE5 *);
void func_000E3FF0(ShowE5 *, ObjE5 *);
void func_000E4340(ShowE5 *);
void trail_update(ShowE5 *);
float angle_from_xz(float, float);
void func_000475E0(MtxE5 *, Vec3E5 *, Vec3E5 *, float, float);
char func_00040110();
void object_start_reaction_timer(SphereE5 *, float, int, int);
void func_0007E330(float *);
int _func_00131310(...);
struct EntE5 { int state; int obj; int arg; float f; Vec3E5 v; float timer; float speed; float scale; };

#pragma optimize("y", on)
void func_000E45C0(int unused, ShowE5 *show)
{
  extern int _D_0000FFFF;
  MtxE5 handMatrix, playerMatrix, m;
  AnimE5 *anim;
  if (show->event) {
    bool started = false;
    switch (show->event->state) {
    case 1:
      show->event->state = 2;
      anim = show->event->anim0;
      func_000A22B0(show->actor->anim, 1, anim->start, anim->end, anim->speed, 0);
      func_00103990(show->sound, 0);
      show->idle = 0;
      show->timer += frame_time;
      break;
    case 2:
      show->timer += frame_time;
      if (!func_000A2370(show->actor->anim) || show->timer > 0.5f) {
        show->timer = 0;
        show->event->state = 3;
      }
      break;
    case 3:
      show->timer += frame_time;
      if (show->timer > 0.4f) {
        show->event->state = 4;
        anim = show->event->anim1;
        func_000A22B0(show->actor->anim, 1, anim->start, anim->end, anim->speed, 0);
        func_00103990(show->sound, 0);
        show->timer = 0;
      }
      break;
    case 4:
      if (!func_000A2370(show->actor->anim) || show->timer > 1.0f) {
        Vec3E5 offset;
        float *frame;
        PointE5 pos;
        copy_vec3(&pos, show->event->pos);
        node_get_front_matrix(show->event->pos, &frame);
        func_0012F7A0(&pos, frame);
        func_0012F120(&handMatrix);
        copy_vec3(&offset, (Vec3E5 *)show->hand->frame);
        offset.y += 140.0f;
        offset.x -= 80.0f;
        offset.z -= 30.0f;
        vec3_sub_in_place(&pos, &offset);
        copy_vec3(&show->position, &pos);
        func_0012F890(&show->position, frame);
        show->event->state = 5;
        started = true;
        anim = func_0009C7A0(show->hand, D_001DC118, 0);
        func_000A22B0(show->hand->anim, 1, anim->start, anim->end, anim->speed, 0);
        node_set_enabled(show->hand->frame, 1);
        show->visible = 1;
        object_activate(show->shadow);
        show->hand->sphere.active = 0;
      }
      break;
    case 5:
      if (!func_000A2370(show->hand->anim)) {
        func_000A1D10(show->reach, 1, 10, 11, 24.0f, 0);
        func_00115FC0(show->reach->slots[0], 10.0f);
        func_00115100(show->reach->state->skeleton, D_001DC0FC);
        mesh_get_bone_matrix(show->reach->state->skeleton, show->bone, &show->grip);
        show->idle = 1;
        show->event->state = 6;
        func_000A1D10(show->swing, 1, 0, (int)&_D_0000FFFF, 24.0f, 0);
      }
      break;
    case 6:
      if (func_000A1EE0(show->swing) >= 8.0f) {
        show->spin = 0;
        show->event->state = 7;
        node_set_enabled(show->openFrame, 0);
        node_set_enabled(show->closedFrame, 1);
      }
      break;
    case 7:
      if (func_000A1EE0(show->swing) >= 19.0f) {
        node_set_enabled(show->openFrame, 0);
        node_set_enabled(show->closedFrame, 0);
        show->event->state = 8;
        object_deactivate(show->shadow);
        func_000E3FF0(show, D_00307DF8);
        func_000E4340(show);
        show->thrown = 1;
      }
      break;
    case 8:
      func_000E4340(show);
      if (!func_000A1F50(show->swing)) {
        show->event->state = 9;
        show->wait = 0;
      }
      break;
    case 9:
      func_000E4340(show);
      if (++show->wait >= 10) {
        show->event->state = 10;
        func_000A1D10(show->reach, 1, 0, (int)&_D_0000FFFF, 24.0f, 0);
      }
      break;
    case 10:
      func_000E4340(show);
      if (func_000A1EE0(show->reach) > 10.0f) {
        object_activate(show->shadow);
        node_set_enabled(show->openFrame, 0);
        node_set_enabled(show->closedFrame, 1);
        show->event->state = 11;
      }
      break;
    case 11:
      if (func_000A1EE0(show->reach) > 18.0f) {
        node_set_enabled(show->openFrame, 1);
        node_set_enabled(show->closedFrame, 0);
        show->event->state = 12;
      }
      break;
    case 12:
      if (!func_000A1F50(show->reach)) {
        show->event->state = 13;
        anim = func_0009C7A0(show->hand, D_001DC118, 0);
        func_000A22B0(show->hand->anim, 4, anim->start, anim->end, anim->speed, 0);
      }
      break;
    case 13:
      if (!func_000A2370(show->hand->anim)) {
        show->event->state = 14;
        show->idle = 0;
      }
      break;
    case 14:
      node_set_enabled(show->hand->frame, 0);
      show->event->state = 15;
      show->event->timer = 0;
      func_000A22D0(show->actor->anim);
      func_000A2350(show->actor->anim, 1.0f);
      break;
    case 15:
      show->event->timer += frame_time;
      if (show->event->timer > 2.0f) {
        show->visible = 0;
        show->event->state = 1;
        show->event = 0;
        show->thrown = 0;
      }
      break;
    }
    trail_update(show);
    if (show->visible) {
      Vec3E5 dir;
      float *frame;
      PointE5 pos;
      float *targetFrame;
      PointE5 target;
      copy_vec3(&pos, &show->position);
      node_get_front_matrix(show->event->pos, &frame);
      func_0012F7A0(&pos, frame);
      copy_vec3(&target, &D_00307DF8->position);
      node_get_front_matrix((void *)D_00307DF8->frame, &targetFrame);
      func_0012F7A0(&target, targetFrame);
      func_0012E6D0(&dir, &target, &pos);
      dir.y = 0;
      func_0012EA60(&dir);
      if (!show->thrown)
        show->heading = angle_from_xz(dir.x, dir.z);
      dir.x = 0;
      dir.y = 0;
      dir.z = 0;
      func_000475E0(&m, &dir, &pos, show->heading, 0);
      node_set_matrix(show->hand->frame, &m, 0);
      if (started)
        node_commit_matrix(show->hand->frame);
      if (show->event->state >= 5 && show->event->state <= 12) {
        bool hit = false;
        if (func_00040110()) {
          node_copy_front_matrix(show->hand->frame, &handMatrix);
          node_copy_front_matrix(D_00307DF8->frame, &playerMatrix);
          if ((float)fabs(handMatrix.m[14] - (playerMatrix.m[10] * 100.0f + playerMatrix.m[14])) < 100.0f)
            hit = true;
        }
        SphereE5 *sphere = &show->hand->sphere;
        if (hit) {
          object_start_reaction_timer(sphere, 0.5f, 1, 1);
          sphere->active = 0;
          show->event->state = 13;
          anim = func_0009C7A0(show->hand, D_001DC118, 0);
          func_000A22B0(show->hand->anim, 4, anim->start, anim->end, anim->speed * 2.0f, 0);
          node_copy_front_matrix(show->hand->frame, &handMatrix);
          func_0007E330(&handMatrix.m[12]);
          D_003227EC++;
          func_00103990(func_001031C0(show->hand, D_001DC108), 0);
        }
      }
    }
  } else if (show->group && D_00322490 > 50 && !D_003227C8 && D_003227EC < D_00322808 && show->group->events[0].pos) {
    unsigned int index = (_func_00131310() & 0x7fff) % 3;
    if (show->last == index && show->previous == index)
      index = (index + 1) % 3;
    if (show->group->events[index].state) {
      show->event = &show->group->events[index];
      show->previous = show->last;
      show->last = index;
    }
    if (show->event) {
      show->event->state = 1;
      show->actor = show->group->actor;
    }
  }
}
char _func_000E4FD0(int unused, int *obj)
{
 extern int _D_001E583C; int _func_00131310(...); int i; int *p;
 if (_D_001E583C != 0x12) return 0;
 if (*(int *)((char *)obj+0xb8c)==0) return 0;
 i=0; p=(int *)((char *)obj+0xd94);
 do { if (*p==0) { char *dst=(char *)obj+i*40; *(int *)(dst+0xd94)=1; _func_00131310(); *(int *)(dst+0xd9c)=*(int *)((char *)obj+0xe0c+i*4); return 1; } ++i; p+=10; } while(i!=3);
 return 0;
}

#pragma optimize("", on)
