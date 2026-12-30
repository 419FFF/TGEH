/* The body of _func_00030F10 while it is worked on (K picks variants to measure). */
#define PLAY(n, c) JumpClip *clip = jump->clips[c]; func_000A1D10(self->anims[n], 1, clip->anim, clip->start, clip->end, 0)
#define POS ((JumpVec *)&self->mtx.m[12])
#define PRESSED(k) (D_00307D08->inputs[k].pressed)
#define SIZE() (&((JumpNode *)func_0009CC90(object, D_001D2B50))->size)
#if K & 2048
#define GETSIZE() { JumpVec *size = SIZE(); float ex = size->x, ey = size->y, ez = size->z; jump_set(&end, ex, ey, ez); }
#elif K & 4096
#define GETSIZE() end = jump_size(SIZE())
#elif K & 64
#define GETSIZE() end = *SIZE()
#else
#define GETSIZE() jump_copy(&end, SIZE())
#endif
#if K & 1024
#define STOP_FALL() { float moved = newY - oldY; if (frame_time * -40000.0f > self->vel.y && frame_time * self->vel.y < moved) self->vel.y = *(unsigned int *)&frame_rate * moved; }
#else
#define STOP_FALL() jump_stop_fall(self, newY - oldY)
#endif
#if K & 0x400000
#define FALL(limit) if (self->vel.y > 0.0f || t > limit) self->vel.y -= frame_time * 4000.0f; else self->vel.y -= frame_time * frame_time * 4000.0f
#elif K & 8192
#define FALL(limit) { float step; if (self->vel.y > 0.0f) step = frame_time; else { step = frame_time; if (!(t > limit)) step *= frame_time; } self->vel.y -= step * 4000.0f; }
#else
#define FALL(limit) self->vel.y -= (self->vel.y > 0.0f ? frame_time : t > limit ? frame_time : frame_time * frame_time) * 4000.0f
#endif
#if K & 1
#define VECS
#elif K & 0x1000000
#define VECS JumpVec start;
#elif K & 0x2000000
#define VECS JumpVec end;
#else
#define VECS JumpVec start, end;
#endif

#ifndef S1
#define S1 extern
#endif
#ifndef S2
#define S2 extern
#endif
#ifndef S3
#define S3 extern
#endif
#ifndef S4
#define S4 extern
#endif
#ifndef S5
#define S5 extern
#endif
#ifndef S6
#define S6 extern
#endif
    S1 char D_001E3A88;
    S2 int D_001E3A94;
    S3 JumpSurface D_003080B8;
    S4 char D_002EEAA1;
    S5 char D_002EDC00;
    S6 int D_001E3A48;
    extern JumpPad *D_00307D08;
    extern int D_00313AF8, D_00313A68, D_00313B34, D_00313AD0, D_00313AA8, D_00313A88;
    extern int D_00307DF8, D_00307CFC, g_game_time, D_00307DD8, D_00313B54, D_00313B60;
    extern int *D_002EAF84, *D_002EAF88;
    extern int D_00308158, D_00307D0C, D_003080F8;
    extern float frame_time, D_002EE7CC;
    extern unsigned int frame_rate;
    extern char D_001D3FE4[], D_001D3FD8[], D_001D3FC4[], D_001D2B50[], D_001D3FAC[], D_001D3F94[], D_001D3F60[], D_001D3F54[];
    extern char D_001D3F40[], D_001D3F70[], D_001D3F7C[];
    bool func_000A21A0(int);
    void func_000A1D10(int, int, int, int, int, int);
    float func_000A1EE0(int);
    void func_000854E0(JumpObject *, int);
    float *func_0009C7A0(JumpObject *, char *, int);
    void func_00030A80(JumpObject *, JumpState *, float);
    void func_0002F450(JumpObject *, JumpState *);
    char *func_0009CC90(JumpObject *, char *);
    void func_000700B0(int *);
    bool func_000302F0(JumpObject *, JumpState *);
    int func_000A1F50(int);
    void func_00030AD0(JumpObject *, JumpState *, float);
    void func_000A1F10(int, float);
    bool func_000B5650(int);
    void func_0012ED20(JumpVec *, JumpVec *, float);
    void vec3_scale_in_place(JumpVec *, float);
    void func_0012E590(JumpVec *, JumpVec *);
    void func_0002E300(void);
    void func_0006D7A0(JumpObject *, JumpMatrix *, JumpQuery *);
    void func_0013E469(char *, char *, int);
    int sound_find_by_path(char *);
    void func_00103990(int, int);
    void func_001031A0(int, float);
    bool func_0002D0F0(float *, float *, float *, float);
    float vec3_point_distance(JumpVec *, float *);
    void func_00103960(int, JumpObject *, int);
    bool func_00030C70(JumpObject *, JumpState *, Jump *, JumpQuery *);
    void func_00030DD0(JumpObject *, JumpState *, Jump *, float);
    void func_0002D3E0(char *, int);
    float func_0012EA60(JumpVec *);
    float func_000A2310(char *);
    void func_000A2350(char *, float);
    bool func_00011D20(JumpObject *);
    void node_copy_front_matrix(int, JumpMatrix *);
    bool func_0002D170(JumpObject *, JumpState *);
    int func_0009CBF0(int, char *);
    void MatrixStore(void *, JumpMatrix *);

    Jump *jump = &self->jump;
    float t;
#if K & 1
    JumpVec end, start;
#elif K & 0x1000000
    JumpVec end;
#elif K & 0x2000000
    JumpVec start;
#endif
    JumpQuery query;

    switch (jump->state) {
    case 0:
        if (func_000A21A0(self->anims[0])) {
            PLAY(0, 0);
            jump->state = 2;
            self->again = 0;
        }
        break;
    case 2:
        if (self->moved) {
            jump_copy(&self->move, &self->unk14C);
            break;
        }
        if (!D_002EEAA1) {
            t = func_000A1EE0(self->anims[0]);
            if (!self->inWater) {
                if (PRESSED(D_00313AF8))
                    self->again = 1;
                if (self->again && jump->fallTime - 1.0f <= t) {
                    if (func_000A21A0(self->anims[1])) {
                        PLAY(1, 1);
                        func_000854E0(object, 0);
                    }
                    func_00030A80(object, self, *func_0009C7A0(object, D_001D3FE4, 0));
                    jump->state = 3;
                    self->again = 0;
                }
                if (PRESSED(D_00313A68))
                    jump->state = 7;
            }
        }
        goto bump;
    case 3:
        t = func_000A1EE0(self->anims[1]);
        if (PRESSED(D_00313AF8))
            self->again = 1;
        if (self->again && jump->fallTime - 1.0f <= t) {
            if (func_000A21A0(self->anims[2])) {
                PLAY(2, 2);
                func_000854E0(object, 0);
            }
            func_00030A80(object, self, *func_0009C7A0(object, D_001D3FD8, 0));
            jump->state = 4;
            self->again = 0;
        }
    case 4:
        if (PRESSED(D_00313A68))
            jump->state = 7;
        goto bump;
    case 5: {
        VECS
        if (jump->lastState != 8)
            func_000854E0(object, 1);
        D_002EEAA1 = 0;
        self->canGrab = 1;
        if (self->dead) {
            self->arg.i = (int)func_0009C7A0(object, D_001D3FC4, 0);
            self->state = 0x1e;
            return;
        }
#if K & 0x800000
        jump_blend_sizes(self, *(Vec3_2FAB0 *)&object->size, *(Vec3_2FAB0 *)SIZE(), 0.2f, 0);
#else
        GETSIZE();
        jump_copy(&start, &object->size);
        func_0002E000(self, &start, &end, 0.2f, 0);
#endif
        func_000700B0(self->unkA4);
        JumpInput *inputs = D_00307D08->inputs;
        end.x = inputs[D_00313B34].value;
        end.z = inputs[D_00313AD0].value;
        if (end.x == 0.0f && end.z == 0.0f && !self->thrown && func_000302F0(object, self)) {
            self->state = 8;
            jump_zero(&self->vel);
            self->mtx = self->home;
            jump_copy(&self->lastPos, POS);
        }
        if (PRESSED(D_00313AF8) || self->thrown)
            goto throw_off;
        if (end.x == 0.0f && end.z == 0.0f) {
            if (jump->lastState == 8 && D_00307DF8 == D_00307CFC) {
                if (func_000A21A0(self->anims[5])) {
                    PLAY(5, 4);
                    jump->state = 6;
                }
            } else {
                if (func_000A21A0(self->anims[3])) {
                    PLAY(3, 3);
                    jump->state = 6;
                }
            }
        } else {
            jump->state = 6;
        }
        self->vel.y = 0;
        jump_copy(&self->lastPos, POS);
        break;
    }
    case 6: {
#if K & 512
        JumpVec input;
#define x input.x
#define y input.y
#elif K & 0x20000
        float input[2];
#define x input[0]
#define y input[1]
#else
        float x, y;
#endif
        x = D_00307D08->inputs[D_00313B34].value;
        y = D_00307D08->inputs[D_00313AD0].value;
        if (PRESSED(D_00313AF8) || self->thrown)
            goto throw_off;
        if (PRESSED(D_00313A68)) {
            self->state = 0x18;
            return;
        }
        if (x == 0.0f && y == 0.0f) {
            if (jump->lastState == 8 && D_00307DF8 == D_00307CFC) {
                if (func_000A1F50(self->anims[5]) == 0) {
                    self->unk1B8 = -1;
                    self->state = 2;
                    jump_zero(&self->vel);
                    self->unk1C4 = 0;
                    jump->lastState = jump->state;
                    return;
                }
            } else {
                if (func_000A1F50(self->anims[3]) == 0) {
                    self->unk1B8 = -1;
                    self->state = 2;
                    jump_zero(&self->vel);
                    self->unk1C4 = 0;
                    return;
                }
            }
            break;
        }
#undef x
#undef y
        self->state = 2;
        jump_zero(&self->vel);
    }
    bump:
        if (self->bumped)
            func_0002F450(object, self);
        break;
    throw_off:
        self->state = 4;
        self->arg.f = 1.0f;
        self->fromWater = 0;
        return;
    case 7: {
#if K & 128
        t = jump_begin_pound(self->anims[0]);
#elif K & 0x200000
        int anim = self->anims[0];
        D_001E3A88 = 0;
        t = func_000A1EE0(anim);
#elif K & 0x4000000
        t = (D_001E3A88 = 0, func_000A1EE0)(self->anims[0]);
#else
        D_001E3A88 = 0;
        t = func_000A1EE0(self->anims[0]);
#endif
        if (t >= jump->poundTime && func_000A21A0(self->anims[4])) {
            PLAY(4, 5);
            float *offset = func_0009C7A0(object, D_001D3FAC, 0);
            if (offset)
                func_00030AD0(object, self, *offset);
            else
                func_00030AD0(object, self, 200.0f);
            jump->state = 8;
            D_001E3A48 = g_game_time;
        }
        break;
    }
    case 8:
        t = func_000A1EE0(self->anims[4]);
        if (t > self->poundEnd && !self->landed)
            func_000A1F10(self->anims[4], self->poundEnd);
        jump->lastState = jump->state;
        break;
    }

#if K & 0x10000000
    for (int word = 0; word < sizeof(query) / 4; word++)
        ((int *)&query)[word] = 0;
#else
#ifdef ROPE_FIRST
    self->rope = 0;
#endif
    memset(&query, 0, sizeof(query));
#endif
#ifdef ROPE_FIRST
#elif K & 2
    *(float *)&self->rope = 0;
#elif K & 0x10000000
    *(volatile int *)&self->rope = 0;
#elif !(K & 32)
    self->rope = 0;
#endif
    query.type = 0x1f2;
#if K & 32
    self->rope = 0;
#endif
    query.unk140 = D_001E3A94;
    if (!func_000B5650(5) && jump->state != 8)
        query.type |= 4;
    query.type |= 9;
    if (jump->state == 8 && *(int *)&self->vel.y == 0xc5bb8000) {
        query.type |= 0x200;
#if K & 4
        *(float *)&query.unk140 = 0;
#else
        query.unk140 = 0;
#endif
    }
    if (self->inWater) {
        self->vel.x = 0;
        self->vel.z = 0;
    }
    JumpVec *vel = &self->vel;
    func_0012ED20(&query.move, vel, frame_time);
    vec3_scale_in_place(&self->move, frame_time);
    func_0012E590(&query.move, &self->move);
    func_0012E590(&query.move, &self->push);
    jump_copy(&query.unk1C, &self->unkBC);
    jump_copy(&query.unk28, &self->unkC8);
    query.callback = func_0002E300;
    if (jump->state == 6) {
        query.type |= 1;
        if (query.move.y > -10.0f)
            query.move.y = -10.0f;
    }
    self->minX = query.minX = D_002EE848 * 0.4f + 5.0f;
    query.radius = 30.0f;
    query.context = D_002EDDE8;
    float oldY = self->mtx.m[13];
    self->minZ = query.minZ = D_002EE850 * 0.4f + 5.0f;
    func_0006D7A0(object, &self->mtx, &query);
    float newY = self->mtx.m[13];
    D_003080FC = (int)query.hit;
    D_00307DD8 = query.unkE8;
    if (query.unkE8)
        D_003080B8 = query.surface;
    if (query.ground < 0.01f && self->fromWater) {
        char path[256];
        self->fromWater = 0;
        func_0013E469(path, D_001D3F94, *(int *)(D_00307DF8 + 0xc));
        int effect = sound_find_by_path(path);
        if (effect) {
            func_00103990(effect, 0);
            float scale = self->unk1EC / object->size.y;
            if (scale > 1.0f)
                scale = 1.0f;
            func_001031A0(effect, scale);
        }
    }
    if (query.flags & 0x20) {
        if (self->bumped) {
            self->bumped = 0;
        } else if (self->vel.y < 0.001f) {
            self->state = 2;
            VECS
            jump_copy(&end, SIZE());
            jump_copy(&start, &object->size);
            end.x *= 0.4f;
            end.z *= 0.4f;
            jump_blend(self, &start, &end, 0.2f, 0);
            jump_zero(vel);
            return;
        }
    } else {
        self->bumped = 1;
    }
    if (!(query.flags & 0x210) && ((query.flags & 2) || (query.flags & 0x100)) && self->jump.state != 8) {
        JumpVec normal;
        func_000459C0(&normal.x, query.surface.m);
        if (normal.y < D_002EE7CC && normal.y > 0.0f && (!query.hit || query.hit->kind != 'N') &&
            !func_0002D0F0(query.surface.m[0], query.surface.m[1], query.surface.m[2], 20.0f) &&
            vec3_point_distance(&self->takeoff, &self->mtx.m[12]) > 50.0f) {
            self->state = 0x2e;
            self->onRamp = 1;
            self->jump.state = *(int *)&self->move.x;
            self->jump.clips[0] = *(JumpClip **)&self->move.z;
            self->jump.lastState = *(int *)&self->vel.y;
            return;
        }
    }
    switch (self->jump.state) {
    case 2:
    case 7:
        STOP_FALL();
        self->vel.y -= (self->vel.y > 0.0f ? frame_time : frame_time) * 4000.0f;
        break;
    case 3:
        STOP_FALL();
        t = func_000A1EE0(self->anims[1]);
        FALL(12.0f);
        break;
    case 4:
        STOP_FALL();
        t = func_000A1EE0(self->anims[2]);
        FALL(18.0f);
        break;
    case 8:
        t = func_000A1EE0(self->anims[4]);
        if (t <= self->poundDelay) {
            STOP_FALL();
            self->vel.y -= frame_time * 4000.0f;
        } else if (self->landed) {
            self->vel.y = 0;
        } else {
            self->vel.y = -6000.0f;
        }
        break;
    case 6:
        STOP_FALL();
        if (query.flags & 2)
            self->vel.y = 0;
        self->vel.y -= frame_time * 4000.0f;
        break;
    }
    if (self->vel.y < -3000.0f && self->jump.state != 8)
        self->vel.y = -3000.0f;
#if K & 16
    int grab;
    if (self->rope) {
        if (self->jump.state != 8) {
            query.grab = self->rope;
            *(volatile unsigned int *)&query.flags |= 1;
            grab = query.grab;
        } else {
            grab = *(volatile int *)&query.grab;
        }
        *(float *)&self->rope = 0.0f;
    } else {
        grab = *(volatile int *)&query.grab;
    }
#elif defined(GRAB_BRANCH)
    GRAB_BRANCH
#else
    if (self->rope) {
        if (self->jump.state != 8) {
#if K & 0x40000
            query.grab = self->rope;
            query.flags |= 1;
#elif defined(FLAGS_FIRST)
            *(volatile unsigned int *)&query.flags |= 1;
            query.grab = self->rope;
#else
            query.flags |= 1;
            query.grab = self->rope;
#endif
        }
        self->rope = 0;
    }
#if K & 0x80000
    const int &grab = query.grab;
#elif defined(GRAB_FORM)
    GRAB_FORM
#elif !defined(GRAB_LATE)
    int grab = query.grab;
#endif
#endif
    if ((query.flags & 1) && !self->thrown) {
#ifdef GRAB_LATE
        int grab = query.grab;
#endif
#ifndef HELD
#define HELD grab
#endif
        switch (D_00313B54) {
        case 7:
            if (HELD == *D_002EAF84) {
                self->state = 0x37;
                self->arg.i = func_0009CBF0(D_00308158, D_001D3F7C) + 4;
                self->arg2.i = (int)D_002EAF84;
                return;
            }
            break;
        case 3:
            if (HELD == *D_002EAF84) {
                self->state = 0x37;
                self->arg.i = func_0009CBF0(D_00308158, D_001D3F7C) + 4;
                self->arg2.i = (int)D_002EAF84;
                return;
            }
            if (HELD == *D_002EAF88) {
                self->state = 0x37;
                self->arg.i = func_0009CBF0(D_00308158, D_001D3F70) + 4;
                self->arg2.i = (int)D_002EAF88;
                return;
            }
            break;
        }
#ifdef GRAB_HOLD
#undef HELD
        GRAB_HOLD
#endif
        self->state = 0xe;
        jump_zero(vel);
#ifdef GRAB_HOLD2
#undef HELD
        GRAB_HOLD2
#endif
#ifdef KNOWN_COPY
        jump_known_copy((int *)&self->arg, (int *)&query.rope);
#else
        MatrixStore(&self->arg, &query.rope);
#endif
        D_00307D0C = grab;
        D_003080F8 = query.grabNode;
        return;
    }
    if ((query.flags & 0x10) && self->vel.y < 0.0f) {
        float depth = object->height * 1.5f;
        if (query.ground > depth) {
            if (self->jump.state == 8) {
                self->mtx.m[13] = query.water - depth;
                self->vel.y *= 0.25f;
            }
            self->state = 0x10;
            vel->x = 0;
            self->vel.z = 0;
            D_002EEAA1 = 0;
            self->canGrab = 1;
            return;
        }
    }
    if ((query.flags & 0x200) && query.water - self->mtx.m[13] > 0.0f) {
        if (!self->inWater) {
            int sound = sound_find_by_path(D_001D3F60);
            func_00103960(sound, object, 0);
        }
        self->inWater = 1;
        if (self->vel.y <= 0.0f) {
            if (self->jump.state == 8)
                self->mtx.m[13] = query.water;
            jump_zero(vel);
            self->state = 2;
            return;
        }
    } else {
#if K & 16
        *(float *)&self->inWater = 0.0f;
#else
        self->inWater = 0;
#endif
    }
#if K & 8
#define LAND() jump_land(self, &query)
#elif K & 0x20000000
#define LAND() { self->landed = 1; for (int i = 0; i < sizeof(JumpSurface) / 4; i++) ((int *)&D_003080B8)[i] = ((int *)&query.surface)[i]; }
#else
#ifndef LANDED
#define LANDED self->landed
#endif
#ifdef LAND_FORM
#define LAND() LAND_FORM
#elif defined(LAND_COPY)
#define LAND() (LANDED = 1, memcpy(&D_003080B8, &query.surface, sizeof(query.surface)))
#else
#define LAND() (LANDED = 1, D_003080B8 = query.surface)
#endif
#endif
    if (query.flags & 2) {
        if (self->vel.y < 0.0f || self->jump.state == 8) {
            if (query.hit && func_00030C70(object, self, &self->jump, &query))
                return;
            LAND();
            if (self->jump.state != 6) {
                if (self->jump.state == 8) {
                    func_00030DD0(object, self, &self->jump, t);
                    self->vel.y = 0;
                } else {
                    self->jump.state = 5;
                }
                if (query.flags & 0x10) {
                    func_0002D3E0(D_001D3F54, 0);
                    D_002EDC00 = 0;
                }
                self->vel.y = 0;
                return;
            }
        }
        if (query.surface.type == 0x13) {
            self->state = 0x48;
            jump_zero(vel);
        }
    }
    if (query.flags & 0x100) {
        if (query.hit && func_00030C70(object, self, &self->jump, &query))
            return;
        LAND();
        if (self->jump.state != 6) {
            if (self->jump.state == 8) {
                func_00030DD0(object, self, &self->jump, t);
                self->vel.y = 0;
            } else {
                self->jump.state = 5;
            }
            if (query.flags & 0x10) {
                func_0002D3E0(D_001D3F54, 0);
                D_002EDC00 = 0;
            }
        }
        VECS
        jump_copy(&end, SIZE());
        start.x = end.x * 0.4f;
        start.y = end.y;
        start.z = end.z * 0.4f;
        self->unk1C4 = 0;
        self->vel.y = 0;
        jump_blend(self, &start, &end, 0.2f, 0);
    }
    if (!(query.flags & 0x100) && !(query.flags & 2) && self->jump.state == 8 && self->landed)
        func_00030DD0(object, self, &self->jump, t);
    if (query.flags & 0x40) {
        func_0012EA60(&query.normal);
        if (query.normal.y > 0.95f) {
            if (!(query.flags & 0x102) && self->jump.state != 6) {
                if (self->jump.state == 8)
                    func_00030DD0(object, self, &self->jump, t);
                else
                    self->jump.state = 5;
            }
            VECS
            GETSIZE();
            jump_copy(&start, &end);
            start.x *= 0.4f;
            start.z *= 0.4f;
            self->unk1C4 = 0;
            self->vel.y = 0;
            func_0002E000(self, &start, &end, 0.2f, 0);
        } else if (query.normal.y < -0.7f) {
            float frame = func_000A2310(object->anim);
            float top = (int)*func_0009C7A0(object, D_001D3F40, 0);
            if (frame < top) {
                func_000A2350(object->anim, top);
                self->vel.y = -200.0f;
            }
        }
    }
    if ((query.flags & 0x480) && (D_00313B54 != 5 || !func_00011D20(object))) {
        self->arg.c = (query.flags >> 10) & 1;
        self->arg2.f = query.water;
        self->state = 0x4c;
        jump_zero(vel);
    }
    self->airTime += frame_time;
    if (self->vel.y >= 0.0f) {
        self->airTime = 0;
    } else if (self->jump.state == 2 || self->jump.state == 3 || self->jump.state == 4) {
        if (self->vel.y < -2500.0f)
            self->state = 0xa;
        if (PRESSED(D_00313AA8) && !func_000B5650(4) && self->canGrab) {
            JumpMatrix from, to;
            self->state = 0x1c;
            node_copy_front_matrix(D_00313B60, &to);
            node_copy_front_matrix(object->node, &from);
            self->canGrab = 0;
            return;
        }
    }
    if (D_00307D08->inputs[D_00313A88].value != 0.0f && self->unk36C > 0.15f && self->state != 0x1b &&
        self->unk1F4 == 0.0f && self->jump.state != 8 && self->jump.state != 7) {
#if K & 0x8000000
        *(volatile int *)&self->state = 0x1a;
#else
        self->state = 0x1a;
#endif
#if K & 256
        switch (self->jump.state) {
        case 6:
            self->arg.i = 1;
            break;
        default:
#elif K & 0x10000
        if (*(float **)&self->jump.state == (float *)6) {
            self->arg.i = 1;
        } else {
#elif K & 0x8000000
        if (*(volatile int *)&self->jump.state == 6) {
            self->arg.i = 1;
        } else {
#elif K & 0x100000
        if (jump->state == 6) {
            self->arg.i = 1;
        } else {
#else
        if (self->jump.state == 6) {
            self->arg.i = 1;
        } else {
#endif
            self->unk1A3 = 1;
            self->unk1F8 = 0;
            self->arg.i = 5;
        }
    }
    self->unk36C += frame_time;
    self->totalTime += frame_time;
    if (!self->thrown && func_0002D170(object, self)) {
        self->state = 0x30;
        self->unk1A6 = 1;
    }
#undef PLAY
#undef POS
#undef PRESSED
#undef SIZE
#undef VECS
#undef LAND
#undef K
