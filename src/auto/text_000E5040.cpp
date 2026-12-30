/* 3 functions from 0x000E45C0 to 0x000E545F, found by Ghidra. */
#include "common.h"
struct Vec3E5 { float x, y, z; };
struct __declspec(align(16)) MtxE5 { float m[16]; };
struct EntE5 { int state; int obj; int arg; float f; Vec3E5 v; float timer; float speed; float scale; };
struct OwnerE5 { char unk0[0xb80]; float unkB80; char unkB84[0x20]; int unkBA4; char unkBA8[0x1ec]; EntE5 items[3]; char unkE0C[0xc]; float timer; };
static __inline void scaleMatrixE5(MtxE5 *m, float s)
{
    m->m[0] = s;
    m->m[5] = s;
    m->m[10] = s;
    m->m[1] = 0.0f;
    m->m[2] = 0.0f;
    m->m[4] = 0.0f;
    m->m[6] = 0.0f;
    m->m[8] = 0.0f;
    m->m[9] = 0.0f;
}
static __inline void copyVecE5(float *dst, const Vec3E5 *src)
{
    dst[0] = src->x;
    dst[1] = src->y;
    dst[2] = src->z;
}

#pragma optimize("y", on)

#pragma optimize("", on)

/* Updates the owner's three items once per frame: state 1 launches an item from the owner's
   matrix, state 2 flies it and grows it, state 3 slows and drops it, and a finished timer sends it
   back to state 0. The owner's own timer re-arms when it runs out and the trigger check passes. */
void func_000E5040(int trigger, int obj)
{
    extern float frame_time;
    char _func_000E4FD0(int, int);
    float func_00131760(void);
    void func_00048430(int, float *, void *, void *, float, int);
    void func_0012F120(void *);
    void node_get_front_matrix(int, int *);
    void func_0012F7A0(void *, int);
    void func_0012F610(void *, int);
    void node_set_matrix(int, void *, int);
    void node_commit_matrix(int);
    void node_set_enabled(int, int);
    void node_copy_front_matrix(int, void *);
    float Vec3Normalize(void *, void *);
    void func_0012ED20(void *, void *, float);
    void func_0012E590(void *, void *);
    OwnerE5 *owner = (OwnerE5 *)obj;
    int i;

    owner->timer -= frame_time;
    if (owner->timer < 0.0f && _func_000E4FD0(trigger, obj))
        owner->timer = func_00131760() + 0.25f;

    for (i = 0; i != 3; i++) {
        EntE5 *item = &owner->items[i];
        switch (item->state) {
        case 1: {
            struct Vec4E5 : Vec3E5 { float w; } launch_pos;
            Vec3E5 launch_dir;
            MtxE5 launch_mtx;
            int parent;
            item->f = 0.0f;
            item->timer = 3.0f;
            item->speed = 300.0f;
            item->scale = 0.02f;
            item->state = 2;
            func_00048430(item->arg, &item->f, &launch_pos, &launch_dir, 0.0f, 3);
            func_0012F120(&launch_mtx);
            scaleMatrixE5(&launch_mtx, item->scale);
            node_get_front_matrix(*(int *)(owner->unkBA4 + 0x2c), &parent);
            func_0012F7A0(&launch_pos, parent);
            copyVecE5(&launch_mtx.m[12], &launch_pos);
            node_set_matrix(*(int *)(item->obj + 0x2c), &launch_mtx, 0);
            node_commit_matrix(*(int *)(item->obj + 0x2c));
            node_set_enabled(*(int *)(item->obj + 0x2c), 1);
        }
        case 2: {
            MtxE5 mtx;
            Vec3E5 vel;
            int parent2;
            item->speed += frame_time * 200.0f;
            item->scale += frame_time * 0.1f;
            if (item->scale > 0.1f)
                item->scale = 0.1f;
            node_copy_front_matrix(*(int *)(item->obj + 0x2c), &mtx);
            scaleMatrixE5(&mtx, item->scale);
            func_00048430(item->arg, &item->f, &mtx.m[12], &vel, item->speed, 3);
            node_get_front_matrix(*(int *)(owner->unkBA4 + 0x2c), &parent2);
            func_0012F7A0(&mtx.m[12], parent2);
            func_0012F610(&vel, parent2);
            node_set_matrix(*(int *)(item->obj + 0x2c), &mtx, 0);
            if (item->f > 1.7f) {
                Vec3E5 landing_dir;
                int parent3;
                func_00048430(item->arg, &item->f, &mtx.m[12], &landing_dir, 0.0f, 3);
                node_get_front_matrix(*(int *)(owner->unkBA4 + 0x2c), &parent3);
                func_0012F7A0(&mtx.m[12], parent3);
                func_0012F610(&landing_dir, parent3);
                landing_dir.y = 0.0f;
                Vec3Normalize(&item->v, &landing_dir);
                item->state = 3;
                item->speed += owner->unkB80;
            }
            item->timer -= frame_time;
            if (item->timer < 0.0f) {
                item->state = 0;
                node_set_enabled(*(int *)(item->obj + 0x2c), 0);
            }
            break;
        }
        case 3: {
            MtxE5 m;
            Vec3E5 tmp;
            item->speed *= 0.98f;
            item->timer -= frame_time;
            if (item->timer < 0.0f) {
                item->state = 0;
                node_set_enabled(*(int *)(item->obj + 0x2c), 0);
            }
            node_copy_front_matrix(*(int *)(item->obj + 0x2c), &m);
            func_0012ED20(&tmp, &item->v, frame_time * item->speed);
            tmp.y += 0.25f;
            func_0012E590(&m.m[12], &tmp);
            node_set_matrix(*(int *)(item->obj + 0x2c), &m, 0);
            break;
        }
        }
    }
}

#pragma optimize("", off)

