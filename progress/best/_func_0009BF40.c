/* _func_0009BF40: the closest attempt so far, 98.5% match, by claude-sonnet-5-6-medium-3; it belongs in src/auto/text_0009BDB0.cpp */

void func_0009BF40(int o)
{
    int func_00110170(...); int func_00110060(...); int func_0012F7A0(...);
    int vec3_add(...); int vec3_sub(...); int func_0006B5A0(...);
    void func_0012ECA0(int, float);
    float vec3_length(...);
    extern char D_001D3CC4;
    struct __declspec(align(16)) Vec4 { float x, y, z, w; };
    struct __declspec(align(16)) Mat { float m[16]; };
    struct Box { Mat matrix; int unk40; int type; float center[3]; float extent[3]; char unk60[0x10]; };
    struct Model { char unk0[0x24]; unsigned int count; Box *boxes; };
    Vec4 corner;
    Vec4 lo;
    Vec4 hi;
    Mat matrix;
    Model *model;
    unsigned int i, k;

    func_00110170(*(int *)(o + 0x2c));
    func_00110060(*(int *)(o + 0x2c), &matrix);
    lo.x = 3.402823466e+38f;
    lo.y = 3.402823466e+38f;
    lo.z = 3.402823466e+38f;
    hi.x = -3.402823466e+38f;
    hi.y = -3.402823466e+38f;
    hi.z = -3.402823466e+38f;
    func_0009BDB0(*(int *)(o + 0x2c), (float *)&lo, (float *)&hi, (undefined4)&matrix);
    switch (*(unsigned char *)(o + 0x14)) {
    case 2:
    case 4:
        model = *(Model **)(o + 0x1c);
        for (i = 0; i < model->count; i++) {
            if (model->boxes[i].type == 3) {
                corner.w = 1.0f;
                for (k = 0; k < 8; k++) {
                    if (k & 1)
                        corner.x = model->boxes[i].extent[0] + model->boxes[i].center[0];
                    else
                        corner.x = model->boxes[i].center[0] - model->boxes[i].extent[0];
                    if (k & 2)
                        corner.y = model->boxes[i].extent[1] + model->boxes[i].center[1];
                    else
                        corner.y = model->boxes[i].center[1] - model->boxes[i].extent[1];
                    if (k & 4)
                        corner.z = model->boxes[i].extent[2] + model->boxes[i].center[2];
                    else
                        corner.z = model->boxes[i].center[2] - model->boxes[i].extent[2];
                    func_0012F7A0(&corner, &model->boxes[i]);
                    if (hi.x < corner.x)
                        hi.x = corner.x;
                    if (hi.y < corner.y)
                        hi.y = corner.y;
                    if (hi.z < corner.z)
                        hi.z = corner.z;
                    if (lo.x > corner.x)
                        lo.x = corner.x;
                    if (lo.y > corner.y)
                        lo.y = corner.y;
                    if (lo.z > corner.z)
                        lo.z = corner.z;
                }
            }
        }
        break;
    }
    if (lo.x > hi.x) { lo.x = 0.0f; hi.x = 0.0f; }
    if (lo.y > hi.y) { lo.y = 0.0f; hi.y = 0.0f; }
    if (lo.z > hi.z) { lo.z = 0.0f; hi.z = 0.0f; }
    vec3_add(o + 0x40, &lo, &hi);
    func_0012ECA0(o + 0x40, 0.5f);
    vec3_sub(o + 0x30, &hi, &lo);
    func_0012ECA0(o + 0x30, 0.5f);
    if (*(char *)(o + 0x14) != 0)
        func_0006B5A0(o, &D_001D3CC4);
    *(float *)(o + 0x50) = vec3_length(o + 0x30);
}
