/* _func_0008D870: the closest attempt so far, 83.6% match, by codex-gpt-6.2-sol-medium-1; it belongs in src/auto/text_0008D870.cpp */

void func_0008D870()
{
    extern int D_003028D4, D_00313B60;
    extern unsigned char D_00334F50;
    extern float D_001D29F4, D_001D2CE0, D_001D66D8, D_001D6138, D_001D6F54, D_001D605C;
    extern char D_002FE0D0, D_003323A0, D_002FE542;
    extern float D_002FE110, D_002FE114, D_002FE118, D_002FE11C, D_002FE12C, D_002FE130, D_002FE144;
    extern int D_002FE120;
    extern unsigned int D_002FE134;
    extern int D_00329240, D_00329244;
    void func_00133F30(int *);
    void func_0011FED0(int, float *);
    float func_00131610(float, float);
    float func_00131210(float);
    int func_00131460(float);
    void func_00131270(float, float *, float *);
    void func_0013BB90(int, int);
    void func_0013C050();
    void func_0013C0C0();
    void func_0012F250(float *, const void *, const void *);
    void __stdcall func_0014DD40(int);
    void __stdcall func_0014DCF0(int, unsigned int);
    void __stdcall func_0014DC50(int, float, float);
    void __stdcall func_0014DC90(int, float, float, float, float);
    void func_0014DD80();

    __m128 alignment = _mm_setzero_ps();
    float rotation[17];
    int format[22];
    float view[16];
    float yaw;
    format[0] = 2;
    format[1] = 2;
    format[10] = 4;
    format[11] = 5;
    format[6] = 3;
    format[12] = 0;
    format[18] = 0;
    format[17] = 0;
    format[19] = 0;
    format[2] = D_003028D4;
    func_00133F30(format);
    func_0011FED0(D_00313B60, view);
    float heading = func_00131610(view[5], view[9]);
    func_00131270(heading, &yaw, rotation);
    float halfWidth = func_00131210(yaw) + D_001D29F4;
    float halfHeight = func_00131210((double)yaw * D_001D2CE0) + D_001D29F4;
    if (!D_00334F50)
        func_0013BB90(0, 0);
    func_0013C050();

    unsigned int offset = 0;
    do {
        if (*(int *)((char *)&D_002FE120 + offset)) {
            unsigned int color = func_00131460(*(float *)((char *)&D_002FE11C + offset) * (double)D_001D66D8);
            color <<= 8;
            color |= (func_00131460(*(float *)((char *)&D_002FE110 + offset) * (double)D_001D66D8) & 0xff);
            color = (color << 8) | (func_00131460(*(float *)((char *)&D_002FE114 + offset) * (double)D_001D66D8) & 0xff);
            color = (color << 8) | (func_00131460(*(float *)((char *)&D_002FE118 + offset) * (double)D_001D66D8) & 0xff);
            func_0012F250(rotation, &D_002FE0D0 + offset, &D_003323A0);
            int xxBits = ((int *)rotation)[0], xyBits = ((int *)rotation)[1], xzBits = ((int *)rotation)[2];
            float &xx = *(float *)&xxBits, &xy = *(float *)&xyBits, &xz = *(float *)&xzBits;
            int hxBits = ((int *)rotation)[4], hyBits = ((int *)rotation)[5], hzBits = ((int *)rotation)[6];
            float &hx = *(float *)&hxBits, &hy = *(float *)&hyBits, &hz = *(float *)&hzBits;
            int yxBits = ((int *)rotation)[8], yyBits = ((int *)rotation)[9], yzBits = ((int *)rotation)[10];
            float &yx = *(float *)&yxBits, &yy = *(float *)&yyBits, &yz = *(float *)&yzBits;
            int txBits = ((int *)rotation)[12], tyBits = ((int *)rotation)[13], tzBits = ((int *)rotation)[14];
            float &tx = *(float *)&txBits, &ty = *(float *)&tyBits, &tz = *(float *)&tzBits;

            func_0014DD40(8);
            func_0014DCF0(3, color);
            unsigned int count = *(unsigned int *)((char *)&D_002FE134 + offset);
            unsigned char *scale = (unsigned char *)&D_002FE542 + offset;
            int gridXBits = 0xc2dc0000;
            int gridYBits = 0xc2dc0000;
            float &gridX = *(float *)&gridXBits;
            float &gridY = *(float *)&gridYBits;
            int cells = 100;
            do {
                int scaleIndex = scale[-1];
                int scaleValue = *(unsigned short *)scale;
                double height = ((double)scaleIndex * *(float *)((char *)&D_002FE130 + offset) + *(float *)((char *)&D_002FE12C + offset)) * scaleValue * D_001D6138;
                if (count > 0) {
                    float *position = (float *)((char *)&D_002FE144 + offset);
                    float dz = hz * height;
                    float dx = hx * height;
                    float dy = height * hy;
                    unsigned int index = 0;
                    do {
                        double x = (double)gridX + position[-1];
                        double y = (double)gridY + position[0];
                        float zPos = (yz * y - dz) + x * xz + tz;
                        float xPos = (yx * y - dx) + x * xx + tx;
                        float yPos = (yy * y - dy) + x * xy + ty;
                        func_0014DC50(9, 0.0f, 1.0f);
                        float bottom = yPos - halfHeight;
                        float left = xPos - halfWidth;
                        func_0014DC90(-1, left, bottom, zPos, 1.0f);
                        func_0014DC50(9, 0.0f, 0.0f);
                        float top = yPos + halfHeight;
                        func_0014DC90(-1, left, top, zPos, 1.0f);
                        func_0014DC50(9, 1.0f, 0.0f);
                        float right = xPos + halfWidth;
                        func_0014DC90(-1, right, top, zPos, 1.0f);
                        func_0014DC50(9, 1.0f, 1.0f);
                        func_0014DC90(-1, right, bottom, zPos, 1.0f);
                        ++index;
                        count = *(unsigned int *)((char *)&D_002FE134 + offset);
                        position += 2;
                    } while (index < count);
                }
                gridY = (double)gridY + D_001D6F54;
                if ((double)gridY > D_001D605C) {
                    gridYBits = 0xc2dc0000;
                    gridX = (double)gridX + D_001D6F54;
                }
                scale += 4;
            } while (--cells);
            func_0014DD80();
            unsigned int instances = *(unsigned int *)((char *)&D_002FE134 + offset);
            D_00329240 += instances * 200;
            D_00329244 += instances * 400;
        }
        offset += 0x600;
    } while (offset < 0x4800);
    func_0013C0C0();
}
