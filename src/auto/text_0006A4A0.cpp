/* 1 function from 0x0006A4A0 to 0x0006AC42, found by Ghidra. */
#include "common.h"

struct ContactEntry6A4A0 {
    int object;
    float *model;
    unsigned char *item;
};

struct ContactList6A4A0 {
    ContactEntry6A4A0 entries[201];
    unsigned count;
};

struct ContactEvent6A4A0 {
    int owner;
    ContactEntry6A4A0 *entry;
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("gty", on)
/* The eight corners of a box from its half extents. Static, so its arguments travel in registers. */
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

#pragma optimize("p", off)
bool func_0006A4A0(int owner, float *matrix, float *extent, ContactList6A4A0 *list, float *delta, unsigned iterations, float angle, void (*notify)(ContactEvent6A4A0 *))
{
    extern int D_00313B1C, D_0032F724, D_0032F72C, D_0032F710, D_0032F718, D_0032F71C, D_0032F714;
    extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
    extern unsigned char D_0032F720, D_0032F728, D_0032F730;
    void func_00112FA0(float *, float);
    void node_copy_front_matrix(float *, float *);
    void func_000660C0(float *, float *, float *, float *, int);
    void func_0012F7A0(float *, float *);
    bool func_001127A0(float *, float *, float *);
    float func_0012E940(float *);
    void func_0012ED20(float *, float *, float);
    void func_0012F610(float *, float *);
    void vec3_sub_in_place(float *, float *);
    float fabs_f(float);
    float sqrt_f(float);
    float func_0012E910(float *);
    float func_0012EA00(float *);
    void func_0012EC80(float *, float);
    void func_0012F4C0(float *, float *, float *);
    void func_0012F890(float *, float *);
    void func_00111380(float *, float *, float *);

    float up[3];
    float start[3];
    up[0] = 0.0f;
    up[1] = 1.0f;
    up[2] = 0.0f;
    start[0] = matrix[12];
    start[1] = matrix[13];
    start[2] = matrix[14];

    unsigned char hit = 0;
    for (unsigned pass = 0; pass != iterations; ++pass) {
        hit = 0;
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
        if (angle != 0.0f)
            func_00112FA0(up, angle);

        for (unsigned i = 0; i != list->count; ++i) {
            if (list->entries[i].model) {
                unsigned char *item = list->entries[i].item;
                if (item && (item[0x13] == 12 || item[0x13] == 66 || item[0x14] == 3))
                    continue;
                __declspec(align(16)) float model[16];
                node_copy_front_matrix(list->entries[i].model, model);
                func_000660C0(list->entries[i].model, matrix, extent, model, 256);
                if (D_0032F714) {
                    float *contact = (float *)D_0032F710;
                    if (notify) {
                        ContactEvent6A4A0 event;
                        event.entry = &list->entries[i];
                        event.owner = owner;
                        notify(&event);
                    }
                    __declspec(align(16)) float relative[16], corners[8][3];
                    func_0012F4C0(relative, matrix, model);
                    box_corners(extent, corners[0]);
                    func_0012F890(contact, model);
                    func_0012F890(contact + 4, model);
                    func_0012F890(contact + 8, model);
                    func_00111380(relative, corners[0], contact);
                    func_0012F7A0(contact, model);
                    func_0012F7A0(contact + 4, model);
                    func_0012F7A0(contact + 8, model);
                    func_0012F610(contact + 12, matrix);
                    vec3_sub_in_place(matrix + 12, contact + 12);
                    hit = 1;
                    break;
                }
            } else if (list->entries[i].item) {
                switch (list->entries[i].item[0x14]) {
                case 2:
                    if (*(int *)(list->entries[i].item + 0xe4) == 3) {
                        __declspec(align(16)) float world[16], pose[24];
                        float center[4];
                        node_copy_front_matrix(*(float **)(list->entries[i].item + 0x2c), world);
                        float *offset = (float *)(list->entries[i].item + 0xe8);
                        center[0] = offset[0];
                        center[1] = offset[1];
                        center[2] = offset[2];
                        func_0012F7A0(center, world);
                        world[12] = center[0];
                        world[13] = center[1];
                        world[14] = center[2];
                        pose[0] = world[0];
                        pose[1] = world[1];
                        pose[2] = world[2];
                        pose[3] = world[3];
                        pose[4] = world[4];
                        pose[5] = world[5];
                        pose[6] = world[6];
                        pose[7] = world[7];
                        pose[8] = world[8];
                        pose[9] = world[9];
                        pose[10] = world[10];
                        pose[11] = world[11];
                        pose[12] = world[12];
                        pose[13] = world[13];
                        pose[14] = world[14];
                        pose[15] = world[15];
                        float *size = (float *)(list->entries[i].item + 0xf4);
                        pose[16] = size[0];
                        pose[17] = size[1];
                        pose[18] = size[2];
                        if (func_001127A0(matrix, extent, pose)) {
                            float *response = pose + 20;
                            float length = func_0012E940(response);
                            if (length > 10.0f) {
                                float limited[3];
                                func_0012ED20(limited, response, 10.0f / length);
                            }
                            func_0012F610(response, matrix);
                            vec3_sub_in_place(matrix + 12, response);
                            if (notify) {
                                ContactEvent6A4A0 event;
                                event.entry = &list->entries[i];
                                event.owner = owner;
                                notify(&event);
                            }
                            hit = 1;
                        }
                    }
                    unsigned char *body = list->entries[i].item;
                    if (*(int *)(body + 0xe4) == 4) {
                        float position[4], center[4];
                        float dir[2];
                        __declspec(align(16)) float world[16];
                        float *translation = matrix + 12;
                        position[0] = translation[0];
                        position[1] = translation[1];
                        position[2] = translation[2];
                        float *offset = (float *)(list->entries[i].item + 0xe8);
                        center[0] = offset[0];
                        center[1] = offset[1];
                        center[2] = offset[2];
                        node_copy_front_matrix(*(float **)(body + 0x2c), world);
                        func_0012F7A0(center, world);
                        dir[0] = center[0] - position[0];
                        dir[1] = center[2] - position[2];
                        float dy = center[1] - position[1];
                        float vertical = fabs_f(center[1] - position[1]);
                        float square = extent[0] * extent[0] + extent[2] * extent[2];
                        float radius = sqrt_f(square);
                        float other = *(float *)(list->entries[i].item + 0xf4);
                        float horizontal = func_0012E910(dir) - radius - other;
                        vertical = vertical - extent[1] - *(float *)(list->entries[i].item + 0xf8);
                        if (vertical < 0.0f && horizontal < 0.0f) {
                            if (notify) {
                                ContactEvent6A4A0 event;
                                event.entry = &list->entries[i];
                                event.owner = owner;
                                notify(&event);
                            }
                            hit = 1;
                        }
                        if (vertical > 0.0f)
                            vertical = 0.0f;
                        if (!(horizontal > 0.0f) && horizontal != 0.0f && vertical != 0.0f) {
                            if (vertical > horizontal) {
                                if (dy < 0.0f)
                                    vertical = -vertical;
                                matrix[13] += vertical;
                            } else {
                                if (horizontal < -10.0f)
                                    horizontal = -10.0f;
                                func_0012EA00(dir);
                                func_0012EC80(dir, horizontal - 0.5f);
                                matrix[12] += dir[0];
                                matrix[14] += dir[1];
                            }
                        }
                    }
                    break;
                }
            }
            if (hit)
                break;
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
        if (!hit)
            break;
    }
    if (hit) {
        delta[0] = delta[1] = delta[2];
        return false;
    }
    delta[0] = matrix[12] - start[0];
    delta[1] = matrix[13] - start[1];
    delta[2] = matrix[14] - start[2];
    return true;
}
#pragma optimize("", on)
