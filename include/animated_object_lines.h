#ifndef ANIMATED_OBJECT_LINES_H
#define ANIMATED_OBJECT_LINES_H

enum {
    MaxAnimatedObjectLines = 50,
    LineListPrimitive = 1,
    HalfIntensityBits = 0x3f000000
};

struct ObjectLineColor {
    int r, g, b, a;

    void set(int bits) { r = bits; g = bits; b = bits; a = bits; }
};

struct ObjectLineVertex {
    int position[4];
    int normal[4];
    ObjectLineColor color;
    int texCoord[2];
    int unk_0x38[10];
};

struct AnimatedObjectLine {
    ObjectLineVertex v[2];
};

struct AnimatedLineState {
    int mode;
    char unk_0x04[0x2ac];
    int transform[16];
};

struct AnimatedLineObject {
    char unk_0x00[0x2c];
    int node;
    char unk_0x30[0xb8];
    int endpoint[4];
    char unk_0xf8[0x18];
    AnimatedLineState *state;
};

#endif
