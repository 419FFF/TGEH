/* _func_00036370: the closest attempt so far, 94.7% match, by deep-permuter; it belongs in src/auto/text_00036370.cpp */

void func_00036370(int object, int* state)
{
    void func_00035770(...);
    void func_00110060(...);
    void func_00011CB0(...);
    void func_0012F7A0(...);
    float func_0012EA60(void*);
    void func_0012ED20(void*, void*, float);
    int func_00115100(...);
    void func_00115170(...);
    void func_0012F730(...);
    void func_0012F120(...);
    void func_0012EE00(...);
    void func_0009D3E0(...);
    int func_0009C590(...);
    void func_001105E0(...);
    void func_00110000(...);
    void func_0006E280();
    float func_0012E940(void*);
    void __fastcall func_00034B80(MovementQuery36370*, int*, int);
    extern char D_001D29E4, D_001D3CB8, D_001D42B8, D_001D4234;
    extern float D_002EE84C, D_001D35F8, D_001D27EC, D_001D29D8;

    register __m128 aligned = _mm_setzero_ps();
    MovementScratch36370 work;

    int pitch = state[0xd6];
    state[0xcf] = 0;
    state[0xd3] = 0;
    int yaw = state[0xd7];
    func_00035770(object, state);
    u32 mode = state[199];
    {
    if ((unsigned short)mode == 1 || *(char*)(state + 0xe2))
        goto clearFlag;

    func_00110060(*(int*)(object + 0x2c), work.current);
    func_00011CB0(work.previous, work.current);
    work.point[0] = *(int*)(object + 0xe8);
    work.point[1] = *(int*)(object + 0xec);
    work.point[2] = *(int*)(object + 0xf0);
    func_0012F7A0(work.point, work.current);
    *(float*)&work.current[1] = 0.0f;
    func_0012EA60(work.current);
    memset(&work.query, 0, sizeof(work.query));
    work.query.extra = 0;
    work.query.type = 0x3a;
    func_0012ED20(work.query.displacement, state + 0x26, _D_001E461C);
    _func_0012E590(work.query.displacement, state + 0xe3);
    work.query.callback = _func_0002E300;
    _func_0006D7A0(object, work.current, &work.query);

    if (work.query.flags & 0x10) {
        int height = *(int*)&work.query.height;
        if (state[199] == 2) {
            int bone = func_00115100(*(int*)(object + 0x98), &D_001D29E4);
            if (bone != -1) {
                func_00115170(*(int*)(object + 0x98), bone, work.boneMatrix);
                func_0012F730(work.bonePoint, work.boneMatrix + 12, state + 4);
                if (*(float*)&work.bonePoint[1] > *(float*)&height) {
                    func_0012F120(work.previous);
                    work.previous[8 + 0] = work.current[8];
                    work.previous[8 + 2] = work.current[10];
                    *(float*)&work.previous[8 + 1] = 0.0f;
                    func_0012EA60(work.previous + 8);
                    *(float*)&work.previous[4 + 0] = 0.0f;
                    work.previous[4 + 1] = 0x3f800000;
                    *(float*)&work.previous[4 + 2] = 0.0f;
                    func_0012EE00(work.previous, work.previous + 4, work.previous + 8);
                    func_0012EA60(work.previous);
                    work.previous[12] = work.current[12];
                    work.previous[13] = work.current[13];
                    work.previous[14] = work.current[14];
                    state[0] = 0x10;
                    state[0x27] = 0xc2c80000;
                    state[0x6c] = work.query.surface;
                    _func_0013E469(work.name, &D_001D3CB8, *(int*)(object + 0xc));
                    func_0009D3E0(func_0009C590(work.name));
                    func_00011CB0(state + 4, work.previous);
                    *(float*)(state + 0x11) = work.query.height - D_002EE84C;
                    *(int*)(object + 0xf4) = *(int*)&_D_002EE848;
                    *(int*)(object + 0xf8) = *(int*)&D_002EE84C;
                    *(int*)(object + 0xfc) = *(int*)&_D_002EE850;
                    register int* clip = (int*)_func_0009C7A0(object, &D_001D42B8, 0);
                    _func_000A22B0(object + 0x64, 2, clip[0], clip[1], clip[2], 0);
                    func_001105E0(*(int*)(object + 0x2c), state + 4, 1);
                    func_00110000(*(int*)(object + 0x2c));
                    return;
                }
            }
        }
    }
    if (*(char*)(state + 0x68)) {
        state[0] = 0x1e;
        state[0x104] = _func_0009C7A0(object, &D_001D4234, 0);
        return;
    }

    func_0006E280();
    func_001105E0(*(int*)(object + 0x2c), work.current, 1);
    func_00011CB0(state + 4, work.current);
    if (work.query.flags & 0x20) {
        if (state[199] == 2)
            *(float*)&work.previous[13] += _D_001E461C * D_001D35F8;
        func_00011CB0(state + 4, work.previous);
        state[0xd7] = yaw;
        state[0x28] = 0;
        state[0x27] = 0;
        state[0x26] = 0;
        state[0xd6] = pitch;
        *(float*)(state + 0xc5) *= D_001D27EC;
        *(char*)((short)state + 0x6a) = 0;
        func_0012ED20(state + 0xe3, state + 0xc, -10.0f);
    } else {
        state[0xe3] = 0;
        state[0xe4] = 0;
        state[0xe5] = 0;
        *(char*)(state + 0x6a) = 1;
    }
    if (func_0012E940(work.query.normal) > _D_001D2B64)
        *(float*)(state + 0xc5) *= D_001D29D8;
    if ((work.query.flags & 0x40) && func_0012E940(work.query.normal) > _D_001D27B8)
        func_00034B80(&work.query, state, object);
    return;
    }
clearFlag:
    if (mode != 1)
        *(char*)(state + 0xe2) = 0;
}
