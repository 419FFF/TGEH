#pragma once

struct AirshipShotSource {
    char unk_0x00[0x2c];
    int node;
};

struct RenderMaterialDesc {
    int colorMode, alphaMode;
    int textures[4], textureOptions[4];
    int srcBlend, dstBlend;
    int unk_0x30[5];
    int unk_0x44, unk_0x48, cullMode;
    float unk_0x50;
};

enum { AIRSHIP_SHOT_INACTIVE = -1, AIRSHIP_SHOT_SIDES = 6 };
