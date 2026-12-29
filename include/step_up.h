#pragma once

struct StepUpVector {
    int x, y, z;
    void Set(int a, int b, int c) { x = a; y = b; z = c; }
};

struct StepUpMatrix {
    float basis[12];
    StepUpVector pos;
    float w;
};

struct StepUpState {
    char unk_0x00[0x10];
    StepUpMatrix transform;
    char unk_0x50[0x156];
    char requestLastFrame;
    char unk_0x1a7[0x169];
    int phase;
    char unk_0x314[0xc];
    StepUpMatrix startTransform;
    StepUpVector displacement;
    char alpha;
    char unk_0x36d[3];
    StepUpVector startPosition;
    char useLastFrame;
    char unk_0x37d[0x93];
    StepUpMatrix targetTransform;
};
