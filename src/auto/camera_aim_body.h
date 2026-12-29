    /* Not used any more (can be deleted): the variants of _func_000A0780 that led to the match in text_000A0780.cpp
       (FRAME 21, MOVE 28, STEP 0). */
    extern int D_00311548, D_003115C0, D_00307DF8, D_00311554, D_002EEC00, D_002EF478, D_00313B60, D_00311530;
    extern unsigned int frame_rate;
    extern unsigned char D_002EB02D, D_001E4630, D_002EF4AC;
    extern float D_002EF4B0[3], D_003115AC, D_00311534, D_003115D0, D_00311544;
    extern float D_003115DC, D_001E4638, D_001E4634, D_003115CC, D_0031154C, g_game_time;
    extern CamTrack_000A0780 *D_00307D08;
    extern int D_00313B4C;
    extern unsigned char func_0009F820();
    extern int func_00083200(int), func_0009F990(), node_copy_front_matrix(int, void *), MatrixStore(void *, void *), func_00063090(void *);
    extern int func_0009F890(float, float, void *), vec3_scale_in_place(void *, float), func_0012F7A0(void *, void *), func_000A05D0(bool);
#if FRAME == 0
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    __declspec(align(16)) float origin[4];
    __declspec(align(16)) float direction[4];
    float angles[2];
#elif FRAME == 1
    float angles[2];
    __declspec(align(16)) float direction[4];
    __declspec(align(16)) float origin[4];
    __declspec(align(16)) float basis[16];
    __declspec(align(16)) float m[16];
#elif FRAME == 2
    struct { __declspec(align(16)) float direction[4]; float origin[4]; } f;
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    float angles[2];
#define origin f.origin
#define direction f.direction
#elif FRAME == 3
    __declspec(align(16)) float direction[3];
    __declspec(align(16)) float origin[4];
    float angles[2];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
#elif FRAME == 4
    struct {
        __declspec(align(16)) float direction[4];
        float origin[4];
        float basis[16];
        float m[16];
    } f;
    float angles[2];
#define origin f.origin
#define direction f.direction
#define basis f.basis
#define m f.m
#elif FRAME == 5
    struct __declspec(align(16)) V4 { float v[4]; } originV, directionV;
    struct V2 { float v[2]; } anglesV;
    struct __declspec(align(16)) M { float v[16]; } mV, basisV;
#define origin originV.v
#define direction directionV.v
#define angles anglesV.v
#define basis basisV.v
#define m mV.v
#elif FRAME == 6
    struct V2 { float v[2]; } anglesV;
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    __declspec(align(16)) float origin[4];
    __declspec(align(16)) float direction[4];
#define angles anglesV.v
#elif FRAME == 7
    struct __declspec(align(16)) V4 { float v[4]; } originV, directionV;
    float angles[2];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
#define origin originV.v
#define direction directionV.v
#elif FRAME == 8
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    __declspec(align(16)) float origin[4];
    __declspec(align(16)) float direction[4];
    float angles[4];
#elif FRAME == 10
    struct __declspec(align(16)) M { float v[4][4]; } mV, basisV;
    struct __declspec(align(16)) V { float x, y, z, w; } originV;
    struct __declspec(align(16)) W { float x, y, z; } directionV;
    struct { float x, y; } anglesV;
#define origin (&originV.x)
#define direction (&directionV.x)
#define angles (&anglesV.x)
#define basis basisV.v[0]
#define m mV.v[0]
#elif FRAME == 11
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    float angles[2];
    float vecs[2][4];
#define direction vecs[0]
#define origin vecs[1]
#elif FRAME == 12
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    __declspec(align(16)) float origin[4];
    float direction[4];
    float angles[2];
#elif FRAME == 13
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    float origin[4];
    float direction[4];
    float angles[2];
#elif FRAME == 14
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    float origin[4];
    float direction[3];
    float angles[2];
#elif FRAME == 20
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    float origin[4];
    float direction[3];
#elif FRAME == 21
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    __declspec(align(16)) float origin[4];
    __declspec(align(16)) float direction[4];
#elif FRAME == 9
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float basis[16];
    __declspec(align(16)) float origin[4];
    __declspec(align(16)) float direction[4];
    float angles[3];
#endif
    int *p;

    D_00311548 = 0;
    if (!(func_0009F820() & 0x40)) {
        if (D_003115C0 < 0)
            D_003115C0 = 0;
        else if (D_003115C0 < 175)
            D_003115C0 += 2;
        else
            D_003115C0 = 175;
        return;
    }
    p = *(int **)(D_00307DF8 + 0x110);
    if (*p != 0x58) {
        if (!func_00083200(D_00311554) || D_002EEC00 != 4) {
            func_0009F990();
            return;
        }
        if (D_002EF478 != 1) {
            func_0009F990();
            return;
        }
    } else if (p[0xc4] != 1) {
        func_0009F990();
        return;
    }
    node_copy_front_matrix(D_00313B60, m);
    MatrixStore(basis, m);
#if MOVE != 5
    origin[3] = 1.0f;
#endif
    basis[12] += basis[0] * D_003115DC;
    basis[13] += basis[1] * D_003115DC;
    basis[14] += basis[2] * D_003115DC;
    basis[12] += basis[4] * D_001E4638;
    basis[13] += basis[5] * D_001E4638;
    basis[14] += basis[6] * D_001E4638;
#if MOVE == 0
    basis[12] += basis[8] * D_001E4634;
    basis[13] += basis[9] * D_001E4634;
    basis[14] += basis[10] * D_001E4634;
    origin[0] = basis[12];
    origin[1] = basis[13];
    origin[2] = basis[14];
#elif MOVE == 1
    origin[0] = basis[12] + basis[8] * D_001E4634;
    origin[1] = basis[13] + basis[9] * D_001E4634;
    basis[14] += basis[10] * D_001E4634;
    origin[2] = basis[14];
#elif MOVE == 2
    origin[0] = basis[12] + basis[8] * D_001E4634;
    origin[1] = basis[13] + basis[9] * D_001E4634;
    origin[2] = basis[14] + basis[10] * D_001E4634;
#elif MOVE == 3
    origin[0] = basis[12] += basis[8] * D_001E4634;
    origin[1] = basis[13] += basis[9] * D_001E4634;
    origin[2] = basis[14] += basis[10] * D_001E4634;
#elif MOVE == 4
    basis[12] += basis[8] * D_001E4634;
    basis[13] += basis[9] * D_001E4634;
    basis[14] += basis[10] * D_001E4634;
    *(Vec3_000A0780 *)origin = *(Vec3_000A0780 *)&basis[12];
#elif MOVE == 5
    basis[12] += basis[8] * D_001E4634;
    basis[13] += basis[9] * D_001E4634;
    basis[14] += basis[10] * D_001E4634;
    origin[0] = basis[12];
    origin[1] = basis[13];
    origin[2] = basis[14];
    origin[3] = 1.0f;
#elif MOVE == 6
    {
        float x = basis[12] + basis[8] * D_001E4634;
        float y = basis[13] + basis[9] * D_001E4634;
        basis[14] += basis[10] * D_001E4634;
        origin[0] = x;
        origin[1] = y;
        origin[2] = basis[14];
    }
#elif MOVE == 7
    {
        float x = basis[12] + basis[8] * D_001E4634;
        float y = basis[13] + basis[9] * D_001E4634;
        float z = basis[14] + basis[10] * D_001E4634;
        origin[0] = x;
        origin[1] = y;
        origin[2] = z;
    }
#elif MOVE == 8
    {
        Vec3_000A0780 t;
        t.x = basis[12] + basis[8] * D_001E4634;
        t.y = basis[13] + basis[9] * D_001E4634;
        t.z = basis[14] + basis[10] * D_001E4634;
        *(Vec3_000A0780 *)origin = t;
    }
#elif MOVE == 9
    {
        float x = basis[12] + basis[8] * D_001E4634;
        float y = basis[13] + basis[9] * D_001E4634;
        float z = basis[14] + basis[10] * D_001E4634;
        basis[12] = x;
        basis[13] = y;
        basis[14] = z;
        origin[0] = basis[12];
        origin[1] = basis[13];
        origin[2] = basis[14];
    }
#elif MOVE == 10
    {
        float x = basis[12] + basis[8] * D_001E4634;
        float y = basis[13] + basis[9] * D_001E4634;
        basis[14] += basis[10] * D_001E4634;
        origin[2] = basis[14];
        origin[0] = x;
        origin[1] = y;
    }
#elif MOVE >= 11 && MOVE <= 13
    basis[12] += basis[8] * D_001E4634;
    basis[13] += basis[9] * D_001E4634;
    basis[14] += basis[10] * D_001E4634;
#if MOVE == 11
    Set3(origin, basis[12], basis[13], basis[14]);
#elif MOVE == 12
    Set4(origin, basis[12], basis[13], basis[14], 1.0f);
#else
    Copy3(origin, &basis[12]);
#endif
#elif MOVE == 17
    origin[0] = basis[12] + basis[8] * D_001E4634;
    origin[1] = basis[13] + basis[9] * D_001E4634;
    basis[14] += basis[10] * D_001E4634;
    *(int *)&origin[2] = *(int *)&basis[14];
#elif MOVE == 18
    {
        float x = basis[12] + basis[8] * D_001E4634;
        float y = basis[13] + basis[9] * D_001E4634;
        basis[14] += basis[10] * D_001E4634;
        *(int *)&origin[2] = *(int *)&basis[14];
        origin[0] = x;
        origin[1] = y;
    }
#elif MOVE == 19
    {
        float x = basis[12] + basis[8] * D_001E4634;
        float y = basis[13] + basis[9] * D_001E4634;
        basis[14] += basis[10] * D_001E4634;
        origin[0] = x;
        origin[1] = y;
        *(int *)&origin[2] = *(int *)&basis[14];
    }
#elif MOVE == 20
    basis[12] += basis[8] * D_001E4634;
    basis[13] += basis[9] * D_001E4634;
    basis[14] += basis[10] * D_001E4634;
    origin[0] = basis[12];
    origin[1] = basis[13];
    *(int *)&origin[2] = *(int *)&basis[14];
#elif MOVE == 21
    {
        float x = basis[12] + basis[8] * D_001E4634;
        float y = basis[13] + basis[9] * D_001E4634;
        basis[14] += basis[10] * D_001E4634;
        basis[12] = x;
        basis[13] = y;
        origin[0] = x;
        origin[1] = y;
        *(int *)&origin[2] = *(int *)&basis[14];
    }
#elif MOVE == 28
    {
        Vec3_000A0780 t;
        t.x = basis[12] + basis[8] * D_001E4634;
        t.y = basis[13] + basis[9] * D_001E4634;
        basis[14] += basis[10] * D_001E4634;
        origin[0] = t.x;
        origin[1] = t.y;
        *(int *)&origin[2] = *(int *)&basis[14];
    }
#elif MOVE == 29
    {
        float x = basis[12] + basis[8] * D_001E4634;
        float y = basis[13] + basis[9] * D_001E4634;
        float d[2];
        basis[14] += basis[10] * D_001E4634;
        d[0] = x;
        d[1] = y;
        origin[0] = x;
        origin[1] = y;
        *(int *)&origin[2] = *(int *)&basis[14];
    }
#elif MOVE == 30
    {
        float t[3];
        t[0] = basis[12] + basis[8] * D_001E4634;
        t[1] = basis[13] + basis[9] * D_001E4634;
        t[2] = basis[14] + basis[10] * D_001E4634;
        *(Vec3_000A0780 *)origin = *(Vec3_000A0780 *)t;
    }
#elif MOVE == 31
    {
        Vec3_000A0780 t;
        t.x = basis[12] + basis[8] * D_001E4634;
        t.y = basis[13] + basis[9] * D_001E4634;
        t.z = basis[14] + basis[10] * D_001E4634;
        basis[14] = t.z;
        origin[0] = t.x;
        origin[1] = t.y;
        *(int *)&origin[2] = *(int *)&t.z;
    }
#elif MOVE == 32
    {
        float x = basis[12] + basis[8] * D_001E4634;
        float y = basis[13] + basis[9] * D_001E4634;
        *(float *)&basis[14] += basis[10] * D_001E4634;
        origin[0] = x;
        origin[1] = y;
        *(int *)&origin[2] = *(int *)&basis[14];
        origin[0] = x;
        origin[1] = y;
    }
#elif MOVE == 25
    {
        double x = basis[12] + basis[8] * D_001E4634;
        double y = basis[13] + basis[9] * D_001E4634;
        basis[14] += basis[10] * D_001E4634;
        *(int *)&origin[2] = *(int *)&basis[14];
        origin[0] = x;
        origin[1] = y;
    }
#elif MOVE == 26
    {
        double x = basis[12] + basis[8] * D_001E4634;
        double y = basis[13] + basis[9] * D_001E4634;
        basis[14] += basis[10] * D_001E4634;
        origin[0] = x;
        origin[1] = y;
        *(int *)&origin[2] = *(int *)&basis[14];
    }
#elif MOVE == 27
    {
        double x = basis[12] + basis[8] * D_001E4634;
        double y = basis[13] + basis[9] * D_001E4634;
        basis[14] += basis[10] * D_001E4634;
        origin[0] = x;
        origin[1] = y;
        origin[2] = basis[14];
    }
#elif MOVE == 14
    AddScaled(&basis[12], &basis[8], D_001E4634);
    origin[0] = basis[12];
    origin[1] = basis[13];
    origin[2] = basis[14];
#elif MOVE == 15
    Set3(origin, basis[12] + basis[8] * D_001E4634, basis[13] + basis[9] * D_001E4634, basis[14] + basis[10] * D_001E4634);
#elif MOVE == 16
    ((Vec3_000A0780 *)&basis[12])->x += basis[8] * D_001E4634;
    ((Vec3_000A0780 *)&basis[12])->y += basis[9] * D_001E4634;
    ((Vec3_000A0780 *)&basis[12])->z += basis[10] * D_001E4634;
    Copy3(origin, &basis[12]);
#endif
    if (D_002EF4AC) {
        direction[0] = D_002EF4B0[0];
        direction[1] = D_002EF4B0[1];
        direction[2] = D_002EF4B0[2];
    } else {
#if FRAME >= 20
        float angles[2];

#endif
        func_00063090(angles);
        func_0009F890(angles[0] + 320.0f, angles[1] + 240.0f, direction);
        vec3_scale_in_place(direction, 5000.0f);
        func_0012F7A0(direction, m);
    }
    func_000A05D0(D_00307D08->keys[D_00313B4C].weight != 0.0f && D_001E4630);
    if (D_00307D08->keys[D_00313B4C].weight != 0.0f && D_001E4630) {
#if STEP == 0
        float step, twice;

        D_003115AC = D_00311534;
        D_003115D0 = D_00311544;
        step = 1.0f / frame_rate;
        twice = step + step;
#elif STEP == 1
        float step = 1.0f / frame_rate;
        float twice = step * 2.0f;

        D_003115AC = D_00311534;
        D_003115D0 = D_00311544;
#elif STEP == 2
        float step, twice;

        D_003115AC = D_00311534;
        D_003115D0 = D_00311544;
        step = 1.0f / frame_rate;
        twice = step * 2.0f;
#endif
        D_00311534 -= twice;
        D_00311544 -= step;
        if (D_003115AC < -1.0f) {
            D_003115AC = 0.0f;
            D_00311534 = -twice;
        }
        if (D_003115D0 < -1.0f) {
            D_003115D0 = 0.0f;
            D_00311544 = -step;
        }
        if (!D_002EB02D && D_003115C0 > 44)
            D_00311530--;
        else
            D_00311530 = 5;
        if (D_00311530 > 0) {
            D_003115CC += twice;
            if (D_003115CC > 1.0f)
                D_003115CC = 1.0f;
        } else {
            D_003115CC -= twice;
            if (D_003115CC < 0.0f)
                D_003115CC = 0.0f;
        }
        if (D_003115C0 > 40) {
            func_0009F8F0(*p != 0x58, origin, direction);
            D_003115C0--;
        } else if (D_003115C0 > 44) {
            if (D_003115C0 & 1)
                func_0009F8F0(*p != 0x58, origin, direction);
            D_003115C0--;
        } else if (D_003115C0 > 0) {
            if ((D_003115C0 & 3) == 3)
                func_0009F8F0(*p != 0x58, origin, direction);
            D_003115C0--;
        }
    } else {
        D_003115CC = 0.0f;
        D_00311530 = 0;
        func_0009F990();
    }
    if (D_0031154C < g_game_time)
        D_00311548 = 0;
#undef origin
#undef direction
#undef basis
#undef m
