/* _func_0001A980: the closest attempt so far, 99.9% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_0001A000.cpp */

unsigned int* func_0001A980(unsigned int *source)
{
    struct Obj { unsigned int words[68]; };
    struct Point { char pad0[8]; float x, y, z; char pad14[0x58 - 0x14]; };
    struct Cloth { char pad0[0x50]; Point *points; };
    struct Desc { int unk0, unk4, unk8; char padC[0x18 - 0xC]; int unk18; char pad1C[0x28 - 0x1C]; int unk28, unk2C, unk30; char pad34[0x44 - 0x34]; int unk44, unk48, unk4C, unk50; };
    struct Vec4 { float x, y, z, w; };
    char *func_00116A90(int, int, int);
    void *func_0009C7A0(void *, const char *, int);
    Cloth *func_000655D0(unsigned int, unsigned int, float, float);
    void func_00065C60(Cloth *, float), func_00065D10(Cloth *, float, float), func_00065D30(Cloth *, float, float), func_00065D50(Cloth *, float, float);
    void func_00065D70(Cloth *, int), func_00065D90(Cloth *, float, float, float), func_00065CC0(Cloth *, unsigned int, int, float);
    void func_000688D0();
    int func_0011BF40(const char *, int), func_0011BDD0(int, int);
    void func_00065E10(Cloth *, Vec4 *, float *), func_00065DB0(Cloth *, float, float *);
    int func_00065EC0(const char *, Cloth *, Desc *);
    void func_00012D60(void *, int);
    extern char D_001D2E10, D_001D2E04, D_001D2DFC, D_001D2DF4, D_001D2DE8, D_001D2DDC, D_001D2DD4;
    unsigned int w, h, x, y;
    float xsize, ysize, crimp;
    Desc desc;
    Vec4 normal;

    unsigned int *obj = (unsigned int *)func_00116A90(0x120, 1, 1);
    *(Obj *)obj = *(Obj *)source;
    ((char *)obj)[0x12] = 2;
    w = (unsigned int)*(float *)func_0009C7A0(obj, &D_001D2E10, 0);
    h = (unsigned int)*(float *)func_0009C7A0(obj, &D_001D2E04, 0);
    xsize = *(float *)func_0009C7A0(obj, &D_001D2DFC, 0);
    ysize = *(float *)func_0009C7A0(obj, &D_001D2DF4, 0);
    crimp = *(float *)func_0009C7A0(obj, &D_001D2DE8, 0);
    Cloth *cloth = func_000655D0(w, h, xsize, ysize);
    func_00065C60(cloth, 1.0f);
    func_00065D10(cloth, 1000.0f, 1.0f);
    func_00065D30(cloth, 1000.0f, 1.0f);
    func_00065D50(cloth, 100.0f, 1.0f);
    func_00065D70(cloth, 0x29);
    func_00065D90(cloth, 0.0f, -980.0f, 0.0f);
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            unsigned int i = y * w + x;

            cloth->points[i].x = (float)x * crimp / (float)(w - 1) - crimp * 0.5f;
            cloth->points[i].y = (float)y * ysize / (float)(h - 1);
            cloth->points[i].z = 0.0f;
            if (y == 0 && !(x & 3))
                func_00065CC0(cloth, i, 0, 0.0f);
        }
    }
    ((Cloth **)obj)[0x44] = cloth;
    func_000688D0();
    obj[0x45] = func_0011BF40(*(const char **)func_0009C7A0(obj, &D_001D2DDC, 0), 0);
    func_000688D0();
    memset(&desc, 0, sizeof(desc));
    desc.unk0 = 1;
    desc.unk4 = 1;
    desc.unk8 = func_0011BDD0(obj[0x45], 0);
    desc.unk18 = 3;
    desc.unk28 = 4;
    desc.unk2C = 5;
    desc.unk30 = 0;
    desc.unk48 = 0;
    desc.unk44 = 0;
    desc.unk4C = 2;
    normal.x = 0.0f;
    normal.y = 0.0f;
    normal.z = -1.0f;
    normal.w = 0.0f;
    func_00065E10(cloth, &normal, &cloth->points[0].x);
    func_00065DB0(cloth, 50.0f, &cloth->points[0].x);
    obj[11] = func_00065EC0(&D_001D2DD4, cloth, &desc);
    func_00012D60(obj, 7);
    return obj;
}
