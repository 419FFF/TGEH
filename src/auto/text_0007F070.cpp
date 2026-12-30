/* 9 functions from 0x0007E720 to 0x0007F4B4, found by Ghidra. */
#include "common.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "ghidra.h"

struct V3_7ED60 { float x, y, z; };

#pragma optimize("y", on)

#pragma optimize("", on)

void func_0007F070(void)
{
  extern int D_002FB3E8[];
  extern char D_001D6720[];
  extern int D_001D670C, D_001D6710, D_001D6714, D_001D6718, D_001D671C;
  int particle_mesh_create(...);
  extern char D_001D6700, D_001D66F0;
  int node_link(...);
  extern int g_sceneRootNode, D_002FB98C;
  int b[0x3d];
  int a[0x3d];
  int *p;
  int i;
  for (i = 0; i < 0x168; i++) D_002FB3E8[i] = 0;
  for (i = 0; i < 0x3d; i++) a[i] = 0;
  a[0x3a] = 0; a[0x39] = 0x10;
  for (i = 0; i < 0x17; i++) ((char *)a)[i] = D_001D6720[i];
  for (i = 0; i < 0x3d; i++) b[i] = 0;
  b[0x39] = 0x10; b[0] = D_001D670C; b[1] = D_001D6710; b[0x3a] = 0; b[2] = D_001D6714; b[3] = D_001D6718; b[4] = D_001D671C;
  p = &D_002FB3E8[1];
  do {
    p[-1] = particle_mesh_create(&D_001D6700, a);
    *(int *)(p[-1] + 0xf4) = 2;
    *(int *)(p[-1] + 0xf8) = 2;
    *(int *)(p[-1] + 0x11c) = 1;
    *(int *)(p[-1] + 0x120) = 1;
    *(int *)(p[-1] + 0x10c) = 3;
    p[0] = particle_mesh_create(&D_001D66F0, b);
    *(int *)(p[0] + 0xf4) = 2;
    *(int *)(p[0] + 0xf8) = 2;
    *(int *)(p[0] + 0x11c) = 4;
    *(int *)(p[0] + 0x120) = 5;
    *(int *)(p[0] + 0x10c) = 3;
    node_link(g_sceneRootNode, p[-1], 8);
    node_link(g_sceneRootNode, p[0], 8);
    p += 0xb4;
  } while ((int)p < (int)&D_002FB98C);
}

void func_0007F1F0(void) { int func_00110760(...); extern int D_002FB3EC,D_002FB98C; int *p=&D_002FB3EC; do { func_00110760(p[-1]);func_00110760(p[0]);p+=0xb4; } while((int)p<(int)&D_002FB98C);}

// Advances the two spark effects in D_002FB3E8: each spark moves with its velocity,
// slows down, and fades and recolours over its life. Particles of both ends are
// written each frame; when an effect finishes, both its entities are released.
void _func_0007F220(void)
{
    struct Particle { float x, y, z; unsigned char r, g, b, a; char pad10[0x10]; float width, height; char pad28[8]; };
    struct Spark { float x, y, z; float size0, size1; char pad14[0x18]; };
    struct Effect { int entA, entB; Spark spark[16]; float time, step; int pad[2]; };
    extern char D_002FB3E8[];
    extern int g_sceneRootNode;
    int node_get_scene(...), node_unlink(...), node_link(...);
    Effect *fx = (Effect *)D_002FB3E8;
    int count = 2;

    do {
        if (fx->time != 0.0f) {
            float t = fx->time - 1.0f;
            Particle *a = *(Particle *volatile *)(fx->entA + 0x14c);
            Spark *v;
            _ReadWriteBarrier();
            Particle *b = *(Particle **)(fx->entB + 0x14c);
            float w;
            _ReadWriteBarrier();
            v = fx->spark;
            if (t <= 1.0f) {
                w = 1.0f - (1.0f - t) * (1.0f - t);
                if (w > 1.0f) w = 1.0f;
            } else {
                w = (t - 1.0f) + 1.0f;
            }
            float r = 1.0f - t;
            for (int n = 0; n < 16; n++, a++, v++, b++) {
                a->x = *(volatile float *)&a->x + v->x;
                a->y = *(volatile float *)&a->y + v->y;
                a->z = *(volatile float *)&v->z + a->z;
                float size = r * v->size0 + t * v->size1;
                a->width = size;
                a->height = size;
                if (w < 0.4f) {
                    float f = w * 2.5f;
                    float inv = 1.0f - f;
                    a->r = (unsigned char)(55.0f * inv);
                    a->g = (unsigned char)(155.0f * inv + f * 100.0f);
                    a->b = (unsigned char)(f * 200.0f + inv * 255.0f);
                } else {
                    v->x *= 0.9f;
                    v->y *= 0.9f;
                    v->z *= 0.9f;
                    if (w <= 1.0f) {
                        float f = w - 0.4f;
                        float inv = 1.0f - 1.66666663f * f;
                        a->r = 0;
                        a->g = (unsigned char)(100.0f * inv);
                        a->b = (unsigned char)(inv * 200.0f);
                        b->a = (unsigned char)(f * f * 155.0f);
                    } else {
                        float f = w - 1.0f;
                        if (f < 0.6f) {
                            f = 0.6f - f;
                            b->a = (unsigned char)(f * f * 155.0f);
                        } else {
                            b->a = 0;
                        }
                    }
                }
                b->x = a->x - v->x;
                b->y = a->y - v->y;
                b->z = a->z - v->z;
                b->width = size;
                b->height = size;
            }
            if (t >= 2.0f) {
                int ent = fx->entA;
                fx->time = 0.0f;
                int owner = node_get_scene(ent);
                node_unlink(*(int *)(owner + 0xe0), ent);
                node_link(g_sceneRootNode, ent, 8);
                ent = fx->entB;
                node_unlink(*(int *)(owner + 0xe0), ent);
                node_link(g_sceneRootNode, ent, 8);
            } else {
                fx->time += fx->step;
            }
        }
        fx = (Effect *)((char *)fx + 0x2d0);
    } while (--count);
}

