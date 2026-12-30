    char *a = (char *)p1;
    TurretState *b = (TurretState *)p2;
    struct Vec4 : Vec3 { float w; };
    int flags;
    char doTail;
    void *ma;
    void *mp;
    Vec4 va;
    Vec4 vp;
    Vec3 d;
    float len, v;
    int mesh;
    __declspec(align(16)) char matC[64];
    __declspec(align(16)) char rot[64];

    flags = enemy_sense_player(p1, (int)b->sense, b->senseArgA, b->senseArgB, 0, 0) & ~4;
    node_get_front_matrix(I32(a, 0x2c), &ma);
    node_get_front_matrix(I32(g_player, 0x2c), &mp);
    *(int *)&va.x = I32(a, 0xe8);
    *(int *)&va.y = I32(a, 0xec);
    *(int *)&va.z = I32(a, 0xf0);
    *(int *)&vp.x = I32(g_player, 0xe8);
    *(int *)&vp.y = I32(g_player, 0xec);
    *(int *)&vp.z = I32(g_player, 0xf0);
    func_0012F7A0(&va, ma);
    func_0012F7A0(&vp, mp);
    vec3_sub(&d, &vp, &va);
    func_0012F6D0(&d, ma);
    d.y = 0.0f;
    len = vec3_length(&d);
    if (len < b->range) {
        vec3_scale_in_place(&d, 1.0f / len);
        if (d.z > b->minFacing)
            flags |= 4;
    }

    doTail = 1;
    switch (b->state) {
    case 3: {
        float *p = b->fireAnim;
        b->timer = 0.0f;
        b->delay = func_00131760() * b->delayScale + b->delayBase;
        anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
        b->state = 4;
    }
    case 4:
        b->timer += frame_time;
        if ((flags & 4) && func_0004F1D0(a)) {
            b->state = 8;
            break;
        }
        if (b->timer > b->delay && func_0004F9B0(a, (char *)b, flags)) {
            b->state = 5;
            b->fired = 0;
        }
        if (!b->fired && (flags & 3) && func_0004F1D0(a))
            b->state = 6;
        break;
    case 5:
        if ((flags & 4) && func_0004F1D0(a)) {
            b->state = 8;
            break;
        }
        if (!anim_is_playing(a + 0x64))
            b->state = 3;
        break;
    case 6: {
        float *p = b->turnAnim;
        anim_play(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
        b->state = 7;
        b->fired = 1;
        break;
    }
    case 7:
        if (flags & 4) {
            b->state = 8;
            break;
        }
        if (!anim_is_playing(a + 0x64)) {
            b->state = 3;
            object_release_group_slot(a);
        }
        break;
    case 8: {
        float *p = b->hitAnim;
        anim_play(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
        b->state = 9;
        break;
    }
    case 10: {
        int r = anim_is_playing(a + 0x64);
        if (!r) {
            U8(a, 0x174) = (char)r;
            I32(a, 0x160) = r;
            U8(a, 0x175) = (char)r;
            b->state = 3;
        }
        break;
    }
    case 9:
        node_copy_front_matrix(I32(a, 0x2c), matC);
        if (!func_00011D20(g_player) && b->headBone) {
            void *mp;
            Vec4 vp;
            Vec4 va;
            Vec3 d;
            float ang, lim;
            b->headReset = 0;
            doTail = 0;
            node_get_front_matrix(I32(g_player, 0x2c), &mp);
            *(int *)&vp.x = I32(g_player, 0xe8);
            *(int *)&vp.y = I32(g_player, 0xec);
            *(int *)&vp.z = I32(g_player, 0xf0);
            func_0012F7A0(&vp, mp);
            *(int *)&va.x = I32(a, 0xe8);
            *(int *)&va.y = I32(a, 0xec);
            *(int *)&va.z = I32(a, 0xf0);
            func_0012F7A0(&va, matC);
            vec3_sub(&d, &vp, &va);
            d.y = 0.0f;
            func_0012EA60(&d);
            func_0012F6D0(&d, matC);
            ang = angle_from_xz(d.x, d.z);
            if (ang > 3.1415927f)
                ang -= 6.2831855f;
            v = func_00012070(b->angle, ang);
            if (v > b->turnSpeed) {
                float angle = b->angle;
                angle += b->turnSpeed;
                b->angle = angle;
            } else if (v < -b->turnSpeed)
                b->angle -= b->turnSpeed;
            else
                b->angle = ang;
            v = b->angle;
            if (v > 3.1415927f)
                v -= 6.2831855f;
            if (v < -3.1415927f)
                v += 6.2831855f;
            lim = b->maxAngle;
            if (v > lim)
                v = lim;
            else if (v < -lim)
                v = -lim;
            if (v < 0.0f)
                v += 6.2831855f;
            b->angle = v;
            mesh = func_00115100(I32(a, 0x98), *b->headBone);
            func_0012F120(rot);
            {
                AxisAngle aa;
                Vec3 pos;
                aa.angle = b->angle;
                aa.x = 0.0f;
                aa.y = 1.0f;
                aa.z = 0.0f;
                pos.x = 0.0f;
                pos.y = 0.0f;
                pos.z = 0.0f;
                func_00068DA0(rot, &aa, &pos);
            }
            func_00116800(D_00307D04);
            func_001155F0(I32(a, 0x98), mesh, rot);
            func_00116820();
        }
        func_000124E0(a, matC, *b->aimBone, 15.0f);
        if (!anim_is_playing(a + 0x64)) {
            b->state = 3;
            object_release_group_slot(a);
        }
        break;
    case 0x81:
        func_0004FE30(a, (char *)b);
        break;
    case 0x82:
        func_0004FEC0(a, (char *)b);
        break;
    case 0x83:
        func_0004FF10(a, (char *)b);
        break;
    }

    if (doTail && b->headBone && !b->headReset) {
        if (b->angle == 0.0f) {
            b->headReset = 1;
            func_001156D0(I32(a, 0x98));
        } else {
            node_copy_front_matrix(I32(a, 0x2c), matC);
            v = func_00012070(b->angle, 0.0f);
            if (v > b->turnSpeed)
                F32(b, 0x178) += F32(b, 0x184);
            else if (v < -b->turnSpeed)
                b->angle -= b->turnSpeed;
            else
                b->angle = 0.0f;
            mesh = func_00115100(I32(a, 0x98), *b->headBone);
            func_0012F120(rot);
            {
                AxisAngle aa;
                Vec3 pos;
                aa.angle = b->angle;
                aa.x = 0.0f;
                aa.y = 1.0f;
                aa.z = 0.0f;
                pos.x = 0.0f;
                pos.y = 0.0f;
                pos.z = 0.0f;
                func_00068DA0(rot, &aa, &pos);
            }
            func_00116800(D_00307D04);
            func_001155F0(I32(a, 0x98), mesh, rot);
            func_00116820();
        }
    }

    if (U8(a, 0x174)) {
        float *t;
        U8(a, 0x174) = 0;
        I32(a, 0x160) = 0;
        object_release_group_slot(a);
        if (g_objectEventCallback) {
            CamEvent ev;
            *(int *)&ev.pos[0] = I32(a, 0x150);
            *(int *)&ev.pos[1] = I32(a, 0x154);
            *(int *)&ev.pos[2] = I32(a, 0x158);
            ev.zero[2] = 0.0f;
            ev.zero[1] = 0.0f;
            ev.zero[0] = 0.0f;
            ev.id = I32(a, 0x160);
            ev.obj = a;
            g_objectEventCallback(&ev);
        }
        t = object_get_property(a, str_CurrentHealth, 2);
        if (t) {
            float dt = object_get_scaled_damage(a);
            if (*t > -0.5f && dt > 0.000001f) {
                *t -= dt;
                if (*t < 0.01f) {
                    object_try_spawn_drop(a);
                    b->state = 0x81;
                    object_start_reaction_timer(a + 0x150, -1.0f, 0, 0);
                    *t = 0.0f;
                }
            }
        }
        if (b->state != 0x81) {
            float *p = b->deathAnim;
            if (p) {
                anim_play(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
                b->state = 10;
                object_start_reaction_timer(a + 0x150, -1.0f, 0, 0);
                return;
            }
            b->state = 3;
            object_start_reaction_timer(a + 0x150, 0.5f, 1, 1);
        }
    }
