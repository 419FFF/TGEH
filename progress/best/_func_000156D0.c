/* _func_000156D0: the closest attempt so far, 98.8% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000156D0.cpp */

void func_000156D0(char* object)
{
    void func_0004FA80(...);
    void func_00056D50(...);
    void func_00056C00(...);
    void func_00047960(...);
    void func_000120B0(void*, float, int, int);
    int* func_0009C7A0(...);
    void func_000A22B0(...);
    int func_000A2370(...);
    void func_00115170(...);
    void func_0012E6D0(...);
    void func_00110060(...);
    void func_0012F610(...);
    void func_0012E590(...);
    void func_001105E0(...);
    void func_00110000(...);
    float func_00047510(...);
    void func_00047DA0(void*, int, float, int, int, void*);
    void func_000476A0(...);
    void func_000475E0(...);
    float func_00011D40(char*);
    extern char D_001D2A74, D_001D2A60, D_001D2A54, D_001D2A3C;
    extern float D_001D27F4, D_001E461C, D_001D28E4, D_001D27B8, D_001D290C;
    extern void (*D_002EAF80)(void*);

    __m128 aligned = _mm_setzero_ps();
    int* state = *(int**)(object + 0x110);
    switch (state[0]) {
    case 0:
        state[0] = 1;
        func_0004FA80(object, state + 2);
        state[2] = 0;
        func_00056D50(object, state + 2);
    case 1:
        func_00056C00(object, state + 2);
        func_00047960(object, state + 0x1d, state[0x26], 0, 0, 0);
        if (object[0x174]) {
            char* trigger = object + 0x150;
            state[0] = 3;
            func_000120B0(trigger, 2.0f, 1, 1);
            trigger[0x24] = 0;
            if (D_002EAF80) {
                int event[8];
                event[2] = ((int*)trigger)[0];
                event[3] = ((int*)trigger)[1];
                event[4] = ((int*)trigger)[2];
                ((float*)event)[5] = ((float*)event)[6] = ((float*)event)[7] = 0.0f;
                event[0] = *(int*)(object + 0x160);
                event[1] = (int)object;
                D_002EAF80(event);
            }
        }
        break;
    case 3:
    {
        int* clip = func_0009C7A0(object, &D_001D2A74, 0);
        func_000A22B0(object + 0x64, 1, clip[0], clip[1], clip[2], 0x3e4ccccd);
        state[0] = 4;
    }
    case 4:
        if (!func_000A2370(object + 0x64)) {
            int first[16], last[16], matrix[16], direction[3];
            int* position = matrix + 12;
            int* clip = func_0009C7A0(object, &D_001D2A74, 0);
            state[0] = 5;
            func_000A22B0(object + 0x64, 1, clip[0], clip[0], clip[2], 0);
            func_00115170(*(int*)(object + 0x98), 0, first);
            func_000A22B0(object + 0x64, 1, clip[1], clip[1], clip[2], 0);
            func_00115170(*(int*)(object + 0x98), 0, last);
            func_0012E6D0(direction, last + 12, first + 12);
            func_00110060(*(int*)(object + 0x2c), matrix);
            func_0012F610(direction, matrix);
            func_0012E590(position, direction);
            func_001105E0(*(int*)(object + 0x2c), matrix, 0);
            func_00110000(*(int*)(object + 0x2c));
            clip = func_0009C7A0(object, &D_001D2A60, 0);
            func_000A22B0(object + 0x64, 2, clip[0], clip[1], clip[2], 0);
            *(float*)(state + 0xb3) = func_00047510(matrix[8], matrix[10]);
            clip = func_0009C7A0(object, &D_001D2A54, 0);
            func_00047DA0(state + 0x97, state[1], (double)*(float*)(state + 0x24) * D_001D27F4, -2, clip[0], position);
            state[0xb4] = position[0];
            state[0xb5] = position[1];
            state[0xb6] = position[2];
        }
        break;
    case 5:
    {
        int matrix[16];
        float origin[3], up[3];
        func_000476A0(state + 0x97, state + 0xb4, state + 0xb3);
        up[0] = 0;
        up[1] = 1.0f;
        up[2] = 0;
        origin[0] = 0;
        origin[1] = 0;
        origin[2] = 0;
        func_000475E0(matrix, origin, state + 0xb4, state[0xb3], up);
        int index = state[0xab];
        if (index == *(int*)state[1])
            index = 0;
        float target = *(float*)(*(int*)(state[0x97] + 4) + index * 16 + 4);
        float* y = (float*)(state + 0xb5);
        float step = 0.04f * *(float*)(state + 0xb2) * D_001D28E4;
        if (*y > target) {
            float height = *y - step;
            if (height > target)
                *y = height;
            else
                *(int*)y = *(int*)&target;
        } else {
            float height = *y + step;
            if (height < target)
                *y = height;
            else
                *(int*)y = *(int*)&target;
        }
        matrix[13] = state[0xb5];
        func_001105E0(*(int*)(object + 0x2c), matrix, 0);
        if (object[0x174]) {
            if (func_00011D40(object) != D_001D27B8) {
                int* clip = func_0009C7A0(object, &D_001D2A3C, 0);
                func_000A22B0(object + 0x64, 1, clip[0], clip[1], clip[2], 0x3e4ccccd);
                unsigned int frames = clip[1] - clip[0];
                float duration = (float)frames;
                func_000120B0(object + 0x150, duration / *(float*)(clip + 2), 0, 0);
                state[0] = 6;
            }
            if (D_002EAF80) {
                int event[8];
                event[2] = *(int*)(object + 0x150);
                event[3] = *(int*)(object + 0x154);
                event[4] = *(int*)(object + 0x158);
                ((float*)event)[5] = ((float*)event)[6] = ((float*)event)[7] = 0.0f;
                event[0] = *(int*)(object + 0x160);
                event[1] = (int)object;
                D_002EAF80(event);
            }
        }
        break;
    }
    case 6:
        if (!func_000A2370(object + 0x64))
            state[0] = 7;
        break;
    }
}
