/* 15 functions from 0x00091510 to 0x000924F6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
static int D_00306E3C;
static int D_00306E38;
struct S91DE0_E { char pad[0x20]; int a; int b; char pad2[0x58-0x28]; };
struct S91DE0_O { char pad[0x15c]; int n; S91DE0_E *e; };
struct S91DE0_R { S91DE0_O *o; char pad[0x64]; char f68; char pad2[0x90-0x69]; };
int func_0013F2E9(...);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __forceinline int find_91510(char *name)
{
    extern char effect_defs[], D_001E45FC[];
    int i = 0;
    char *p = effect_defs;
    do {
        if (func_0013F2E9(*(char **)p, name) == 0) return i;
        p += 0x54;
        i++;
    } while ((int)p < (int)D_001E45FC);
    return -1;
}

struct EffectColor { unsigned char lo, hi, pad[2]; int blend; };
struct EffectDef {
    char *name; int pad4;
    float time;                 /* 0x08 */
    int texture;                /* 0x0c */
    float angleMin, angleMax;   /* 0x10 */
    float sizeMin, sizeMax;     /* 0x18 */
    int life;                   /* 0x20 */
    EffectColor color[4];       /* 0x24 */
    int unk44, unk48, unk4c;    /* 0x44 */
    int type;                   /* 0x50 */
};
struct EffectGeo { int pad0; float *origin; int pad8; float *dirs; int pad10; float *colors; int pad18; float *sizes; int pad20; float *tail; };
struct EffectEmitter { int v[0x42]; };
struct EffectBody { char pad[0x2c]; EffectGeo *geo; EffectEmitter emitter; };
struct EffectModel { char pad[0x50]; EffectBody *body; EffectEmitter emitter; };
struct EffectSlot {
    int pad0; EffectModel *model; int pad8; char *attach; char *unk10; char *unk14; int unk18; int pad1c;
    float mtx[16];              /* 0x20 */
    float time;                 /* 0x60 */
    int def;                    /* 0x64 */
    float *parent;              /* 0x68 */
    char active, hasParent, unk6e, pad6f;
    int type;                   /* 0x70 */
    char pad74[0x1c];
};
static __forceinline int find_effect_slot(int def)
{
    extern char effect_defs[], effect_slots[];
    extern int effect_slot_count;
    float best = 100000.0f;
    int slot = -1;
    for (int i = 0; i < effect_slot_count; i++) {
        if (((EffectSlot *)effect_slots)[i].type == ((EffectDef *)effect_defs)[def].type && ((EffectSlot *)effect_slots)[i].time < best) {
            slot = i;
            best = ((EffectSlot *)effect_slots)[i].time;
        }
    }
    return slot;
}

// Starts one effect instance: finds the effect definition called `name`, takes the free
// slot of its type with the smallest time, and sets up its particle geometry, colors and
// motion from the definition's ranges. `matrix` is copied into the slot; `has_parent` and
// `unk_flag` are stored as the slot's flags.
void __cdecl effect_start(char *name, int owner, int *matrix, unsigned char has_parent, unsigned char unk_flag)
{
    extern char D_001E4070[], D_001E4074[], D_001E4078[], D_001E407C[], D_001E4080[], D_001E4084[];
    extern char D_001E4088[], D_001E408C[], D_001E408D[], D_001E4090[], D_001E4094[], D_001E4095[];
    extern char D_001E4098[], D_001E409C[], D_001E409D[], D_001E40A0[], D_001E40A4[], D_001E40A5[];
    extern char D_001E40A8[], D_001E40AC[], D_001E40B0[], D_001E40B8[];
    extern int effect_slot_count;
    extern char effect_slots[], D_00304260[];
    extern float D_001D7134, D_001D6008, D_001D286C, D_001D2868;
    float _func_00131760(...);
    int particle_clear_channels(...);
    int func_0011CE20(...);
    int func_0011CE10(...);
    int func_0011CE30(...);
    int func_0011CE50(...);
    int func_0011CF30(int, float, float);
    int func_0011CFC0(...);
    int func_0012F0F0(...);
    int func_0012FC50(...);
    int vec3_rotate(...);
    int func_0012FD80(...);
    int func_0012F120(...);
    int node_unlink(...);
    int node_get_scene(...);
    int node_link(...);
    int particle_system_restart(...);
    int def_index;
    int slot_index;
    int i;
    float best_time;
    char *slot;
    int def_off;
    float size_min, size_range;
    float col_lo0, col_lo1, col_lo2, col_lo3, col_span0, col_span1, col_span2, col_span3;
    float angle, tilt;
    float dir[3];
    __declspec(align(16)) float rot_mtx[16];

    {
        extern char D_001E4068[];
        def_index = -1;
        for (i = 0; i < 17; i++) {
            if (func_0013F2E9(*(char **)(D_001E4068 + i * 0x54), name) == 0) {
                def_index = i;
                break;
            }
        }
    }
    if (def_index == -1) return;
    best_time = D_001D7134;
    slot_index = -1;
    for (i = 0; i < effect_slot_count; i++) {
        if (*(int *)(D_00304260 + i * 0x90 + 0x10) == *(int *)(D_001E40B8 + def_index * 0x54) && *(float *)(D_00304260 + i * 0x90) < best_time) {
            slot_index = i;
            best_time = *(float *)(D_00304260 + i * 0x90);
        }
    }
    slot = effect_slots + slot_index * 0x90;
    *(int *)(slot + 0x64) = def_index;
    *(int *)(slot + 0x60) = *(int *)(D_001E4070 + def_index * 0x54);
    def_off = def_index * 0x54;
    size_min = *(float *)(D_001E4080 + def_off);
    size_range = *(float *)(D_001E4084 + def_off) - size_min;
    for (i = 0; i < 0x50; i += 8) {
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0x1c) + i) = _func_00131760() * size_range + size_min;
        {
            EffectSlot *s = (EffectSlot *)slot;
            *(float *)((char *)s->model->body->geo->sizes + i + 4) = *(float *)((char *)s->model->body->geo->sizes + i);
        }
    }
    *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 4)) = 0;
    *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 4) + 4) = 0;
    *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 4) + 8) = 0;
    col_lo0 = (float)*(unsigned char *)(D_001E408C + def_off);
    col_lo1 = (float)*(unsigned char *)(D_001E4094 + def_off);
    col_lo2 = (float)*(unsigned char *)(D_001E409C + def_off);
    col_lo3 = (float)*(unsigned char *)(D_001E40A4 + def_off);
    {
        float col_hi0, col_hi1, col_hi2, col_hi3;
        col_hi0 = (float)*(unsigned char *)(D_001E408D + def_off);
        col_hi1 = (float)*(unsigned char *)(D_001E4095 + def_off);
        col_hi2 = (float)*(unsigned char *)(D_001E409D + def_off);
        col_hi3 = (float)*(unsigned char *)(D_001E40A5 + def_off);
        _ReadWriteBarrier();
        col_span0 = col_hi0 - col_lo0;
        col_span1 = col_hi1 - col_lo1;
        col_span2 = col_hi2 - col_lo2;
        col_span3 = col_hi3 - col_lo3;
    for (i = 0; i < 0xa0; i += 0x10) {
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0x14) + i) = (_func_00131760() * col_span0 + col_lo0) * D_001D6008;
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0x14) + i + 4) = (_func_00131760() * col_span1 + col_lo1) * D_001D6008;
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0x14) + i + 8) = (_func_00131760() * col_span2 + col_lo2) * D_001D6008;
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0x14) + i + 0xc) = (_func_00131760() * col_span3 + col_lo3) * D_001D6008;
    }
    }
    *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0x24)) = 0.0f;
    *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0x24) + 4) = 0.0f;
    *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0x24) + 8) = 1.0f;
    *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0x24) + 0xc) = 1.0f;
    particle_clear_channels(*(int *)(*(int *)(slot + 4) + 0x50) + 0x30);
    func_0011CE20(*(int *)(*(int *)(slot + 4) + 0x50) + 0x30, 0);
    func_0011CE10(*(int *)(*(int *)(slot + 4) + 0x50) + 0x30, 0x40a00000);
    func_0011CE30(*(int *)(*(int *)(slot + 4) + 0x50) + 0x30, *(int *)(D_001E40AC + def_off), *(int *)(D_001E40B0 + def_off));
    func_0011CE50(*(int *)(*(int *)(slot + 4) + 0x50) + 0x30, *(int *)(D_001E4090 + def_off), *(int *)(D_001E4098 + def_off), *(int *)(D_001E40A0 + def_off), *(int *)(D_001E40A8 + def_off));
    func_0011CF30(*(int *)(*(int *)(slot + 4) + 0x50) + 0x30, *(float *)(D_001E4088 + def_off), *(float *)(D_001E4088 + def_off));
    func_0011CFC0(*(int *)(*(int *)(slot + 4) + 0x50) + 0x30, *(int *)(D_001E4074 + def_off));
    {
        struct S108 { int v[0x42]; };
        int *dst;
        *(S108 *)(*(int *)(slot + 4) + 0x54) = *(S108 *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x30);
        dst = (int *)(slot + 0x20);
        dst[0] = matrix[0]; dst[1] = matrix[1]; dst[2] = matrix[2]; dst[3] = matrix[3];
        dst[4] = matrix[4]; dst[5] = matrix[5]; dst[6] = matrix[6]; dst[7] = matrix[7];
        dst[8] = matrix[8]; dst[9] = matrix[9]; dst[10] = matrix[10]; dst[11] = matrix[11];
        dst[12] = matrix[12]; dst[13] = matrix[13]; dst[14] = matrix[14]; dst[15] = matrix[15];
    }
    *(unsigned char *)(slot + 0x6d) = has_parent;
    *(unsigned char *)(slot + 0x6e) = has_parent & unk_flag;
    if (has_parent) {
        *(int **)(slot + 0x68) = matrix;
    } else {
        *(char **)(slot + 0x68) = slot + 0x20;
    }
    float ang_min = *(float *)(D_001E4078 + def_off);
    float ang_range = *(float *)(D_001E407C + def_off) - ang_min;
    for (i = 0; i < 0x258; i += 0xc) {
        angle = (_func_00131760() * ang_range + ang_min) * D_001D286C;
        tilt = _func_00131760() * D_001D2868;
        dir[0] = 0.0f;
        dir[1] = 0.0f;
        dir[2] = 1.0f;
        func_0012F0F0(rot_mtx);
        func_0012FC50(rot_mtx, *(int *)&angle);
        vec3_rotate(dir, rot_mtx);
        func_0012F0F0(rot_mtx);
        func_0012FD80(rot_mtx, *(int *)&tilt);
        vec3_rotate(dir, rot_mtx);
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0xc) + i) = dir[0];
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0xc) + i + 4) = dir[1];
        *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(slot + 4) + 0x50) + 0x2c) + 0xc) + i + 8) = dir[2];
    }
    {
        int ten = *(int *)(slot + 0x10);
        int attach;
        int r;
        func_0012F120(rot_mtx);
        attach = *(int *)(slot + 0xc);
        if (*(int **)(attach + 0x2c) != 0) {
            node_unlink(attach, **(int **)(attach + 0x2c));
        }
        r = node_get_scene(*(int *)(owner + 0x2c));
        *(int *)(slot + 0x14) = r;
        node_link(*(int *)(r + 0xe0), *(int *)(slot + 0xc), 8);
        func_0011CFC0(ten + 0x54, *(int *)(D_001E4074 + *(int *)(slot + 0x64) * 0x54));
        *(int *)(slot + 0x18) = 1;
        particle_system_restart(*(int *)(slot + 0x10));
        *(unsigned char *)(slot + 0x6c) = 1;
    }
}

struct S91B50_Vec { float x, y, z; };
struct S91B50_Entry { char pad[0x20]; float alive; char pad24[0x10]; float life; char pad38[0x20]; };
struct S91B50_Obj { char pad[0x15c]; int count; S91B50_Entry *entries; };
struct S91B50_Kind { float rate; char pad[0x50]; };
struct S91B50 {
    int unk_00; S91B50_Obj *obj; int unk_08; int node; int unk_10[2]; int state; int unk_1c[17];
    float timer; int kind; int target; unsigned char active; char unk_6d; unsigned char follow; char unk_6f[5];
    S91B50_Vec pos; S91B50_Vec last;
};
// Advances a particle trail by one frame: it stores the trail's last position, moves its
// particles with the followed target when there is one, fades each particle by its kind's
// rate, and ends the trail once every particle is dead and its timer has run out.
void particle_trail_update(S91B50 *trail)
{
    extern unsigned int frame_rate;
    extern float frame_time;
    extern S91B50_Kind particle_kinds[];
    int vec3_sub(...);
    int vec3_add_to(...);
    int func_001105E0(...);
    int func_00110000(...);
    int func_0011CFC0(...);
    S91B50_Vec delta;
    float alive_sum;
    int i;
    S91B50_Vec *pos = &trail->pos;
    S91B50_Vec *last = &trail->last;

    last->x = pos->x;
    last->y = pos->y;
    last->z = pos->z;
    if (trail->follow && trail->target) {
        int target = trail->target;
        pos->x = *(float *)(target + 0x30);
        pos->y = *(float *)(target + 0x34);
        pos->z = *(float *)(target + 0x38);
        vec3_sub(&delta, pos, last);
    }
    alive_sum = 0.0f;
    for (i = 0; i < trail->obj->count; i++) {
        float step = 1.0f / (float)frame_rate;
        trail->obj->entries[i].life -= step * particle_kinds[trail->kind].rate * 980.0f;
        if (trail->follow)
            vec3_add_to(&trail->obj->entries[i], &delta);
        alive_sum += trail->obj->entries[i].alive;
    }
    if (alive_sum == 0.0f && trail->timer == 0.0f) {
        trail->active = 0;
        return;
    }
    if (trail->target) {
        func_001105E0(trail->node, trail->target, 0);
        func_00110000(trail->node);
    }
    if (trail->timer > 0.0f) {
        trail->timer -= frame_time;
        if (trail->timer <= 0.0f) {
            trail->timer = 0.0f;
            trail->state = 2;
            func_0011CFC0((int)trail->obj + 0x54, 0x3727c5ac);
            trail->target = 0;
        }
    }
}
#pragma optimize("", on)

void _func_00091CF0(void)
{
    extern int D_001E3FE0[], D_001E4064[], D_001E40B8[], D_001E464C[], D_001E3FE4[], effect_defs[];
    extern int effect_slot_count;
    extern char effect_slots[];
    int func_0011D000(int, void *);
    int func_0011D270(int, void *);
    int func_0011D290(int, void *);
    int func_0011D2B0(int, void *);
    void func_00091380(void);
    void func_00078730(void);
    void func_00085E20(void);
    void func_000688D0(void);
    int func_0013F2E9(int, int);
    void func_000913A0(void *, int *);
    int *p, *q, *r;
    p = D_001E3FE0;
    do {
        func_0011D000(*p, (void *)func_00091380);
        func_0011D270(*p, (void *)func_00078730);
        func_0011D290(*p, (void *)func_00085E20);
        func_0011D2B0(*p, (void *)func_000688D0);
        p += 0xb;
    } while ((int)p < (int)D_001E4064);
    p = D_001E40B8;
    do {
        *p = 0;
        if (p[-0x13]) {
            q = D_001E3FE0;
            do {
                if (func_0013F2E9(*q, p[-0x13]) == 0)
                    *p = (int)q;
                q += 0xb;
            } while ((int)q < (int)D_001E4064);
        }
        p += 0x15;
    } while ((int)p < (int)D_001E464C);
    effect_slot_count = 0;
    r = D_001E3FE4;
    do {
        int i = 0;
        if (*r > 0) {
            do {
                func_000913A0(effect_slots + effect_slot_count++ * 0x90, r - 1);
                i++;
            } while (i < *r);
        }
        r += 0xb;
    } while ((int)r < (int)effect_defs);
}

void func_00091DE0(void){ extern int effect_slot_count; extern S91DE0_R D_00304204[]; int func_0011CFC0(int,int); int i; for(i=0;i<effect_slot_count;i++) { S91DE0_R *p=&D_00304204[i]; p->f68=0; func_0011CFC0((int)p->o+0x54,0x3727c5ac); for(int j=0;j<p->o->n;j++){ p->o->e[j].a=0; p->o->e[j].b=0; } } }

void func_00091E60(void)
{
  extern int effect_slot_count;
  extern char effect_slots[];
  int particle_trail_update(...);
  int i = 0;
  if (effect_slot_count > 0) {
    char *p = effect_slots;
    do {
      if (p[0x6c] != 0) {
        particle_trail_update(p);
      }
      i++;
      p += 0x90;
    } while (i < effect_slot_count);
  }
}

void func_00091EA0(void)
{
  extern int effect_slot_count;
  extern int D_00304208[];
  extern int D_001E3FE0[];
  int func_001160B0(int);
  int func_00110760(int);
  int func_0011D0E0(int);
  int i;
  for (i = 0; i < effect_slot_count; i++) {
    func_001160B0(D_00304208[i * 36 + 2]);
    func_00110760(D_00304208[i * 36]);
    func_00110760(D_00304208[i * 36 + 1]);
  }
  for (i = 0; i < 3; i++)
    func_0011D0E0(D_001E3FE0[i * 11]);
}

void effect_set_x_rotation_minus_90(int param_1)
{
  int func_0012F0F0(...);
  int func_0012FC50(...);
  func_0012F0F0(param_1);
  func_0012FC50(param_1,0xbfc90fdb);
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}

void spin_attack_particles_init(int *param_1, int param_2)
{
  int mesh_alloc(...);
  float func_00131760(void);
  extern float float_1_0;
  extern float float_10_0;
  int particle_clear_channels(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int iVar3;
  unsigned int uVar4;

  iVar3 = mesh_alloc(1,1,1,5,4);
  *param_1 = iVar3;
  **(int **)(iVar3 + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 4) + 8) = 0;
  **(int **)(*param_1 + 0xc) = 0;
  *(int *)(*(int *)(*param_1 + 0xc) + 4) = 0x40000000;
  *(int *)(*(int *)(*param_1 + 0xc) + 8) = 0;
  **(int **)(*param_1 + 0x14) = 0x3f4ccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f4ccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f4ccccd;
  *(int *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3ecccccd;
  for (uVar4 = 0; uVar4 < 0x28; uVar4 += 8) {
    *(float *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4) = func_00131760() * float_10_0 + float_10_0;
    *(int *)(*(int *)(*param_1 + 0x1c) + uVar4) = *(int *)(*(int *)(*param_1 + 0x1c) + 4 + uVar4);
  }
  **(int **)(*param_1 + 0x24) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x10) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x14) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x18) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x1c) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x20) = 0;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x24) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x28) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x2c) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x30) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x34) = 0x3f000000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x38) = 0x3f800000;
  *(int *)(*(int *)(*param_1 + 0x24) + 0x3c) = 0x3f800000;
  particle_clear_channels(param_2);
  func_0011CE20(param_2,0);
  func_0011CE10(param_2,0x3f000000);
  func_0011CE30(param_2,0x42200000,0x42200000);
  func_0011CE50(param_2,0,0,0,0xbf800000);
  func_0011CF30(param_2,0x42c80000,0x42c80000);
  func_0011CFC0(param_2,0x42700000);
}

void func_000920C0(void)
{
  extern undefined4 D_00306E4C;
  int func_00115100(...);
  extern undefined4 g_player;
  extern undefined D_001D7138;
  D_00306E4C = func_00115100(*(undefined4 *)(g_player + 0x98),((undefined *)&D_001D7138));
  return;
}

void func_000920E0(void) {
    extern int D_001D7140;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D7140);
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_000920F0(void)
{
    extern int D_001D6FCC, D_001D6FD0, D_001D6FD4, D_001D6FD8, D_001D6FDC;
    extern char D_001D714C, D_001D7140;
    extern int D_00306E3C, D_00306E40, D_00306E38, D_0030809C;
    int particle_mesh_create(...);
    int particle_system_create(...);
    int particle_mesh_set_system(...);
    int particle_system_stop(...);
    int node_link(...);
    __declspec(align(8)) int s[0x3d];
    memset(s, 0, sizeof(s));
    s[0x24] = 2;
    s[0x25] = 2;
    s[0] = D_001D6FCC;
    s[1] = D_001D6FD0;
    s[0x2e] = 4;
    s[0x2f] = 5;
    s[0x2a] = 3;
    s[0x36] = 0;
    s[0x37] = 0;
    s[0x3c] = 10;
    s[0x39] = 0xf;
    s[2] = D_001D6FD4;
    s[3] = D_001D6FD8;
    s[4] = D_001D6FDC;
    s[0x3b] = 0x58;
    D_00306E3C = particle_mesh_create(&D_001D714C, s);
    D_00306E40 = particle_system_create(&D_001D7140, 0xf, D_00306E3C, *(int *)(D_00306E3C + 0x14c));
    particle_mesh_set_system(D_00306E3C, D_00306E40);
    particle_system_stop(D_00306E40);
    node_link(D_0030809C, D_00306E3C, 8);
    D_00306E38 = 0;
}
void func_00092220(void)
{
  int func_001160B0(...);
  extern undefined4 D_00306E40;
  int func_00110760(...);
  extern int D_00306E3C;
  func_001160B0(D_00306E40);
  func_00110760(D_00306E3C);
}

#pragma optimize("y", on)
void func_00092240(int param){extern int D_00306E40,D_00306E3C,D_00306E44,D_00306E48,D_00306E38;int func_0012F120(void*),node_unlink(int,int),node_set_matrix(int,void*,int),node_commit_matrix(int),node_get_scene(int),node_link(int,int,int),func_0011E3A0(int,int),func_0011CFC0(int,int),particle_system_restart(int);__declspec(align(16)) float local[16];int a=D_00306E40;func_0012F120(local);if(*(int*)(D_00306E3C+0x2c))node_unlink(D_00306E3C,**(int**)(D_00306E3C+0x2c));node_set_matrix(D_00306E3C,local,0);node_commit_matrix(D_00306E3C);int b=node_get_scene(*(int*)(param+0x2c));node_link(*(int*)(b+0xe0),D_00306E3C,8);D_00306E44=param;D_00306E48=b;func_0011E3A0(D_00306E40,0);func_0011CFC0(a+0x54,0x42200000);D_00306E38=0;particle_system_restart(D_00306E40);}
#pragma optimize("", on)
void func_00092300(void)
{
  extern int D_00306E38;
  int func_0011CFC0(...);
  extern undefined4 D_00306E40;
  if (D_00306E38 == 0) {
    D_00306E38 = 10;
    func_0011CFC0(D_00306E40 + 0x54,0x3a83126f);
  }
  return;
}

#pragma optimize("", on)
/* Per-frame update of a follower object: moves its attached node to the player's
   bone position, releases the pending object once all of its targets are dead,
   and starts the follow timer (10 frames) unless the player is in state 0x1b. */
void _func_00092330(int obj)
{
    extern int D_00306E4C, g_player, D_00306E38, D_00306E3C, D_00306E48, D_0030809C, D_00306E40;
    int mesh_get_bone_matrix(...), node_copy_front_matrix(...), MatrixMultiplyInPlace(...), node_unlink(...), node_link(...), func_0011CFC0(...);
    __declspec(align(16)) float bone[16];
    __declspec(align(16)) float world[16];
    unsigned int i;

    mesh_get_bone_matrix(*(int *)(g_player + 0x98), D_00306E4C, bone);
    node_copy_front_matrix(*(int *)(g_player + 0x2c), world);
    MatrixMultiplyInPlace(bone, world);
    (*(float **)(*(int *)(*(int *)(obj + 0x50) + 0x2c) + 4))[0] = bone[12];
    (*(float **)(*(int *)(*(int *)(obj + 0x50) + 0x2c) + 4))[1] = bone[13];
    (*(float **)(*(int *)(*(int *)(obj + 0x50) + 0x2c) + 4))[2] = bone[14];
    if (D_00306E38) {
        for (i = 0; i < *(unsigned int *)(obj + 0x15c); i++) {
            if ((*(S91B50_Entry **)(obj + 0x160))[i].alive != 0.0f)
                break;
        }
        if (i == *(unsigned int *)(obj + 0x15c)) {
            D_00306E38 = 0;
            node_unlink(*(int *)(D_00306E48 + 0xe0), D_00306E3C);
            node_link(D_0030809C, D_00306E3C, 8);
        }
    }
    if (**(int **)(g_player + 0x110) != 0x1b && D_00306E38 == 0) {
        D_00306E38 = 10;
        func_0011CFC0(D_00306E40 + 0x54, 0x3a83126f);
    }
}
