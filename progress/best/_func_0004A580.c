/* _func_0004A580: the closest attempt so far, 99.8% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_000498E0.cpp */

void _func_0004A580(int a)
{
    void func_00049ED0(void *, void *, void *, float);
    void func_0004A460(int, Patrol *, bool);
    extern float D_001D27B8;
    float f;
    float v[3];
    char *q = (char *)(a + 0x150);
    Patrol *s = *(Patrol **)(a + 0x110);

    if (q[0x24]) {
        if (IN(q, 0x28) == 4) {
            q[0x24] = 0;
            s->state = 7;
        } else {
            char *m1;
            char *m2;
            float v[3];
            func_001100A0(IN(a, 0x2c), &m1);
            func_001100A0(IN(g_player, 0x2c), &m2);
            vec3_sub(v, m2 + 0x30, m1 + 0x30);
            v[1] = 0.0f;
            if (func_0012E8C0(v, m1 + 0x20) > 0.0f) {
                int next;
                q[0x24] = 0;
                next = 5;
                if (IN(q, 0x28) == 7)
                    next = IN(q, 0x28);
                if (s->state != next + 1) {
                    if (next == 7 || (s->state != 10 && s->state != 11 && s->state != 12))
                        s->state = next;
                } else if (IN(q, 0x28) == 9) {
                    float g = func_000A1EE0(s->animAttack);
                    if (g > 7.5f && g < 8.5f)
                        func_000A1F10(s->animAttack, 6.0f);
                }
            }
        }
    }
    if (!q[0x24]) {
        if (*s->health > 0.0f && *s->health < s->lastHealth) {
            *s->health += D_001E461C * s->lastHealth * 0.5f;
            if (*s->health > s->lastHealth)
                *s->health = s->lastHealth;
        }
    }
    switch (s->state) {
    case 0:
        if (((double)D_001D27B8 == (double)s->backRate) && func_000A21A0(s->animBack)) {
            int n;
            func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            n = *(unsigned short *)(**(int **)(s->animBack + 0x10) + 0x1a);
            s->backRate = *s->speed * (n * 0.041666668f);
        }
        if (((double)D_001D27B8 == (double)s->forwardRate) && func_000A21A0(s->animForward)) {
            int n;
            func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            n = *(unsigned short *)(**(int **)(s->animForward + 0x10) + 0x1a);
            s->forwardRate = *s->speed * (n * 0.041666668f);
        }
        if (s->t < 0.2f) {
            s->curSpeed = *s->speed;
            func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 2;
        } else if (s->t > 0.8f) {
            s->curSpeed = *s->speed;
            func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 3;
        } else {
            func_000A1D10(s->animIdle, 2, 0, (int)&D_0000FFFF, 24.0f, 0.2f);
            s->state = 1;
        }
        break;
    case 1:
        if ((enemy_sense_player(a, s->sense, 0, 0, 8, 0) & 1) && !func_0004A2A0(a, s)) {
            func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
            s->state = 10;
        }
        break;
    case 2:
        if (func_000A1F50(s->animForward) == 0) {
            if (!(enemy_sense_player(a, s->sense, 0, 0, 9, 0) & 1)) {
                s->state = 0;
                _ReadWriteBarrier();
                break;
            }
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
            }
            if (s->state != 2)
                break;
        }
        func_00049ED0(s->start, &s->t, s->pos, s->curSpeed);
        break;
    case 3:
        if (func_000A1F50(s->animBack) == 0) {
            if (!(enemy_sense_player(a, s->sense, 0, 0, 9, 0) & 1)) {
                s->state = 0;
                _ReadWriteBarrier();
                break;
            }
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
            }
            if (s->state != 3)
                break;
        }
        func_00049F30(s->start, &s->t, s->pos, s->curSpeed);
        break;
    case 4:
        if (func_000A1F50(s->animJump) == 0) {
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
            }
        } else if (!s->landed) {
            float target[3];
            int *player = *(int **)(g_player + 0x110);
            if (*player == 5 && player[0xc4] < 5 && player[0xc4] - 2 > s->jumps) {
                s->jumps++;
                s->fallSpeed = FL(player, 0x9c) + D_001E461C * D_001D39B4;
                func_000A1F10(s->animJump, 6.0f);
                func_000A1F80(s->animJump, 12.0f);
            }
            f = D_001E4618 * func_0004A210(s, OUT_POINT(target));
            if (f > s->unk9C)
                f = s->unk9C;
            if (f > 10.0f) {
                if (func_00049E40(s->start, target) < s->t)
                    func_00049F30(s->start, &s->t, target, f);
                else
                    func_00049ED0(s->start, &s->t, target, f);
                s->pos[0] = target[0];
                s->pos[2] = target[2];
                s->unk9C *= 2.0f;
                float limit = *s->speed * 1.5f;
                if (s->unk9C > limit)
                    s->unk9C = limit;
            } else {
                s->unk9C *= 0.5f;
                if (s->unk9C < 40.0f)
                    s->unk9C = 40.0f;
            }
            f = func_000A1EE0(s->animJump);
            if (f >= 14.0f)
                func_000A1F10(s->animJump, 12.0f);
            func_0004A460(a, s, s->jumps && f < 12.0f);
        }
        break;
    case 7:
        func_000A1D10(s->animBlock, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        s->state = 8;
        break;
    case 8:
        if (!s->landed)
            func_0004A460(a, s, false);
        if (func_000A1F50(s->animBlock) == 0) {
            s->state = 0;
        }
        break;
    case 5:
        func_000A1D10(s->animAttack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        s->state = 6;
        break;
    case 6:
        if (!s->landed)
            func_0004A460(a, s, false);
        if (func_000A1F50(s->animAttack) != 0)
            goto done;
        s->state = 0;
        goto done;
    case 10:
        if (!func_0004A2A0(a, s)) {
            float frame = func_000A1EE0(s->animAttack);
            if (frame >= 5.0f) {
                func_000A1D10(s->animAttack, 2, 5, 10, 6.0f, 0.0f);
                func_000A1F10(s->animAttack, frame);
                s->state = 11;
            }
        }
        break;
    case 11: {
        struct H { static __forceinline float mul(float x, float y) { return x * y; } };
        v[1] = func_00047C90(a, 0, 0);
        float reach = H::mul(func_00047C90(a, 0, 0), v[1]);
        float own = length_sq_xz((float *)(a + 0x30));
        if (reach <= length_sq_xz((float *)(g_player + 0x30)) + own) {
            if (reach < own) {
                if (s->t < 0.1f) {
                    s->curSpeed = *s->speed;
                    func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                    s->state = 2;
                    return;
                }
                if (s->t > 0.9f) {
                    s->curSpeed = *s->speed;
                    func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                    s->state = 3;
                    return;
                }
            } else {
                float toward = angle_to_player(a);
                float turn = func_00012070(s->angle, toward);
                if (turn > 0.78539816f) {
                    if (s->t > 0.9f) {
                        func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                        s->state = 3;
                        return;
                    }
                } else if (turn < -0.78539816f && s->t < 0.1f) {
                    func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                    s->state = 2;
                    return;
                }
            }
        }
        if (!func_0004A2A0(a, s)) {
            int sensed = enemy_sense_player(a, s->sense, 0, 0, 9, 0);
            float frame = func_000A1EE0(s->animAttack);
            if (frame > 9.5f && !(sensed & 1)) {
                func_000A1D10(s->animAttack, 1, 9, (int)&D_0000FFFF, 24.0f, 0.0f);
                func_000A1F10(s->animAttack, frame);
                s->state = 12;
            }
            if ((sensed & 4) && func_0004F1D0(a))
                s->state = 13;
        }
        break;
    }
    case 12:
        if (func_000A1F50(s->animAttack) != 0)
            goto done;
        s->state = 0;
        goto done;
    case 13:
        if (D_00307D6C) {
            func_0004F290(a);
            s->state = 11;
        } else {
            int *v = (int *)s->unk28[2];
            anim_play(a + 0x64, 1, v[0], v[1], v[2], 0.2f);
            s->state = 14;
        }
        break;
    case 14:
        if (D_00307D6C) {
            func_0004F290(a);
            s->angle = s->homeAngle;
            func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
            s->state = 10;
        } else {
            float frame = func_000A2310(a + 0x64);
            unsigned int *v = (unsigned int *)s->unk28[2];
            float turn;
            if (frame <= ((v[1] - v[0]) >> 1) + v[0])
                f = angle_to_player(a);
            else
                f = s->homeAngle;
            turn = func_00012070(s->angle, f);
            if (turn > 0.1f)
                s->angle += 0.1f;
            else if (turn < -0.1f)
                s->angle -= 0.1f;
            else
                s->angle = f;
            if (anim_is_playing(a + 0x64) == 0) {
                if (enemy_sense_player(a, s->sense, s->unk7C, 0, 1, 0) & 4) {
                    s->state = 13;
                } else {
                    func_0004F290(a);
                    func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                    s->state = 10;
                    s->angle = s->homeAngle;
                }
            } else {
                __declspec(align(16)) float m[16];
                func_00110060(IN(a, 0x2c), m);
                func_000124E0(a, m, *(int *)s->unk28[1], 15.0f);
            }
        }
        break;
    case 9:
        if (q[0x24]) {
            q[0x24] = 0;
            if (IN(q, 0x28) == 9) {
                f = func_00011D40(a);
                FL(q, 0x10) = 0.0f;
                if (*s->health > -0.5f && f > 1e-6f) {
                    *s->health -= f;
                    if (*s->health < 0.01f) {
                        func_00028B40(a);
                        s->state = 16;
                        func_000120B0(q, -1.0f, 0, 0);
                        *s->health = 0.0f;
                    }
                }
                s->timer = 0.4f;
                break;
            }
        }
        s->timer -= D_001E461C;
        if (s->timer <= 0.0f) {
            s->state = 5;
            func_000A22D0(a + 0x64);
        }
        break;
    case 15:
        if (anim_is_playing(a + 0x64) == 0) {
            q[0x25] = 0;
            func_00099EB0(q + 0x20);
            s->state = 5;
            func_000A22D0(a + 0x64);
        }
        break;
    case 16: {
        int n;
        func_000A1D10(s->animDie, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        n = *(unsigned short *)(**(int **)(s->animDie + 0x10) + 0x1a);
        func_000120B0(q, n * 0.041666668f, 0, 0);
        *(unsigned short *)(a + 0x10) |= 0x80;
        s->state = 17;
        break;
    }
    case 17:
        if (!CH(a, 0x175)) {
            func_0007A4D0(a, a);
            func_00110330(IN(a, 0x2c), 0);
            s->timer = 0.0f;
            s->duration = 2.0f;
            s->state = 18;
        }
        break;
    case 18:
        if (IN(s, 0x78) != 0xbf800000) {
            s->timer = D_001E461C + s->timer;
            if (s->timer > s->duration) {
                int r;
                func_0007A5C0(IN(a, 0x2c), a);
                s->duration = -1.0f;
                r = func_000F91D0(IN(IN(a, 0x20), 8));
                func_00110420(IN(a, 0x2c), *(int *)IN(IN(a, 0x2c), 0x2c));
                func_00110480(IN(r, 0xe0), IN(a, 0x2c), 8);
                func_0009D3E0(a);
                *(unsigned short *)(a + 0x10) = (*(unsigned short *)(a + 0x10) & 0xff7f) | 0x100;
            }
        }
        break;
    }
done:
    {
        float d[3];
        __declspec(align(16)) float mm[2][16];
        float (&m2)[16] = mm[0];
        float (&m)[16] = mm[1];
        func_0012F120(m);
        IN(v, 0) = IN(a, 0xe8);
        IN(v, 8) = IN(a, 0xf0);
        _ReadWriteBarrier();
        v[1] = 0.0f;
        func_000475E0(m, v, s->pos, s->angle, 0);
        if (s->state != 4) {
            func_00110060(IN(a, 0x2c), m2);
            vec3_sub(d, m + 12, m2 + 12);
            if (func_0012E9D0(d) > 1e-6f && !(CH(a, 0x10) & 0x20))
                func_00047F00(a, m, s->pos, 0, 0, 0, 0);
        }
        func_001105E0(IN(a, 0x2c), m, 1);
    }
    q = (char *)(a + 0x150);
    if (q[0x24]) {
        q[0x24] = 0;
        if (D_002EAF80) {
            struct { int damage; int actor; int pos[3]; float push[3]; } ev;
            ev.pos[0] = IN(q, 0);
            ev.pos[1] = IN(q, 4);
            ev.pos[2] = IN(q, 8);
            ev.push[0] = ev.push[1] = ev.push[2] = 0.0f;
            ev.damage = IN(q, 0x10);
            ev.actor = a;
            D_002EAF80(&ev);
        }
        func_0004F290(a);
        f = func_00011D40(a);
        FL(q, 0x10) = 0.0f;
        if (*s->health > -0.5f && f > 1e-6f) {
            s->lastHealth = *s->health;
            *s->health -= f;
            if (*s->health < 0.01f) {
                func_00028B40(a);
                s->state = 16;
                func_000120B0(q, -1.0f, 0, 0);
                *s->health = 0.0f;
            }
        }
        if (s->state != 16) {
            if (IN(q, 0x28) == 9) {
                s->state = 9;
                q[0x25] = 0;
                s->timer = 0.4f;
                func_000A1D10(s->animHit, 2, 0, (int)&D_0000FFFF, 24.0f, 0.2f);
            } else {
                int *v = (int *)s->unk28[0];
                anim_play(a + 0x64, 1, v[0], v[1], v[2], 0.2f);
                s->state = 15;
                func_000120B0(q, -1.0f, 1, 1);
                s->lastHealth = *s->health;
            }
        }
    }
}
