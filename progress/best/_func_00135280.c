/* _func_00135280: the closest attempt so far, 90.5% match, by codex-gpt-6.2-sol-medium-1; it belongs in src/auto/text_00135260.cpp */

int* func_00135280(unsigned* desc)
{
    extern int D_00331DB4, D_003326AC;
    int func_00127CA0(unsigned*);
    unsigned func_00127B10(TextureFormatHeader);
    int* func_00116A90(unsigned, int, int);
    void func_00116FB0(void*);
    int __stdcall func_0010C49A(int, int, int, int);
    void __stdcall func_00164A0A(int, int*, int);
    void __stdcall func_0014E060(int*, int);
    void func_00133CF0(unsigned, unsigned, unsigned, int, int*, int);
    void __stdcall func_00165A09(const void*, int, int, void*, unsigned, unsigned, int, unsigned);
    int __stdcall func_0014E340(int*, unsigned);
    void __stdcall func_0014E250(int, int, void*, int);
    void __stdcall func_0014DF80(int);
    void* __stdcall func_0014E470(int*, int);

    bool convert = false;
    bool compressed = false;
    ++D_00331DB4;
    int payload = func_00127CA0(desc);
    bool palette = (desc[0] >> 5) & 1;
    if (palette) payload += 0x480;
    else payload += 0x80;
    int* texture = func_00116A90(payload, 0x80, 1);
    memset(texture, 0, 0x80);
    unsigned bits;
    if (desc[0] & 1) {
        texture[3] = 0xc;
        bits = 4;
        compressed = true;
    } else if (desc[0] & 4) {
        texture[3] = 0xe;
        bits = 8;
        compressed = true;
    } else {
        convert = true;
        if (desc[0] & 0x20) {
            texture[3] = 0xb;
            bits = 8;
        } else {
            unsigned width = desc[9];
            if (width != 1024 && width != 512 && width != 256 && width != 128 &&
                width != 64 && width != 32 && width != 16 && width != 8) convert = false;
            unsigned height = desc[10];
            if (height != 1024 && height != 512 && height != 256 && height != 128 &&
                height != 64 && height != 32 && height != 16 && height != 8) convert = false;
            switch (func_00127B10(*(TextureFormatHeader*)desc)) {
            case 4:
                if (desc[7]) {
                    bits = 32;
                    texture[3] = convert ? 6 : 18;
                } else {
                    bits = 32;
                    texture[3] = convert ? 7 : 30;
                }
                break;
            case 2:
                bits = 16;
                if (desc[7]) texture[3] = convert ? 4 : 29;
                else texture[3] = convert ? 5 : 17;
                break;
            }
        }
    }

    RtlEnterCriticalSection(&D_003326AC);
    unsigned char mipCount = 1;
    if (convert || compressed) mipCount = (unsigned char)desc[11];
    unsigned levels = mipCount;
    if (palette) {
        int memory = (int)texture + 0x80;
        func_00133CF0(desc[9], desc[10], levels, texture[3], texture, memory + 0x400);
        int* object = texture + 18;
        if (!memory) memory = func_0010C49A(0x400, -1, 0x1000, 0x404);
        func_00164A0A(0, object, 0);
        func_0014E060(object, memory);
    } else {
        func_00133CF0(desc[9], desc[10], levels, texture[3], texture, (int)texture + 0x80);
    }

    unsigned width = desc[9], height = desc[10];
    char* pixels = (char*)desc[12];
    char* scratch;
    if (convert) scratch = (char*)func_00116A90((height * width * bits) >> 3, 0x10, 1);
    for (unsigned level = 0; level < levels; ++level) {
        char* source;
        if (convert) {
            func_00165A09(pixels, 0, 0, scratch, width, height, 0, bits >> 3);
            source = scratch;
        } else {
            source = pixels;
        }
        int surface = func_0014E340(texture + 8, level);
        int locked[2];
        func_0014E250(surface, 0, locked, 0);
        int pitch;
        unsigned rowSize;
        if (compressed) {
            pitch = locked[0] / 4;
            rowSize = width < 4 ? 1 : (width * bits) >> 3;
        } else {
            pitch = locked[0];
            rowSize = (width * bits) >> 3;
        }
        char* dest = (char*)locked[1];
        for (unsigned row = 0; row < height; ++row) {
            memcpy(dest, source, rowSize);
            source += rowSize;
            dest += pitch;
        }
        func_0014DF80(surface);
        pixels += rowSize * height;
        width >>= 1;
        height >>= 1;
    }
    if (desc[14]) {
        void* table = func_0014E470(texture + 18, 0);
        memcpy(table, (void*)desc[14], 0x400);
    }
    if (convert) func_00116FB0(scratch);
    RtlLeaveCriticalSection(&D_003326AC);
    texture[1] = desc[10];
    unsigned originalWidth = desc[9];
    texture[5] = 2;
    texture[7] = 2;
    texture[6] = 2;
    texture[0] = originalWidth;
    return texture;
}
