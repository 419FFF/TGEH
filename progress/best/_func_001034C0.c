/* _func_001034C0: the closest attempt so far, 95.5% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_001034C0.cpp */

void _func_001034C0(int* source, int queued)
{
    extern unsigned char D_001E5EC9;
    extern int D_00324D28, D_00324D2C, D_00324EA4;
    extern char D_00324BF4, D_00324BDC;
    extern char (*D_00324EA8)(int*);
    extern float D_001D27B8, D_001D27B0, D_00324D30, D_001D6C2C;
    void _func_0011C3B0(...);
    void _func_00101990(int*, int, bool);
    float _func_00131760();
    void _func_00103350(int*);
    char _func_00102810(int*);
    void _func_00102870(int*);
    float _func_001019D0(int*);
    void _func_00102E80(int*);
    void _func_00102A80(int*);
    char _func_00103130(int*);
    void _func_00102A20(int*);
    void _func_00128920(int, int);
    void _func_00128960(int, int);
    int _func_00131310();
    float _func_001314B0(float, float);
    void _func_00102020(int*, int, int);
    void _func_00102070(int*, int, float);
    void _func_00128A80(int, int, int);

    if (D_001E5EC9 == 0)
        return;
    int mode = D_00324D28;
    char* info = (char*)source[0x1e];
    int zero = 0;
    if (info) {
        bool global = ((SoundBits*)(info + 0x32))->b6;
        if (global && (mode == 1 || mode == 2))
            return;
    }
    if (D_00324EA8 && D_00324EA8(source))
        return;
    int one = 0x3f800000;
    source[0x2b] = one;
    source[0x27] = one;
    source[0x2c] = zero;
    unsigned char* flags = (unsigned char*)source + 0xb6;
    if ((char)queued) {
        if (source[0x23] || source[0x22])
            return;
        *flags &= ~2;
        source[0x2a] = zero;
        source[0x38] = D_00324D2C;
        _func_0011C3B0(&D_00324BF4, source + 0x22, source);
        D_00324EA4 += 1;
        return;
    }
    register int parent = source[0x1f];
    *(unsigned short*)flags &= ~4;
    if (parent)
        _func_00101990(source, 4, ~*(unsigned char*)(*(int*)(parent + 0x2c) + 0x20) & 1);
    unsigned short state = *(unsigned short*)flags;
    bool playing = state >> 3 & 1;
    bool ready = state >> 2 & 1;
    if (!playing && !ready)
        return;
    source[0x2a] = one;
    if (_func_00131760() < *(float*)(source[0x1e] + 0x88))
        return;
    _func_00103350(source);
    if (!_func_00102810(source))
        return;
    info = (char*)source[0x1e];
    if (!((SoundBits*)(info + 0x32))->b1 && !((double)D_001D27B8 != D_00324D30))
        return;
    if (!((SoundBits*)(info + 0x32))->b0 && !((double)D_001D27B0 != D_00324D30))
        return;
    _func_00102870(source);
    if (_func_001019D0(source) >= *(float*)(source[0x1e] + 0x38))
        return;
    _func_00102E80(source);
    if (!source[0x2e]) {
        float loudness = _func_001019D0(source);
        int* node = *(int**)(source[0x1e] + 8);
        int* selected = 0;
        while (node) {
            int* other = (int*)node[1];
            if (other[0x2e]) {
                _func_00102A80(other);
                unsigned short otherFlags = *(unsigned short*)((char*)other + 0xb6);
                bool busy = otherFlags >> 5 & 1;
                bool paused = otherFlags >> 4 & 1;
                if (!busy && !paused) {
                    if (_func_00103130(other)) {
                        selected = other;
                        break;
                    }
                    float volume = _func_001019D0(other);
                    if (volume > loudness) {
                        loudness = volume;
                        selected = other;
                    }
                }
            }
            node = (int*)*node;
        }
        if (!selected)
            return;
        _func_00102E80(selected);
        source[0x2e] = selected[0x2e];
        selected[0x2e] = 0;
        int* previous = selected + 0x2f;
        int offset = (char*)source - (char*)selected;
        for (int n = 4; n; --n) {
            *(int*)((char*)previous + offset) = *previous;
            *previous++ = 0;
        }
        unsigned char* selectedFlags = (unsigned char*)selected + 0xb6;
        bool old = *flags >> 4 & 1;
        _func_00101990(source, 0x10, *selectedFlags >> 4 & 1);
        _func_00101990(selected, 0x10, old);
        old = *flags >> 5 & 1;
        _func_00101990(source, 0x20, *selectedFlags >> 5 & 1);
        _func_00101990(selected, 0x20, old);
        one = 0x3f800000;
    }
    source[0x38] = D_00324D2C;
    _func_00103350(source);
    _func_00102A80(source);
    state = *(unsigned short*)flags;
    bool busy = state >> 5 & 1;
    bool paused = state >> 4 & 1;
    if (busy | paused)
        return;
    _func_00102A20(source);
    unsigned controller = source[0x21];
    if (controller) {
        if ((double)D_001D27B8 != *(float*)(controller + 0x320) &&
            (*(unsigned char*)(source[0x1e] + 0x32) >> 2 & 1))
            _func_00128920(source[0x2e], 1);
        else
            _func_00128920(source[0x2e], 0);
    }
    _func_00128960(source[0x2e], 0);
    if (!((double)D_001D27B8 != *(float*)(source + 0x33)))
        return;
    if (*(unsigned char*)(source[0x1e] + 0x30) > 1) {
        int key = _func_00131310() & 0xfff;
        int slot = key % (*(unsigned char*)(source[0x1e] + 0x30) - 1);
        int handle = source[0x2f + slot];
        source[0x2f + slot] = source[0x2e];
        source[0x2e] = handle;
        float gain = *(float*)(source + 0x34 + slot);
        source[0x34 + slot] = source[0x33];
        *(float*)(source + 0x33) = gain;
    }
    info = (char*)source[0x1e];
    *(float*)(source + 0x2c) = _func_001314B0(2.0f, (_func_00131760() * *(float*)(info + 0x68) + *(float*)(info + 0x64)) * D_001D6C2C) * *(float*)(source + 0x33);
    source[0x29] = one;
    _func_00102020(source, 1, source[0x25]);
    _func_00102070(source, 1, *(float*)(source + 0x26) * *(float*)(source + 0x2c) * *(float*)(source + 0x27));
    _func_00128A80(source[0x2e], 0, one);
    _func_0011C3B0(&D_00324BDC, source + 0x22, source);
}
