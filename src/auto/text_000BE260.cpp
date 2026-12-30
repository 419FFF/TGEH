/* 7 functions from 0x000BE260 to 0x000BF1F7, found by Ghidra. */
#include "common.h"
#include <string.h>

extern int D_00313B60, D_00314DB8, D_00314DBC;
extern void node_build_render_matrix(int, void*);
extern int func_0011BDD0(int, int);
extern void render_apply_material(void*);
struct BeamVec {
    float x, y, z;
    BeamVec &operator=(const BeamVec &v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct Beam { BeamVec start; BeamVec end; float bright; float prevBright; float width; };
struct BeamTunnel {
    float alpha, prevAlpha;
    float bright[14];
    float prevBright[14];
    BeamVec rings[14][20];
    int unk_D98[2];
    int matrix[16];
};
struct BeamState { int mode[2]; int texture; int unk_0C[3]; int unk_18; int unk_1C[3]; int unk_28, unk_2C, unk_30; int unk_34[4]; int unk_44, unk_48, unk_4C; float unk_50; };
extern Beam *D_00314E58;
extern BeamTunnel *g_scratchbrideRepel;
extern float D_00329234;
extern float g_vertex_x, g_vertex_y, g_vertex_z;
extern void func_001364D0(void*);
extern void func_001378E0(int, int);
extern unsigned int pack_argb(float, float, float, float);
extern void flush_vertex(void);
extern void func_00137A60(unsigned int);
extern void func_00137A90(float, float);
extern void end_vertex_batch(void);
extern float func_00131760(void);
#define COPY_POINT(n) \
    points[i + n].x = g_scratchbrideRepel->rings[0][i + n].x; \
    points[i + n].y = g_scratchbrideRepel->rings[0][i + n].y; \
    points[i + n].z = g_scratchbrideRepel->rings[0][i + n].z
static __forceinline void beamVertex(float x, float y, float z) {
    flush_vertex();
    g_vertex_x = x;
    g_vertex_y = y;
    g_vertex_z = z;
}
#pragma optimize("y", on)
void func_000BE260(void) {
    __declspec(align(16)) float camera[16];
    BeamVec points[20];
    float us[20];
    BeamVec right;
    BeamState state;
    int i, j;
    int texture;
    float t;
    node_build_render_matrix(D_00313B60, camera);
    right.x = camera[0];
    right.z = camera[2];
    if (D_00314DB8 != 0) {
        memset(&state, 0, sizeof(state));
        state.unk_28 = 1;
        state.unk_2C = 1;
        state.mode[0] = 2;
        state.mode[1] = 2;
        state.unk_30 = 0;
        state.unk_48 = 0;
        state.unk_44 = 0;
        state.unk_4C = 2;
        state.unk_50 = 0.0f;
        state.texture = func_0011BDD0(D_00314DBC, 0);
        state.unk_18 = 0;
        render_apply_material(&state);
        func_001378E0(4, 7);
        i = 0;
        if (D_00314DB8 > 0) {
            Beam *beams = D_00314E58;
            do {
                float c = 1.0f - (D_00329234 * beams[i].bright + (1.0f - D_00329234) * beams[i].prevBright);
                unsigned int color = pack_argb(c, c, c, 1.0f);
                BeamVec side;
                BeamVec pos;
                BeamVec taper;
                side.x = right.x * beams[i].width;
                side.z = right.z * beams[i].width;
                pos.x = beams[i].start.x;
                pos.y = beams[i].start.y;
                pos.z = beams[i].start.z;
                beamVertex(pos.x + side.x, pos.y, pos.z + side.z);
                func_00137A60(color);
                func_00137A90(0.0f, 0.0f);
                beamVertex(pos.x + side.x, pos.y, pos.z + side.z);
                func_00137A60(color);
                func_00137A90(0.0f, 1.0f);
                beamVertex(pos.x + side.x, pos.y, pos.z + side.z);
                func_00137A60(color);
                func_00137A90(0.0f, 0.0f);
                beamVertex(pos.x - side.x, pos.y, pos.z - side.z);
                func_00137A60(color);
                func_00137A90(0.0f, 1.0f);
                float step = (beams[i].start.y - beams[i].end.y) * c * 0.0625f;
                pos.y = beams[i].start.y;
                t = 0.0f;
                for (j = 0; j < 16; j++) {
                    pos.x = (func_00131760() - 0.5f) * 60.0f + beams[i].start.x;
                    pos.y -= step;
                    pos.z = (func_00131760() - 0.5f) * 60.0f + beams[i].start.z;
                    float next = t + 0.0625f;
                    taper.x = side.x - next * side.x;
                    taper.z = side.z - next * side.z;
                    beamVertex(pos.x + taper.x, pos.y, pos.z + taper.z);
                    func_00137A60(color);
                    func_00137A90(t, 0.0f);
                    beamVertex(pos.x - taper.x, pos.y, pos.z - taper.z);
                    func_00137A60(color);
                    func_00137A90(t, 1.0f);
                    t = next;
                }
                beamVertex(pos.x - taper.x, pos.y, pos.z - taper.z);
                func_00137A60(color);
                func_00137A90(1.0f, 1.0f);
                beamVertex(pos.x - taper.x, pos.y, pos.z - taper.z);
                func_00137A60(color);
                func_00137A90(1.0f, 1.0f);
                i++;
            } while (i < D_00314DB8);
        }
        end_vertex_batch();
        texture = D_00314DBC;
        --*(short *)(texture + 0x2a);
    } else {
        texture = D_00314DBC;
    }
    if (g_scratchbrideRepel->alpha > 0.001f) {
        memset(&state, 0, sizeof(state));
        state.unk_28 = 1;
        state.unk_2C = 1;
        state.mode[0] = 2;
        state.mode[1] = 2;
        state.unk_30 = 0;
        state.unk_48 = 0;
        state.unk_44 = 0;
        state.unk_4C = 2;
        state.unk_50 = 0.0f;
        state.texture = func_0011BDD0(texture, 0);
        state.unk_18 = 0;
        render_apply_material(&state);
        for (i = 0; i < 20; i += 10) {
            COPY_POINT(0); COPY_POINT(1); COPY_POINT(2); COPY_POINT(3); COPY_POINT(4);
            COPY_POINT(5); COPY_POINT(6); COPY_POINT(7); COPY_POINT(8); COPY_POINT(9);
        }
        func_001364D0(g_scratchbrideRepel->matrix);
        func_001378E0(4, 7);
        t = 0.0f;
        float alpha = D_00329234 * g_scratchbrideRepel->alpha + (1.0f - D_00329234) * g_scratchbrideRepel->prevAlpha;
        float b = ((1.0f - D_00329234) * g_scratchbrideRepel->prevBright[0] + D_00329234 * g_scratchbrideRepel->bright[0]) * 0.9f + 0.1f;
        float fade = (1.0f - t) * alpha;
        unsigned int color = pack_argb(fade * b, fade * b, fade * b, 1.0f);
        for (i = 0; i < 20; i++) {
            float u = i * 0.05f;
            us[i] = u;
            beamVertex(0.0f, 0.0f, 0.0f);
            func_00137A60(color);
            func_00137A90(u, 0.3f);
            beamVertex((func_00131760() - 0.5f) * 40.0f + points[i].x,
                       (func_00131760() - 0.5f) * 40.0f + points[i].y,
                       (func_00131760() - 0.5f) * 40.0f + points[i].z);
            func_00137A60(color);
            func_00137A90(u, 0.7f);
        }
        t += 1.0f / 14.0f;
        for (j = 1; j < 14; j++) {
            BeamVec *ring = (BeamVec *)g_scratchbrideRepel;
            t += 1.0f / 14.0f;
            float b = (1.0f - D_00329234) * ((BeamTunnel *)ring)->prevBright[j] + D_00329234 * ((BeamTunnel *)ring)->bright[j];
            ring = ((BeamTunnel *)ring)->rings[j];
            BeamVec *point = points;
            float fade = (1.0f - t) * alpha;
            unsigned int color = pack_argb(fade * b, fade * b, fade * b, 1.0f);
            for (i = 0; i < 20; i++) {
                beamVertex((func_00131760() - 0.5f) * 40.0f + point->x,
                           (func_00131760() - 0.5f) * 40.0f + point->y,
                           (func_00131760() - 0.5f) * 40.0f + point->z);
                func_00137A60(color);
                func_00137A90(us[i], 0.3f);
                beamVertex((func_00131760() - 0.5f) * 40.0f + ring->x,
                           (func_00131760() - 0.5f) * 40.0f + ring->y,
                           (func_00131760() - 0.5f) * 40.0f + ring->z);
                func_00137A60(color);
                func_00137A90(us[i], 0.7f);
                if (j + 1 < 14)
                    *point = *ring;
                ring++;
                point++;
            }
        }
        end_vertex_batch();
    }
}

void __cdecl _func_000BEB30(void) { extern char s_scratchbrideName[]; extern int _D_003080AC; extern int g_scratchbride; extern float _D_001D32C4; extern void __cdecl find_object_by_name(void*); extern void __cdecl _func_000A2780(int,int,float); find_object_by_name(s_scratchbrideName); if (_D_003080AC != 2) { char *q = *(char **)(g_scratchbride + 0x110); double v = *(int *)(q + 0xfc) * (double)_D_001D32C4; _func_000A2780(0x33, 1, 1.0f - (float)v); } }

#pragma optimize("y", on)
void func_000BEB80(int param_1)
{
  extern int D_00314D98, D_00314D9C, D_00314DA0, D_00314DA4, D_00314DA8, D_00314DAC, D_00314DB0, D_00314DB4;
  extern float D_00314DC0, D_00314DC4, D_00314DC8, D_00314DCC, D_00314DD0, D_00314DD4, D_00314DD8, D_00314DDC;
  if (D_00314D98 == 0) { D_00314D98 = param_1; D_00314DC0 = 1.0f; }
  if (D_00314D9C == 0) { D_00314D9C = param_1; D_00314DC4 = 1.0f; }
  if (D_00314DA0 == 0) { D_00314DA0 = param_1; D_00314DC8 = 1.0f; }
  if (D_00314DA4 == 0) { D_00314DA4 = param_1; D_00314DCC = 1.0f; }
  if (D_00314DA8 == 0) { D_00314DA8 = param_1; D_00314DD0 = 1.0f; }
  if (D_00314DAC == 0) { D_00314DAC = param_1; D_00314DD4 = 1.0f; }
  if (D_00314DB0 == 0) { D_00314DB0 = param_1; D_00314DD8 = 1.0f; }
  if (D_00314DB4 == 0) { D_00314DB4 = param_1; D_00314DDC = 1.0f; }
}
#pragma optimize("y", off)

#pragma optimize("y", on)
void __cdecl _func_000BEC50(void) { extern char *_D_00314D98[]; extern float _D_00314DC0[]; extern void __cdecl node_set_opacity(char *,float,int); int i; for (i = 0; i < 8; i++) { char *p = _D_00314D98[i]; if (p) { double d = _D_00314DC0[i] - 0.08f; float f = (float)d; _D_00314DC0[i] = (float)d; if (f > 0.0f) { node_set_opacity(p, f, 1); } else { node_set_opacity(p, 1.0f, 1); *(unsigned short *)(_D_00314D98[i] + 0x20) |= 1; _D_00314D98[i] = 0; } } } }

extern float g_game_time, D_00314DE4, D_001D28E0, D_001D28C0;
extern int g_player, g_scratchbride;
extern char D_001D29E4[];
extern void __cdecl object_deactivate(int);
extern int __cdecl _func_00115100(int, void *);
extern void __cdecl _func_001151F0(int, int, void *);
extern void __cdecl _func_0012F7A0(void *, void *);
extern void __cdecl node_copy_front_matrix(int, void *);
extern void __cdecl _func_0012F910(void *, float);
extern void __cdecl node_set_matrix(int, void *, int);
extern void __cdecl node_commit_matrix(int);
extern float __cdecl _func_00131760(void);
#pragma optimize("y", on)
void __cdecl _func_000BECD0(void)
{
  __declspec(align(16)) float m[16];
  __declspec(align(16)) float v[4];
  int *list = *(int **)(g_scratchbride + 0x110);
  int i;
  int *s;
  int r;
  if (g_game_time < D_00314DE4)
    return;
  for (i = 0; i < 14; i++) {
    s = (int *)(list[i + 1] + 0x110);
    if (*s == 0) {
      object_deactivate(list[i + 1]);
      v[0] = 0.0f;
      v[1] = *(float *)(g_player + 0x34) * 0.75f + *(float *)(g_player + 0x44);
      v[2] = 0.0f;
      v[3] = 1.0f;
      r = _func_00115100(*(int *)(g_player + 0x98), D_001D29E4);
      _func_001151F0(*(int *)(g_player + 0x98), r, m);
      _func_0012F7A0(v, m);
      node_copy_front_matrix(*(int *)(g_player + 0x2c), m);
      _func_0012F7A0(v, m);
      m[12] = v[0];
      m[13] = v[1];
      m[14] = v[2];
      _func_0012F910(m, 0.4f);
      node_set_matrix(*(int *)(list[i + 1] + 0x2c), m, 0);
      node_commit_matrix(*(int *)(list[i + 1] + 0x2c));
      *s = 0xb;
      D_00314DE4 = _func_00131760() * D_001D28C0 + g_game_time;
      return;
    }
  }
}

extern float float_6_0, D_001D97B8, D_001D2BC0, float_30_0, float_0_0, D_001D35F8, D_001D97B4;
extern char D_001D97A4[];
extern void __cdecl vec3_rotate(void *, void *);
extern void __cdecl vec3_sub_in_place(void *, void *);
extern void __cdecl vec3_sub(void *, void *, void *);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern float __cdecl _func_00131610(float, float, int);
extern float __cdecl _func_00131610(float, float);
extern void __cdecl matrix_set_euler_rotation(void *, float, float, float);
struct ShotVec { float x, y, z; };
struct ShotVec4 { float x, y, z, w; };
struct ShotMatrix { float m[3][4]; ShotVec pos; float w; };
struct ShotState { int state; char unk4[0x18]; float y; float time; ShotVec velocity; char index; };
struct ShotTarget {
    char unk0[0x2c]; int node; char unk30[0xb8]; ShotVec pos; char unkF4[8]; float radius; char unk100[0x10];
    ShotState shot;
};
struct ShotList {
    int count; ShotTarget *objs[62]; int level; char unk100[0x370]; float speeds[4]; char speed;
};
struct ShotOwner {
    char unk0[0x2c]; int node; char unk30[0xb8]; ShotVec pos; char unkF4[8]; float radius; char unk100[0x10];
    ShotList *list;
};
extern void __cdecl vec3_scale(void *, void *, float);
extern float __cdecl vec3_length(void *);
extern void __cdecl _func_0012F0F0(void *);
extern float __cdecl _func_0012EA60(void *);
extern void __cdecl vec3_scale(void *, void *, int);
extern int * __cdecl object_get_property(int, void *, int);
#pragma optimize("y", on)
extern void __cdecl matrix_set_euler_rotation(void *, int, float, int);
/* Fires one shot from the first free slot (index 15..59) of the owner's shot list: aims it
   from the owner's gun position at the player, sets its velocity and damage (1 on the
   higher levels), and marks it live (state 13). `slot` picks the spread angle, `base_yaw` offsets it. */
void __cdecl _func_000BEE40(char slot, float base_yaw)
{
  __declspec(align(16)) ShotMatrix aim;
  __declspec(align(16)) ShotMatrix player_matrix;
  __declspec(align(16)) ShotMatrix spread;
  ShotVec4 origin;
  BeamVec beam;
  ShotVec dir;
  ShotList **owner = &((ShotOwner *)g_scratchbride)->list;
  ShotList *list = *owner;
  int i;
  for (i = 15; i < 60; i++) {
    if (list->objs[i]->shot.state == 0) {
      ShotState *shot = &list->objs[i]->shot;
      if (shot != 0) {
        float c = slot;
        float ang = (c * 6.0f - 45.0f) * 0.0174532942f + base_yaw;
        object_deactivate((int)list->objs[i]);
        node_copy_front_matrix(((ShotOwner *)g_scratchbride)->node, &aim);
        origin.x = ((ShotOwner *)g_scratchbride)->pos.x;
        origin.y = ((ShotOwner *)g_scratchbride)->pos.y;
        origin.z = ((ShotOwner *)g_scratchbride)->pos.z;
        origin.z += ((ShotOwner *)g_scratchbride)->radius * 2.0f;
        _func_0012F7A0(&origin, &aim);
        beam = *(BeamVec *)&list->objs[i]->pos;
        aim.pos.x = origin.x;
        aim.pos.y = origin.y;
        aim.pos.z = origin.z;
        vec3_rotate(&beam, &aim);
        vec3_sub_in_place(&aim.pos, &beam);
        _ReadWriteBarrier();_ReadWriteBarrier();_ReadWriteBarrier();_ReadWriteBarrier();
        node_copy_front_matrix(((ShotOwner *)g_player)->node, &player_matrix);
        aim.pos.y -= 30.0f;
        player_matrix.pos.y = aim.pos.y;
        vec3_sub(&dir, &player_matrix.pos, &aim.pos);
        float zero = 0.0f;
        if (dir.z != zero)
          matrix_set_euler_rotation(&aim, zero, _func_00131610(dir.x, dir.z) + ang, zero);
        else
          matrix_set_euler_rotation(&aim, zero, ang, zero);
        node_set_matrix(list->objs[i]->node, &aim, 0);
        node_commit_matrix(list->objs[i]->node);
        if (vec3_length(&dir) > 50.0f)
          vec3_length(&dir);
        _func_0012F0F0(&spread);
        matrix_set_euler_rotation(&spread, 0.0f, ang, 0.0f);
        vec3_rotate(&dir, &spread);
        _func_0012EA60(&dir);
        vec3_scale(&shot->velocity, &dir, (*owner)->speeds[(*owner)->speed]);
        shot->y = aim.pos.y;
        shot->state = 13;
        shot->time = c * 0.41887903f;
        float *damage = (float *)object_get_property((int)list->objs[i], D_001D97A4, 0);
        if (list->level >= 3)
          *damage = 1.0f;
        else
          *damage = 0.0f;
        shot->index = slot;
      }
      return;
    }
  }
}
void func_000BF130(void)
{
  extern int g_scratchbride;
  int *p = (int *)(*(int *)(g_scratchbride + 0x110) + 8);
  int i, j;
  for (i = 0; i < 10; i++)
  {
    for (j = 0; j < 6; j++)
    {
      int a = p[j - 1];
      *(int *)(a + 0x110) = (*(unsigned char *)(*(int *)(a + 0x2c) + 0x20) & 1) ? 0 : 10;
    }
    p += 6;
  }
}

#pragma optimize("", on)
extern int D_00314D98;
extern int D_00314DC0;
extern int D_00314D9C;
extern int D_00314DC4;
extern int D_00314DA0;
extern int D_00314DC8;
extern int D_00314DA4;
extern int D_00314DCC;
extern int D_00314DA8;
extern int D_00314DD0;
extern int D_00314DAC;
extern int D_00314DD4;
extern int D_00314DB0;
extern int D_00314DD8;
extern int D_00314DB4;
extern int D_00314DDC;
