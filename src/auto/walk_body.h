/* The body of _func_00040990 while it is worked on (K picks variants to measure); it goes into
   text_00040990.cpp when it's done. */
#ifndef K
#define K 0
#endif
#define POS (*(WalkVec *)&self->mtx.m[12])
#define PRESSED(k) (D_00307D08->inputs[k].pressed)
#define VALUE(k) (D_00307D08->inputs[k].value)
#define PROPERTY(name) (WalkClip *)func_0009C7A0(object, name, 0)
#define COPY(d, s) ((d).x = (s).x, (d).y = (s).y, (d).z = (s).z)
    extern int D_002EEC00, D_002EECA0, D_00307DF8, D_002EEA94, D_001E3A90, D_00307DD8, D_00313B54, D_00313B60;
    extern int D_00313AF8, D_00313AD0, D_00313B34, D_00313A88, D_00313A68;
    extern float D_001E461C, D_00307DB4;
#ifndef D_00307D08
    extern WalkPad *D_00307D08;
#endif
    extern WalkVec D_002EE848;
    extern WalkHit *D_003080FC;
    extern WalkSurface D_003080B8;
    extern WalkMatrix D_00307D70;
    extern char D_00307CF8, D_002EDC00, D_002ED710, D_00311512;
    extern unsigned char D_0031151C;
    extern char D_002EDDE8[], D_002EE7D0[], D_001D3E34[], D_001D4CB4[], D_001D4CCC[], D_001D2A60[], D_001D2968[], D_001D4CE8[];
    extern char D_001D3E04[], D_001D2ACC[], D_001D4CA0[], D_001D3D90[], D_001D3D84[], D_001D2B50[], D_001D3F60[], D_001D3F54[];
    extern char D_001D3FC4[], D_001D4C6C[], D_001D2DC0[], D_001D4C84[];
    void func_0002E300(void);
    void func_0006D7A0(WalkObject *, WalkMatrix *, WalkQuery *);
    float func_0012E870(WalkVec *, char *);
    bool func_000B5650(int);
    void func_0005CCC0(int);
    void func_000F9C00(int, char *);
    int func_0002F450(WalkObject *, WalkState *);
    int func_0009C7A0(WalkObject *, char *, int);
    float func_000A2310(char *);
    void func_00110330(int, int);
    void func_000A22B0(char *, int, int, int, float, float);
    void func_000A2350(char *, float);
    void func_000A1D10(int, int, int, int, float, float);
    void func_0012E750(WalkVec *);
    float func_0012E940(WalkVec *);
    void func_0012ECA0(WalkVec *, float);
    float func_0012E910(WalkVec2 *);
    void func_0012EC80(WalkVec2 *, float);
    void func_00068F90(WalkSurface *, WalkVec *, char *);
    void func_0012ED20(WalkVec *, WalkVec *, float);
    void func_000120B0(char *, float, int, int);
    int func_00115100(int, char *);
    void func_00115170(int, int, WalkMatrix *);
    int func_0009CC90(WalkObject *, char *);
    float func_00131210(float);
    void func_000700B0(int *);
    int func_00103210(char *);
    void func_00103960(int, WalkObject *, int);
    void func_0002D3E0(char *, int);
    bool func_000302F0(WalkObject *, WalkState *);
    void func_0006E280(void);
    void func_0012F7A0(WalkVec *, WalkMatrix *);
    void func_0002CEF0(WalkObject *, WalkVec *);
    bool func_00011D20(WalkObject *);
    void func_000ECB20(int, float, float);
    void func_000A4010(int);
    bool func_00069E60(WalkVec *, WalkVec *, char *, WalkTrace *, int);
    void func_0002D670(WalkObject *);
    void func_00110060(int, WalkMatrix *);
    void func_0012F610(WalkVec *, WalkMatrix *);
    void func_0012F6D0(WalkVec *, WalkMatrix *);
    float func_0012EA60(WalkVec *);
    void func_0002CEB0(WalkMatrix *, WalkMatrix *);
    void func_000A23B0(char *, float);
    void func_0006FE60(void);
    bool func_0002D170(WalkObject *, WalkState *);
    void func_0012F670(WalkVec *, WalkVec *, WalkMatrix *);

    if (self->timer > -1.0f) {
        self->timer += D_001E461C;
        if (self->timer > 0.2f)
            self->timer = -1.0f;
    }
    char grounded = 0;
#if !(K & 1)
    WalkQuery query, probe;
#endif
    if (D_002EEC00 != 4 && D_002EEC00 != 2 && D_002EEC00 != 3 && D_002EECA0 != 2) {
        if (PRESSED(D_00313AF8)) {
            func_000F9C00(D_00307DF8, D_001D3E34);
            self->jump = 1;
        }
        int gait;
        if (D_002EEC00 == 6 || D_002EECA0 == 6)
            gait = 0;
        else
            gait = func_0002F450(object, self);
        if (self->gait != gait || self->gait == -1) {
            WalkClip *clip;
            float phase;
            int index;
            switch (self->gait) {
            case 1:
                clip = self->carrying ? PROPERTY(D_001D4CCC) : PROPERTY(D_001D4CB4);
                D_00307CF8 = 0;
                break;
            case 2:
                clip = PROPERTY(D_001D2A60);
                D_00307CF8 = 1;
                *(float *)func_0009C7A0(object, D_001D3E04, 0) = 1.0f;
                break;
            case 3:
                clip = PROPERTY(D_001D2ACC);
                D_00307CF8 = 1;
                *(float *)func_0009C7A0(object, D_001D3E04, 0) = 1.0f;
                break;
            default:
                clip = self->carrying ? PROPERTY(D_001D4CE8) : PROPERTY(D_001D2968);
                D_00307CF8 = 0;
                *(float *)func_0009C7A0(object, D_001D3E04, 0) = 1.0f;
                break;
            }
            if (clip->start == clip->end) {
                phase = 0.0f;
            } else {
#if K & 2
                phase = (func_000A2310(object->anim) - clip->start) / (clip->end - clip->start);
#else
                float frame = func_000A2310(object->anim);
                phase = (frame - clip->start) / (clip->end - clip->start);
#endif
                if (phase < 0.0f)
                    phase = 0.0f;
                else if (phase > 1.0f)
                    phase = 1.0f;
            }
            switch (gait) {
            case 0:
                clip = self->carrying ? PROPERTY(D_001D4CE8) : PROPERTY(D_001D2968);
                index = 0;
                D_00307CF8 = 0;
                break;
            case 1:
                clip = self->carrying ? PROPERTY(D_001D4CCC) : PROPERTY(D_001D4CB4);
                index = 1;
                D_00307CF8 = 0;
                break;
            case 2:
                clip = PROPERTY(D_001D2A60);
                index = 2;
                D_00307CF8 = 1;
                break;
            case 3:
                clip = PROPERTY(D_001D2ACC);
                index = 3;
                D_00307CF8 = 1;
                break;
            }
            phase = (clip->end - clip->start) * phase + clip->start;
            if (self->carrying && gait <= 1) {
#if K & 16
                func_000A1D10(gait ? self->anims[1] : self->anims[0], 2, clip->start, clip->end, clip->speed, 0.2f);
#else
                if (gait)
                    func_000A1D10(self->anims[1], 2, clip->start, clip->end, clip->speed, 0.2f);
                else
                    func_000A1D10(self->anims[0], 2, clip->start, clip->end, clip->speed, 0.2f);
#endif
                func_00110330(self->shadow, 1);
            } else {
                func_00110330(self->shadow, 0);
                func_000A22B0(object->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
                if (self->gait == 0) {
                    clip = PROPERTY(D_001D4CA0);
                    switch (gait) {
                    case 1:
                        phase = clip->start;
                        self->unk1C4 = 0;
                        break;
                    case 2:
                        phase = clip->end;
                        self->unk1C4 = 0;
                        break;
                    case 3:
                        phase = clip->speed;
                        break;
                    }
                }
                func_000A2350(object->anim, phase);
            }
            self->gait = gait;
            self->unk170 = 0;
            D_002EEA94 = index;
            self->stepPhase = 0;
        }
        if (D_002EEC00 == 6 || D_002EECA0 == 6)
            return;

#if K & 1
        WalkQuery query;
#endif
        WalkVec vel;
#if K & 4
        WalkVec4 start, end;
#define VEC(a)
#else
#define VEC(a) WalkVec4 a;
#endif
        WalkVec2 dir;
        memset(&query, 0, sizeof(query));
        query.type = 0x17b;
        query.unk140 = D_001E3A90;
        if (self->inWater) {
            func_0012E750(&self->move);
            self->speed = func_0012E940(&self->move);
        }
        if (self->wading) {
            func_0012ECA0(&self->move, 0.35f);
            self->speed = func_0012E940(&self->move);
        }
        float accel = D_001E461C * 1500.0f;
        if (self->unk1C4 > -1) {
            self->unk1C4++;
            if (self->unk1C4 == 1)
                self->unk1C4 = -1;
            accel = 0.0f;
        }
        dir.x = self->move.x;
        dir.z = self->move.z;
        float length = func_0012E910(&dir);
        if (length > 0.001f) {
#if K & 32
            if (accel + self->speed < length)
                self->speed = accel + self->speed;
            else
                self->speed = length;
#else
            float speed = accel + self->speed;
            if (speed < length)
                self->speed = speed;
            else
                self->speed = length;
#endif
            func_0012EC80(&dir, 1.0f / length);
            vel.x = dir.x * self->speed;
            vel.z = dir.z * self->speed;
        } else {
            self->speed = 0;
            vel.x = 0;
            vel.z = 0;
        }
        vel.y = 0;
        func_00068F90(&self->floor, &vel, &self->sliding);
        func_0012ED20(&query.move, &vel, D_001E461C);
        float oldY = self->mtx.m[13];
        query.radius = 30.0f;
        query.callback = func_0002E300;
        query.context = D_002EDDE8;
        query.minX = self->minX;
        query.minZ = self->minZ;
        if (self->inWater)
            self->vel.y = D_001E461C * -1000.0f;
        else
            self->vel.y -= D_001E461C * 4000.0f;
        if (self->vel.y < -3000.0f)
            self->vel.y = -3000.0f;
        query.move.y += D_001E461C * self->vel.y;
        func_0006D7A0(object, &self->mtx, &query);
        if (query.carrier.m[0] != 0.0f)
            D_00307D70 = query.carrier;
        if (query.flags & 0x20) {
            self->vel.y = 0;
            self->bumped = 0;
            self->sliding = 0;
            grounded = 1;
        } else {
            self->bumped = 1;
        }
        walk_stop_fall(self, self->mtx.m[13] - oldY);
        D_003080FC = query.hit;
        if (query.unkE8) {
            D_003080B8 = query.surface;
            D_00307DD8 = query.unkE8;
        }
        if (query.hit) {
            if (query.hit->group == 1) {
                char kind = query.hit->kind;
                if (kind == 0x17) {
                    if (*query.hit->data == 0) {
                        *query.hit->data = 1;
                        func_000120B0(query.hit->effect, 0.25f, 0, 0);
                    } else if (*query.hit->data == 4) {
                        walk_throw(self, 600.0f);
                        return;
                    }
                } else if (kind != 0x3e && kind != 0x39 && kind != 0x36 && kind != 0x50 && kind != 0x35 && kind != 5 &&
                           kind != 0x4e && kind != 0x38 && kind != 0x45) {
                    walk_throw(self, 300.0f);
                    return;
                }
            }
            if (query.hit->group == 0)
                self->sliding = 0;
            self->sliding = 0;
        }
        if (query.flags & 2) {
            {
                VEC(end) VEC(start)
                COPY(start, object->size);
                WalkVec *box = &((WalkNode *)func_0009CC90(object, D_001D2B50))->size;
                COPY(end, *box);
                func_0002E000(self, &start, &end, 0.5f, 0);
            }
            if (self->onGround && self->pushTime > 15) {
#if !(K & 4)
                WalkInput *inputs = D_00307D08->inputs;
                WalkVec4 input;
                input.x = inputs[D_00313B34].value;
                input.z = inputs[D_00313AD0].value;
                if (input.x == 0.0f && input.z == 0.0f && func_000302F0(object, self)) {
#else
                start.x = VALUE(D_00313B34);
                start.z = VALUE(D_00313AD0);
                if (start.x == 0.0f && start.z == 0.0f && func_000302F0(object, self)) {
#endif
                    self->state = 8;
                    func_00110330(self->shadow, 0);
                    self->mtx = self->home;
                    walk_copy(&self->lastPos, &POS);
                    func_00110330(self->shadow, 0);
                }
            }
            if (!self->onGround) {
                if (query.flags & 0x10) {
                    func_0002D3E0(D_001D3F54, 0);
                    D_002EDC00 = 0;
                } else if ((query.flags & 0x200) && query.water - self->mtx.m[13] > 0.0f) {
                    if (!self->inWater) {
                        int sound = func_00103210(D_001D3F60);
                        func_00103960(sound, object, 0);
                        walk_zero(&self->vel);
                    }
                    self->inWater = 1;
                } else {
                    func_000700B0(self->unkA4);
                    self->inWater = 0;
                }
            }
            if (query.surface.type == 0x13) {
                self->state = 0x48;
                func_00110330(self->shadow, 0);
                self->carrying = 0;
            }
            self->floor = query.surface;
            self->onGround = 1;
            self->vel.y = 0;
            self->groundTime = 0;
            grounded = 1;
        } else {
            WalkMatrix left, right;
            int leftNode = func_00115100(object->model, D_001D3D90);
            int rightNode = func_00115100(object->model, D_001D3D84);
            func_00115170(object->model, leftNode, &left);
            func_00115170(object->model, rightNode, &right);
            VEC(start)
            WalkVec *box = &((WalkNode *)func_0009CC90(object, D_001D2B50))->size;
            COPY(start, *box);
            {
            VEC(end)
            COPY(end, object->size);
            float z = right.m[14];
            if (z > left.m[14])
                z = left.m[14];
#if K & 8
            z = func_00131210(z - object->feet.z) + 5.0f;
#else
            z -= object->feet.z;
            float depth = walk_max(D_002EE848.z * 0.4f + 5.0f, func_00131210(z) + 5.0f);
#endif
            start.z = depth;
            start.x = D_002EE848.x * 0.4f + 5.0f;
            func_0002E000(self, &end, &start, 0.1f, 0);
            self->onGround = 0;
            self->minX = D_002EE848.x * 0.4f + 5.0f;
            self->minZ = depth;
            }
        }
        if (query.flags & 0x100) {
            self->floor = query.surface;
            self->vel.y = 0;
            self->groundTime = 0;
            grounded = 1;
            self->sliding = 0;
            self->onGround = 1;
        }
        if ((!D_003080FC || D_003080FC->group != 5 || !D_003080FC->data[0x12]) && grounded) {
            if (self->dead) {
                self->arg.i = func_0009C7A0(object, D_001D3FC4, 0);
                self->state = 0x1e;
                func_00110330(self->shadow, 0);
                self->carrying = 0;
                return;
            }
            if (self->unk1A1) {
                self->state = 0x27;
                func_00110330(self->shadow, 0);
                self->carrying = 0;
            }
            func_0006E280();
        }
        self->wading = 0;
        if (query.flags & 0x10) {
            if (object->height * 0.6666667f < query.ground) {
                self->wading = 1;
                VEC(start)
                start.x = object->feet.x;
                start.z = object->feet.z;
                func_0012F7A0(&start, &self->mtx);
                start.y = query.water;
                func_0002CEF0(object, &start);
            }
            if (self->vel.y <= 0.0f && object->height * 1.5f < query.ground) {
                self->state = 0x10;
                func_00110330(self->shadow, 0);
                self->carrying = 0;
            }
        }
        if ((query.flags & 0x200) && query.water > self->mtx.m[13] && !query.hit && query.water - self->mtx.m[13] > 0.0f) {
            if (!self->inWater) {
                int sound = func_00103210(D_001D3F60);
                func_00103960(sound, object, 0);
                walk_zero(&self->vel);
            }
            self->inWater = 1;
            float y = query.water - object->size.y * 2.0f;
            if (y > self->mtx.m[13])
                self->mtx.m[13] = y;
            if (query.water - object->size.y * 1.8f > self->mtx.m[13] && !func_00011D20(object)) {
                func_000ECB20(0, 60.0f, 0.2f);
                if (walk_lose_life()) {
                    func_000120B0(object->effect, 1.0f, 1, 1);
                } else {
                    self->dead = 1;
                    self->arg.i = func_0009C7A0(object, D_001D3FC4, 0);
                    self->state = 0x1e;
                    return;
                }
            }
        } else {
            self->inWater = 0;
        }
        if ((query.flags & 0x480) && (D_00313B54 != 5 || !func_00011D20(object))) {
            self->arg.c = (query.flags >> 10) & 1;
            self->arg2.f = query.water;
            self->state = 0x4c;
            func_00110330(self->shadow, 0);
            self->carrying = 0;
        }
        if (self->groundTime != -1) {
            self->groundTime++;
            if (self->groundTime > 5)
                self->groundTime = -1;
        }
        if (self->jump) {
            if (self->inWater && query.water - self->mtx.m[13] > 40.0f) {
                self->arg.f = 0.45f;
                *((char *)self + 0x346) = 0;
                self->state = 4;
                *((char *)self + 0x347) = 0;
                func_00110330(self->shadow, 0);
                return;
            }
            grounded = 1;
            if (!self->onGround) {
                WalkTrace trace;
                VEC(start)
                COPY(start, object->feet);
                grounded = 0;
                {
                VEC(end)
                end.x = start.x;
                end.y = start.y - object->size.y - 50.0f;
                end.z = start.z - 50.0f;
                func_0012F7A0(&start, &self->mtx);
                func_0012F7A0(&end, &self->mtx);
                if (func_00069E60(&start, &end, D_002EDDE8, &trace, 0))
                    grounded = 1;
                }
            }
            if (!self->sliding && grounded) {
                if (!self->inWater && query.ground > 0.0f) {
                    self->unk1A4 = 1;
                    self->unk1EC = query.ground;
                } else {
                    *((char *)self + 0x346) = 0;
                }
                self->arg.f = 1.0f;
                self->state = 4;
                *((char *)self + 0x347) = 0;
                func_00110330(self->shadow, 0);
                return;
            }
        }
        self->airTime += D_001E461C;
        if (self->vel.y >= 0.0f) {
            self->airTime = 0;
        } else if (self->vel.y < -2500.0f) {
            self->state = 0xa;
            func_00110330(self->shadow, 0);
        }
        if (PRESSED(D_00313A88) && self->state != 0x1b && self->unk1F4 == 0.0f) {
            if (self->gait == 3) {
                if (self->wading || self->inWater) {
                    self->arg.i = 1;
                    self->state = 0x1a;
                } else if ((query.flags & 2) || (query.flags & 0x100)) {
                    self->unk1F8 = 0;
                    self->arg.i = 5;
                    self->state = 0x1a;
                }
            } else if ((query.flags & 2) || (query.flags & 0x100)) {
                self->arg.i = 1;
                self->state = 0x1a;
            }
            func_00110330(self->shadow, 0);
        }
        for (unsigned int i = 0; i < D_00307D08->count; i++) {
            if (VALUE(i) != 0.0f)
                self->idleTime = D_00307DB4;
        }
        if (self->idleTime + 5.0f < D_00307DB4 && (query.flags & 2) && !self->carrying)
            self->state = 0x14;
        VEC(input)
        if (PRESSED(D_00313A68) && (query.flags & 0x102) && !(query.flags & 0x10) && !(query.flags & 0x200)) {
#if !(K & 4)
            input.x = VALUE(D_00313B34);
            input.z = VALUE(D_00313AD0);
            if (!((float)fabs(input.x) >= 0.5f || (float)fabs(input.z) >= 0.5f)) {
#else
            start.x = VALUE(D_00313B34);
            start.z = VALUE(D_00313AD0);
            if (!((float)fabs(start.x) >= 0.5f || (float)fabs(start.z) >= 0.5f)) {
#endif
                self->state = 0x18;
                func_00110330(self->shadow, 0);
            } else if (self->state == 3) {
                if (self->gait == 3) {
                    self->state = 0x2b;
                    func_00110330(self->shadow, 0);
                } else {
                    self->state = 0x18;
                    func_00110330(self->shadow, 0);
                }
            }
        }
        if (func_00040150(self->gait, self, (char *)object))
            return;
        if (self->gait == 0) {
            func_0002D670(object);
            func_0002D4F0(self);
        }
        WalkVec stick;
        stick.x = VALUE(D_00313B34);
        stick.z = VALUE(D_00313AD0);
        stick.y = 0;
        if (stick.x != 0.0f || stick.z != 0.0f) {
            WalkMatrix camera;
            func_00110060(D_00313B60, &camera);
            func_0012F610(&stick, &camera);
            func_0012F6D0(&stick, &self->mtx);
            stick.y = 0;
            func_0012EA60(&stick);
            if (stick.z < 0.0f && self->pushTime > 20 && !self->inWater && !self->wading) {
                self->state = 0x29;
                func_0002CEB0(&self->mtx, &self->home);
                func_00110330(self->shadow, 0);
            }
        }
        if (self->gait == 3) {
            self->pushTime++;
            if (self->pushTime > 22)
                self->pushTime = 22;
        } else {
            self->pushTime--;
        }
        if (self->pushTime < 0)
            self->pushTime = 0;
        if (!self->inWater && !self->wading) {
            WalkClip *clip = PROPERTY(D_001D2968);
            int moving = self->gait;
            switch (moving) {
            case 1:
                clip = PROPERTY(D_001D4C6C);
                break;
            case 2:
                clip = PROPERTY(D_001D2DC0);
                break;
            case 3:
                clip = PROPERTY(D_001D4C84);
                break;
            default:
                moving = -1;
                break;
            }
            if (moving != -1)
                func_000A23B0(object->anim, clip->speed);
            float phase = 0.0f;
            if (clip->start != clip->end) {
#if K & 2
                phase = (func_000A2310(object->anim) - clip->start) / (clip->end - clip->start);
#else
                float frame = func_000A2310(object->anim);
                phase = (frame - clip->start) / (clip->end - clip->start);
#endif
            }
            if ((moving == 1 || moving == 2 || moving == 3) &&
                (phase < self->stepPhase || (self->stepPhase < 0.5f && phase > 0.5f)))
                func_0006FE60();
            self->stepPhase = phase;
        } else {
            WalkClip *clip = PROPERTY(D_001D2968);
            int frame = (int)func_000A2310(object->anim);
            if (frame < (int)clip->start || frame > (int)clip->end) {
                clip = 0;
                switch (self->gait) {
                case 1:
                    clip = PROPERTY(D_001D4C6C);
                    break;
                case 2:
                    clip = PROPERTY(D_001D2DC0);
                    break;
                case 3:
                    clip = PROPERTY(D_001D4C84);
                    break;
                }
                if (clip)
                    func_000A23B0(object->anim, clip->speed * 0.35f);
            }
        }
        if (func_0002D170(object, self)) {
            self->state = 0x30;
            func_00110330(self->shadow, 0);
            self->carrying = 0;
        }
        if (query.flags & 0x20)
            self->blocked = 1;
        if (query.flags & 0x40) {
            VEC(end)
            func_0012F670(&end, &query.normal, &self->mtx);
            end.y = 0;
            float size = func_0012E940(&end);
            if (size > 0.05f) {
                func_0012ECA0(&end, 1.0f / size);
                if (end.z < -0.9f)
                    self->blocked = 1;
            }
        }
    } else {
#if K & 1
        WalkQuery probe;
#endif
        memset(&probe, 0, sizeof(probe));
        probe.minX = D_002EE848.x * 0.4f + 5.0f;
        probe.minZ = D_002EE848.z * 0.4f + 5.0f;
        probe.type = 0x11;
        probe.callback = func_0002E300;
        probe.context = D_002EDDE8;
        probe.radius = 30.0f;
        probe.move.y = -10.0f;
        func_0006D7A0(object, &self->mtx, &probe);
        if (probe.hit)
            D_003080FC = probe.hit;
        self->gait = -1;
        if (!D_002ED710 && func_0012E870(&POS, D_002EE7D0) > 1.0f && !func_000B5650(12)) {
            func_0005CCC0(3);
            D_002ED710 = 1;
        }
    }
#undef K
#undef POS
#undef PRESSED
#undef VALUE
#undef PROPERTY
#undef COPY
