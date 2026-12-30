#pragma once

struct NodeChildLink {
    int node;
    unsigned short unk4;
    unsigned char flags;
    unsigned char unk7;
    int unk8;
    NodeChildLink *next;
};

struct NodeHierarchy {
    char unk0[0x22];
    unsigned char type;
    char unk23[5];
    NodeChildLink *children;
};

enum { NODE_CHILD_SKIP_BOUNDS = 8, NODE_CALLBACK_STRIDE = 0x1c };
