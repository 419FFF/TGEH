/* _func_00033EB0: the closest attempt so far, 67.4% match, by codex-gpt-6.2-sol-medium-1; it belongs in src/auto/text_00033EB0.cpp */

int func_00033EB0(char *entity, char *state)
{
    extern char *D_00307D08;
    extern int D_00313AD0, D_00313B34, D_00313B60;
    extern char D_001D3CD4, D_001D4150, D_001D4144, D_001D4138;
    extern unsigned char D_00307CF8;
    extern float D_001D27B8, D_001D29E0, D_001D2C00, D_001D28C0, D_001D27EC, D_001D28E0;
    float func_00131210(float);
    float func_00131610(float, float);
    float func_0012E910(const float *);
    signed char func_0009F820(void);
    int func_0002F380(char *, char *, int, float);
    float *func_0009C7A0(char *, const char *, int);
    void func_00110060(int, float *);
    void func_0012F610(float *, const float *);
    void func_0012F670(float *, const float *, const float *);
    float func_0012EA60(float *);
    void func_0012F120(float *);
    void func_0012FE20(float *, float, float, float);
    void func_001105E0(int, const float *, int);
    void func_00011CB0(char *, const float *);
    void func_0012FCF0(float *, float);
    float func_0012E940(const float *);
    void func_0012ED20(float *, const float *, float);

    __m128 alignment = _mm_setzero_ps();
    float amount;
    float angle;
    float direction[3];
    float raw[2];
    float sign;
    float movement[3];
    float projected[3];
    float matrix[16];
    float rotation[16];
    float camera[16];
    char *input = D_00307D08;
    float *axes = *(float **)(input + 0x10);
    if (*(int *)(input + 4) == 3) {
        angle = func_00131210(axes[D_00313AD0 * 6]);
    } else {
        raw[0] = axes[D_00313B34 * 6];
        raw[1] = (*(float **)(input + 0x10))[D_00313AD0 * 6];
        func_00131610(raw[0], raw[1]);
        angle = func_0012E910(raw);
    }
    if (*(int *)(state + 0x324) == 0 && func_0009F820() >= 0)
        *(int *)&angle = 0;
    int mode = func_0002F380(entity, state, *(int *)(state + 0x310), angle);
    float &speed = *(float *)(state + 0x314);
    switch (mode) {
    case 0:
        func_0009C7A0(entity, &D_001D3CD4, 0);
        *(int *)&speed = 0;
        break;
    case 1:
        speed = *func_0009C7A0(entity, &D_001D4150, 0);
        break;
    case 2:
        speed = *func_0009C7A0(entity, &D_001D4144, 0);
        goto mark;
    case 3:
        speed = *func_0009C7A0(entity, &D_001D4138, 0);
    mark:
        D_00307CF8 = 1;
        break;
    }

    *(int *)&movement[0] = 0;
    *(int *)&movement[1] = 0;
    movement[2] = speed;
    input = D_00307D08;
    if (*(int *)(input + 4) == 3) {
        if ((*(float **)(input + 0x10))[D_00313AD0 * 6] < D_001D27B8)
            movement[2] = -movement[2];
        func_00110060(*(int *)(entity + 0x2c), matrix);
        func_0012FCF0(matrix, (*(float **)(D_00307D08 + 0x10))[D_00313B34 * 6] * D_001D29E0);
        func_001105E0(*(int *)(entity + 0x2c), matrix, 0);
        func_00011CB0(state + 0x10, matrix);
        func_0012F610(movement, matrix);
        *(float *)(state + 0xb8) = movement[2];
        *(float *)(state + 0xb0) = movement[0];
        movement[0] = matrix[4];
        *(int *)&movement[1] = 0;
        movement[2] = matrix[6];
        func_0012EA60(movement);
        float length = func_0012E940((float *)(state + 0xb0));
        func_0012ED20((float *)(state + 0xb0), movement, length);
        return mode;
    }

    func_00110060(*(int *)(entity + 0x2c), matrix);
    func_00110060(D_00313B60, camera);
    direction[0] = raw[0];
    *(int *)&direction[1] = 0;
    direction[2] = raw[1];
    func_0012F610(direction, camera);
    func_0012F670(projected, direction, matrix);
    *(int *)&direction[1] = 0;
    *(int *)&projected[1] = 0;
    func_0012EA60(direction);
    func_0012EA60(projected);
    float turn = func_00131610(projected[0], projected[2]);
    sign = -1.0f;
    if (turn >= D_001D27B8)
        sign = 1.0f;
    amount = func_00131210(turn);
    switch (mode) {
    case 0:
        if (amount > D_001D29E0) {
            *(int *)&speed = 0;
            amount = 0.1f;
        }
        break;
    case 1:
        if (amount > D_001D2C00) {
            *(int *)&speed = 0;
            amount = 0.2f;
        }
        break;
    case 2:
        if (amount > D_001D28C0) {
            amount = 0.3f;
            *(int *)&speed = 0;
        }
        break;
    case 3:
        if (amount > D_001D28C0) {
            amount = 0.3f;
            speed *= D_001D27EC;
        }
        break;
    }

    func_0012F120(rotation);
    float heading = func_00131610(matrix[4], matrix[6]);
    func_0012FE20(rotation, 0.0f, sign * amount * D_001D28E0 + heading, 0.0f);
    *(float *)(state + 0xb0) = direction[0] * speed;
    matrix[12] = rotation[12];
    matrix[13] = rotation[13];
    matrix[14] = rotation[14];
    *(float *)(state + 0xb8) = direction[2] * speed;
    if (angle != D_001D27B8) {
        func_001105E0(*(int *)(entity + 0x2c), rotation, 0);
        func_00011CB0(state + 0x10, rotation);
    }
    return mode;
}
