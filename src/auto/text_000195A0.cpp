/* 2 functions from 0x000195A0 to 0x00019FF2, found by Ghidra. */
#include "common.h"

#pragma optimize("y", on)
void _func_000195A0(int param_1)
{
    extern int D_003080FC, D_00307DF8, D_00307DD8;
    extern float g_game_time, frame_time, float_0_0;
    void node_get_front_matrix(int, float **);
    void node_copy_front_matrix(int, float *);
    void func_0010FF70(int, float *);
    void node_set_matrix(int, float *, int);
    int func_0013E469(char *, const char *, ...);
    int sound_find_by_path(char *);
    void func_00103990(int, int);
    unsigned int func_00131310();
    float Cos(float);
    void func_0012F120(float *);
    void func_0012FD80(float *, float);
    void func_0012FCF0(float *, float);
    void func_0012FC50(float *, float);
    void vec3_scale_in_place(float *, float);
    void MatrixMultiplyInPlace(float *, float *);
    void vec3_sub_in_place(float *, float *);
    void func_0012E590(float *, float *);
    void func_0012F890(float *, float *);
    void func_0012F7A0(float *, float *);
    void func_0012F4C0(float *, float *, float *);
    void matrix_multiply(float *, float *, float *);
    float func_0012EA60(float *);
    void vec3_cross(float *, float *, float *);
    __declspec(align(16)) struct Matrix { float m[4][4]; };
    struct Body { int unk0; float y; char unk8[0xc]; float height; };
    struct Twister {
        char unk0[0xc];
        char *name;
        char unk10[0x100];
        Body *body;
        int base;
        int middle;
        int top;
        int state;
        float start;
        float duration;
        float swayAmount;
        float swayTime;
        float twistAmount;
        float twistTime;
        int sounds[3];
        float soundTimer;
        int lastState;
        char needSounds;
    };
    Twister *s = (Twister *)param_1;
    Matrix look;

    if (D_003080FC == param_1) {
        float *camera, *head;
        node_get_front_matrix(*(int *)(D_00307DF8 + 0x2c), &camera);
        node_get_front_matrix(s->top, &head);
        func_0012F4C0(look.m[0], camera, head);
    }
    if (s->needSounds) {
        s->needSounds = 0;
        for (int i = 0; i != 3; i++) {
            char name[256];
            func_0013E469(name, "%s.twist%i", s->name, i + 1);
            s->sounds[i] = sound_find_by_path(name);
        }
    }

    float t = (g_game_time - s->start) / s->duration;
    if (t > 1.0f)
        t = 1.0f;
    float sway = 0.0f;
    float twist = 0.0f;
    if (s->swayTime == float_0_0)
        sway = 1.0f;
    if (s->twistTime == float_0_0)
        twist = 1.0f;
    if (s->state != s->lastState) {
        s->soundTimer = 0.0f;
        s->lastState = s->state;
    }
    if (s->soundTimer > -1.0f) {
        s->soundTimer += frame_time;
        if (s->soundTimer > 0.5f) {
            unsigned int which = func_00131310() % 3;
            func_00103990(s->sounds[which], 0);
            s->soundTimer = -1.0f;
        }
    }

    switch (s->state) {
    case 0:
        s->duration = s->swayTime;
        s->start = g_game_time;
        s->state = 1;
        break;
    case 1:
        if (s->duration + s->start < g_game_time) {
            s->duration = s->swayTime * 2.0f;
            s->start = g_game_time;
            s->state = 2;
        }
        sway = (1.0f - Cos(t * 3.14159265f)) * 0.5f;
        break;
    case 2:
        if (s->duration + s->start < g_game_time) {
            if (s->twistTime == float_0_0) {
                s->state = 4;
                s->duration = s->swayTime;
                s->start = g_game_time;
            } else {
                s->state = 3;
                s->duration = s->swayTime * 2.0f;
                s->start = g_game_time;
            }
        }
        sway = Cos(t * 3.14159265f);
        break;
    case 3:
        if (s->duration + s->start < g_game_time) {
            s->duration = s->twistTime;
            s->start = g_game_time;
            s->state = 5;
        }
        sway = (Cos(t * 3.14159265f) + 1.0f) * -0.5f;
        break;
    case 4:
        if (s->duration + s->start < g_game_time) {
            s->state = 2;
            s->duration = s->swayTime;
            s->start = g_game_time;
        }
        sway = -Cos(t * 3.14159265f);
        break;
    case 5:
        if (s->duration + s->start < g_game_time) {
            s->duration = s->twistTime * 2.0f;
            s->start = g_game_time;
            s->state = 6;
        }
        twist = (1.0f - Cos(t * 3.14159265f)) * 0.5f;
        break;
    case 6:
        if (s->duration + s->start < g_game_time) {
            if (s->swayTime == float_0_0) {
                s->duration = s->twistTime * 2.0f;
                s->start = g_game_time;
                s->state = 8;
            } else {
                s->duration = s->twistTime;
                s->start = g_game_time;
                s->state = 7;
            }
        }
        twist = Cos(t * 3.14159265f);
        break;
    case 7:
        if (s->duration + s->start < g_game_time) {
            s->duration = s->swayTime;
            s->start = g_game_time;
            s->state = 1;
        }
        twist = (Cos(t * 3.14159265f) + 1.0f) * -0.5f;
        break;
    case 8:
        if (s->duration + s->start < g_game_time) {
            s->duration = s->twistTime * 2.0f;
            s->start = g_game_time;
            s->state = 6;
        }
        twist = -Cos(t * 3.14159265f);
        break;
    }

    sway *= s->swayAmount;
    twist *= s->twistAmount;

    Matrix rotation;
    Matrix cameraMatrix;
    func_0012F120(rotation.m[0]);
    func_0012FD80(rotation.m[0], twist);
    if (D_00307DD8 == s->base) {
        float *pos;
        node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), cameraMatrix.m[0]);
        node_get_front_matrix(s->base, &pos);
        func_0012F890(cameraMatrix.m[3], pos);
    }

    Matrix bone;
    func_0012F120(bone.m[0]);
    bone.m[3][1] += sway;
    func_0010FF70(s->base, bone.m[0]);

    func_0012F120(bone.m[0]);
    float squash = 1.0f - sway / (s->body->height * 2.0f);
    vec3_scale_in_place(bone.m[1], squash);
    bone.m[3][1] += (1.0f - squash) * (s->body->height + s->body->y);
    func_0010FF70((int)s->body, bone.m[0]);

    func_0012F120(rotation.m[0]);
    if (sway != float_0_0)
        func_0012FC50(rotation.m[0], -(sway / s->swayAmount));

    func_0012F120(bone.m[0]);
    vec3_sub_in_place(bone.m[3], (float *)(s->middle + 0xc0));
    MatrixMultiplyInPlace(bone.m[0], rotation.m[0]);
    func_0012E590(bone.m[3], (float *)(s->middle + 0xc0));
    func_0010FF70(s->middle, bone.m[0]);

    func_0012F120(rotation.m[0]);
    func_0012FCF0(rotation.m[0], twist);

    func_0012F120(bone.m[0]);
    vec3_sub_in_place(bone.m[3], (float *)(s->top + 0xc0));
    MatrixMultiplyInPlace(bone.m[0], rotation.m[0]);
    func_0012E590(bone.m[3], (float *)(s->top + 0xc0));
    func_0010FF70(s->top, bone.m[0]);

    if (D_00307DD8 == s->base) {
        float *pos;
        node_get_front_matrix(s->base, &pos);
        func_0012F7A0(cameraMatrix.m[3], pos);
        node_set_matrix(*(int *)(D_00307DF8 + 0x2c), cameraMatrix.m[0], 1);
    }
    if (D_003080FC == param_1) {
        float *head;
        Matrix view;
        node_get_front_matrix(s->top, &head);
        matrix_multiply(view.m[0], look.m[0], head);
        view.m[1][0] = 0.0f;
        view.m[1][1] = 1.0f;
        view.m[1][2] = 0.0f;
        view.m[2][1] = 0.0f;
        func_0012EA60(view.m[2]);
        vec3_cross(view.m[0], view.m[1], view.m[2]);
        func_0012EA60(view.m[0]);
        node_set_matrix(*(int *)(D_00307DF8 + 0x2c), view.m[0], 0);
    }
}
