#pragma once

struct ExplosionSlot {
    int mesh;
    int system;
    unsigned int lastUsed;
    int active;
};

enum {
    EXPLOSION_SLOT_COUNT = 5,
    EXPLOSION_PARTICLE_COUNT = 30,
    EXPLOSION_PARTICLE_SIZE = 0x58,
    PARTICLE_MESH_CONFIG_WORDS = 61,
    PARTICLE_MESH_COUNT = 57,
    PARTICLE_MESH_STRIDE = 59
};
