#ifndef SCRATCHBRIDE_REPEL_H
#define SCRATCHBRIDE_REPEL_H

struct ScratchbrideRepel {
    float strength;
    char unk_04[0xd9c];
    float right[4];
    float up[4];
    float forward[4];
    float origin[4];
};

enum { SCRATCHBRIDE_AFTER_REPEL = 0x11 };

#endif
