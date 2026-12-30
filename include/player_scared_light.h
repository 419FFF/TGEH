#ifndef PLAYER_SCARED_LIGHT_H
#define PLAYER_SCARED_LIGHT_H

enum { SCARED_LIGHT_MASK = 8 };

struct ScaredLightParams {
    float type;
    float red, green, blue, alpha;
    float unk_14;
    float intensity;
    float innerCone, outerCone;
};

struct PlayerMeshMaterial {
    char unk_00[0x10];
    int unk_10;
    char unk_14[0x50];
};

struct PlayerMeshNode {
    char unk_00[0x22];
    unsigned char type;
    char unk_23[0x105];
    unsigned int materialCount;
    PlayerMeshMaterial *materials;
};

struct PlayerChildLink {
    PlayerMeshNode *node;
    char unk_04[8];
    PlayerChildLink *next;
};

struct PlayerModelNode {
    char unk_00[0x28];
    PlayerChildLink *children;
};

struct PlayerModelOwner {
    char unk_00[0x2c];
    PlayerModelNode *model;
};

#endif
