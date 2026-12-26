/* 3 functions from 0x0006AC50 to 0x0006B688, found by Ghidra. */
#include "common.h"
#include <string.h>

struct ContactEntry6AC50 {
    int object;
    float *model;
    unsigned char *item;
};

struct ContactArray6AC50 {
    ContactEntry6AC50 items[201];
    __forceinline ContactEntry6AC50 &operator[](unsigned i) { return *(ContactEntry6AC50 *)(i * sizeof(ContactEntry6AC50) + (char *)items); }
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct ContactArrayB6AC50 {
    ContactEntry6AC50 items[201];
    __forceinline ContactEntry6AC50 &operator[](unsigned i) { ContactEntry6AC50 *base = items; __assume(base != 0); return base[i]; }
};
struct ContactArrayC6AC50 {
    ContactEntry6AC50 items[201];
    __forceinline ContactEntry6AC50 &operator[](unsigned i) { ContactEntry6AC50 *base = items; _ReadWriteBarrier(); return base[i]; }
};
struct ContactArrayD6AC50 {
    ContactEntry6AC50 items[201];
    __forceinline ContactEntry6AC50 &operator[](unsigned i) { ContactEntry6AC50 *base = items; if (base == 0) base = items; return base[i]; }
};
struct ContactArrayE6AC50 {
    ContactEntry6AC50 items[201];
    __forceinline ContactEntry6AC50 &operator[](unsigned i) { ContactEntry6AC50 *base = items; if (i >= 201) _ReadWriteBarrier(); return base[i]; }
};
struct ContactArrayF6AC50 {
    ContactEntry6AC50 items[201];
    __forceinline ContactEntry6AC50 &operator[](unsigned i) { ContactEntry6AC50 *base = items; if (base) _ReadWriteBarrier(); else _ReadWriteBarrier(); return base[i]; }
};
struct ContactArrayG6AC50 {
    ContactEntry6AC50 items[201];
    __forceinline ContactEntry6AC50 &operator[](unsigned i) { struct { ContactEntry6AC50 *base; } s; s.base = items; return s.base[i]; }
};

struct ContactList6AC50 {
    union {
        struct { ContactEntry6AC50 plain[201]; };
        char arrays[sizeof(ContactArray6AC50)];
    };
    __forceinline ContactArray6AC50 &entriesA() { return *(ContactArray6AC50 *)this; }
    __forceinline ContactArrayB6AC50 &entriesB() { return *(ContactArrayB6AC50 *)this; }
    __forceinline ContactArrayC6AC50 &entriesC() { return *(ContactArrayC6AC50 *)this; }
    __forceinline ContactArrayD6AC50 &entriesD() { return *(ContactArrayD6AC50 *)this; }
    __forceinline ContactArrayE6AC50 &entriesE() { return *(ContactArrayE6AC50 *)this; }
    __forceinline ContactArrayF6AC50 &entriesF() { return *(ContactArrayF6AC50 *)this; }
    __forceinline ContactArrayG6AC50 &entriesG() { return *(ContactArrayG6AC50 *)this; }
#define entries entriesA()
    unsigned count;
};

struct ContactEvent6AC50 {
    int owner;
    ContactEntry6AC50 *entry;
};

struct Motion6AC50 {
    int owner;
    float *matrix;
    float extent[3];
    ContactList6AC50 *list;
    float delta[3];
    unsigned iterations;
    float angle;
    void (*notify)(ContactEvent6AC50 *);
    float *contact;
    unsigned char *item;
};

struct Obstacle6AC50 {
    unsigned char *object;
    float height;
};

/* The eight corners of a box from its half extents. Static, so its arguments travel in registers. */
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define box_corners func_00068D10
static __declspec(noinline) void box_corners(float *src, float *dst)
{
    float x = src[0], y = src[1], z = src[2];
    dst[0] = -x; dst[1] = -y; dst[2] = -z;
    dst[3] = x; dst[4] = -y; dst[5] = -z;
    dst[6] = x; dst[7] = y; dst[8] = -z;
    dst[9] = -x; dst[10] = y; dst[11] = -z;
    dst[12] = -x; dst[13] = -y; dst[14] = z;
    dst[15] = x; dst[16] = -y; dst[17] = z;
    dst[18] = x; dst[19] = y; dst[20] = z;
    dst[21] = -x; dst[22] = y; dst[23] = z;
}

#pragma optimize("", on)
#pragma optimize("y", on)
#pragma optimize("p", off)
bool func_0006AC50(Motion6AC50 *p)
{
    extern int D_00313B1C, D_0032F724, D_0032F72C, D_0032F710, D_0032F718, D_0032F71C, D_0032F714;
    extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
    extern unsigned char D_0032F720, D_0032F728, D_0032F730;
    extern float D_001D27B8, D_001D579C, D_001D3FA8, D_001D27EC, D_001D57A0;
    extern Obstacle6AC50 *D_00307DC0;
    extern unsigned D_00307DC4;
    void func_00112FA0(float *, float);
    void func_00110060(float *, float *);
    void func_000660C0(float *, float *, float *, float *, int);
    void func_0012F7A0(float *, float *);
    bool func_001127A0(float *, float *, float *);
    float func_0012E940(float *);
    void func_0012ED20(float *, float *, float);
    void func_0012F610(float *, float *);
    void func_0012E650(float *, float *);
    float func_00131210(float);
    float func_00131220(float);
    float func_0012E910(float *);
    float func_0012EA00(float *);
    void func_0012EC80(float *, float);
    void func_0012F4C0(float *, float *, float *);
    void func_0012F890(float *, float *);
    void func_00111380(float *, float *, float *);
    void func_0012E6D0(float *, float *, float *);
    void func_0012ECA0(float *, float);
    void func_0012E590(float *, float *);

    float up[3];
    float start[3];
    up[0] = 0.0f;
    up[1] = 1.0f;
    up[2] = 0.0f;
    start[0] = p->matrix[12];
    start[1] = p->matrix[13];
    start[2] = p->matrix[14];

    float square;
    unsigned char hit = 0;
    for (unsigned pass = 0; pass != p->iterations; ++pass) {
        D_0032F720 = 1;
        D_0032F724 = 0;
        D_0032F728 = 1;
        D_0032F72C = 0;
        D_0032F730 = 0;
        D_0032F710 = D_00313B1C;
        D_0032F718 = 1000;
        D_0032F71C = 64;
        D_0032F714 = 0;
        D_0032F73C = 0.0f;
        D_0032F738 = 0.0f;
        D_0032F734 = 0.0f;
        D_0032F740 = 0.0f;
        hit = 0;
        if ((double)D_001D27B8 != (double)p->angle)
            func_00112FA0(up, p->angle);

        for (unsigned i = 0; i != p->list->count; ++i) {
            ContactEntry6AC50 *entry = &p->list->entries[i];
            if (p->list->entries[i].model) {
                unsigned char *item = entry->item;
                if (item && (item[0x13] == 12 || item[0x13] == 66 || item[0x14] == 3))
                    continue;
                __declspec(align(16)) float model[16];
                func_00110060(*(float *volatile *)&entry->model, model);
                func_000660C0(p->list->entries[i].model, p->matrix, p->extent, model, 256);
                if (D_0032F714) {
                    float *contact = (float *)D_0032F710;
                    if (p->notify) {
                        ContactEvent6AC50 event;
                        event.entry = &p->list->entries[i];
                        event.owner = p->owner;
                        p->notify(&event);
                    }
                    __declspec(align(16)) float relative[16], corners[8][3];
                    func_0012F4C0(relative, p->matrix, model);
                    box_corners(p->extent, corners[0]);
                    func_0012F890(contact, model);
                    func_0012F890(contact + 4, model);
                    func_0012F890(contact + 8, model);
                    func_00111380(relative, corners[0], contact);
                    func_0012F7A0(contact, model);
                    func_0012F7A0(contact + 4, model);
                    func_0012F7A0(contact + 8, model);
                    func_0012F610(contact + 12, p->matrix);
                    func_0012E650(p->matrix + 12, contact + 12);
                    memcpy(p->contact, contact, 64);
                    hit = 1;
                    break;
                }
            } else if (entry->item) {
                switch (entry->item[0x14]) {
                case 2:
                    if (*(int *)(entry->item + 0xe4) == 3) {
                        __declspec(align(16)) float matrix[16], pose[24];
                        float center[4];
                        func_00110060(*(float **)(*(unsigned char *volatile *)&entry->item + 0x2c), matrix);
                        float *offset = (float *)(p->list->entries[i].item + 0xe8);
                        center[0] = offset[0];
                        center[1] = offset[1];
                        center[2] = offset[2];
                        func_0012F7A0(center, matrix);
                        matrix[12] = center[0];
                        matrix[13] = center[1];
                        matrix[14] = center[2];
                        pose[0] = matrix[0];
                        pose[1] = matrix[1];
                        pose[2] = matrix[2];
                        pose[3] = matrix[3];
                        pose[4] = matrix[4];
                        pose[5] = matrix[5];
                        pose[6] = matrix[6];
                        pose[7] = matrix[7];
                        pose[8] = matrix[8];
                        pose[9] = matrix[9];
                        pose[10] = matrix[10];
                        pose[11] = matrix[11];
                        pose[12] = matrix[12];
                        pose[13] = matrix[13];
                        pose[14] = matrix[14];
                        pose[15] = matrix[15];
                        float *extent = (float *)(p->list->entries[i].item + 0xf4);
                        pose[16] = extent[0];
                        pose[17] = extent[1];
                        pose[18] = extent[2];
                        if (func_001127A0(p->matrix, p->extent, pose)) {
                            float *response = pose + 20;
                            float length = func_0012E940(response);
                            if (length > D_001D579C) {
                                float limited[3];
                                func_0012ED20(limited, response, D_001D579C / length);
                            }
                            func_0012F610(response, p->matrix);
                            func_0012E650(p->matrix + 12, response);
                            if (p->notify) {
                                ContactEvent6AC50 event;
                                event.entry = &p->list->entries[i];
                                event.owner = p->owner;
                                p->notify(&event);
                            }
                            hit = 1;
                            p->item = p->list->entries[i].item;
                        }
                    }
                    if (*(int *)(p->list->entries[i].item + 0xe4) == 4) {
                        float position[4], center[4];
                        float dir[2];
                        __declspec(align(16)) float matrix[16];
                        float *translation = p->matrix + 12;
                        position[0] = translation[0];
                        position[1] = translation[1];
                        position[2] = translation[2];
                        float *offset = (float *)(p->list->entries[i].item + 0xe8);
                        center[0] = offset[0];
                        center[1] = offset[1];
                        center[2] = offset[2];
                        func_00110060(*(float **)(p->list->entries[i].item + 0x2c), matrix);
                        func_0012F7A0(center, matrix);
                        dir[0] = center[0] - position[0];
                        dir[1] = center[2] - position[2];
                        float dy = center[1] - position[1];
                        float vertical = func_00131210(center[1] - position[1]);
                        square = p->extent[0] * p->extent[0] + p->extent[2] * p->extent[2];
                        float radius = func_00131220(square);
                        float other = *(float *)(p->list->entries[i].item + 0xf4);
                        float horizontal = func_0012E910(dir) - radius - other;
                        vertical = vertical - p->extent[1] - *(float *)(p->list->entries[i].item + 0xf8);
                        if (vertical < D_001D27B8 && horizontal < D_001D27B8) {
                            if (p->notify) {
                                ContactEvent6AC50 event;
                                event.entry = &p->list->entries[i];
                                event.owner = p->owner;
                                p->notify(&event);
                            }
                            hit = 1;
                            p->item = p->list->entries[i].item;
                        }
                        if (vertical > D_001D27B8) vertical = 0.0f;
                        if (!(horizontal > D_001D27B8) && (double)D_001D27B8 != (double)horizontal && (double)D_001D27B8 != (double)vertical) {
                            if (vertical > horizontal) {
                                if (dy < D_001D27B8) vertical = -vertical;
                                p->matrix[13] += vertical;
                            } else {
                                if (horizontal < D_001D3FA8) horizontal = -10.0f;
                                func_0012EA00(dir);
                                func_0012EC80(dir, horizontal - D_001D27EC);
                                p->matrix[12] += dir[0];
                                p->matrix[14] += dir[1];
                            }
                        }
                    }
                    break;
                }
            }
            if (hit) break;
        }

        D_0032F720 = 0;
        D_0032F724 = 0;
        D_0032F728 = 0;
        D_0032F72C = 0;
        D_0032F730 = 0;
        D_0032F710 = 0;
        D_0032F718 = 0;
        D_0032F71C = 0;
        D_0032F714 = 0;
        D_0032F73C = 0.0f;
        D_0032F738 = 0.0f;
        D_0032F734 = 0.0f;
        D_0032F740 = 0.0f;
        square = p->extent[0] * p->extent[0] + p->extent[2] * p->extent[2];
        float radius = func_00131220(square);
        for (unsigned j = 0; j != D_00307DC4; ++j) {
            if (D_00307DC0[j].height > D_001D57A0) {
                unsigned char *obj = D_00307DC0[j].object;
                int type = *(int *)(obj + 0x44);
                switch (type) {
                case 4:
                    _ReadWriteBarrier();
                case 3: {
                    float delta[3], shift[3];
                    float size = *(float *)(obj + 0x54);
                    func_0012E6D0(delta, p->matrix + 12, (float *)(obj + 0x48));
                    float distance = func_0012E940(delta);
                    if (size + radius > distance) {
                        func_0012ECA0(delta, 1.0f / distance);
                        func_0012ED20(shift, delta, size + radius - distance);
                        func_0012E590(p->matrix + 12, shift);
                        hit = 1;
                    }
                    break;
                }
                }
            }
            if (hit) break;
        }
        if (!hit) break;
    }
    if (hit) {
        p->delta[0] = p->delta[1] = (double)p->delta[2];
        return false;
    }
    p->delta[0] = p->matrix[12] - start[0];
    p->delta[1] = p->matrix[13] - start[1];
    p->delta[2] = p->matrix[14] - start[2];
    return true;
}
#pragma optimize("", on)
int func_0009CD40(int, int);
#pragma optimize("y", on)
void func_0006B5A0(int p, int b)
{
    struct B70 { int m[28]; };
    struct V3 {
        float x, y, z;
        static __forceinline void Copy(V3 *d, const V3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
    };
    int *r = (int *)func_0009CD40(p, b);
    if (r == 0) {
        V3::Copy((V3 *)(p + 0xe8), (V3 *)(p + 0x40));
        V3::Copy((V3 *)(p + 0xf4), (V3 *)(p + 0x30));
        *(int *)(p + 0xe4) = 3;
        return;
    }
    *(B70 *)(p + 0xa0) = *(B70 *)r;
    switch (r[0x11]) {
    case 2:
        *(float *)(p + 0xf8) = *(float *)(p + 0xfc) = *(float *)(p + 0xf4);
        break;
    case 4:
        *(int *)(p + 0xfc) = r[0x15];
        break;
    }
}
#pragma optimize("", on)
void _func_0006B640(int *self, int *src)
{
    extern void _func_0012EE00(void*, void*, void*);
    extern float _func_0012EA60(void*);
    int *dst = self + 8;
    dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
    dst = self + 4;
    dst[0] = 0; dst[1] = 0x3f800000; dst[2] = 0;
    _func_0012EE00(self, dst, self + 8);
    (void)_func_0012EA60(self);
}
#pragma optimize("", on)

#pragma optimize("", on)
