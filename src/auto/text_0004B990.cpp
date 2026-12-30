#include "common.h"
#include "ghidra.h"
#include <string.h>

/* 3 functions from 0x0004B5E0 to 0x0004BAA0, found by Ghidra. */

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)


/* 1 function from 0x0004BAA0 to 0x0004CB84, found by Ghidra. */

#pragma optimize("gty", on)
#define SI(o) (*(int *)(s + (o)))
#define SF(o) (*(float *)(s + (o)))
#define SC(o) (*(char *)(s + (o)))
#define SP(o) (*(float **)(s + (o)))
#define STATE (*(int *)s)

struct Vec3_4BAA0 {
    float x, y, z;
};
struct Vec2_4BAA0 {
    float x, z;
};
struct Point_4BAA0 {
    Vec3_4BAA0 pos;
    int unk_0xC;
};
struct Path_4BAA0 {
    int count;
    Point_4BAA0 *points;
};
struct Hit_4BAA0 {
    float pos[3];
    int unk_0xC;
    float damage;
    char pad_0x14[0x10];
    char fired;
    char unk_0x25;
    char pad_0x26[2];
    int kind;
};
struct Event_4BAA0 {
    float damage;
    int object;
    float pos[3];
    float unk_0x14;
    float unk_0x18;
    float unk_0x1C;
};

extern float frame_time;
extern int g_player;
extern char D_00307D6C;
extern char D_001D4F74[];
extern char D_0000FFFF[];
#define LAST_FRAME ((int)D_0000FFFF)
extern void (*g_objectEventCallback)(Event_4BAA0 *);
float func_0012E910(Vec2_4BAA0 *);
void node_get_front_matrix(int, int *);
void vec3_sub(Vec3_4BAA0 *, void *, void *);
float func_0012E8C0(Vec3_4BAA0 *, void *);
float func_000A1EE0(int);
void func_000A1F10(int, float);
void anim_play(int, int, float, float, float, float);
int enemy_sense_player(int, void *, int, int, int, int);
float func_00047C90(int, int, Vec3_4BAA0 *);
void func_000A1D10(int, int, int, int, float, float);
char func_0004F1D0(int);
void object_release_group_slot(int);
int func_000A1F50(int);
float vec3_length_sq(Vec3_4BAA0 *);
void vec3_scale_in_place(Vec3_4BAA0 *, float);
void func_000473B0(float *);
void func_000A2350(int, float);
float func_00048A60(void *, void *, float);
float angle_to_player(int);
float func_00012070(float, float);
int anim_is_playing(int);
void node_copy_front_matrix(int, float *);
void func_000124E0(int, float *, float, float);
int func_00115100(int, char *);
void mesh_get_bone_matrix(int, int, float *);
float vec3_length(Vec3_4BAA0 *);
float object_get_scaled_damage(int);
void object_try_spawn_drop(int);
void object_start_reaction_timer(void *, float, int, int);
void func_000A22D0(int);
void func_0007A4D0(int, int);
void func_0007A5C0(int, int);
void node_set_enabled(int, int);
int find_area_by_name(int);
void node_unlink(int, int);
void node_link(int, int, int);
void object_activate(int);
void func_0012F120(float *);
void func_000475E0(float *, float *, void *, int, void *);
void object_snap_to_ground(int, float *, void *, int, int, int, int);
void node_set_matrix(int, float *, int);
void node_commit_matrix(int);
void func_00048430(int, float *, void *, void *, float, int);
void func_000484A0(int, float *, void *, void *, float, int);
float func_0012EA60(void *);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

/* Moves the walker along its path; true when it reached the end, and then it stays where it was. */
static __declspec(noinline) bool func_0004B990(char *s, float step)
{
    float old[3];
    float oldT;

    old[0] = SF(0x58);
    old[1] = SF(0x5c);
    old[2] = SF(0x60);
    oldT = SF(0x90);
    if (!SC(0xa1)) {
        func_00048430(SI(4), &SF(0x90), s + 0x58, s + 0x70, step, 3);
        if ((float)(unsigned int)(*(int *)SI(4) - 1) <= SF(0x90)) {
            float *pos = &SF(0x58);
            pos[0] = old[0];
            pos[1] = old[1];
            pos[2] = old[2];
            SF(0x90) = oldT;
            return true;
        }
    } else {
        func_000484A0(SI(4), &SF(0x90), s + 0x58, s + 0x70, step, 3);
        if (SF(0x90) <= 0.0f) {
            float *pos = &SF(0x58);
            pos[0] = old[0];
            pos[1] = old[1];
            pos[2] = old[2];
            SF(0x90) = oldT;
            return true;
        }
    }
    SF(0x74) = 0.0f;
    func_0012EA60(s + 0x70);
    func_00048A60(s + 0x94, s + 0x70, 0.25f);
    return false;
}

void _func_0004BAA0(int o)
{
    char *s = *(char **)(o + 0x110);
    Hit_4BAA0 *hit;
    char turned;
    int flags;
    float *p;
    float pos[3];
    __declspec(align(16)) float world[16];
    __declspec(align(16)) float attack[16];
    __declspec(align(16)) float old[16];
    Vec3_4BAA0 moved;

    if (SC(0xa0)) {
        Vec2_4BAA0 size;
        size.x = *(float *)(o + 0xf4);
        size.z = *(float *)(o + 0xfc);
        if ((SF(0x84) = func_0012E910(&size) * 2.0f) == 0.0f) {
            size.x = *(float *)(o + 0x30);
            size.z = *(float *)(o + 0x38);
            SF(0x84) = func_0012E910(&size) * 2.0f;
        }
        SC(0xa0) = 0;
    }
    hit = (Hit_4BAA0 *)(o + 0x150);
    if (hit->fired) {
        if (hit->kind == 4) {
            hit->fired = 0;
            STATE = 2;
        } else {
            int mine;
            int player;
            Vec3_4BAA0 delta;
            node_get_front_matrix(*(int *)(o + 0x2c), &mine);
            node_get_front_matrix(*(int *)(g_player + 0x2c), &player);
            vec3_sub(&delta, (void *)(player + 0x30), (void *)(mine + 0x30));
            delta.y = 0.0f;
            if (func_0012E8C0(&delta, (void *)(mine + 0x20)) > 0.0f) {
                int next;
                hit->fired = 0;
                next = 0;
                if (hit->kind == 7)
                    next = 2;
                if (STATE != next + 1) {
                    if (next == 2 || (STATE != 0xf && STATE != 0x10 && STATE != 0x11))
                        STATE = next;
                } else if (hit->kind == 9) {
                    float frame = func_000A1EE0(SI(0x38));
                    if (frame > 7.5f && frame < 8.5f)
                        func_000A1F10(SI(0x38), 6.0f);
                }
            }
        }
    }
    if (!hit->fired) {
        p = SP(0x2c);
        if (*p > 0.0f && *p < SF(0x8c)) {
            *p = frame_time * SF(0x8c) * 0.5f + *p;
            p = SP(0x2c);
            if (*p > SF(0x8c))
                *p = SF(0x8c);
        }
    }

    turned = 0;
    switch (STATE) {
    case 5:
        p = SP(0x14);
        anim_play(o + 0x64, 2, p[0], p[1], p[2], 0.2f);
        STATE = 6;
    case 6:
        flags = enemy_sense_player(o, s + 0x4c, SI(0x88), 0, 0, 0);
        if (flags & 3) {
            Vec3_4BAA0 toPlayer;
            if (func_00047C90(o, 0, &toPlayer) < SF(0x88) * 0.95f) {
                func_000A1D10(SI(0x38), 1, 0, 6, 24.0f, 0.1f);
                STATE = 0xf;
                break;
            }
            if ((flags & 8) && func_0004F1D0(o)) {
                Vec3_4BAA0 step;
                float reach;
                if (SC(0xa1))
                    vec3_sub(&step, &((Path_4BAA0 *)SI(4))->points[(int)SF(0x90)], s + 0x58);
                else
                    vec3_sub(&step, &((Path_4BAA0 *)SI(4))->points[(int)(SF(0x90) + 0.99f)], s + 0x58);
                reach = *SP(0x24) * 1.25f + 50.0f;
                if (vec3_length_sq(&step) >= reach * reach) {
                    STATE = 0xb;
                    break;
                }
                object_release_group_slot(o);
            }
            if (SC(0xa1))
                vec3_scale_in_place(&toPlayer, -1.0f);
            if (func_0012E8C0(&toPlayer, s + 0x70) >= 0.0f) {
                p = SP(0x18);
                anim_play(o + 0x64, 1, p[0], p[1], p[2], 0.1f);
                STATE = 9;
            } else {
                func_000A1D10(SI(0x48), 1, 0, LAST_FRAME, 24.0f, 0.1f);
                STATE = 8;
            }
        } else if (func_0004B990(s, *SP(0x28))) {
            func_000A1D10(SI(0x48), 1, 0, LAST_FRAME, SP(0x14)[2], 0.1f);
            STATE = 7;
        }
        break;
    case 7:
        if (func_000A1F50(SI(0x48)) == 0) {
            p = &SF(0x94);
            *p += 3.1415927f;
            func_000473B0(p);
            *(bool *)(s + 0xa1) = !*(bool *)(s + 0xa1);
            p = SP(0x14);
            anim_play(o + 0x64, 2, p[0], p[1], p[2], 0.0f);
            func_000A2350(o + 0x64, (float)*(unsigned int *)SI(0x14) + 6.0f);
            STATE = 6;
            turned = 1;
        }
        break;
    case 2:
        func_000A1D10(SI(0x3c), 1, 0, LAST_FRAME, 24.0f, 0.1f);
        STATE = 3;
        break;
    case 3:
        if (func_000A1F50(SI(0x3c)) == 0)
            STATE = 5;
        break;
    case 0:
        func_000A1D10(SI(0x38), 1, 0, LAST_FRAME, 24.0f, 0.1f);
        STATE = 1;
        break;
    case 1:
        if (func_000A1F50(SI(0x38)) == 0)
            STATE = 5;
        goto update;
    case 0xf: {
        Vec3_4BAA0 toPlayer;
        float frame;
        func_00047C90(o, 0, &toPlayer);
        func_00048A60(s + 0x94, &toPlayer, 0.15f);
        frame = func_000A1EE0(SI(0x38));
        if (frame >= 5.0f) {
            func_000A1D10(SI(0x38), 2, 5, 0xa, 6.0f, 0.0f);
            func_000A1F10(SI(0x38), frame);
            STATE = 0x10;
        }
        break;
    }
    case 0x10: {
        Vec3_4BAA0 toPlayer;
        float frame;
        float distance;
        distance = func_00047C90(o, 0, &toPlayer);
        func_00048A60(s + 0x94, &toPlayer, 0.15f);
        frame = func_000A1EE0(SI(0x38));
        if (frame > 9.5f && SF(0x88) * 1.05f < distance) {
            func_000A1D10(SI(0x38), 1, 9, LAST_FRAME, 24.0f, 0.0f);
            func_000A1F10(SI(0x38), frame);
            STATE = 0x11;
        }
        if (distance <= SF(0x54) && func_0004F1D0(o))
            STATE = 0x12;
        break;
    }
    case 0x11:
        if (func_000A1F50(SI(0x38)) == 0)
            STATE = 5;
        goto update;
    case 0x12:
        if (D_00307D6C) {
            object_release_group_slot(o);
            STATE = 0x10;
            break;
        }
        p = SP(0x20);
        anim_play(o + 0x64, 1, p[0], p[1], p[2], 0.2f);
        STATE = 0x13;
        break;
    case 0x13: {
        __declspec(align(16)) float mtx[16];
        float target;
        float turn;
        if (D_00307D6C) {
            object_release_group_slot(o);
            func_000A1D10(SI(0x38), 1, 0, 6, 24.0f, 0.1f);
            STATE = 0xf;
            break;
        }
        target = angle_to_player(o);
        turn = func_00012070(SF(0x94), target);
        if (turn > 0.15f)
            SF(0x94) = SF(0x94) + 0.15f;
        else if (turn < -0.15f)
            SF(0x94) = SF(0x94) - 0.15f;
        else
            SF(0x94) = target;
        if (anim_is_playing(o + 0x64) == 0) {
            if (enemy_sense_player(o, s + 0x4c, SI(0x88), 0, 1, 0) & 4) {
                STATE = 0x12;
                break;
            }
            object_release_group_slot(o);
            func_000A1D10(SI(0x38), 1, 0, 6, 24.0f, 0.1f);
            STATE = 0xf;
            break;
        }
        node_copy_front_matrix(*(int *)(o + 0x2c), mtx);
        func_000124E0(o, mtx, *SP(0x1c), 15.0f);
        break;
    }
    case 8:
        if (func_000A1F50(SI(0x48)) == 0) {
            p = &SF(0x94);
            *p += 3.1415927f;
            func_000473B0(p);
            *(bool *)(s + 0xa1) = !*(bool *)(s + 0xa1);
            p = SP(0x18);
            anim_play(o + 0x64, 1, p[0], p[1], p[2], 0.1f);
            STATE = 9;
            turned = 1;
        }
        break;
    case 9:
        if (anim_is_playing(o + 0x64) != 0)
            break;
        p = SP(0x10);
        anim_play(o + 0x64, 2, p[0], p[1], p[2], 0.1f);
        STATE = 0xa;
    case 0xa:
        flags = enemy_sense_player(o, s + 0x4c, SI(0x88), 0, 1, 0);
        if (flags & 3) {
            if (func_00047C90(o, 0, 0) < SF(0x88) * 0.95f) {
                func_000A1D10(SI(0x38), 1, 0, 6, 24.0f, 0.1f);
                STATE = 0xf;
                break;
            }
            if ((flags & 8) && func_0004F1D0(o)) {
                Vec3_4BAA0 step;
                float reach;
                if (SC(0xa1))
                    vec3_sub(&step, &((Path_4BAA0 *)SI(4))->points[(int)SF(0x90)], s + 0x58);
                else
                    vec3_sub(&step, &((Path_4BAA0 *)SI(4))->points[(int)(SF(0x90) + 0.99f)], s + 0x58);
                reach = *SP(0x24) * 1.25f + 50.0f;
                if (vec3_length_sq(&step) >= reach * reach) {
                    STATE = 0xb;
                    break;
                }
                object_release_group_slot(o);
            }
        } else {
            STATE = 5;
        }
        if (func_0004B990(s, *SP(0x24))) {
            func_000A1D10(SI(0x48), 1, 0, LAST_FRAME, SP(0x14)[2], 0.1f);
            STATE = 7;
        }
        break;
    case 0xb:
        if (D_00307D6C) {
            object_release_group_slot(o);
            STATE = 5;
            break;
        }
        func_000A1D10(SI(0x40), 1, 0, LAST_FRAME, 24.0f, 0.1f);
        STATE = 0xc;
    case 0xc: {
        float frame = func_000A1EE0(SI(0x40));
        if (frame <= 2.0f)
            SF(0x98) = (frame * 0.5f + 1.0f) * *SP(0x24);
        else if (frame <= 8.0f)
            SF(0x98) = *SP(0x24) * 2.0f;
        else
            SF(0x98) = *SP(0x24) * ((18.0f - frame) * 0.2f);
        func_0004B990(s, SF(0x98));
        if (func_000A1F50(SI(0x40)) == 0) {
            __declspec(align(16)) float mtx[16];
            object_release_group_slot(o);
            func_000A1D10(SI(0x44), 1, 0, LAST_FRAME, 24.0f, 0.0f);
            STATE = 0xd;
            if (SI(0x9c) == -1)
                SI(0x9c) = func_00115100(*(int *)(*(int *)(SI(0x44) + 0x18) + 0x34), D_001D4F74);
            mesh_get_bone_matrix(*(int *)(*(int *)(SI(0x44) + 0x18) + 0x34), SI(0x9c), mtx);
            SI(0x64) = *(int *)&mtx[12];
            SI(0x68) = *(int *)&mtx[13];
            SI(0x6c) = *(int *)&mtx[14];
        } else {
            node_copy_front_matrix(*(int *)(o + 0x2c), attack);
            func_000124E0(o, attack, *SP(0x1c), 15.0f);
            hit->fired = 0;
        }
        break;
    }
    case 0xd:
        if (func_000A1F50(SI(0x44)) == 0) {
            p = SP(0xc);
            anim_play(o + 0x64, 1, p[0], p[1], p[2], 0.1f);
            STATE = 0xe;
        } else {
            __declspec(align(16)) float mtx[16];
            Vec3_4BAA0 step;
            mesh_get_bone_matrix(*(int *)(*(int *)(SI(0x44) + 0x18) + 0x34), SI(0x9c), mtx);
            int *root = &SI(0x64);
            vec3_sub(&step, &mtx[12], root);
            root[0] = *(int *)&mtx[12];
            root[1] = *(int *)&mtx[13];
            root[2] = *(int *)&mtx[14];
            func_0004B990(s, vec3_length(&step) * 24.0f);
        }
        break;
    case 0xe:
        if (anim_is_playing(o + 0x64) == 0) {
            func_000A1D10(SI(0x38), 1, 0, 6, 24.0f, 0.1f);
            STATE = 0xf;
        }
        break;
    case 4:
        if (hit->fired) {
            hit->fired = 0;
            if (hit->kind == 9) {
                float damage = object_get_scaled_damage(o);
                hit->damage = 0.0f;
                p = SP(0x2c);
                if (*p > -0.5f && damage > 0.000001f) {
                    *p = *p - damage;
                    if (*SP(0x2c) < 0.01f) {
                        object_try_spawn_drop(o);
                        STATE = 0x15;
                        object_start_reaction_timer(hit, -1.0f, 0, 0);
                        *SP(0x2c) = 0.0f;
                    }
                }
                SF(0x7c) = 0.4f;
                break;
            }
        }
        SF(0x7c) = SF(0x7c) - frame_time;
        if (SF(0x7c) <= 0.0f) {
            STATE = 5;
            func_000A22D0(o + 0x64);
        }
        break;
    case 0x14:
        if (anim_is_playing(o + 0x64) == 0) {
            hit->unk_0x25 = 0;
            STATE = 5;
            func_000A22D0(o + 0x64);
        }
        break;
    case 0x15:
        func_000A1D10(SI(0x30), 1, 0, LAST_FRAME, 24.0f, 0.1f);
        object_start_reaction_timer(hit, *(unsigned short *)(**(int **)(SI(0x30) + 0x10) + 0x1a) * (1.0f / 24.0f), 0, 0);
        *(unsigned short *)(o + 0x10) |= 0x80;
        STATE = 0x16;
        break;
    case 0x16:
        if (!*(char *)(o + 0x175)) {
            func_0007A4D0(o, o);
            node_set_enabled(*(int *)(o + 0x2c), 0);
            SF(0x7c) = 0.0f;
            SF(0x80) = 2.0f;
            STATE = 0x17;
        }
        break;
    case 0x17:
        if (SF(0x80) != -1.0f) {
            SF(0x7c) = frame_time + SF(0x7c);
            if (SF(0x7c) > SF(0x80)) {
                int fragment;
                func_0007A5C0(*(int *)(o + 0x2c), o);
                SF(0x80) = -1.0f;
                fragment = find_area_by_name(*(int *)(*(int *)(o + 0x20) + 8));
                node_unlink(*(int *)(o + 0x2c), **(int **)(*(int *)(o + 0x2c) + 0x2c));
                node_link(*(int *)(fragment + 0xe0), *(int *)(o + 0x2c), 8);
                object_activate(o);
                *(unsigned short *)(o + 0x10) = *(unsigned short *)(o + 0x10) & ~0x80 | 0x100;
            }
        }
        break;
    }

update:
    func_0012F120(world);
    pos[0] = *(float *)(o + 0xe8);
    pos[1] = *(float *)(o + 0xec);
    pos[2] = *(float *)(o + 0xf0);
    pos[1] = 0.0f;
    func_000475E0(world, pos, s + 0x58, SI(0x94), 0);
    node_copy_front_matrix(*(int *)(o + 0x2c), old);
    vec3_sub(&moved, &world[12], &old[12]);
    if (vec3_length_sq(&moved) > 0.000001f && !(*(unsigned char *)(o + 0x10) & 0x20))
        object_snap_to_ground(o, world, s + 0x58, 0, 0, 0, 0);
    node_set_matrix(*(int *)(o + 0x2c), world, 1);
    if (turned)
        node_commit_matrix(*(int *)(o + 0x2c));

    Hit_4BAA0 *taken = (Hit_4BAA0 *)(o + 0x150);
    if (taken->fired) {
        float damage;
        taken->fired = 0;
        if (g_objectEventCallback) {
            Event_4BAA0 event;
            event.pos[0] = taken->pos[0];
            event.pos[1] = taken->pos[1];
            event.pos[2] = taken->pos[2];
            event.unk_0x1C = 0.0f;
            event.unk_0x18 = 0.0f;
            event.unk_0x14 = 0.0f;
            event.damage = taken->damage;
            event.object = o;
            g_objectEventCallback(&event);
        }
        object_release_group_slot(o);
        damage = object_get_scaled_damage(o);
        taken->damage = 0.0f;
        p = SP(0x2c);
        if (*p > -0.5f && damage > 0.000001f) {
            SF(0x8c) = *p;
            *p = *p - damage;
            if (*SP(0x2c) < 0.01f) {
                object_try_spawn_drop(o);
                STATE = 0x15;
                object_start_reaction_timer(taken, -1.0f, 0, 0);
                *SP(0x2c) = 0.0f;
            }
        }
        if (STATE != 0x15) {
            if (taken->kind == 9) {
                STATE = 4;
                taken->unk_0x25 = 0;
                SF(0x7c) = 0.4f;
                func_000A1D10(SI(0x34), 2, 0, LAST_FRAME, 24.0f, 0.2f);
            } else {
                p = SP(8);
                anim_play(o + 0x64, 1, p[0], p[1], p[2], 0.2f);
                STATE = 0x14;
                object_start_reaction_timer(taken, -1.0f, 1, 1);
            }
        }
    }
}
#pragma optimize("", on)
