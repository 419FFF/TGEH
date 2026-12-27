/* 2 functions from 0x000195A0 to 0x00019FF2, found by Ghidra. */
#include "common.h"

#pragma optimize("y", on)
void _func_000195A0(int param_1)
{
    extern int D_003080FC, D_00307DF8, D_00307DD8;
    extern float D_00307DB4, D_001E461C, trail_min_life;
    void func_001100A0(int, float **);
    void func_00110060(int, float *);
    void func_0010FF70(int, float *);
    void func_001105E0(int, float *, int);
    int func_0013E469(char *, const char *, ...);
    int func_00103210(char *);
    void func_00103990(int, int);
    unsigned int func_00131310();
    float func_00131250(float);
    void func_0012F120(float *);
    void func_0012FD80(float *, float);
    void func_0012FCF0(float *, float);
    void func_0012FC50(float *, float);
    void func_0012ECA0(float *, float);
    void func_0012F2E0(float *, float *);
    void func_0012E650(float *, float *);
    void func_0012E590(float *, float *);
    void func_0012F890(float *, float *);
    void func_0012F7A0(float *, float *);
    void func_0012F4C0(float *, float *, float *);
    void func_0012F250(float *, float *, float *);
    float func_0012EA60(float *);
    void func_0012EE00(float *, float *, float *);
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
        func_001100A0(*(int *)(D_00307DF8 + 0x2c), &camera);
        func_001100A0(s->top, &head);
        func_0012F4C0(look.m[0], camera, head);
    }
    if (s->needSounds) {
        s->needSounds = 0;
        for (int i = 0; i != 3; i++) {
            char name[256];
            func_0013E469(name, "%s.twist%i", s->name, i + 1);
            s->sounds[i] = func_00103210(name);
        }
    }

    float t = (D_00307DB4 - s->start) / s->duration;
    if (t > 1.0f)
        t = 1.0f;
    float sway = 0.0f;
    float twist = 0.0f;
    if (s->swayTime == trail_min_life)
        sway = 1.0f;
    if (s->twistTime == trail_min_life)
        twist = 1.0f;
    if (s->state != s->lastState) {
        s->soundTimer = 0.0f;
        s->lastState = s->state;
    }
    if (s->soundTimer > -1.0f) {
        s->soundTimer += D_001E461C;
        if (s->soundTimer > 0.5f) {
            unsigned int which = func_00131310() % 3;
            func_00103990(s->sounds[which], 0);
            s->soundTimer = -1.0f;
        }
    }

    switch (s->state) {
    case 0:
        s->duration = s->swayTime;
        s->start = D_00307DB4;
        s->state = 1;
        break;
    case 1:
        if (s->duration + s->start < D_00307DB4) {
            s->duration = s->swayTime * 2.0f;
            s->start = D_00307DB4;
            s->state = 2;
        }
        sway = (1.0f - func_00131250(t * 3.14159265f)) * 0.5f;
        break;
    case 2:
        if (s->duration + s->start < D_00307DB4) {
            if (s->twistTime == trail_min_life) {
                s->state = 4;
                s->duration = s->swayTime;
                s->start = D_00307DB4;
            } else {
                s->state = 3;
                s->duration = s->swayTime * 2.0f;
                s->start = D_00307DB4;
            }
        }
        sway = func_00131250(t * 3.14159265f);
        break;
    case 3:
        if (s->duration + s->start < D_00307DB4) {
            s->duration = s->twistTime;
            s->start = D_00307DB4;
            s->state = 5;
        }
        sway = (func_00131250(t * 3.14159265f) + 1.0f) * -0.5f;
        break;
    case 4:
        if (s->duration + s->start < D_00307DB4) {
            s->state = 2;
            s->duration = s->swayTime;
            s->start = D_00307DB4;
        }
        sway = -func_00131250(t * 3.14159265f);
        break;
    case 5:
        if (s->duration + s->start < D_00307DB4) {
            s->duration = s->twistTime * 2.0f;
            s->start = D_00307DB4;
            s->state = 6;
        }
        twist = (1.0f - func_00131250(t * 3.14159265f)) * 0.5f;
        break;
    case 6:
        if (s->duration + s->start < D_00307DB4) {
            if (s->swayTime == trail_min_life) {
                s->duration = s->twistTime * 2.0f;
                s->start = D_00307DB4;
                s->state = 8;
            } else {
                s->duration = s->twistTime;
                s->start = D_00307DB4;
                s->state = 7;
            }
        }
        twist = func_00131250(t * 3.14159265f);
        break;
    case 7:
        if (s->duration + s->start < D_00307DB4) {
            s->duration = s->swayTime;
            s->start = D_00307DB4;
            s->state = 1;
        }
        twist = (func_00131250(t * 3.14159265f) + 1.0f) * -0.5f;
        break;
    case 8:
        if (s->duration + s->start < D_00307DB4) {
            s->duration = s->twistTime * 2.0f;
            s->start = D_00307DB4;
            s->state = 6;
        }
        twist = -func_00131250(t * 3.14159265f);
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
        func_00110060(*(int *)(D_00307DF8 + 0x2c), cameraMatrix.m[0]);
        func_001100A0(s->base, &pos);
        func_0012F890(cameraMatrix.m[3], pos);
    }

    Matrix bone;
    func_0012F120(bone.m[0]);
    bone.m[3][1] += sway;
    func_0010FF70(s->base, bone.m[0]);

    func_0012F120(bone.m[0]);
    float squash = 1.0f - sway / (s->body->height * 2.0f);
    func_0012ECA0(bone.m[1], squash);
    bone.m[3][1] += (1.0f - squash) * (s->body->height + s->body->y);
    func_0010FF70((int)s->body, bone.m[0]);

    func_0012F120(rotation.m[0]);
    if (sway != trail_min_life)
        func_0012FC50(rotation.m[0], -(sway / s->swayAmount));

    func_0012F120(bone.m[0]);
    func_0012E650(bone.m[3], (float *)(s->middle + 0xc0));
    func_0012F2E0(bone.m[0], rotation.m[0]);
    func_0012E590(bone.m[3], (float *)(s->middle + 0xc0));
    func_0010FF70(s->middle, bone.m[0]);

    func_0012F120(rotation.m[0]);
    func_0012FCF0(rotation.m[0], twist);

    func_0012F120(bone.m[0]);
    func_0012E650(bone.m[3], (float *)(s->top + 0xc0));
    func_0012F2E0(bone.m[0], rotation.m[0]);
    func_0012E590(bone.m[3], (float *)(s->top + 0xc0));
    func_0010FF70(s->top, bone.m[0]);

    if (D_00307DD8 == s->base) {
        float *pos;
        func_001100A0(s->base, &pos);
        func_0012F7A0(cameraMatrix.m[3], pos);
        func_001105E0(*(int *)(D_00307DF8 + 0x2c), cameraMatrix.m[0], 1);
    }
    if (D_003080FC == param_1) {
        float *head;
        Matrix view;
        func_001100A0(s->top, &head);
        func_0012F250(view.m[0], look.m[0], head);
        view.m[1][0] = 0.0f;
        view.m[1][1] = 1.0f;
        view.m[1][2] = 0.0f;
        view.m[2][1] = 0.0f;
        func_0012EA60(view.m[2]);
        func_0012EE00(view.m[0], view.m[1], view.m[2]);
        func_0012EA60(view.m[0]);
        func_001105E0(*(int *)(D_00307DF8 + 0x2c), view.m[0], 0);
    }
}
