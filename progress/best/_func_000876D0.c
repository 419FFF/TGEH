/* _func_000876D0: the closest attempt so far, 81.2% match, by codex-gpt-6.2-sol-medium-1; it belongs in src/auto/text_00087300.cpp */

void func_000876D0(const float *origin, const float *target)
{
    extern int D_002FDE64, D_002FDEC8, D_002FDE60, D_001E3F98;
    extern float D_002FDDE0, D_002FDDE4;
    extern float D_001D5D00, D_001D27B8, D_001D27B0, D_001D27F8;
    extern float D_001D6C30, D_001D6C34, D_001D6C38, D_001D6C3C;
    extern float D_001D6C40, D_001D6C44, D_001D6C48, D_001D6C4C;
    extern float D_001D6C50, D_001D6C54, D_001D6C58;
    int func_000A05B0(void);
    float func_000A05C0(void), func_000A05A0(void);
    float func_0012EA60(float *);
    void func_0012EE00(void *, const void *, const void *);
    void func_0012F7A0(void *, const void *);
    void func_0008C660(int, void *, float, int, float, float);
    void func_0008C710(int, int, int, int, int);

    float direction[3];
    unsigned int up[3], right[3], point[4];
    __declspec(align(16)) unsigned int matrix[16];
    D_002FDE64 = D_002FDEC8;
    D_002FDEC8 = func_000A05B0();
    point[3] = 0x3f800000;
    if (!D_002FDEC8 && !D_002FDE64)
        return;

    direction[0] = (double)target[0] - origin[0];
    direction[1] = (double)target[1] - origin[1];
    direction[2] = (double)target[2] - origin[2];
    func_0012EA60(direction);
    up[0] = 0;
    up[1] = 0x3f800000;
    up[2] = 0;
    func_0012EE00(right, direction, up);
    func_0012EE00(up, direction, right);

    matrix[0] = right[0];
    matrix[1] = right[1];
    matrix[2] = right[2];
    matrix[4] = up[0];
    matrix[5] = up[1];
    matrix[6] = up[2];
    matrix[8] = ((const unsigned int *)direction)[0];
    matrix[9] = ((const unsigned int *)direction)[1];
    matrix[10] = ((const unsigned int *)direction)[2];
    matrix[12] = ((const unsigned int *)origin)[0];
    matrix[13] = ((const unsigned int *)origin)[1];
    matrix[14] = ((const unsigned int *)origin)[2];
    matrix[11] = 0;
    matrix[7] = 0;
    matrix[3] = 0;
    matrix[15] = 0x3f800000;

    if (D_002FDEC8) {
        float heightLimit = func_000A05C0();
        int i = 0;
        do {
            signed char index = (signed char)(D_002FDE6D[i][0] + D_002FDE6C[i][0]);
            D_002FDE6C[i][0] = index;
            if (index > 15)
                D_002FDE6C[i][0] = 0;
            else if (index < 0)
                D_002FDE6C[i][0] = 15;
            float height = D_002FDE68[i][0] = (double)D_002FDE68[i][0] + D_001D5D00;
            if (D_001D27B8 < (double)height) {
                if (height < (double)heightLimit) {
                    float u = func_00131760();
                    float v = func_000A05A0();
                    int offset = (signed char)D_002FDE6C[i][0] * 8;
                    point[0] = *(unsigned int *)((char *)&D_002FDDE0 + offset);
                    point[1] = *(unsigned int *)((char *)&D_002FDDE4 + offset);
                    point[2] = ((const unsigned int *)D_002FDE68[i])[0];
                    func_0012F7A0(point, matrix);
                    func_0008C660(D_002FDE60, point, 1.0f, i, (double)D_001D27B0 / D_001E3F98, 1.0f);
                    double invU = (double)D_001D27B0 - u;
                    double invV = (double)D_001D27B0 - v;
                    double shared = (double)u * D_001D6C58;
                    int blue = (int)((invU * D_001D6C54 + (double)u * D_001D6C50) * invV
                                   + (invU * D_001D6C4C + shared) * v);
                    int green = (int)((invU * D_001D6C48 + (double)u * D_001D6C44) * invV
                                    + (invU * D_001D6C40 + shared) * v);
                    int red = (int)((invU * D_001D6C3C + (double)u * D_001D6C38) * v
                                  + (invU * D_001D6C34 + (double)u * D_001D6C30) * invV);
                    func_0008C710(D_002FDE60, red, green, blue, i);
                }
                if ((double)D_002FDE68[i][0] > D_001D27F8) {
                    D_002FDE68[i][0] = -((double)D_001E3F98 * D_001D5D00);
                    D_002FDE6C[i][0] = (unsigned char)(int)(func_00131760() * D_001D6160);
                    D_002FDE6D[i][0] = func_00131760() < D_001D27EC ? 1 : -1;
                }
            }
        } while (++i < 12);
    } else if (D_002FDE64) {
        int i = 0;
        do {
            if ((double)D_002FDE68[i][0] > D_001D27B8) {
                int offset = (signed char)D_002FDE6C[i][0] * 8;
                point[0] = *(unsigned int *)((char *)&D_002FDDE0 + offset);
                point[1] = *(unsigned int *)((char *)&D_002FDDE4 + offset);
                point[2] = ((const unsigned int *)D_002FDE68[i])[0];
                func_0012F7A0(point, matrix);
                func_0008C660(D_002FDE60, point, 1.0f, i, (double)D_001D27B0 / D_001E3F98, 1.0f);
            }
        } while (++i < 12);
    }
}
