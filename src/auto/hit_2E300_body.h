    __declspec(align(16)) float m[16];
    __declspec(align(16)) float pos[2][4];
#define v2 pos[0]
#define v pos[1]
    int state = *(int *)(D_00307DF8 + 0x110);
    int other = *(int *)(*(int *)(param_1 + 4) + 4);
    if (other != 0) {
        switch (D_00313B54) {
        case 7:
            if (other == *D_002EAF84)
                *(int *)(state + 0x21c) = other;
            break;
        case 3:
            if (other == *D_002EAF84 || other == *D_002EAF88)
                *(int *)(state + 0x21c) = other;
            break;
        }
    }
    if (*(int *)state == 5 && *(int *)(state + 0x310) == 8)
        return;
    int obj = *(int *)(*(int *)(param_1 + 4) + 8);
    if (obj == 0 || *(char *)(obj + 0x12) != 1)
        return;
    if (D_002EEC00 == 4 && !_func_000B5650(0xc))
        _func_0005CCC0(3);
    switch (*(unsigned char *)(obj + 0x13)) {
    case 0x4b: {
        if (_func_00011D20(D_00307DF8) || _func_00011D20(obj))
            break;
#if (V & 7) == 0
        float scale = hit_amount_2E300(obj);
#elif (V & 7) == 1
        float scale;
        if (*(char *)(obj + 0x15) == 0x1a) {
            int n = *(int *)(*(int *)(obj + 0x110) + 0x31c);
            scale = n != 0 ? (float)n : 0.0f;
        } else
            scale = 1.0f;
#elif (V & 7) == 2
        float scale = 1.0f;
        if (*(char *)(obj + 0x15) == 0x1a) {
            scale = (float)*(int *)(*(int *)(obj + 0x110) + 0x31c);
        }
#elif (V & 7) == 3
        float scale;
        if (*(char *)(obj + 0x15) == 0x1a) {
            int n = *(int *)(*(int *)(obj + 0x110) + 0x31c);
            if (n == 0)
                break;
            scale = (float)n;
        } else
            scale = 1.0f;
#elif (V & 7) == 4
        float scale;
        if (*(char *)(obj + 0x15) != 0x1a)
            scale = 1.0f;
        else {
            int n = *(int *)(*(int *)(obj + 0x110) + 0x31c);
            scale = 0.0f;
            if (n != 0)
                scale = (float)n;
        }
#elif (V & 7) == 5
        float scale;
        if (*(char *)(obj + 0x15) == 0x1a) {
            int *info = *(int **)(obj + 0x110);
            if (info[0x31c / 4] == 0)
                scale = 0.0f;
            else
                scale = (float)info[0x31c / 4];
        } else
            scale = 1.0f;
#elif (V & 7) == 6
        float scale;
        switch (*(char *)(obj + 0x15)) {
        case 0x1a: {
            int *info = *(int **)(obj + 0x110);
            int n = info[0x31c / 4];
            scale = n ? n : 0.0f;
            break;
        }
        default:
            scale = 1.0f;
            break;
        }
#elif (V & 7) == 7
        float scale;
        int *info;
        if (*(char *)(obj + 0x15) == 0x1a) {
            info = *(int **)(obj + 0x110);
            info = (int *)info[0x31c / 4];
            if (info == 0)
                break;
            scale = (float)(int)info;
        } else
            scale = 1.0f;
#endif
#if V & 8
        if (0.0f == scale || !_func_0007D5B0(obj))
            break;
        {
#else
        if (scale != 0.0f && _func_0007D5B0(obj)) {
#endif
            HIT_BEGIN(0)
            *(float *)(D_00307DF8 + 0x16c) = scale;
            HIT_SEND()
#if V & 16
            return;
#endif
        }
        break;
    }
    case 0x17: {
        int *st = *(int **)(obj + 0x110);
        if (*st != 0)
            break;
        if (*(float *)(state + 0xa8) < 0.0f) {
            float *m1, *m2;
            float diff[3];
            node_get_front_matrix(*(int *)(D_00307DF8 + 0x2c), &m1);
            VEC(v, D_00307DF8)
            _func_0012F7A0(v, m1);
            VEC(v2, obj)
            node_get_front_matrix(*(int *)(obj + 0x2c), &m2);
            _func_0012F7A0(v2, m2);
            _func_0012E6D0(diff, v, v2);
            if (diff[1] > 0.0f) {
                *st = 1;
                object_start_reaction_timer(obj + 0x150, 0.25f, 0, 0);
                return;
            }
        }
    }
    case 0x19:
    case 0x1a:
    case 0x26:
        if (_func_00011D20(D_00307DF8) || _func_00011D20(obj))
            break;
        HIT_BEGIN(0)
        if (_func_0009C7A0(obj, &D_001D3BF4, 0))
            *(float *)(D_00307DF8 + 0x16c) = 1.0f;
        HIT_SEND()
        if (*(char *)(obj + 0x15) == 0x47)
            *(char *)(*(int *)(obj + 0x110) + 0x19) = 1;
        break;
    case 0x4d:
        if (!_func_00011D20(D_00307DF8)) {
            HIT_BEGIN(1)
            int *p = _func_0009C7A0(obj, &D_001D3BF4, 0);
            if (p)
#if V & 32
                *(float *)(D_00307DF8 + 0x16c) = *(float *)p;
#else
                *(int *)(D_00307DF8 + 0x16c) = *p;
#endif
            HIT_SEND()
        }
    case 0x22:
        if (_func_00011D20(D_00307DF8))
            break;
        HIT_BEGIN(0)
        *(float *)(D_00307DF8 + 0x16c) = 1.0f;
        HIT_SEND()
        break;
    }
