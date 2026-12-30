#ifndef OBJECT_LIGHT_H
#define OBJECT_LIGHT_H

struct LightObject {
    char unk_00[0x12];
    unsigned char kind;
    char unk_13[0x19];
    unsigned int light;
    char unk_30[0xe0];
};

struct ObjectLightParams {
    int type;
    float colour[3];
    int unk_10;
    int decayRate;
    float intensity;
    float innerCone;
    float outerCone;
};

enum { OBJECT_KIND_LIGHT = 8 };
#endif
