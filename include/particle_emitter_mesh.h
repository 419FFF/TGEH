#ifndef PARTICLE_EMITTER_MESH_H
#define PARTICLE_EMITTER_MESH_H

struct ParticleEmitterMesh {
    unsigned positionCount;
    float *positions;
    unsigned velocityCount;
    float *velocities;
    unsigned colorCount;
    float *colors;
    unsigned sizeCount;
    float *sizes;
    unsigned uvCount;
    float *uvs;
};
enum { BUBBLE_VELOCITY_COUNT = 10 };

#endif
