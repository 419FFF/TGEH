/* 27 functions from 0x00102870 to 0x001034C0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_00102870 { int x, y, z; };
struct F_00102A80 { unsigned short a:4, b:1, c:1; };
struct G_00102F50 { unsigned char a:4, b:1, c:1; };

/* Puts a sound emitter where its sound is: on the attached object when the source is attached,
   on its parent object, on its spline path, at the source's own position, or the source offset
   transformed by its object. The result is copied to the emitter's x, y, z. */
void sound_emitter_update_position(int emitter_addr)
{
    int node_copy_front_matrix(...); int node_get_front_matrix(...); float func_0011F7C0(...); int spline_eval(int, float, void *, int); int vec3_local_to_world(...);
    extern int D_00324BD4, D_00324D38, D_00308158;
    struct __declspec(align(16)) Mtx { int m[12]; int x, y, z, w; };
    struct Source { char pad0[0x1c]; V3_00102870 pos; char pad28[0xa]; unsigned short flags; };
    struct Emitter { char pad0[0x78]; Source *source; int object; int parent; char pad84[0x34]; int sound; char padbc[0x28]; int x, y, z; int path; };
    Emitter *emitter = (Emitter *)emitter_addr;
    Mtx mtx;
    struct { int x, y, z, w; } pos;
    float distance;
    int *frame;
    unsigned char attached = (unsigned char)(emitter->source->flags >> 3) & 1;

    if (attached) {
        node_copy_front_matrix(D_00324BD4, &mtx);
        V3_00102870 *dst = &emitter->source->pos;
        dst->x = mtx.x; dst->y = mtx.y; dst->z = mtx.z;
        emitter->x = mtx.x; emitter->y = mtx.y; emitter->z = mtx.z;
    } else if (emitter->parent) {
        node_copy_front_matrix(*(int *)(emitter->parent + 0x2c), &mtx);
        emitter->x = mtx.x; emitter->y = mtx.y; emitter->z = mtx.z;
    } else if (emitter->path) {
        node_get_front_matrix(*(int *)(D_00324D38 + 0x2c), &frame);
        node_copy_front_matrix(emitter->sound, &mtx);
        distance = func_0011F7C0(emitter->path + 4, frame + 12, 10);
        spline_eval(emitter->path + 4, distance, &mtx.x, 0);
        emitter->x = mtx.x; emitter->y = mtx.y; emitter->z = mtx.z;
    } else if (emitter->object == D_00308158) {
        V3_00102870 *src = &emitter->source->pos;
        emitter->x = src->x; emitter->y = src->y; emitter->z = src->z;
    } else {
        node_copy_front_matrix(*(int *)(emitter->object + 0x2c), &mtx);
        vec3_local_to_world(&pos, &emitter->source->pos, &mtx);
        emitter->x = pos.x; emitter->y = pos.y; emitter->z = pos.z;
    }
}

void _func_00102A20(int p) { int node_copy_front_matrix(int,void*); int node_set_matrix(int,void*,int); __declspec(align(16)) int a[16]; if(*(int*)(p+0xb8)){node_copy_front_matrix(*(int*)(p+0xb8),a); a[12]=*(int*)(p+0xe4); a[13]=*(int*)(p+0xe8); a[14]=*(int*)(p+0xec); node_set_matrix(*(int*)(p+0xb8),a,0);} }

/* Per-frame update of a sound emitter: once the sounds it holds are released, it
   clears the release flag and caches each sound's range on its source, the first
   time the source needs them. */
void sound_emitter_update(int emitter_addr)
{
    int func_0011BDD0(...); unsigned int func_001288B0(...);
    struct Source { char pad0[0x2c]; float range; unsigned char count; char pad31[0x1f]; float ranges[1]; };
    struct Sound { char pad0[0xec]; int data; };
    struct Emitter { char pad0[0x78]; Source *source; char pad7c[0x3a]; unsigned short flags; Sound *sound; Sound *sounds[4]; float range; float ranges[1]; };
    Emitter *emitter = (Emitter *)emitter_addr;
    int i;
    unsigned char releasing = (unsigned char)(emitter->flags >> 5) & 1;

    if (releasing) {
        Sound *sound = emitter->sound;
        if (!func_0011BDD0(sound->data, 0)) return;
        (*(short *)(sound->data + 0x2a))--;
        for (i = 0; i < emitter->source->count - 1; i++) {
            sound = emitter->sounds[i];
            if (!func_0011BDD0(sound->data, 0)) return;
            (*(short *)(sound->data + 0x2a))--;
        }
        emitter->flags &= ~0x20;
    }
    unsigned char held = (unsigned char)(emitter->flags >> 5) & 1;
    if (!held) {
        unsigned char stopped = (unsigned char)(emitter->flags >> 4) & 1;
        if (!stopped) {
            if (emitter->source->range == 0.0f && emitter->sound)
                emitter->source->range = (float)func_001288B0(emitter->sound);
            for (i = 0; i < emitter->source->count - 1; i++) {
                if (emitter->source->ranges[i] == 0.0f && emitter->sounds[i])
                    emitter->source->ranges[i] = (float)func_001288B0(emitter->sounds[i]);
            }
        }
    }
    if (emitter->range == 0.0f && emitter->source->range != 0.0f) {
        emitter->range = emitter->source->range;
        for (i = 0; i < emitter->source->count - 1; i++)
            emitter->ranges[i] = emitter->source->ranges[i];
    }
}

float Sin(float);
void _func_00102C50(int p) { extern int D_00324D2C; extern float D_001DE730,float_1_0; float t=Sin((float)(D_00324D2C-*(int*)(p+0xe0)) * *(float*)(*(int*)(p+0x78)+0x7c) * D_001DE730); int e=*(int*)(p+0x78); *(float*)(p+0xac)=t* *(float*)(e+0x84)+float_1_0; *(float*)(p+0x9c)=t* *(float*)(e+0x80)+float_1_0; }
