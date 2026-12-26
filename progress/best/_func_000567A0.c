/* _func_000567A0: the closest attempt so far, 97.8% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_00054D50.cpp */

void func_000567A0(char* actor)
{
    extern float D_001E461C, D_001D5164, D_001D5160, D_001D515C, D_001D4F88, D_001D27EC;
    int anim_is_playing(void*);
    void anim_play(void*, int, unsigned, unsigned, unsigned, float);
    float func_000A2310(void*);
    char func_0004F9B0(char*, char*, int);
    float func_00131760();
    int func_00131410(float);
    void func_00048430(char*, float*, float*, float*, int, int);
    float func_0012EA60(float*);
    float func_00047510(float, float);
    void func_001100A0(int, char**);
    float func_0012E7B0(char*, char*);
    void func_0012E750(void*);
    void func_000475E0(void*, void*, void*, float, void*);
    void func_001105E0(int, void*, int);
    void func_0004F310(char*, char*);
    __m128 alignment = _mm_setzero_ps();
    char* state = *(char**)(actor + 0x110);
    float position[3], direction[3], up[3], matrix[16];
    switch (*(int*)(state + 0x98)) {
    case 14:
        if (anim_is_playing(actor + 0x64) == 0) {
            unsigned* anim = *(unsigned**)(state + 0x48);
            anim_play(actor + 0x64, 2, anim[0], anim[1], anim[2], 0.1f);
            *(int*)(state + 0x98) = 13;
            *(int*)(state + 0x150) = 0;
            *(float*)(state + 0x154) = func_00131760() * *(float*)(state + 0x78) + *(float*)(state + 0x7c);
        }
        break;
    case 13: {
        float frame = func_000A2310(actor + 0x64);
        float elapsed = D_001E461C + *(float*)(state + 0x150);
        *(float*)(state + 0x150) = elapsed;
        if ((float)(**(unsigned**)(state + 0x48) + 1) > frame && elapsed > *(float*)(state + 0x154)) {
            if (func_0004F9B0(actor, state, 0)) {
                *(int*)(state + 0x98) = 14;
                break;
            }
            *(int*)(state + 0x150) = 0;
        }
        unsigned* anim = *(unsigned**)(state + 0x48);
        if ((float)(anim[0] + 5) < frame && (float)(anim[0] + 13) > frame) {
            float step;
            unsigned start = *(volatile unsigned*)anim;
            if (frame < (float)(start + 9)) {
                step = (frame - (float)(start + 5)) * D_001D5164;
            } else {
                step = (frame - (float)(start + 9)) * D_001D5160 + D_001D515C;
            }
            if (step > D_001D4F88) step = D_001D4F88;
            *(float*)(state + 0x1f4) = (float)(int)*(float*)(state + 0x1f4) + step;
            func_00048430(*(char**)(state + 0x60), (float*)(state + 0x1f4), position, direction, 0, 3);
            ((int*)direction)[1] = 0;
            func_0012EA60(direction);
            *(float*)(state + 0x158) = func_00047510(direction[0], direction[2]);
            int px = ((int*)position)[0], py = ((int*)position)[1], pz = ((int*)position)[2];
            _ReadWriteBarrier();
            ((int*)(state + 0x138))[0] = px;
            ((int*)(state + 0x138))[1] = py;
            ((int*)(state + 0x138))[2] = pz;
            state[0x1fc] = 0;
        } else if (!state[0x1fc]) {
            state[0x1fc] = 1;
            *(float*)(state + 0x1f4) = (float)func_00131410(*(float*)(state + 0x1f4));
        }
        break;
    }
    case 11: {
        char* transform;
        func_001100A0(*(int*)(actor + 0x2c), &transform);
        int nearest = -1;
        float best;
        *(int*)&best = 0x7f7fffff;
        float radius = 2.0f;
        do {
            for (int i = 0; i != **(int**)(state + 0x60); i++) {
                float distance = func_0012E7B0(*(char**)(*(char**)(state + 0x60) + 4) + i * 0x10, transform + 0x30);
                if (distance < best && distance > radius * *(float*)(state + 0x88)) {
                    best = distance;
                    nearest = i;
                }
            }
            if (nearest != -1) break;
            radius *= 0.5f;
        } while (true);
        float pathTime = (float)nearest;
        *(float*)(state + 0x1f4) = pathTime;
        func_00048430(*(char**)(state + 0x60), &pathTime, position, direction, 0, 3);
        *(int*)(state + 0x98) = 13;
        *(float*)(state + 0x158) = func_00047510(direction[0], direction[2]);
        int px = ((int*)position)[0], py = ((int*)position)[1], pz = ((int*)position)[2];
        _ReadWriteBarrier();
        ((int*)(state + 0x138))[0] = px;
        ((int*)(state + 0x138))[1] = py;
        ((int*)(state + 0x138))[2] = pz;
        *(int*)(state + 0x150) = 0;
        *(float*)(state + 0x154) = func_00131760() * *(float*)(state + 0x78) + *(float*)(state + 0x7c);
        unsigned* anim = *(unsigned**)(state + 0x48);
        anim_play(actor + 0x64, 2, anim[0], anim[1], anim[2], 0.1f);
        break;
    }
    }
    func_0012E750(up);
    if (state[0x94]) {
        func_000475E0(matrix, up, state + 0x138, *(float*)(state + 0x158), state + 0x144);
    } else {
        func_000475E0(matrix, up, state + 0x138, *(float*)(state + 0x158), 0);
    }
    func_001105E0(*(int*)(actor + 0x2c), matrix, 1);
    if (actor[0x174]) func_0004F310(actor, state);
}
