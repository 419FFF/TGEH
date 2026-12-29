#ifndef SCREEN_TINT_H
#define SCREEN_TINT_H

enum {
    TintBlendZero = 0,
    TintBlendSourceColor = 2,
    TintDepthAlways = 6
};

struct TintRenderState {
    int colorMode, alphaMode;
    int textures[4], textureOptions[4];
    int sourceBlend, destinationBlend;
    int alphaTest;
    int unk_0x34[4];
    int depthWrite, depthCompare, cullMode;
    float unk_0x50;
};

#endif
