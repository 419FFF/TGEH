/* 11 functions from 0x000863E0 to 0x000872FC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

struct Matrix_000863E0 { __declspec(align(16)) float m[16]; };
struct Vec3_000863E0 { float x, y, z; };
struct Vec2_000863E0 { float u, v; };
struct Mesh_000863E0 { int *data; int unk4; unsigned int count; int unkC; int unk10; Vec3_000863E0 *verts; };
struct Model_000863E0 { char unk0[0xf8]; Mesh_000863E0 *mesh; int unkFC; int unk100; int unk104; float *heights; Vec2_000863E0 *uv; int unk110; int texture; };
static Model_000863E0 *_D_002FDDBC;
static int _D_002FDDC4, _D_002FDDC8;
extern int _D_00313B60;
static float _D_002FDDD0, _D_002FDDD4;
extern Vec3_000863E0 g_vertex_x;
void render_disable_lights(void);
void _func_0012F120(float *);
void _func_001364D0(float *);
void node_get_front_matrix(int, char **);
int pack_argb(float, float, float, float);
void render_apply_material(int *);
void _func_001378E0(int, int);
int _func_00136F80(char *, int);
int floor_float_to_int(float);
void flush_vertex(void);
void _func_00137A60(int);
void _func_00137A90(float, float);
void end_vertex_batch(void);

static __forceinline void vertex_000863E0(const Vec3_000863E0 *pos, int color, float u, float v)
{
    flush_vertex();
    g_vertex_x = *pos;
    _func_00137A60(color);
    _func_00137A90(u, v);
}

extern float g_vertex_y, g_vertex_z;
static __forceinline void vert_000863E0(const Vec3_000863E0 &pos, int color, float u, float v)
{
    flush_vertex();
    *(float *)&g_vertex_x = pos.x;
    g_vertex_y = pos.y;
    g_vertex_z = pos.z;
    _func_00137A60(color);
    _func_00137A90(u, v);
}

void func_000863E0(Model_000863E0 *model)
{
    Matrix_000863E0 world;
    char *node;
    int opts[21];
    _D_002FDDBC = model;
    model->unkFC = _D_002FDDC4;
    model->unk104 = _D_002FDDC8;
    render_disable_lights();
    _func_0012F120(world.m);
    _func_001364D0(world.m);
    node_get_front_matrix(_D_00313B60, &node);
    int color = pack_argb(0.0f, 0.0f, 0.0f, 1.0f);
    Vec3_000863E0 *verts = _D_002FDDBC->mesh->verts;
    memset(opts, 0, sizeof(opts));
    opts[0] = 1;
    opts[1] = 0;
    opts[2] = _D_002FDDBC->texture;
    opts[3] = 0;
    opts[6] = 0;
    opts[7] = 0;
    opts[10] = 1;
    opts[11] = 0;
    opts[12] = 0;
    opts[18] = 0;
    opts[17] = 1;
    opts[19] = 2;
    render_apply_material(opts);
    _func_001378E0(3, 7);
    unsigned int i, j;
    int n;
    unsigned int k;
    for (i = 0; i < _D_002FDDBC->mesh->count; i++) {
        int lod = _func_00136F80(node + 0x30, i);
        for (j = 0; j < (unsigned int)_D_002FDDBC->mesh->data[i * 12 + lod + 11]; j++) {
            n = ((unsigned short *)_D_002FDDBC->mesh->data[i * 12 + lod + 10])[j];
            _D_002FDDBC->heights[n] = _D_002FDDBC->mesh->verts[n].y;
        }
        unsigned int tris = (unsigned int)_D_002FDDBC->mesh->data[i * 12 + lod + 9] / 3;
        unsigned short *p = (unsigned short *)_D_002FDDBC->mesh->data[i * 12 + lod + 8];
        for (k = 0; k < tris; k++) {
            unsigned short a = *p++;
            unsigned short b = *p++;
            unsigned short c = *p++;
            float ax = _D_002FDDD0 + _D_002FDDBC->uv[a].u;
            float ay = _D_002FDDD4 + _D_002FDDBC->uv[a].v;
            float bx = _D_002FDDD0 + _D_002FDDBC->uv[b].u;
            float by = _D_002FDDD4 + _D_002FDDBC->uv[b].v;
            float cx = _D_002FDDD0 + _D_002FDDBC->uv[c].u;
            float cy = _D_002FDDD4 + _D_002FDDBC->uv[c].v;
            float fx = (float)floor_float_to_int(ax);
            float fy = (float)floor_float_to_int(ay);
            vert_000863E0(verts[a], color, ax - fx, ay - fy);
            vert_000863E0(verts[b], color, bx - fx, by - fy);
            vert_000863E0(verts[c], color, cx - fx, cy - fy);
        }
    }
    end_vertex_batch();
    opts[10] = 1;
    opts[11] = 1;
    render_apply_material(opts);
    _func_001378E0(3, 7);
    for (i = 0; i < _D_002FDDBC->mesh->count; i++) {
        k = _func_00136F80(node + 0x30, i);
        for (j = 0; j < (unsigned int)_D_002FDDBC->mesh->data[i * 12 + k + 11]; j++) {
            n = ((unsigned short *)_D_002FDDBC->mesh->data[i * 12 + k + 10])[j];
            _D_002FDDBC->heights[n] = _D_002FDDBC->mesh->verts[n].y;
        }
        unsigned int tris = (unsigned int)_D_002FDDBC->mesh->data[i * 12 + k + 9] / 3;
        unsigned short *p = (unsigned short *)_D_002FDDBC->mesh->data[i * 12 + k + 8];
        for (k = 0; k < tris; k++) {
            unsigned short a = *p++;
            unsigned short b = *p++;
            unsigned short c = *p++;
            float ax = _D_002FDDBC->uv[a].u * 0.5f + (_D_002FDDD4 + 0.5f);
            float ay = _D_002FDDBC->uv[a].v * 0.5f + (_D_002FDDD0 + 0.5f);
            float bx = _D_002FDDBC->uv[b].u * 0.5f + (_D_002FDDD4 + 0.5f);
            float by = _D_002FDDBC->uv[b].v * 0.5f + (_D_002FDDD0 + 0.5f);
            float cx = _D_002FDDBC->uv[c].u * 0.5f + (_D_002FDDD4 + 0.5f);
            float cy = _D_002FDDBC->uv[c].v * 0.5f + (_D_002FDDD0 + 0.5f);
            float fx = (float)floor_float_to_int(ax);
            float fy = (float)floor_float_to_int(ay);
            vert_000863E0(verts[a], color, ax - fx, ay - fy);
            vert_000863E0(verts[b], color, bx - fx, by - fy);
            vert_000863E0(verts[c], color, cx - fx, cy - fy);
        }
    }
    end_vertex_batch();
}
