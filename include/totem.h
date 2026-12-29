#pragma once

enum TotemSegmentState {
    TOTEM_REMOVED = 3,
    TOTEM_FALLING = 4
};

struct __declspec(align(16)) TotemMatrix {
    float basis[12];
    float x, y, z, w;
};

struct TotemSegment {
    int unk0;
    int node;
    char pad8[0x134];
    float targetY;
    char pad140[4];
    int state;
    char pad148[0xc];
    char active;
    char pad155[0xb];
};

struct TotemRow {
    volatile int current;
    char pad4[0x10];
    volatile int saved;
    char pad18[0x24];
};

struct TotemState {
    char pad0[0x10];
    TotemSegment segments[3];
    char pad430[0x1150];
    TotemRow rows[3];
    char pad1634[0x26c];
    int effectOwner;
    char pad18a4[0xf0c];
    int currentSegment;
};
