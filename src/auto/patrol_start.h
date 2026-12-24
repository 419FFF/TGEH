    bool func_00011D20(int);
    float func_00049E40(float *, float *);
    int *player = *(int **)(g_player + 0x110);
    if (func_00011D20(g_player))
        return false;
    if (*player == 5 && player[0xc4] <= 2) {
        func_000A1D10(s->animJump, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        s->landed = false;
        s->jumps = 0;
        s->state = 4;
        s->fallSpeed = 1000.0f;
        s->unk9C = 40.0f;
        return true;
    }
    NEAREST
    if (d < s->t) {
        d = s->t - d;
        if (d >= *(float *)(actor + 0x30) / s->length) {
            s->curSpeed = s->length * (d / s->backRate) * 1.5f;
            if (s->curSpeed > D_001D27B0)
                s->curSpeed = 1.0f;
            s->curSpeed = *s->speed * s->curSpeed;
            func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 3;
            return true;
        }
    } else {
        d = d - s->t;
        if (d >= *(float *)(actor + 0x30) / s->length) {
            s->curSpeed = s->length * (d / s->forwardRate) * 1.5f;
            if (s->curSpeed > D_001D27B0)
                s->curSpeed = 1.0f;
            s->curSpeed = *s->speed * s->curSpeed;
            func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 2;
            return true;
        }
    }
    return false;
