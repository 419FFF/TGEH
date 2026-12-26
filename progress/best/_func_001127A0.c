/* _func_001127A0: the closest attempt so far, 99.6% match, by claude-opus-5-6-low-5; it belongs in src/auto/text_001127A0.cpp */

bool func_001127A0(float* inverse, float* extents, float* pose)
{
    extern float D_00326150, D_001D29F4;
    extern float D_001E7CB0[3][3], D_001E7CB4[3][3], D_001E7CB8[3][3];
    extern float D_00326138, D_0032613C, D_00326140, D_00326144;
    void func_0012F7A0(void*, const void*);
    void func_0012F890(void*, const void*);
    void func_0012F5B0(void*, const void*, const void*);
    void func_0012F6D0(void*, const void*);
    float func_0012EA60(void*);
    bool func_00110940(float, float, float, float);
    void func_0012EE00(void*, const void*, const void*);
    void func_0012ED20(void*, const void*, float);
    int tmp[4];
    float axes[3][3], swept[8][3], fixed[8][3];
    *(int*)&D_00326150 = 0x49742400;
    func_00068D10(extents, fixed[0]);
    func_00068D10(pose + 16, swept[0]);
    for (int i = 0; i != 8; ++i) {
        int* v = (int*)swept[i];
        tmp[0] = v[0];
        *(float*)&tmp[3] = 1.0f;
        tmp[1] = v[1];
        tmp[2] = v[2];
        func_0012F7A0(tmp, pose);
        func_0012F890(tmp, inverse);
        v[0] = tmp[0];
        v[1] = tmp[1];
        v[2] = tmp[2];
    }
    for (int i = 0; i != 3; ++i) {
        func_0012F5B0(axes[i], D_001E7CB0[i], pose);
        func_0012F6D0(axes[i], inverse);
        func_0012EA60(axes[i]);
    }
    for (int k = 0, offset = 0; offset != 0x24; offset += 0xc, ++k) {
        {
            float fixedMin, fixedMax, sweptMin, sweptMax;
            ProjectBox(fixed, D_001E7CB0[k], fixedMin, fixedMax);
            ProjectBox(swept, D_001E7CB0[k], sweptMin, sweptMax);
            *(int*)&D_00326138 = *(int*)D_001E7CB0[k];
            *(int*)&D_0032613C = *(int*)D_001E7CB4[k];
            *(int*)&D_00326140 = *(int*)D_001E7CB8[k];
            if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        }
        float fixedMin, fixedMax, sweptMin, sweptMax;
        ProjectBox(fixed, axes[k], fixedMin, fixedMax);
        ProjectBox(swept, axes[k], sweptMin, sweptMax);
        *(int*)&D_00326138 = *(int*)&axes[k][0];
        D_0032613C = axes[k][1];
        D_00326140 = axes[k][2];
        if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        for (int j = 0; j != 3; ++j) {
            float fixedMin, fixedMax, sweptMin, sweptMax;
            func_0012EE00(&D_00326138, D_001E7CB0[k], axes[j]);
            func_0012EA60(&D_00326138);
            ProjectBox(fixed, &D_00326138, fixedMin, fixedMax);
            ProjectBox(swept, &D_00326138, sweptMin, sweptMax);
            if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        }
    }
    func_0012ED20(pose + 20, &D_00326144, D_00326150 + D_001D29F4);
    return true;
}
