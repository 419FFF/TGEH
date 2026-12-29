#pragma once

enum MeshBlendFactor {
    MESH_BLEND_ZERO = 0,
    MESH_BLEND_ONE = 1,
    MESH_BLEND_SRC_COLOUR = 2,
    MESH_BLEND_INV_SRC_COLOUR = 3,
    MESH_BLEND_SRC_ALPHA = 4,
    MESH_BLEND_INV_SRC_ALPHA = 5,
    MESH_BLEND_DEST_COLOUR = 6,
    MESH_BLEND_INV_DEST_COLOUR = 7
};

struct ParsedSurface {
    char unk_0x00[0x28];
    MeshBlendFactor srcBlend;
    MeshBlendFactor destBlend;
    int blendFlag;
    float unk_0x34[4];
    int opaque;
};

struct MeshParser {
    char unk_0x00[0xb0];
    ParsedSurface *surface;
};
