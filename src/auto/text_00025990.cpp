/* 10 functions from 0x00025990 to 0x00026989, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
#include "gas_pumper.h"
struct S_00026510 {
  int a, b, c, d, e, f, g;
  void init() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; g = 0; }
};

void _func_00025990(int a){extern int D_00307D10;int _func_000487A0(...);int _func_000A1C00(...);int heap_free(...);int*s=*(int**)(a+0x110);_func_000487A0(D_00307D10,s[0x6c/4]);_func_000A1C00(s[0x25c/4]);heap_free((int)s);}

struct Vec25C00 { float x, y, z; };

struct __declspec(align(16)) Mtx25C00 {
    float m[12];
    float pos[4];
};

struct Msg25C00 {
    char unk0[0x10];
    void *sender;
    char unk14[8];
    int unk1C;
    char unk20[4];
    char pending;
    char unk25[3];
    int type;
};

struct Obj25C00 {
    char unk0[0x10];
    unsigned short flags;
    char unk12[0xe];
    int unk20;
    char unk24[8];
    int frame;
    char unk30[0x34];
    char anim[0x34];
    int unk98;
    char unk9C[0x4c];
    Vec25C00 pos;
    char unkF4[0x1c];
    int state;
    char unk114[0x3c];
    Msg25C00 msg;
};

struct Path25C00 {
    char unk0[0x600];
    int unk600;
    char unk604[4];
    int unk608;
    char unk60C[4];
    int unk610;
};

struct State25C00 {
    int mode;
    char unk4[0x50];
    Vec25C00 *unk54;
    int *unk58;
    char unk5C[0x10];
    Path25C00 *path;
    char unk70[8];
    float unk78;
    char unk7C[0xc];
    int unk88;
    int unk8C;
    char unk90[0xc];
    int action;
    char unkA0[0x91];
    char unk131;
    char unk132[2];
    float unk134;
    char unk138[4];
    char unk13C[0xc];
    char unk148[0xc];
    float unk154;
    float unk158;
    int unk15C;
    char unk160[0xf8];
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    Obj25C00 *unk26C;
    int unk270;
    float timer;
    int unk278;
};

static __declspec(noinline) void func_000259D0(int a)
{
  int *p = (int *)(a + 0x17c);
  p[0] = 0;
  p[1] = 0x3f800000;
  p[2] = 0;
  p[3] = 0;
  p[4] = 0x3f800000;
  p[5] = 0;
  p[6] = 0;
  p[7] = 0;
  p[8] = 0x3f800000;
  p[9] = 0;
}

static __declspec(noinline) void func_00025A20(int a)
{
    int *p = (int *)(a + 0x17c);
    p[0] = 0;
    p[1] = 0x3f800000;
    p[2] = 0x3f800000;
    p[3] = 0x3f800000;
    p[4] = 0x3f800000;
    p[5] = 0;
    p[6] = 0x3f800000;
    p[7] = 0x3f800000;
    p[8] = 0x3f800000;
    p[9] = 0;
}

// Set up the gas pumper's movement, optional gas emitter and animation sets.
void gas_pumper_init(int actor)
{
  int func_00116A90(...);
  int asset_list_load(...);
  int func_00048720(...);
  int state_enter(...);
  int object_find_descendant(...);
  int emitter_reset(...);
  int set_actor_model_path(...);
  int actor_build_anim_set(...);
  int set_asset_path(...);
  extern undefined4 D_00307D10;
  extern undefined str_gas_emitter, str_pump_gas, str_flip_on_head, str_head_struggle, str_flip_upright, str_squash_death, D_001D29C7;
  int *transform = (int *)(actor + 0x17c);
  GasPumperState *data = (GasPumperState *)func_00116A90(sizeof(GasPumperState), 1, 1);
  int sampleCount;
  *(GasPumperState **)(actor + 0x110) = data;
  for (int i = 0; i < sizeof(GasPumperState) / sizeof(unsigned int); i++) ((unsigned int *)data)[i] = 0;
  asset_list_load(actor, &data->state);
  transform[0] = 0;
  transform[1] = 0x3f800000;
  transform[2] = 0;
  transform[3] = 0;
  transform[4] = 0x3f800000;
  transform[5] = 0;
  transform[6] = 0;
  transform[7] = 0;
  transform[8] = 0x3f800000;
  transform[9] = 0;
  data->unk_0x99 = 0;
  data->unk_0x9a = 0;
  data->path = *(unsigned int *)(actor + 0x134);
  sampleCount = (int)((long double)*(float *)(actor + 0x138) / *(float *)(data->path + 0x74)) << 1;
  data->sampleCount = sampleCount;
  data->controller = func_00048720(D_00307D10, sampleCount, data->path, actor);
  data->param0 = *(unsigned int *)(actor + 0x130);
  data->state = GAS_PUMPER_INITIAL_STATE;
  state_enter(actor, &data->state);
  data->emitterObject = object_find_descendant(actor, &str_gas_emitter);
  if (data->emitterObject != 0) {
    data->emitter = *(unsigned int *)(*(int *)(data->emitterObject + 0x2c) + 0x158);
    emitter_reset(data->emitter);
    data->unk_0x34 = 0;
  }
  set_actor_model_path(actor);
  if (data->emitterObject != 0)
    data->pumpGas = actor_build_anim_set(actor, &str_pump_gas);
  data->flipOnHead = actor_build_anim_set(actor, &str_flip_on_head);
  data->headStruggle = actor_build_anim_set(actor, &str_head_struggle);
  data->flipUpright = actor_build_anim_set(actor, &str_flip_upright);
  data->squashDeath = actor_build_anim_set(actor, &str_squash_death);
  set_asset_path(&D_001D29C7);
  data->unk_0x278 = 0xffffffff;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern float frame_time;
extern Obj25C00 *D_00307DF8;
extern char D_001D3600[];
extern char D_001D2878[];
extern char D_0000FFFF[];
void func_00025C00(int param_1)
{
    int func_00115100(...);
    int func_00047960(...);
    int particle_system_stop(...);
    int func_000A1D10(int, int, int, char *, float, float);
    int object_release_group_slot(...);
    int func_000A1E60(...);
    int func_0007C3F0(float, unsigned int, Obj25C00 *, int);
    int func_000A1F50(...);
    int particle_system_restart(...);
    int func_0004ECA0(...);
    char func_00011D20(...);
    int node_copy_front_matrix(...);
    char func_0002EC40(float *, float, float, Obj25C00 *, int);
    int vec3_local_to_world(...);
    int *func_0009C7A0(...);
    int func_00045CC0(...);
    int func_00045D00(...);
    int func_00045C20(...);
    int func_00045F80(...);
    int func_00046F90(Path25C00 *, int, float, int, float, int);
    char func_0004F1D0(...);
    int func_00056C00(...);
    int func_000A2370(...);
    int func_000A22B0(char *, int, float, float, float, float);
    int func_0004F910(...);
    float angle_from_xz(...);
    int func_0004ECC0(...);
    int object_start_reaction_timer(Msg25C00 *, float, int, int);
    int func_0007A4D0(...);
    int node_set_enabled(...);
    int func_0007A5C0(...);
    int find_area_by_name(...);
    int node_unlink(...);
    int node_link(...);
    int object_activate(...);
    int func_0012F120(...);
    int func_000475E0(...);
    int func_0004F0F0(...);
    int node_set_matrix(...);
    int func_0004F310(...);
    int func_0007C4C0(...);

    Obj25C00 *obj = (Obj25C00 *)param_1;
    State25C00 *s = (State25C00 *)obj->state;

    if (s->unk278 == -1)
        s->unk278 = func_00115100(obj->unk98, D_001D3600);

    if (s->mode == 0) {
        switch (s->action) {
        case 0x81:
            if (s->unk270)
                particle_system_stop(s->unk270);
            s->mode = 9;
            break;
        case 0x39:
            if (s->unk270)
                particle_system_stop(s->unk270);
            break;
        case 0x32:
            if (s->unk26C) {
                float old = s->unk78;
                s->unk78 *= 2.5f;
                int flags = func_00047960(obj, s->unk70, 0, s->unk88, 0x21, 0);
                s->unk78 = old;
                if (flags & 4)
                    s->mode = 1;
            }
            break;
        }
    }

    Msg25C00 *msg = &obj->msg;
    if (msg->pending && msg->type == 5) {
        if (s->mode != 3 && s->mode != 4) {
            s->mode = 3;
        } else {
            func_000A1D10(s->unk264, 1, 0xf, D_0000FFFF, 24.0f, 0.2f);
            s->mode = 5;
        }
        msg->pending = 0;
    }

    switch (s->mode) {
    case 3:
        if (s->unk270)
            particle_system_stop(s->unk270);
        object_release_group_slot(obj);
        func_000A1D10(s->unk25C, 1, 0, D_0000FFFF, 24.0f, 0.2f);
        func_000A1E60(s->unk260);
        s->mode = 4;
        s->timer = 4.0f;
        func_00025A20(param_1);
        func_0007C3F0(s->timer, 0xff00ff00, obj, s->unk278);
        break;
    case 4:
        s->timer -= frame_time;
        if (s->timer <= 0.0f) {
            func_000A1D10(s->unk264, 1, 0, D_0000FFFF, 24.0f, 0.2f);
            s->mode = 5;
        } else if (!func_000A1F50(s->unk25C) && !func_000A1F50(s->unk260)) {
            func_000A1D10(s->unk260, 2, 0, D_0000FFFF, 24.0f, 0);
        }
        break;
    case 5:
        func_000259D0(param_1);
        s->mode = 6;
        break;
    case 6:
        if (!func_000A1F50(s->unk264)) {
            s->action = 0x33;
            s->mode = 0;
        }
        break;
    case 1:
        func_000A1D10(s->unk258, 1, 0, D_0000FFFF, 12.0f, 0.2f);
        particle_system_restart(s->unk270);
        s->mode = 2;
        s->timer = 0.0f;
        break;
    case 2:
        if (!func_000A1F50(s->unk258)) {
            particle_system_stop(s->unk270);
            object_release_group_slot(obj);
            func_0004ECA0(obj, s->unk4);
            s->mode = 7;
            break;
        }
        s->timer = frame_time + s->timer;
        if (!func_00011D20(D_00307DF8)) {
            Mtx25C00 m;
            node_copy_front_matrix(s->unk26C->frame, &m);
            if (func_0002EC40(m.pos, (s->timer >= 1.0f ? 1.0f : s->timer) * 200.0f + 50.0f, 50.0f, D_00307DF8, 0)) {
                memset(&D_00307DF8->msg, 0, sizeof(Msg25C00));
                D_00307DF8->msg.pending = 1;
                D_00307DF8->msg.sender = obj;
                D_00307DF8->msg.type = 10;
                float v_[4];
                Vec25C00 &v = *(Vec25C00 *)v_;
                v.x = D_00307DF8->pos.x;
                v.y = D_00307DF8->pos.y;
                v.z = D_00307DF8->pos.z;
                Mtx25C00 pm;
                node_copy_front_matrix(D_00307DF8->frame, &pm);
                vec3_local_to_world(&D_00307DF8->msg, &v, &pm);
                int *p = func_0009C7A0(obj, D_001D2878, 0);
                if (p)
                    D_00307DF8->msg.unk1C = *p;
            }
        }
        break;
    case 7: {
        s->path->unk600 = 0;
        s->unk154 = 0.0f;
        s->unk158 = 3.0f;
        func_00045CC0(s->path, s->unk13C);
        func_00045D00(s->path, s->unk13C);
        func_00045C20(s->path, 1, 0);
        Mtx25C00 m;
        node_copy_front_matrix(D_00307DF8->frame, &m);
        if (!func_00045F80(s->path, m.pos)) {
            func_00046F90(s->path, *s->unk58, frame_time, s->unk8C, 10.0f, 0);
            s->mode = 8;
        } else {
            func_0004ECA0(obj, s->unk4);
            s->action = 0x33;
            s->mode = 0;
            func_00056C00(obj, s->unk4);
            break;
        }
    }
    case 8:
        s->unk154 = frame_time + s->unk154;
        if (s->unk154 >= s->unk158) {
            if (func_0004F1D0(obj)) {
                func_0004ECA0(obj, s->unk4);
                s->action = 0x31;
                s->mode = 0;
                func_00056C00(obj, s->unk4);
                break;
            }
            func_0004ECA0(obj, s->unk4);
            s->action = 0x33;
            s->mode = 0;
            func_00056C00(obj, s->unk4);
            break;
        }
        if (!func_000A2370(obj->anim)) {
            Vec25C00 *v = s->unk54;
            func_000A22B0(obj->anim, 2, v->x, v->y, v->z, 0.2f);
        }
        switch (func_0004F910(obj, s->unk4, s->path)) {
        case 3:
            s->action = 0x80;
            s->mode = 0;
            s->unk134 = angle_from_xz(s->path->unk608, s->path->unk610);
            s->unk131 = 1;
            break;
        case 2: {
            func_00045CC0(s->path, s->unk13C);
            func_00045D00(s->path, s->unk13C);
            func_00045C20(s->path, 1, 0);
            Mtx25C00 m;
            node_copy_front_matrix(D_00307DF8->frame, &m);
            if (!func_00045F80(s->path, m.pos)) {
                func_00046F90(s->path, *s->unk58, frame_time, s->unk8C, 10.0f, 0);
                break;
            }
            object_release_group_slot(obj);
            func_0004ECA0(obj, s->unk4);
            s->action = 0x33;
            s->mode = 0;
            break;
        }
        }
        func_0004ECC0(obj, s->unk4);
        break;
    case 9:
        obj->flags |= 0x80;
        func_000A1D10(s->unk268, 1, 0, D_0000FFFF, 18.0f, 0);
        object_start_reaction_timer(msg, -1.0f, 0, 0);
        s->mode = 10;
        break;
    case 10:
        if (!func_000A1F50(s->unk268)) {
            s->mode = 0xb;
            func_0007A4D0(obj, obj);
            node_set_enabled(obj->frame, 0);
            s->timer = 2.0f;
        }
        break;
    case 11:
        if (*(int *)&s->timer != 0xbf800000) {
            s->timer -= frame_time;
            if (s->timer <= 0.0f) {
                func_0007A5C0(obj->frame, obj);
                s->timer = -1.0f;
                int q = find_area_by_name(*(int *)(obj->unk20 + 8));
                node_unlink(obj->frame, **(int **)(obj->frame + 0x2c));
                node_link(*(int *)(q + 0xe0), obj->frame, 8);
                object_activate(obj);
                obj->flags = (obj->flags & 0xff7f) | 0x100;
            }
        }
        break;
    case 0:
        func_00056C00(obj, s->unk4);
        break;
    }

    if (s->mode != 0) {
        Mtx25C00 m;
        Vec25C00 v;
        func_0012F120(&m);
        v.x = obj->pos.x;
        v.y = 0.0f;
        v.z = obj->pos.z;
        func_000475E0(&m, &v, s->unk13C, s->unk15C, s->unk148);
        func_0004F0F0(obj, &m, s->unk4);
        node_set_matrix(obj->frame, &m, 1);
        if (obj->msg.pending) {
            func_0004F310(obj, s->unk4);
            func_000259D0(param_1);
            func_0007C4C0(obj);
            s->mode = 0;
        }
    }
}
void _func_000264A0(int a){extern int D_00307D10;int _func_000487A0(...);int _func_000A1C00(...);int heap_free(...);int*s=*(int**)(a+0x110);_func_000487A0(D_00307D10,s[0x6c/4]);_func_000A1C00(s[0x268/4]);_func_000A1C00(s[0x25c/4]);_func_000A1C00(s[0x264/4]);_func_000A1C00(s[0x260/4]);if(s[0x258/4])_func_000A1C00(s[0x258/4]);heap_free((int)s);}
