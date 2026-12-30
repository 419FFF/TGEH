#ifndef RENDER_MESH_H
#define RENDER_MESH_H

#include "common.h"

enum MeshFlags {
  MESH_SKINNED = 0x20000,
  MESH_BLEND_STREAMS = 0x40000
};

enum { MESH_TRIANGLE_LIST = 5 };

struct SkinBatch {
  int triangleCount;
  u32 matrixCount;
  u8 matrixIndices[48];
};

struct RenderMesh {
  char kind;
  char pad[3];
  int customVertexShader;
  void (__cdecl *setupShader)(RenderMesh *, int);
  int shaderData;
  u32 indexCount;
  char *indexData;
  u32 flags;
  int *material;
  u32 batchCount;
  char *batches;
  u16 blendCount;
  u16 indices[4];
  u16 unk_0x32;
  float weights[4];
  int blendBuffers;
  u16 vertexCount;
  u32 streamCount;
  struct VertexStream *streams;
};

#endif
