/* _func_00013470: the closest attempt so far, 99.3% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_00013140.cpp */

void func_00013470(int p)
{
    int func_00011CB0(...);
    float func_00131210(float);
    int func_00103990(...);
    int func_0012F7A0(...);
    int func_00068DA0(...);
    int func_001105E0(...);
    __declspec(align(16)) int position[3];
    __declspec(align(16)) float direction[4];
    __declspec(align(16)) char matrix[64];
    extern float D_001D27B8;
    int state = *(int *)(p + 0x110);
    if (*(int *)(state + 0x40) && (double)D_001D27B8 != (double)*(float *)(state + 0x48)) {
        func_00011CB0(matrix, state);
        float *angle = (float *)(state + 0x44);
        float value = (float)((double)angle[1] + angle[0]);
        *angle = value;
        if (func_00131210(value) > 6.28318548f) {
            func_00103990(*(int *)(state + 0x4c), 0);
            *(char *)(state + 0x54) = 0;
        } else if (func_00131210(*angle) > 3.14159274f && !*(char *)(state + 0x54)) {
            func_00103990(*(int *)(state + 0x50), 0);
            *(char *)(state + 0x54) = 1;
        }
        func_000131E0(angle);
        double rotation = *angle;
        int *src = *(int **)(p + 0x2c);
        direction[3] = (float)rotation;
        direction[0] = 0.0f;
        direction[1] = 1.0f;
        direction[2] = 0.0f;
        position[0] = src[0];
        position[1] = src[1];
        position[2] = src[2];
        func_0012F7A0(position, matrix);
        func_00068DA0(matrix, direction, position);
        func_001105E0(*(int *)(state + 0x40), matrix, 0);
    }
}
