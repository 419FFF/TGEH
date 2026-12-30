/* The body of func_0002AE60 while it is worked on. */
    extern float frame_time, g_game_time, D_002ED3F8, D_002ED3FC, D_002ED400, D_002ED404;
    extern int D_00313B54, D_003251B8, D_00325200, D_00325150;
#define PLAYER (*(SwingObject **)&g_player)
#define HIT (*(SwingObject **)&D_003080FC)
    int node_get_scene(SwingNode *);
    void vec3_scale(SwingVec *, SwingVec *, float);
    void func_00048640(SwingPath **, float *, SwingVec *, SwingVec *, int, int);
    void vec3_add_to(SwingVec *, SwingVec *);
    float vec3_length(SwingVec *);
    void func_000473B0(float *);
    float func_00131760(void);
    float fabs_f(float);
    float angle_from_xz(float, float);
    void node_get_front_matrix(SwingNode *, SwingMtx **);
    void vec3_world_to_local(SwingVec *, SwingVec *, SwingMtx *);
    void sound_play(int, int);
    void node_link(int, SwingNode *, int);
    void node_copy_front_matrix(SwingNode *, SwingMtx *);
    void node_set_matrix(SwingNode *, SwingMtx *, int);
    void node_commit_matrix(SwingNode *);
    void node_set_enabled(SwingNode *, int);
    bool func_00103130(int);
    float Cos(float);
    int anim_is_playing(char *);
    float func_000A2310(char *);
    void func_00029CB0(SwingObject *);
    void node_set_opacity(int, float, int);
    void object_activate(SwingObject *);
    float *object_get_property(SwingObject *, char *, int);
    void func_000ECB20(int, float, float);
    void func_0012F120(SwingMtx *);
    void func_0012F0F0(SwingMtx *);
    void func_0012FCF0(SwingMtx *, float);
    void matrix_set_euler_rotation(SwingMtx *, float, float, float);
    void func_0012F160(SwingMtx *, SwingMtx *, SwingMtx *);
    void func_00130590(SwingMtx *);
    float func_0012EA60(SwingVec *);
    void vec3_cross(SwingVec *, SwingVec *, SwingVec *);
    void vec3_rotate(SwingVec *, SwingMtx *);
    void func_00068DA0(SwingMtx *, SwingVec4 *, SwingVec *);
    void matrix_multiply(SwingMtx *, SwingMtx *, SwingMtx *);
    float sqrt_f(float);
    float Sin(float);
    bool func_00011D20(SwingObject *);
    bool func_00012360(SwingObject *, SwingVec *, int, SwingMtx *, int);
    bool func_00012120(SwingObject *, SwingVec *, SwingVec *, SwingMtx *, int);
    void func_0012F7A0(SwingVec *, SwingMtx *);
    void func_0003F820(SwingObject *, SwingPlayer *);
    void MatrixStore(SwingMtx *, SwingMtx *);
    int func_00069540(SwingVec *, int, SwingHits *, int);
    bool func_0011AF80(SwingNode *, SwingMtx *, int, SwingMtx *);
    bool func_0011AFD0(SwingNode *, SwingMtx *, SwingVec *, SwingMtx *);
    void vec3_rotate_axis(SwingVec *, SwingVec *, SwingVec *, float);
    void vec3_sub_in_place(SwingVec *, SwingVec *);
    void func_00107C40(int, SwingObject *, SwingObject *);

    Swing *self = (Swing *)object->data;
    SwingVec move, dir, side;
    SwingVec4 axis, turn;
    SwingMtx *frame, *playerFrame;
    SwingMtx mtx, base, world, hitMtx, rollMtx, tilt, yaw;
    SwingHits hits;
    float spin;

    if (self->root == 0)
        self->root = node_get_scene(object->node);
    dir.x = 0.0f;
    dir.y = 0.0f;
    dir.z = 0.0f;
    if (self->moving == 1) {
        SwingWalk *walk = &self->walk;
        vec3_scale(&dir, &self->pos, -1.0f);
        func_00048640(&walk->path, &walk->t, &self->pos, &move, walk->speed, 0x14);
        vec3_add_to(&dir, &self->pos);
        if (!walk->loop && !walk->path->loop && (float)(unsigned int)(walk->path->count - 1) <= walk->t)
            self->moving = 0;
        if (self->flags & 0x40) {
            float angle = vec3_length(&dir) / object->size.z;
            if (D_00313B54 == 5)
                self->roll += angle;
            else
                self->roll -= angle;
            func_000473B0(&self->roll);
            if (self->hopTimer == 0.0f) {
                self->hopVel -= frame_time * 2000.0f;
                self->hop += self->hopVel * frame_time;
                if (self->hop <= 0.0f) {
                    self->hop = 0.0f;
                    self->hopTimer = func_00131760() * self->hopWait;
                }
            } else {
                self->hopTimer -= frame_time;
                if (self->hopTimer <= 0.0f) {
                    self->hopVel = self->hopSpeed;
                    self->hopTimer = 0.0f;
                    self->hop += self->hopVel * frame_time;
                }
            }
            if (D_00313B54 != 5 && fabs_f(move.y) < 0.95f)
                self->yaw = angle_from_xz(move.x, move.z);
        } else if (self->turning == 2) {
            self->yaw = angle_from_xz(move.x, move.z);
        }
    }
    if (self->turning == 1) {
        spin = frame_time * *self->turnSpeed * 6.2831855f;
        self->yaw += spin;
        func_000473B0(&self->yaw);
    }
    node_get_front_matrix(object->node, &frame);
    node_get_front_matrix(PLAYER->node, &playerFrame);
    if (self->tiltX > 0.0f || self->tiltZ > 0.0f) {
        float x = 0.0f, z = 0.0f;
        if (HIT == object) {
            vec3_world_to_local(&turn, &playerFrame->pos, frame);
            x = turn.z / object->size.z * self->tiltX;
            z = -(turn.x / object->size.x * self->tiltZ);
        }
        self->angleX += self->angleVelX * 0.1f;
        self->angleZ += self->angleVelZ * 0.1f;
        self->angleVelX = (x - self->angleX) * 0.08f + self->angleVelX * 0.8f;
        self->angleVelZ = (z - self->angleZ) * 0.08f + self->angleVelZ * 0.8f;
    }
    int state = self->sinkState;
    if (state != 0) {
        self->sinkTime += frame_time;
        self->sinkChanged = 0;
        switch (state) {
        case 1:
            if (HIT != object)
                break;
            self->sinkState = 2;
            self->sinkTime = 0;
        case 2:
            if (!(self->sinkTime >= self->sinkDelay))
                break;
            self->sinkState = 3;
            if (self->sinkSound)
                sound_play(self->sinkSound, 0);
        case 3:
            self->sink -= frame_time * self->sinkSpeed;
            dir.y -= frame_time * self->sinkSpeed;
            if (!(-self->sinkDepth >= self->sink))
                break;
            self->sinkState = 4;
            self->sinkTime = 0;
            dir.y += self->sink + self->sinkDepth;
            self->sink = -self->sinkDepth;
            if (self->otherNode) {
                if (!self->otherNode->unk2C)
                    node_link(*object->node->unk2C, self->otherNode, 8);
                node_copy_front_matrix(object->node, &hitMtx);
                node_set_matrix(self->otherNode, &hitMtx, 0);
                node_commit_matrix(self->otherNode);
                SwingNode *node = object->node;
                object->node = self->otherNode;
                self->otherNode = node;
                node_set_enabled(object->node, 1);
                node_set_enabled(self->otherNode, 0);
            }
            break;
        case 4:
            if (*(int *)&self->riseDelay == 0xbf800000) {
                self->sinkState = 0;
                break;
            }
            if (!(self->sinkTime >= self->riseDelay))
                break;
            self->sinkState = 5;
            if (self->otherNode) {
                node_copy_front_matrix(object->node, &hitMtx);
                node_set_matrix(self->otherNode, &hitMtx, 0);
                node_commit_matrix(self->otherNode);
                SwingNode *node = object->node;
                object->node = self->otherNode;
                self->otherNode = node;
                node_set_enabled(object->node, 1);
                node_set_enabled(self->otherNode, 0);
            }
        case 5:
            self->sink += frame_time * self->riseSpeed;
            dir.y += frame_time * self->riseSpeed;
            if (self->riseSound && func_00103130(self->riseSound) && -(self->sink / self->riseSpeed) < 1.0f)
                sound_play(self->riseSound, 0);
            if (!(self->sink >= 0.0f))
                break;
            self->sinkState = 6;
            dir.y -= self->sink;
            self->sink = 0;
            break;
        case 6:
            if (HIT != object)
                self->sinkState = 1;
            break;
        }
        if (self->sinkState != state)
            self->sinkChanged = 1;
    }
    if (self->bobbing == 1) {
        self->bobTime += frame_time;
        float phase = self->bobTime / self->bobPeriod;
        self->bob = Cos((float)fmod(phase, 1.0) * 6.2831855f) * self->bobSize;
    }
    switch (self->dying) {
    case 3:
        object_activate(object);
        return;
    case 2:
        if (self->dieTime < g_game_time) {
            func_00029CB0(object);
        } else {
            float alpha = (self->dieTime - g_game_time) * 4.0f;
            if (alpha < 1.0f)
                node_set_opacity(self->anims[self->anim].node, alpha, 1);
        }
        break;
    case 1:
        if (!anim_is_playing(self->anims[self->anim].anim)) {
            if (self->fade) {
                func_00029CB0(object);
            } else {
                self->dying = 2;
                self->dieTime = g_game_time + 1.0f;
            }
        } else if (self->fade) {
            float alpha = (24.0f - func_000A2310(self->anims[self->anim].anim)) * 0.16666667f;
            if (alpha < 1.0f)
                node_set_opacity(self->anims[self->anim].node, alpha, 1);
        }
        break;
    }
    if (object->contact.active && self->breaks && !self->dying) {
        if (object->contact.damage == 0x3f800000) {
            float *limit = object_get_property(object, &D_001D2E68, 0);
            if (limit && *limit > *(float *)&object->contact.damage)
                return;
        }
        func_000ECB20(0, 60.0f, 0.2f);
        swing_die(object, self);
    }
    func_0012F120(&base);
    base.pos.x = self->pos.x;
    base.pos.y = self->pos.y;
    base.pos.z = self->pos.z;
    base.pos.y += self->sink;
    base.pos.y += self->bob;
    if (self->flags & 0x40)
        base.pos.y += self->hop;
    func_0012F0F0(&yaw);
    if (D_00313B54 != 5 || !(self->flags & 0x40))
        func_0012FCF0(&yaw, -self->yaw);
    func_0012F0F0(&tilt);
    matrix_set_euler_rotation(&tilt, self->angleX, 0.0f, self->angleZ);
    func_0012F160(&base, &tilt, &yaw);
    func_0012F120(&rollMtx);
    if (self->roll != 0.0f) {
        func_00130590(&base);
        move.x = dir.x;
        move.y = dir.y;
        move.z = dir.z;
        func_0012EA60(&move);
        vec3_cross(&side, &move, (SwingVec *)&base);
        func_0012EA60(&side);
        vec3_cross(&turn, &side, &move);
        if (D_00313B54 != 5) {
            func_0012F120(&mtx);
            func_0012FCF0(&mtx, self->yaw);
            vec3_rotate(&turn, &mtx);
        }
        turn.w = self->roll;
        func_00068DA0(&rollMtx, &turn, &object->pos);
    }
    matrix_multiply(&world, &rollMtx, &base);
    func_00130590(&world);
    if (self->turning != 1 && (self->flags & 0x80)) {
        switch (self->wobbleState) {
        case 1:
            self->wobble -= frame_time * frame_time;
            if (self->wobble <= 0.0f)
                self->wobble = 0.0f;
            if (self->wobbleSide) {
                D_002ED404 += frame_time;
                matrix_set_euler_rotation(&world, Sin(sqrt_f(self->wobbleRate * object->size.y) * D_002ED404) * self->wobble + self->wobbleX, 0.0f, 0.0f);
            } else {
                D_002ED400 += frame_time;
                matrix_set_euler_rotation(&world, 0.0f, -self->yaw, Sin(sqrt_f(self->wobbleRate * object->size.y) * D_002ED400) * self->wobble + self->wobbleZ);
            }
            break;
        case 0:
            self->wobble += frame_time;
            if (self->wobble >= self->wobbleMax)
                self->wobble = self->wobbleMax;
            if (self->wobbleSide) {
                D_002ED3FC += frame_time;
                matrix_set_euler_rotation(&world, Sin(sqrt_f(self->wobbleRate * object->size.y) * D_002ED3FC) * self->wobble + self->wobbleX, 0.0f, 0.0f);
            } else {
                D_002ED3F8 += frame_time;
                matrix_set_euler_rotation(&world, 0.0f, 0.0f, Sin(sqrt_f(self->wobbleRate * object->size.y) * D_002ED3F8) * self->wobble + self->wobbleZ);
            }
            break;
        }
    }
    if (!self->dying && (object->flags & 2)) {
        if (self->damage) {
            bool alive = func_00011D20(PLAYER);
            bool hit;
            if (object->shape == 2)
                hit = func_00012360(object, &object->center, object->centerRadius, &world, (int)*self->damage);
            else
                hit = func_00012120(object, &object->pos, &object->size, &world, (int)*self->damage);
            if (hit && self->moving == 1) {
                if (self->breaks == 2) {
                    func_000ECB20(0, 60.0f, 0.2f);
                    swing_die(object, self);
                } else if (alive) {
                    SwingPlayer *player = (SwingPlayer *)PLAYER->data;
                    if (player->state != 0x56) {
                        SwingMtx *mover;
                        node_get_front_matrix(PLAYER->node, &mover);
                        axis.x = PLAYER->center.x;
                        axis.y = PLAYER->center.y;
                        axis.z = PLAYER->center.z;
                        func_0012F7A0(&axis, mover);
                        side.x = object->center.x;
                        side.y = object->center.y;
                        side.z = object->center.z;
                        func_0012F7A0(&side, &world);
                        move.x = axis.x - side.x;
                        move.y = 0.0f;
                        move.z = axis.z - side.z;
                        func_0012EA60(&move);
                        vec3_scale(&player->throwVel, &move, 500.0f);
                        if (player->state == 5) {
                            if (player->jump < 5)
                                player->moved = 1;
                            else
                                player->thrown = 1;
                        } else {
                            func_0003F820(PLAYER, player);
                            player->state = 4;
                            player->arg = 1.0f;
                            player->thrown = 1;
                        }
                        player->vel.x = 0;
                        player->vel.y = 0;
                        player->vel.z = 0;
                    }
                }
            }
        }
        if (self->breaks == 2 && self->moving == 1) {
            axis.x = object->pos.x;
            axis.y = object->pos.y;
            axis.z = object->pos.z;
            MatrixStore(&mtx, &world);
            func_0012F7A0(&axis, &mtx);
            mtx.pos.x = axis.x;
            mtx.pos.y = axis.y;
            mtx.pos.z = axis.z;
            hits.count = func_00069540(&axis, self->hitMask, &hits, node_get_scene(object->node));
            for (int i = 0; i != hits.count; i++) {
                if (hits.hits[i].node) {
                    bool touch;
                    node_copy_front_matrix(hits.hits[i].node, &hitMtx);
                    if (object->shape == 2)
                        touch = func_0011AF80(hits.hits[i].node, &mtx, object->radius, &hitMtx);
                    else
                        touch = func_0011AFD0(hits.hits[i].node, &mtx, &object->size, &hitMtx);
                    if (touch) {
                        swing_die(object, self);
                        break;
                    }
                }
            }
        }
    }
    node_set_matrix(object->node, &world, 1);
    if (HIT == object) {
        node_copy_front_matrix(PLAYER->node, &mtx);
        if (!self->damage) {
            if (self->turning == 1) {
                turn.x = PLAYER->center.x;
                turn.y = PLAYER->center.y;
                turn.z = PLAYER->center.z;
                func_0012F7A0(&turn, &mtx);
                move.x = turn.x - self->pos.x;
                move.y = 0.0f;
                move.z = turn.z - self->pos.z;
                side.x = 0.0f;
                side.y = 1.0f;
                side.z = 0.0f;
                vec3_rotate_axis(&axis, &move, &side, spin);
                vec3_sub_in_place(&axis, &move);
                vec3_add_to(&mtx.pos, &axis);
            }
            vec3_add_to(&mtx.pos, &dir);
            if (self->turning == 1) {
                axis.w = spin;
                axis.x = 0.0f;
                axis.y = 1.0f;
                axis.z = 0.0f;
                turn.x = PLAYER->center.x;
                turn.y = PLAYER->center.y;
                turn.z = PLAYER->center.z;
                func_0012F7A0(&turn, &mtx);
                func_00068DA0(&mtx, &axis, &turn);
            }
            node_set_matrix(PLAYER->node, &mtx, 1);
        } else if (!func_00011D20(PLAYER)) {
            memset(&PLAYER->contact, 0, sizeof(SwingContact));
            PLAYER->contact.active = 1;
            PLAYER->contact.from = object;
            PLAYER->contact.kind = 1;
            PLAYER->contact.pos.x = mtx.pos.x;
            PLAYER->contact.pos.y = mtx.pos.y;
            PLAYER->contact.pos.z = mtx.pos.z;
            PLAYER->contact.damage = *(int *)self->damage;
            func_00107C40(D_003251B8, PLAYER, object);
            func_00107C40(D_00325200, PLAYER, object);
            func_00107C40(D_00325150, PLAYER, object);
        }
    }
#undef PLAYER
#undef HIT
