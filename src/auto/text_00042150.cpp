/* 1 function from 0x00042150 to 0x0004258D, found by Ghidra. */
#include "common.h"
#include <string.h>
#include <xmmintrin.h>

struct SlideVec { float x, y, z; };
struct SlideMatrix { float m[16]; };
struct SlideInput { float value; int unk04[3]; short pressed; char pad12[6]; };
struct SlidePad { char pad00[0xc]; unsigned int count; SlideInput *inputs; };
/* A range of frames and a speed. */
struct SlideClip { unsigned int start, end; float speed; };
struct SlideAnim { char pad00[0x18]; unsigned short start, end; float speed; };
struct SlideModel { char pad00[0x10]; SlideAnim **anims; };
struct SlideHit;

struct SlideObject {
    char pad00[0x2c];
    int node;                       /* 0x2c */
    char pad30[0x34];
    char anim[0x20];                /* 0x64 */
    SlideModel *model;              /* 0x84 */
};

/* The argument block of func_0006D7A0 (character movement and collision). */
__declspec(align(16)) struct SlideQuery {
    int type;
    SlideVec move;
    float radius;                   /* 0x10 */
    float minX, minZ;
    int unk1C[9];
    unsigned int flags;             /* 0x40 */
    int unk44[0x14];
    int water;                      /* 0x94 */
    int unk98[0x15];
    int hit;                        /* 0xec */
    int unkF0[0x16];
    void (*callback)(void);         /* 0x148 */
    void *context;                  /* 0x14c */
    int unk150[4];
};

struct SlideState {
    int state;
    int unk04[3];
    SlideMatrix mtx;                /* 0x10 */
    int unk50[0x12];
    SlideVec vel;                   /* 0x98 */
    int unkA4[0x42];
    char carrying;                  /* 0x1ac */
    int unk1B0[0x11];
    float timer;                    /* 0x1f4 */
    int unk1F8[6];
    int shadow;                     /* 0x210 */
    int unk214[0x3f];
    int sound;                      /* 0x310 */
    int step;                       /* 0x314 */
    union { SlideClip *clip; int next; };   /* 0x318 */
    int unk31C[0xa];
    char unk344[2], unk346, unk347;
    int unk348[0x32];
    union { int i; float f; char c; } arg;  /* 0x410 */
    int arg2;                       /* 0x414 */
};

extern int *D_00307D08;
#define SLIDE_INPUT(key) (((SlidePad *)D_00307D08)->inputs[key])

/* The function in text_0002CF30.cpp: a static, its argument goes in a register. */
static __declspec(noinline) bool func_0002D4F0(SlideState *self)
{
    extern int D_00313B20, D_00313AEC, D_00313B5C, D_003080FC, D_00307DF8;
    extern char D_001D3BE4;
    bool func_000B5850(void);
    unsigned int func_0009F820(void);
    bool func_00089430(void);
    void func_00089320(int, int);
    void func_0002D450(char *);
    void node_set_enabled(int, int);

    if (SLIDE_INPUT(D_00313B20).pressed && func_000B5850() && (func_0009F820() & 0x200)) {
        if (func_00089430()) {
            self->state = 0x50;
            self->next = 2;
            return true;
        }
        if (self->carrying) {
            self->state = 0x54;
            self->next = 0x4e;
            return true;
        }
        self->state = 0x4e;
        return true;
    }
    if (SLIDE_INPUT(D_00313AEC).pressed && func_000B5850() && (func_0009F820() & 8)) {
        if (self->carrying) {
            self->state = 0x54;
            self->next = 2;
            return true;
        }
        if (func_00089430()) {
            self->state = 0x50;
            self->next = 0x52;
            return true;
        }
        self->state = 0x52;
        return true;
    }
    if (SLIDE_INPUT(D_00313B5C).pressed && func_000B5850() && (func_0009F820() & 0x40)) {
        char *hit = (char *)D_003080FC;
        if (!hit || hit[0x13] == 0x30 || hit[0x13] == 0x35 || (hit[0x13] == 5 && hit[0x15] == 3)) {
            self = *(SlideState **)(D_00307DF8 + 0x110);
            func_00089320(0, 1);
            func_0002D450(&D_001D3BE4);
            node_set_enabled(self->shadow, 0);
            self->carrying = 0;
            self->state = 0x57;
            return true;
        }
    }
    return false;
}

/* The function in text_0003F990.cpp: a static too. */
static __declspec(noinline) bool func_00040150(int gait, SlideState *self, char *object)
{
    struct Entry { Entry *next; int unk4; char *object; };
    struct Offset { float x, y, z, w; };
    extern int D_00313AF4, g_scene;
    extern char *D_00307D00, *D_003080B0, *D_00307CFC;
    extern char D_001D37C0, D_001D460C, D_001D46D8;
    unsigned int func_0009F820(void);
    void node_get_front_matrix(int, SlideMatrix **);
    float func_0012E870(float *, float *);
    char **func_0009C7A0(char *, char *, int);
    char *find_object_by_name(char *);
    void node_copy_front_matrix(int, void *);
    int func_00110300(int, char *, int);
    void func_00100270(int, int, Offset *, float, int);
    void node_set_enabled(int, int);
    bool func_0003C260(char *, SlideState *, char *);

    if (gait == 0 && SLIDE_INPUT(D_00313AF4).pressed) {
        if (object == D_00307D00 && (func_0009F820() & 2)) {
            SlideMatrix *mine, *other;
            node_get_front_matrix(*(int *)(object + 0x2c), &mine);
            for (Entry *entry = *(Entry **)(g_scene + 0x2ac); entry; entry = entry->next) {
                char *target = entry->object;
                if (target[0x13] == '-') {
                    node_get_front_matrix(*(int *)(target + 0x2c), &other);
                    if (func_0012E870(&other->m[12], &mine->m[12]) < 4900.0f) {
                        Offset offset;
                        *(char **)((char *)self + 0x450) = target;
                        char *marker = find_object_by_name(*func_0009C7A0(target, &D_001D37C0, 0));
                        node_copy_front_matrix(*(int *)(marker + 0x2c), &self->arg);
                        *(int *)((char *)self + 0x454) = **(int **)(*(int *)(object + 0x2c) + 0x2c);
                        if (marker[0x13] != 4)
                            *(int *)((char *)self + 0x458) = **(int **)(*(int *)(marker + 0x2c) + 0x2c);
                        self->state = 0x32;
                        offset.x = 0;
                        offset.y = -60.0f;
                        offset.z = 0;
                        func_00100270(func_00110300(*(int *)(target + 0x2c), &D_001D460C, 0x18), 0, &offset, 0.8f, 0);
                        node_set_enabled(self->shadow, 0);
                        return true;
                    }
                } else {
                    self->state = 0x34;
                    node_set_enabled(self->shadow, 0);
                }
            }
        }
        if (object == D_003080B0 && (func_0009F820() & 1)) {
            char *target = find_object_by_name(&D_001D46D8);
            if ((*(char *)(*(int *)(target + 0x2c) + 0x20) & 1) && func_0003C260(object, self, target)) {
                self->state = 0x39;
                node_set_enabled(self->shadow, 0);
                self->carrying = 0;
            }
        }
    }
    if (SLIDE_INPUT(D_00313AF4).pressed && (func_0009F820() & 4) && object == D_00307CFC) {
        self->state = 0x40;
        node_set_enabled(self->shadow, 0);
        self->carrying = 0;
    }
    return false;
}

#pragma optimize("y", on)
// Runs the slide state machine for one frame: the opening animation and sound
// steps first, then the button presses that change state, then falling and
// sliding along the surface, with a landing check each frame.
void slide_state_update(SlideObject *object, SlideState *self)
{
    extern int D_00313AF8, D_00313A88, D_00313A68, D_00313B54, D_003080FC;
    extern unsigned int frame_rate;
    extern float frame_time, D_002EE848, D_002EE850;
    extern char sAnimationFramesStand, D_002EDDE8;
    bool func_000A21A0(int);
    float func_000A2310(char *);
    void func_000A22B0(char *, int, int, int, float, float);
    void func_000A2350(char *, float);
    int func_000A2370(char *);
    void func_000A1D10(int, int, int, int, float, float);
    int func_000A1F50(int);
    void func_00036970(SlideObject *, SlideState *);
    void func_000A1C00(int);
    SlideClip *func_0009C7A0(SlideObject *, char *, int);
    void func_0002D670(SlideObject *);
    void func_0002E300(void);
    void func_0006D7A0(SlideObject *, SlideMatrix *, SlideQuery *);
    bool func_00011D20(SlideObject *);
    void node_set_enabled(int, int);

    switch (self->step) {
    case 0:
        if (func_000A21A0(self->sound)) {
            float frame = func_000A2310(object->anim);
            SlideAnim *anim = object->model->anims[0];
            func_000A22B0(object->anim, 1, anim->start, anim->end, anim->speed, 0);
            func_000A2350(object->anim, frame);
            self->step = 1;
        }
        break;
    case 1:
        if (!func_000A2370(object->anim)) {
            SlideClip *clip = self->clip;
            if (clip)
                func_000A1D10(self->sound, 1, clip->start, clip->end, clip->speed, 0);
            else
                func_000A1D10(self->sound, 1, 0, 0xffff, 24.0f, 0);
            self->step = 2;
        }
        break;
    case 2:
        if (!func_000A1F50(self->sound)) {
            func_00036970(object, self);
            self->state = 2;
            self->vel.y = 0;
            return;
        }
        break;
    }

    bool changed = false;
    if (SLIDE_INPUT(D_00313AF8).pressed) {
        self->state = 4;
        self->arg.f = 1.0f;
        self->unk347 = 0;
        self->unk346 = 0;
        changed = true;
    }
    if (SLIDE_INPUT(D_00313A88).pressed && self->state != 0x1b && self->timer == 0.0f) {
        self->state = 0x1a;
        self->arg.i = 1;
        changed = true;
    }
    if (SLIDE_INPUT(D_00313A68).pressed) {
        self->state = 0x18;
        changed = true;
    }
    if (func_00040150(0, self, (char *)object))
        changed = true;
    if (func_0002D4F0(self))
        changed = true;
    if (changed) {
        func_000A1C00(self->sound);
        SlideClip *clip = func_0009C7A0(object, &sAnimationFramesStand, 0);
        func_000A22B0(object->anim, 1, clip->start, clip->end, clip->speed, 0);
        return;
    }

    func_0002D670(object);
    for (unsigned int i = 0; i < ((SlidePad *)D_00307D08)->count; i++) {
        if (SLIDE_INPUT(i).value != 0.0f) {
            func_0009C7A0(object, &sAnimationFramesStand, 0);
            func_000A1C00(self->sound);
            SlideClip *clip = func_0009C7A0(object, &sAnimationFramesStand, 0);
            func_000A22B0(object->anim, 1, clip->start, clip->end, clip->speed, 0);
            self->state = 2;
            self->vel.y = 0;
            return;
        }
    }

    self->vel.y -= frame_time * 4000.0f;
    if (self->vel.y < -3000.0f)
        self->vel.y = -3000.0f;
    float moved = self->mtx.m[13];
    SlideQuery query;
    memset(&query, 0, sizeof(query));
    query.type = 0x59;
    query.move.y = frame_time * self->vel.y;
    query.callback = func_0002E300;
    query.context = &D_002EDDE8;
    query.radius = 30.0f;
    query.minX = D_002EE848 * 0.4f + 5.0f;
    query.minZ = D_002EE850 * 0.4f + 5.0f;
    func_0006D7A0(object, &self->mtx, &query);
    if (query.hit)
        D_003080FC = query.hit;
    if (query.flags & 2)
        self->vel.y = 0;
    if ((query.flags & 0x480) && (D_00313B54 != 5 || !func_00011D20(object))) {
        self->arg.c = (query.flags >> 10) & 1;
        self->arg2 = query.water;
        self->state = 0x4c;
        node_set_enabled(self->shadow, 0);
        self->carrying = 0;
    }
    moved = self->mtx.m[13] - moved;
    if (frame_time * -40000.0f > self->vel.y && frame_time * self->vel.y < moved)
        self->vel.y = frame_rate * moved;
}
#pragma optimize("", on)
