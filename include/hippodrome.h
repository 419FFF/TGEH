#ifndef HIPPODROME_H
#define HIPPODROME_H

enum HippodromeState {
    HIPPODROME_IDLE = 0,
    HIPPODROME_RETURNED = 2
};

struct HippodromeRacer {
    int kartObject;
    char unk_0x04[0x1f0 - 4];
};

struct HippodromeArea {
    char unk_0x00[0xe0];
    int *rootNode;
    char unk_0xe4[0x308 - 0xe4];
    char unk_0x308;
};

#endif
