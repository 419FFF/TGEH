/* 9 functions from 0x000BB020 to 0x000BBB85, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("", on)
// Updates one attached object (0x1f0-byte record at index): aims its basis at
// the parent's transform, eases its offset toward the target, and writes the
// resulting matrices back to the two linked nodes.
static __declspec(noinline) void func_000BB020(int index)
{
    extern char D_00314374[], D_0031436C[], D_00314398[], g_hippodrome_kart_object[], D_00314420[], D_003143AC[], D_00314438[], D_00314418[];
    extern char D_0031443C[], D_00314440[];
    int func_000475E0(float *, float *, void *, float, void *);
    int node_set_matrix(...), node_copy_front_matrix(...), func_0012F120(...), func_0012FCF0(float *, float);
    int vec3_rotate(float *, float *);
    int vec3_add_to(float *, float *);
    int vec3_cross(float *, float *, float *);
    float func_0012EA60(float *);
    int func_00130590(float *);
    int off = index * 0x1f0;
    float v[4];
    float up[3];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float parent[16];

    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    func_000475E0(m, v, D_00314374 + off, -*(float *)(D_0031436C + off), D_00314398 + off);
    node_set_matrix(*(int *)(*(int *)(g_hippodrome_kart_object + off) + 0x2c), m, 0);
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    *(float *)(D_003143AC + off) += (*(float *)(D_0031436C + off) - *(float *)(D_003143AC + off)) * 0.15f;
    node_copy_front_matrix(*(int *)(*(int *)(D_00314420 + off) + 0x2c), parent);
    v[0] = *(float *)(D_00314438 + off);
    v[1] = *(float *)(D_0031443C + off);
    v[2] = *(float *)(D_00314440 + off);
    v[0] *= -1.0f;
    v[1] *= -1.0f;
    v[2] *= -1.0f;
    func_0012F120(m);
    func_0012FCF0(m, *(float *)(D_003143AC + off));
    vec3_rotate(v, m);
    vec3_add_to(v, &parent[12]);
    func_0012F120(m);
    func_0012FCF0(m, *(float *)(D_003143AC + off));
    float *normal = (float *)(D_00314398 + off);
    m[12] = v[0];
    m[13] = v[1];
    m[14] = v[2];
    up[0] = normal[0];
    up[1] = normal[1];
    up[2] = normal[2];
    m[4] = up[0];
    m[5] = up[1];
    m[6] = up[2];
    vec3_cross(&m[0], up, &m[8]);
    func_0012EA60(&m[0]);
    vec3_cross(&m[8], &m[0], &m[4]);
    func_0012EA60(&m[8]);
    func_00130590(m);
    node_set_matrix(*(int *)(*(int *)(D_00314418 + off) + 0x2c), m, 0);
}
void func_000BB220(int i)
{
    extern char D_00314370[], D_00314544[], D_003143A4[], g_hippodrome_kart_object[];
    extern char D_001D91F4[], D_001D91E4[];
    int sound_find(...);
    int sound_play(...);
    int o = i * 0x1f0;
    if (*(float *)(D_00314370 + o) < 500.0f) {
        if (D_00314544[o] & 1)
            return;
    } else if (*(int *)(D_00314544 + o) == 3) {
        return;
    }
    if (*(float *)(D_003143A4 + o) >= 4.0f && *(float *)(D_003143A4 + o) <= 7.0f) {
        sound_play(sound_find(*(int *)(g_hippodrome_kart_object + o), D_001D91F4), 0);
        return;
    }
    sound_play(sound_find(*(int *)(g_hippodrome_kart_object + o), D_001D91E4), 0);
}
#pragma optimize("", on)

/* Updates one object slot per frame (each slot is 0x1f0 bytes into the slot tables): plays the
   matching animation when the current frame is outside its range, advances the slot's phase by its
   speed (capped at 2000, wrapped at 1000), and calls func_000BB220 when the phase step changes. */
void update_slot_anim(int slot)
{
    float func_000A2310(int);
    int object_get_property(...);
    void anim_play(int, int, int, int, int, float);
    void func_000A23B0(int, float);
    int floor_float_to_int(float);
    extern char g_hippodrome_kart_object[], D_00314370[], D_00314394[], D_00314544[], sAnimationFramesStand[], D_001D2ACC[];
    extern float frame_time;
    struct Range { unsigned int start, end; int speed; } *range;
    int slot_off = slot * 0x1f0;
    float frame = func_000A2310(*(int *)(g_hippodrome_kart_object + slot_off) + 0x64);

    if (*(float *)(D_00314370 + slot_off) < 100.0f) {
        range = (Range *)object_get_property(*(int *)(g_hippodrome_kart_object + slot_off), sAnimationFramesStand, 0);
        if ((float)range->start > frame || (float)range->end < frame)
            anim_play(*(int *)(g_hippodrome_kart_object + slot_off) + 0x64, 2, range->start, range->end, range->speed, 0.2f);
        return;
    }
    range = (Range *)object_get_property(*(int *)(g_hippodrome_kart_object + slot_off), D_001D2ACC, 0);
    if ((float)range->start > frame || (float)range->end < frame)
        anim_play(*(int *)(g_hippodrome_kart_object + slot_off) + 0x64, 2, range->start, range->end, range->speed, 0.2f);
    func_000A23B0(*(int *)(g_hippodrome_kart_object + slot_off) + 0x64, *(float *)(D_00314370 + slot_off) * 0.01f);
    float speed = *(float *)(D_00314370 + slot_off);
    if (speed > 2000.0f)
        speed = 2000.0f;
    *(float *)(D_00314394 + slot_off) += speed * frame_time;
    if (*(float *)(D_00314394 + slot_off) > 1000.0f)
        *(float *)(D_00314394 + slot_off) -= 1000.0f;
    int step = floor_float_to_int(*(float *)(D_00314394 + slot_off) * 0.004f);
    if (step != *(int *)(D_00314544 + slot_off)) {
        *(int *)(D_00314544 + slot_off) = step;
        func_000BB220(slot);
    }
}

// Advances the two swaying parts of the object in slot `slot` (records 0x1f0 bytes
// apart): each one's angle grows by its speed, capped at 30 degrees, and its transform is
// rebuilt around the pivot point it is attached to. The new offsets are stored in the record.
void func_000BB480(int slot)
{
  extern undefined D_0031444C;
  int func_0012E6D0(...);
  extern char D_00314370[];
  int node_copy_front_matrix(...),func_0012F120(...),matrix_set_euler_rotation(float *, float, float, float);
  int func_000473B0(...);
  int func_00110140(...);
  extern undefined D_00314448;
  int MatrixMultiplyInPlace(...);
  int func_0010FF70(...);
  extern undefined D_00314464;
  extern undefined D_00314460;
  float *angle;
  float step;
  int *dst;
  float pivot[4];
  __declspec(align(16)) float xform[16];
  float vec[4];
  __declspec(align(16)) float rot[16];
  slot = slot * 0x1f0;
  node_copy_front_matrix(*(undefined4 *)(*(int *)(((undefined *)&D_0031444C) + slot) + 0x2c), xform);
  func_0012E6D0(vec, xform + 12, D_00314370 + 0xe0 + slot);
  dst = (int *)(D_00314370 + 0xe0 + slot);
  dst[0] = ((int *)xform)[12];
  dst[1] = ((int *)xform)[13];
  dst[2] = ((int *)xform)[14];
  step = *(float *)(D_00314370 + slot) * 0.001f;
  if (step > 0.52359879f) {
    step = 0.52359879f;
  }
  angle = (float *)(D_00314370 + 0xec + slot);
  *angle = step + *angle;
  func_000473B0(angle);
  func_00110140(*(undefined4 *)(((undefined *)&D_00314448) + slot), pivot);
  func_0012F120(xform);
  xform[12] = -pivot[0];
  xform[13] = -pivot[1];
  xform[14] = -pivot[2];
  func_0012F120(rot);
  matrix_set_euler_rotation(rot, *angle, 0, 0);
  MatrixMultiplyInPlace(xform, rot);
  xform[12] = xform[12] + pivot[0];
  xform[13] = xform[13] + pivot[1];
  xform[14] = xform[14] + pivot[2];
  func_0010FF70(*(undefined4 *)(((undefined *)&D_00314448) + slot), xform);
  node_copy_front_matrix(*(undefined4 *)(*(int *)(((undefined *)&D_00314464) + slot) + 0x2c), xform);
  func_0012E6D0(vec, &xform[12], D_00314370 + 0xf8 + slot);
  dst = (int *)(D_00314370 + 0xf8 + slot);
  dst[0] = ((int *)xform)[12];
  dst[1] = ((int *)xform)[13];
  dst[2] = ((int *)xform)[14];
  step = *(float *)(D_00314370 + slot) * 0.001f;
  if (step > 0.52359879f) {
    step = 0.52359879f;
  }
  angle = (float *)(D_00314370 + 0x104 + slot);
  *angle = step + *angle;
  func_000473B0(angle);
  func_00110140(*(undefined4 *)(((undefined *)&D_00314460) + slot), pivot);
  func_0012F120(xform);
  xform[12] = -pivot[0];
  xform[13] = -pivot[1];
  xform[14] = -pivot[2];
  func_0012F120(rot);
  matrix_set_euler_rotation(rot, *angle, 0, 0);
  MatrixMultiplyInPlace(xform, rot);
  xform[12] = xform[12] + pivot[0];
  xform[13] = xform[13] + pivot[1];
  xform[14] = xform[14] + pivot[2];
  func_0010FF70(*(undefined4 *)(((undefined *)&D_00314460) + slot), xform);
  return;
}

// Per-frame update of one entry in the per-entry arrays (0x1f0 bytes per entry):
// moves the entry's node to its anchor, and while the game flag g_hippodrome_state is 1
// counts down the entry's timer. At the end of the countdown it plays the
// animation and a sound and re-arms the timer with a random delay; between
// those, the animation is played at a lower speed.
void _func_000BB700(int index)
{
    int node_copy_front_matrix(...), node_set_matrix(...);
    int matrix_set_euler_rotation(float *, float, float, float);
    int func_0012F5B0(float *, void *, float *);
    int vec3_add(float *, float *, float *);
    int func_000A1D10(int, int, int, void *, float, float);
    int func_000A1F50(int);
    int func_00131310(void);
    float func_00131760(void);
    int sound_find(...);
    int sound_play(...);
    extern char D_0031441C[], D_003143AC[], D_00314424[], D_00314504[], D_0031451C[], D_00314518[], D_00314514[], g_hippodrome_kart_object[];
    extern char D_0000FFFF[], D_001D9204[];
    extern int g_hippodrome_state;
    extern float frame_time;
    float offset[4];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float parent[16];
    int o = index * 0x1f0;

    node_copy_front_matrix(*(int *)(*(int *)(D_0031441C + o) + 0x2c), m);
    matrix_set_euler_rotation(m, 0.0f, *(float *)(D_003143AC + o), 0.0f);
    node_copy_front_matrix(*(int *)(*(int *)(D_00314424 + o) + 0x2c), parent);
    func_0012F5B0(offset, D_00314504 + o, parent);
    vec3_add(&m[12], offset, &parent[12]);
    node_set_matrix(*(int *)(*(int *)(D_0031441C + o) + 0x2c), m, 0);
    if (g_hippodrome_state == 1) {
        if (*(float *)(D_0031451C + o) < 0.0f) {
            if (func_000A1F50(*(int *)(D_00314518 + o)) == 0) {
                if (*(float *)(D_0031451C + o) > -1.5f) {
                    func_000A1D10(*(int *)(D_00314514 + o), 2, 0, D_0000FFFF, 30.0f, 0.0f);
                    *(float *)(D_0031451C + o) = func_00131760() * 5.0f + 3.0f;
                    sound_play(sound_find(*(int *)(g_hippodrome_kart_object + o), D_001D9204), 0);
                } else {
                    func_000A1D10(*(int *)(D_00314518 + o), 1, 0, D_0000FFFF, 24.0f, 0.0f);
                    *(float *)(D_0031451C + o) += 1.0f;
                }
            }
        } else {
            *(float *)(D_0031451C + o) -= frame_time;
            if (*(float *)(D_0031451C + o) < 0.0f) {
                func_000A1D10(*(int *)(D_00314518 + o), 1, 0, D_0000FFFF, 24.0f, 0.0f);
                *(float *)(D_0031451C + o) = -1.0f - (float)(func_00131310() & 1);
            }
        }
    }
}

void func_000BB8E0(int index) { extern char D_00314B60, D_0031453F[], D_003143B0[], g_hippodrome_kart_object[], D_00314418[], D_0031441C[], s_grind_wall_sfx[]; extern float D_001D333C, float_1_0; int node_commit_matrix(...); float vec3_length(...); int func_001031A0(int, float); int sound_find(...); float v; func_000BB020(index); update_slot_anim(index); func_000BB480(index); _func_000BB700(index); if (D_00314B60) { int o = index * 0x1f0; node_commit_matrix(*(int *)(*(int *)(g_hippodrome_kart_object + o) + 0x2c)); node_commit_matrix(*(int *)(*(int *)(D_00314418 + o) + 0x2c)); node_commit_matrix(*(int *)(*(int *)(D_0031441C + o) + 0x2c)); } index *= 0x1f0; if (D_0031453F[index]) { v = vec3_length(D_003143B0 + index) * D_001D333C; if (v > float_1_0) v = 1.0f; } else v = 0.0f; func_001031A0(sound_find(*(int *)(g_hippodrome_kart_object + index), s_grind_wall_sfx), v); }

void func_000BB9B0(void)
{
  extern int D_0031441C, D_00314BDC;
  int func_000A1EA0(...);
  int *p = &D_0031441C;
  do {
    func_000A1EA0(*(int *)(p[-2] + 0x84), 1);
    func_000A1EA0(*(int *)(p[0] + 0x84), 1);
    p += 0x7c;
  } while ((int)p < (int)&D_00314BDC);
}

void func_000BBA00(void) { extern float D_00314358,frame_time,D_00314B58,float_0_0; extern int g_hippodrome_state,D_00314B24; extern float D_00314500[]; extern char D_00314CC0; int func_000BA200(int),kart_physics_update(int),func_000BA7E0(int),func_000BAD30(int),func_000BA0F0(void),func_000B6BE0(void),func_000B6C80(void); D_00314358=0.0399999991f+D_00314358; D_00314B58=D_00314B58-frame_time; if(D_00314B58<float_0_0)D_00314B58=0; switch(g_hippodrome_state){ case 1: { int i=0; float *p=D_00314500; do{ float f=*p-frame_time; *p=f; if(f<float_0_0)*p=0; func_000BA200(i);kart_physics_update(i);func_000BA7E0(i);func_000BAD30(i);func_000BB8E0(i); p+=0x7c; i++; }while((int)p<(int)&D_00314CC0); D_00314B24=func_000BA0F0(); if(D_00314B24>-1){ if(D_00314B24==0){func_000BB9B0();func_000B6BE0();return;} func_000BB9B0(); func_000B6C80(); return; } } } }

#pragma optimize("y", on)
void func_000BBAD0(void)
{
    extern float D_00314B5C, D_0031436C;
    extern char *g_hippodrome_kart_object;
    extern int D_00313B60;
    int node_copy_front_matrix(...), func_0012F0F0(...), func_0012FCF0(float *, float), func_0012F120(...), func_0012FC50(...), matrix_multiply(...), node_set_matrix(...);
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float a[16];
    __declspec(align(16)) float out[16];
    D_00314B5C = (D_0031436C - D_00314B5C) * 0.2f + D_00314B5C;
    node_copy_front_matrix(*(int *)(g_hippodrome_kart_object + 0x2c), a);
    func_0012F0F0(a);
    func_0012FCF0(a, D_00314B5C);
    func_0012F120(m);
    m[13] = 500.0f;
    m[14] = -1200.0f;
    func_0012FC50(m, 0x3e860a92);
    matrix_multiply(out, m, a);
    node_set_matrix(D_00313B60, out, 0);
}
#pragma optimize("", on)

