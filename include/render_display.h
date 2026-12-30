#pragma once

struct RenderDisplayOptions {
    bool windowed;
    int width, height;
    int bitsPerPixel;
    unsigned backBufferCount;
    int samples;
    int swapInterval;
};

struct XboxPresentParameters {
    int backBufferWidth, backBufferHeight, backBufferFormat;
    unsigned backBufferCount;
    int multiSampleType, swapEffect;
    void *deviceWindow;
    int windowed, enableAutoDepthStencil, autoDepthStencilFormat;
    unsigned flags, refreshRate, presentationInterval;
    void *backBuffers[3];
    void *depthStencil;
};

enum XboxVideoSetting {
    VIDEO_STANDARD_PAL_I = 3,
    VIDEO_FLAG_PAL_60 = 0x40,
    VIDEO_SD_WIDTH = 640,
    VIDEO_SD_HEIGHT = 480,
    XBOX_SWAP_FLIP = 2,
    XBOX_FMT_R5G6B5 = 5,
    XBOX_FMT_X8R8G8B8 = 6,
    XBOX_FMT_D24S8 = 0x2a,
    XBOX_FMT_D16 = 0x2c,
    XBOX_SAMPLE_NONE = 0x11,
    XBOX_MULTISAMPLE_2_LINEAR = 0x1121,
    XBOX_MULTISAMPLE_4_LINEAR = 0x1222,
    XBOX_SUPERSAMPLE_9_GAUSSIAN = 0x2233
};

const unsigned XBOX_PRESENT_IMMEDIATE = 0x80000000u;
