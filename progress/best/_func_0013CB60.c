/* _func_0013CB60: the closest attempt so far, 99.9% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_0013CB60.cpp */

static __declspec(noinline) void func_0013CB60(float left, float right, int *pad = 0) {
    struct { unsigned long dwStatus; void *hEvent; unsigned char Reserved[58]; unsigned short wLeft; unsigned short wRight; } feedback;
    if (pad && pad[0x1e]) {
        if (left < D_001D27B8) left = 0.0f; else if (left > D_001D27B0) left = 1.0f;
        if (right < D_001D27B8) right = 0.0f; else if (right > D_001D27B0) right = 1.0f;
        feedback.dwStatus = 0;
        feedback.hEvent = (void *)func_00109BBE(0, 0, 0, 0);
        feedback.wLeft = (unsigned short)(left * 65535.0f);
        feedback.wRight = (unsigned short)(right * 65535.0f);
        if (func_001CD3AF(pad[0x1e], &feedback) != 0x48f)
            func_00109CF3((int)feedback.hEvent, -1);
    }
}
