#pragma once

struct NodeChildLink {
    int node;
    unsigned short unk4;
    union {
        unsigned char flags;
        unsigned short linkFlags;
    };
    int unk8;
    NodeChildLink *next;
};

struct NodeHierarchy {
    char unk0[0x20];
    unsigned short flags;
    unsigned char type;
    unsigned char frontMatrixIndex;
    int traversalStamp;
    NodeChildLink *children;
    NodeChildLink *parents;
    NodeChildLink *connections;
    NodeChildLink *attachments;
};

struct __declspec(align(16)) NodeRenderMatrix {
    float m[4][4];
};

typedef void (*NodeRenderCallback)(int, void *, int);
typedef void (*NodePostRenderCallback)(int);

enum {
    NODE_CHILD_INHERIT_MATRIX = 1,
    NODE_CHILD_SKIP_BOUNDS = 8,
    NODE_LINK_DISABLED = 0x10,
    NODE_CALLBACK_STRIDE = 0x1c
};

enum {
    NODE_DISABLED = 1,
    NODE_CULL_BOX = 4,
    NODE_SKIP_RENDER = 0x200,
    NODE_CULL_SPHERE = 0x800
};
