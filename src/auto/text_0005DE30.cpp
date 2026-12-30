/* 4 functions from 0x0005DE30 to 0x0005EB11, found by Ghidra. */
#include "common.h"

struct V3 { float x, y, z; };

struct CameraScratch5E650 {
    int transform;
    V3 temp;
    int unused0;
    V3 probe;
    int unused1;
    V3 clipped;
    int unused2;
    V3 raised;
    int unused3;
};
__declspec(align(16)) struct M5DE { int f[16]; };
extern V3 g_cameraMoveDelta, g_cameraTargetPosition, g_cameraPosition;
extern float g_cameraCorrection, g_cameraMoveScale, float_0_0, float_30_0, float_0_1;
void vec4_zero(V3*);
char camera_check_target_path();
char camera_apply_orbit_input();
double vec3_length_sq(void*);
void vec3_add(V3*, V3*, V3*);
char camera_trace_segment(V3*, V3*, V3*);
void vec3_sub_in_place(V3*, V3*);
float vec3_length(V3*);
void vec3_scale_in_place(V3*, float);

struct CollisionList {
    int buffer; unsigned int count; int capacity; int stride;
    char active; int used; char f18; int f1c; char f20; V3 normal; float depth;
    void Begin(int b) { active = 1; used = 0; f18 = 0; f1c = 0; f20 = 0; buffer = b; capacity = 1000; stride = 0x40; count = 0; normal.x = normal.y = normal.z = 0.0f; depth = 0.0f; }
    void End() { active = 0; used = 0; f18 = 0; f1c = 0; f20 = 0; buffer = 0; capacity = 0; stride = 0; count = 0; normal.x = normal.y = normal.z = 0.0f; depth = 0.0f; }
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct V4i { int x, y, z, w; };
struct CollisionTri { V3 a; float pad0; V3 b; float pad1; V3 c; float pad2; float pad3[4]; };

#pragma optimize("y", on)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* Pushes the camera out of the collision triangles it is too close to. Repeats up to
   11 passes, moving the camera in front of each triangle it touches. Returns whether
   the camera moved. */
char func_0005DE30(void)
{
  extern CollisionList D_0032F710;
  extern int *D_002EEF74;
  extern unsigned int D_002EEF78;
  extern int D_00313B1C;
  extern float D_002EEE68, D_001D314C;
  int func_0012F120(...); int node_copy_front_matrix(...); int func_0012F4C0(...); int func_0011AF80(int, void *, float, void *);
  int func_0012E6D0(...); int vec3_cross(...); float func_0012EA60(...); float func_0012E8C0(...);
  int func_0005D780(...); int func_0012E590(...);
  char moved;
  unsigned int pass;
  char changed;
  unsigned int i;
  unsigned int n, cnt;
  CollisionTri *tris;
  float d;
  M5DE m120;
  CollisionTri *d8[18];
  char m90[0x40];
  char m50[0x40];
  V3 v144, v138, v12c, v154;
  func_0012F120(&m120);
  *(V4i*)&m120.f[12] = *(V4i*)&g_cameraPosition;
  moved = 0;
  pass = 0;
  do {
    changed = 0;
    D_0032F710.Begin(D_00313B1C);
    for (i = 0; i < D_002EEF78; i++) {
      if ((*(unsigned char *)(D_002EEF74[i] + 0xd0) & 2) == 0) {
        *(V4i*)&m120.f[12] = *(V4i*)&g_cameraPosition;
        node_copy_front_matrix(D_002EEF74[i], m90);
        func_0012F4C0(m50, &m120, m90);
        func_0011AF80(D_002EEF74[i], m50, D_002EEE68, m90);
      }
    }
    cnt = D_0032F710.count;
    tris = (CollisionTri *)D_0032F710.buffer;
    for (n = 0; n < cnt; n++) {
      func_0012E6D0(&v12c, &tris[n].b, &tris[n]);
      func_0012E6D0(&v138, &tris[n].c, &tris[n]);
      vec3_cross(&v144, &v12c, &v138);
      func_0012EA60(&v144);
      func_0012E6D0(&v154, &g_cameraPosition, &tris[n]);
      d = func_0012E8C0(&v154, &v144);
      if (d < D_002EEE68 && d > float_0_0) {
        vec3_scale_in_place(&v144, (0.00999999978f + D_002EEE68) - d);
        d8[0] = &tris[n];
        vec3_sub_in_place(&d8[0]->a, &g_cameraPosition);
        vec3_sub_in_place(&d8[0]->b, &g_cameraPosition);
        vec3_sub_in_place(&d8[0]->c, &g_cameraPosition);
        func_0005D780(d8, &v154);
        func_0012E590(&g_cameraPosition, &v154);
        func_0012EA60(&v154);
        vec3_scale_in_place(&v154, 0.00999999978f + D_002EEE68);
        vec3_sub_in_place(&g_cameraPosition, &v154);
        changed = 1;
        moved = changed;
      }
      if (changed) _ReadWriteBarrier(); else _ReadWriteBarrier();
    }
    D_0032F710.End();
  } while (cnt != 0 && ++pass <= 10 && changed);
  return moved;
}

/* Per-frame camera/steering update: reads the two stick axes, resets the turn state when the
   camera is far from its target or the stick is moving, and turns the camera (with a
   lateral push when past the threshold) and pulls it back along its direction.
   Always returns 1. */
char camera_apply_orbit_input()
{
    int func_0012E6D0(...);
    extern float D_002EEF08[3];
    extern char D_002EEE84, D_002EEF29, D_002EEF28;
    extern int D_00307D08, D_00313A90, D_00313AC4, D_00307DF8, D_002EED64;
    extern V3 D_002EEEBC;
    extern float float_1_0, D_002EEE8C, frame_time, float_10_0, float_half;
    extern float D_001D3FA8, D_001D3324, D_001D29F4, D_002EEEE0;
    extern float D_002EEE90;
    float func_0012E870(V3*, V3*);
    float fabs_f(float);
    float func_00131610(float, float);
    void node_get_front_matrix(int, float*);
    void func_0012F6D0(V3*, float);
    void func_0012F120(float*);
    void matrix_set_euler_rotation(float*, float, float, float);
    void func_0012F5B0(V3*, V3*, float*);
    void func_0012E590(V3*, V3*);
    void func_0005DBE0(V3*);
    struct V4 { float x, y, z, w; };
    struct Cmp { static __forceinline int differs(float x, float y) { return x != y; } };
    struct Axis { float value; int pad[5]; };
    struct Input { int pad[4]; Axis *axes; };
    float stick_x, stick_y;
    V4 vv;
    __declspec(align(16)) V4 qq;
    float mat[16];
    V3* dir = (V3*)&vv;
    V3* rot = (V3*)&qq;

    if (D_002EEE84)
        return 1;
    stick_x = ((Input*)D_00307D08)->axes[D_00313A90].value;
    stick_y = ((Input*)D_00307D08)->axes[D_00313AC4].value;
    if (func_0012E870(&g_cameraTargetPosition, &D_002EEEBC) > float_1_0) {
        D_002EEE8C = 0.0f;
        D_002EEE90 = 0.0f;
        D_002EEF29 = 0;
    } else {
        D_002EEF29 = 1;
    }
    if (fabs_f(stick_x) > float_0_1 || fabs_f(stick_y) > float_0_1) {
        D_002EEE8C = 0.0f;
        D_002EEE90 = 0.0f;
        D_002EEF29 = 0;
    }
    if (Cmp::differs(D_002EEE8C, -1.0f)) {
        D_002EEE8C += frame_time;
    }
    float threshold = float_10_0;
    if (**(int**)(D_00307DF8 + 0x110) == 0x58)
        threshold = float_half;
    if (D_002EEE8C > threshold) {
        float mat0;
        node_get_front_matrix(*(int*)(D_002EED64 + 0x2c), &mat0);
        func_0012E6D0(dir, &D_002EEF08, &g_cameraTargetPosition);
        func_0012F6D0(dir, mat0);
        stick_x = func_00131610(dir->x, -dir->z) * D_001D3FA8;
        if (stick_x < D_001D3324)
            stick_x = -2.0f;
        else if (stick_x > D_001D29F4)
            stick_x = 2.0f;
    }
    if (D_002EEF28) {
        D_002EEF28 = 0;
    } else if (Cmp::differs(stick_x, 0.0f)) {
        func_0012E6D0(dir, &D_002EEF08, &g_cameraTargetPosition);
        func_0012F120(mat);
        matrix_set_euler_rotation(mat, 0.0f, stick_x * -0.05f, 0.0f);
        func_0012F5B0(rot, dir, mat);
        vec3_sub_in_place(rot, dir);
        func_0012E590(&g_cameraMoveDelta, rot);
    }
    if (Cmp::differs(stick_y, 0.0f)) {
        func_0005DBE0(dir);
        vec3_sub_in_place(&g_cameraMoveDelta, dir);
        D_002EEEE0 = D_002EEEE0 - stick_y * 0.05f;
        if (D_002EEEE0 < 0.0f)
            D_002EEEE0 = 0;
        else if (D_002EEEE0 > D_001D29F4)
            D_002EEEE0 = 2.0f;
        func_0005DBE0(dir);
        func_0012E590(&g_cameraMoveDelta, dir);
    }
    return 1;
}

// Try the orbit move, backing off 30 units from a hit along the target-to-camera line.
char camera_try_orbit_move()
{
    struct { V3 position; int padding; } probe;
    V3* candidate = &probe.position;
    vec4_zero(&g_cameraMoveDelta);
    if (!camera_check_target_path())
        return 0;
    if (!camera_apply_orbit_input())
        return 0;
    if (vec3_length_sq(&g_cameraCorrection) == float_0_0 && vec3_length_sq(&g_cameraMoveDelta) == float_0_0)
        return 1;
    vec3_add(candidate, &g_cameraPosition, &g_cameraMoveDelta);
    if (camera_trace_segment(&g_cameraPosition, candidate, 0)) {
        if (camera_trace_segment(&g_cameraTargetPosition, candidate, candidate)) {
            vec3_sub_in_place(candidate, &g_cameraTargetPosition);
            float hitDistance = vec3_length(candidate);
            vec3_scale_in_place(candidate, (hitDistance - float_30_0) / hitDistance);
            vec3_add(candidate, &g_cameraTargetPosition, candidate);
            if (!camera_trace_segment(&g_cameraPosition, candidate, 0))
                g_cameraPosition = probe.position;
        }
        g_cameraMoveScale = g_cameraMoveScale - float_0_1;
        if (g_cameraMoveScale < float_0_0) {
            g_cameraMoveScale = 0.0f;
            vec4_zero(&g_cameraMoveDelta);
            return 1;
        }
    } else {
        g_cameraPosition = probe.position;
    }
    vec4_zero(&g_cameraMoveDelta);
    return 1;
}

/* Per-frame camera update: follows the player's position, pushes the camera
   out of walls and above the floor, keeps it clear of obstacles, and runs the
   camera's special mode (state 0x47 just eases toward the player). */
void func_0005E650()
{
    extern int g_player, D_00307D08, D_00313A98, D_00313AFC;
    extern V3 D_002EEEBC, D_002EEF18;
    extern int D_002EEEA0, D_002EEEC8, D_002EEF14, D_002EEF24;
    extern int D_002EEEAC, D_002EEEA8;
    extern int* D_002EEF74;
    extern int* D_00307C08;
    extern unsigned int D_002EEF78, D_00307C04;
    extern char D_002EEF29, D_002EEEB0, D_002EEEA4;
    extern unsigned char D_002EEE84;
    extern float float_5_0, D_001D32C4, D_002EEED0, D_001D4F8C, D_002EEE8C, D_002EEE90;
    extern float D_002EEE88;
    void func_0005CCF0(V3*);
    void func_00060980();
    void func_0005DB00();
    void func_0005DA90(V3*);
    void func_0012E750(V3*);
    int node_get_front_matrix(...);
    void vec3_rotate(V3*, int);
    void vec3_add_to(V3*, V3*);
    char func_00060B60(V3*, V3*, V3*);
    void func_000A2DF0(int);
    void func_0005DD10();
    void func_0005DDA0();
    float Vec3Normalize(V3*, V3*);
    float func_0012E8C0(V3*, V3*);
    void vec3_sub(V3*, V3*, V3*);
    float func_0012EA60(V3*);
    void func_0005DC60();
    void func_00060AA0();
    void func_0005F310(int);

    CameraScratch5E650 work;
    V3* correction = (V3*)&g_cameraCorrection;
    register int* player_state = *(int**)(g_player + 0x110);
    D_002EEEBC = g_cameraTargetPosition;
    D_002EEEC8 = D_002EEEA0;
    func_0005CCF0(&g_cameraTargetPosition);
    func_00060980();
    if (*player_state != 0x47 && !camera_try_orbit_move())
        return;

    func_0005DB00();
    func_0005DA90(&work.temp);
    D_002EEEAC = *(int*)&work.temp.z;
    D_002EEEA8 = *(int*)&work.temp.y;
    D_002EEF18 = g_cameraPosition;
    D_002EEF24 = D_002EEF14;
    vec3_scale_in_place(correction, 0.7f);
    func_0012E750(&g_cameraMoveDelta);

    if (*player_state == 0x13) {
        node_get_front_matrix(*(int*)(g_player + 0x2c), &work.transform);
        work.probe.x = 0.0f;
        work.probe.y = 0.0f;
        work.probe.z = -400.0f;
        vec3_rotate(&work.probe, work.transform);
        vec3_add_to(&work.probe, &g_cameraTargetPosition);
        if (!func_00060B60(&g_cameraPosition, &work.probe, 0)) {
            vec3_sub_in_place(&work.probe, &g_cameraPosition);
            vec3_scale_in_place(&work.probe, 0.04f);
            vec3_add_to(&g_cameraMoveDelta, &work.probe);
        }
    }
    if (*player_state == 0x47) {
        g_cameraPosition.x = (g_cameraPosition.x * 5.0f + g_cameraTargetPosition.x) * D_001D32C4;
        g_cameraPosition.z = (g_cameraPosition.z * 5.0f + g_cameraTargetPosition.z) * D_001D32C4;
        return;
    }

    if (*(short*)(*(int*)(D_00307D08 + 0x10) + D_00313A98 * 0x18 + 0x10)) {
        D_002EEE84 = !D_002EEE84;
        func_000A2DF0(D_002EEE84);
    }
    if (!D_002EEE84) {
        if (D_002EEF29 == 0) {
            func_0005DD10();
            unsigned long state = *player_state;
            if (state == 0x12 || state == 0x13)
                D_002EEED0 += (g_cameraTargetPosition.y - g_cameraPosition.y) * D_001D4F8C;
            else
                func_0005DDA0();
        }
        D_002EEF29 = 0;
    } else {
        vec3_add_to(&g_cameraMoveDelta, &g_cameraTargetPosition);
        vec3_sub_in_place(&g_cameraMoveDelta, &D_002EEEBC);
        func_0012E750(correction);
    }

    if ((float)vec3_length_sq(&g_cameraMoveDelta) > 0.0f) {
        Vec3Normalize(&work.temp, &g_cameraMoveDelta);
        vec3_scale_in_place(&work.temp, func_0012E8C0(&work.temp, correction));
        vec3_sub_in_place(correction, &work.temp);
    }
    vec3_add_to(&g_cameraPosition, correction);
    vec3_add_to(&g_cameraPosition, &g_cameraMoveDelta);

    unsigned int pass = 0;
    bool changed = true;
    do {
        if (changed == 0)
            break;
        changed = false;
        if (func_0005DE30()) {
            D_002EEE8C = -1.0f;
            D_002EEE90 = 0.0f;
            changed = true;
        }
        if (func_00060B60(&D_002EEF18, &g_cameraPosition, &g_cameraPosition)) {
            vec3_sub(&work.temp, &D_002EEF18, &g_cameraPosition);
            func_0012EA60(&work.temp);
            vec3_scale_in_place(&work.temp, 30.0f);
            vec3_add_to(&g_cameraPosition, &work.temp);
            D_002EEE8C = -1.0f;
            D_002EEE90 = 0.0f;
            changed = true;
        }
    } while (++pass < 10);
    func_0005DC60();

    unsigned int savedCount = D_002EEF78;
    int* savedList = D_002EEF74;
    D_002EEF74 = D_00307C08;
    D_002EEF78 = D_00307C04;
    if (func_00060B60(&D_002EEF18, &g_cameraPosition, 0))
        D_002EEEB0 = !D_002EEEB0;

    work.raised.x = g_cameraPosition.x;
    work.raised.y = g_cameraPosition.y;
    work.raised.z = g_cameraPosition.z;
    work.clipped.x = g_cameraPosition.x;
    work.clipped.y = g_cameraPosition.y;
    work.clipped.z = g_cameraPosition.z;
    work.raised.y += 10000.0f;
    if (D_002EEEB0) {
        if (!func_00060B60(&work.raised, &work.clipped, &work.clipped))
            goto restore;
        if (work.clipped.y > g_cameraPosition.y) {
            D_002EEE88 = work.clipped.y - g_cameraPosition.y;
            goto restore;
        }
        D_002EEEB0 = 0;
    }
    D_002EEE88 = 0.0f;

restore:
    D_002EEF74 = savedList;
    D_002EEF78 = savedCount;
    func_00060AA0();
    if (*(short*)(*(int*)(D_00307D08 + 0x10) + D_00313AFC * 0x18 + 0x10) && !D_002EEEA4) {
        D_002EEEA4 = 1;
        func_0005F310(0);
        D_002EEEA4 = 0;
    }
}

