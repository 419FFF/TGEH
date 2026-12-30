/* 6 functions from 0x0001E550 to 0x0001F512, found by Ghidra. */
#include "common.h"
#include "object_damage.h"
void _func_0001E7F0(int); void _func_0001E890(int);

#pragma optimize("y", on)
#pragma optimize("y", on)
/* Sets up a game object: allocates its state block (0x28c ints), loads its asset list,
   sets the default transform, and creates and configures the two sub-objects it uses. */
void func_0001E550(int obj)
{
    int _func_00116A90(int, int, int); void asset_list_load(int, int *); int _func_00048720(int, int, int, int);
    void state_enter(int, int *); int _func_00110300(int, void *, int); int object_find_descendant(int, void *);
    void set_actor_model_path(int); int actor_build_anim_set(int, void *); int set_asset_path(void *);
    float *_func_0009C7A0(int, void *, int);
    extern int D_00307D10;
    extern char D_001D31AC[], D_001D31A0[], D_001D3198[], D_001D3190[], D_001D2878[], D_001D3188[], D_001D3178[];
    extern char D_001D3168[], D_001D3160[], D_001D3150[], D_001D29C7[];
    int *transform = (int *)(obj + 0x17c);
    int *state = (int *)_func_00116A90(0x28c, 1, 1);
    int n;
    float *scale;
    int part;
    int data;

    *(int **)(obj + 0x110) = state;
    for (int i = 0; i < 0xa3; i++)
        state[i] = 0;
    asset_list_load(obj, state + 2);
    transform[0] = 0; transform[1] = 0x3f800000; transform[2] = 0; transform[3] = 0; transform[4] = 0; transform[5] = 0; transform[6] = 0; transform[7] = 0; transform[8] = 0x3f800000; transform[9] = 0;
    *((char *)state + 0x9d) = 1;
    state[0xe] = 0;
    state[0x1b] = *(int *)(obj + 0x134);
    n = (int)(*(float *)(obj + 0x138) / *(float *)(state[0x1b] + 0x74)) << 1;
    state[0x22] = n;
    state[0x1c] = _func_00048720(D_00307D10, n, state[0x1b], obj);
    state[0x1a] = *(int *)(obj + 0x130);
    state[2] = 5;
    state_enter(obj, state + 2);
    state[0x9c] = _func_00110300(*(int *)(obj + 0x2c), D_001D31AC, 0x18);
    state[0x9d] = _func_00110300(*(int *)(obj + 0x2c), D_001D31A0, 0x18);
    state[0x9e] = object_find_descendant(obj, D_001D3198);
    state[0x9f] = object_find_descendant(obj, D_001D3190);
    scale = _func_0009C7A0(obj, D_001D2878, 0);
    part = state[0x9e];
    data = *(int *)(part + 0x110);
    if (data == 0) {
        if (scale != 0)
            *(char *)(part + 0x13c) = (char)*scale;
        *(float *)(part + 0x130) = -500.0f;
        *(int *)(part + 0x134) = 0x3e32b8c3;
        *(float *)(part + 0x138) = 2.5f;
    } else {
        if (scale != 0)
            *(char *)(data + 0x5c) = (char)*scale;
        *(float *)(data + 0x3c) = -500.0f;
        *(int *)(data + 0x40) = 0x3e32b8c3;
        *(float *)(data + 0x48) = 2.5f;
    }
    part = state[0x9f];
    data = *(int *)(part + 0x110);
    if (data == 0) {
        if (scale != 0)
            *(char *)(part + 0x13c) = (char)*scale;
        *(float *)(part + 0x130) = -500.0f;
        *(int *)(part + 0x134) = 0x3e32b8c3;
        *(float *)(part + 0x138) = 2.5f;
    } else {
        if (scale != 0)
            *(char *)(data + 0x5c) = (char)*scale;
        *(float *)(data + 0x3c) = -500.0f;
        *(int *)(data + 0x40) = 0x3e32b8c3;
        *(float *)(data + 0x48) = 2.5f;
    }
    state[0xa2] = -1;
    state[0xa1] = -1;
    state[1] = 0;
    set_actor_model_path(obj);
    state[0x97] = actor_build_anim_set(obj, D_001D3188);
    state[0x98] = actor_build_anim_set(obj, D_001D3178);
    state[0x99] = actor_build_anim_set(obj, D_001D3168);
    state[0x9a] = actor_build_anim_set(obj, D_001D3160);
    state[0x9b] = actor_build_anim_set(obj, D_001D3150);
    set_asset_path(D_001D29C7);
}
#pragma optimize("", on)

static __declspec(noinline) void func_0001E7F0(int p, int arm)
{
  extern char _D_001D31B8[];
  extern int __cdecl _func_00115100(int, int);
  extern void __cdecl mesh_get_bone_matrix(int, int, void *);
  extern void __cdecl node_copy_front_matrix(int, void *);
  extern void __cdecl MatrixMultiplyInPlace(void *, void *);
  extern void __cdecl _func_00130590(void *);
  extern void __cdecl node_set_matrix(int, void *, int);
  __declspec(align(16)) float a[16];
  __declspec(align(16)) float b[16];
  int *s = *(int **)(p + 0x110);
  if (s[0x288 / 4] == -1)
    s[0x288 / 4] = _func_00115100(*(int *)(*(int *)(s[0x264 / 4] + 0x18) + 0x34), (int)_D_001D31B8);
  mesh_get_bone_matrix(*(int *)(*(int *)(s[0x264 / 4] + 0x18) + 0x34), s[0x288 / 4], a);
  node_copy_front_matrix(*(int *)(p + 0x2c), b);
  MatrixMultiplyInPlace(a, b);
  _func_00130590(a);
  node_set_matrix(*(int *)(arm + 0x2c), a, 0);
}
#pragma optimize("", on)
static __declspec(noinline) void func_0001E890(int p, int arm)
{
  extern char _D_001D31B8[];
  extern int __cdecl _func_00115100(int, int);
  extern void __cdecl mesh_get_bone_matrix(int, int, void *);
  extern void __cdecl node_copy_front_matrix(int, void *);
  extern void __cdecl MatrixMultiplyInPlace(void *, void *);
  extern void __cdecl _func_00130590(void *);
  extern void __cdecl node_set_matrix(int, void *, int);
  __declspec(align(16)) float a[16];
  __declspec(align(16)) float b[16];
  int *s = *(int **)(p + 0x110);
  if (s[0x288 / 4] == -1)
    s[0x288 / 4] = _func_00115100(*(int *)(*(int *)(s[0x260 / 4] + 0x18) + 0x34), (int)_D_001D31B8);
  mesh_get_bone_matrix(*(int *)(*(int *)(s[0x260 / 4] + 0x18) + 0x34), s[0x288 / 4], a);
  node_copy_front_matrix(*(int *)(p + 0x2c), b);
  MatrixMultiplyInPlace(a, b);
  _func_00130590(a);
  node_set_matrix(*(int *)(arm + 0x2c), a, 0);
}
int _func_00115100(int, void *); void node_get_front_matrix(int, int *); void vec3_sub(float *, int, int); float vec3_length_sq(float *);
void object_release_group_slot(int); float _func_000A1EE0(int); int _ftol2(void); void _func_000A1D10(int, int, int, int, float, float); void _func_000A1F10(int, float);
void _func_000204F0(int); void _func_0007C3F0(float, int, int, int); void _func_0001E500(int); int _func_000A1F50(int); void node_set_enabled(int, int);
char _func_0004F1D0(int); void anim_play(int, int, int, int, int, float); int anim_is_playing(int); void _func_00056C00(int, int *);
float angle_to_player(int); float _func_00012070(float, float); void node_commit_matrix(int); void _func_000F8FA0(int); void _func_00014DB0(int);
unsigned int enemy_sense_player(int, int *, int, int, int, int); int node_get_scene(int); void node_unlink(int, int); void node_link(int, int, int);
void _func_0012F120(float *); void _func_000475E0(float *, int *, int *, int, int *); void _func_0004F0F0(int, float *, int *); void node_set_matrix(int, void *, int); void _func_0007C4C0(int);
/* The end frame 0xFFFF (play to the last frame); the target's analysis read the constant as an address. */
extern char D_0000FFFF[];
#define LAST_FRAME ((int)D_0000FFFF)
extern char D_001D2CA0[]; extern int g_player; extern int g_sceneRootNode; extern float frame_time;
float *_func_0009C7A0(int, void *, int); float object_get_scaled_damage(int); void object_try_spawn_drop(int); void object_start_reaction_timer(int, float, int, int);
extern void (*g_objectEventCallback)(void *); extern char str_CurrentHealth[]; extern float float_epsilon_1e_6;
struct Vec3_1E930 { float x, y, z; };
struct Range_1E930 { int start, end; float speed; };
struct Event_1E930 { int id; int object; Vec3_1E930 pos; Vec3_1E930 dir; };
#pragma optimize("y", on)
/* The same code as the statics of text_000204F0.cpp and text_0001D6F0.cpp: this file needs its own copies (the
   pointer comes in eax, a convention the compiler only uses for a static it can see). */
static __declspec(noinline) void func_000204F0(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0x3f800000;
  q[3] = 0x3f800000;
  q[4] = 0x3f800000;
  q[5] = 0x3f800000;
  q[6] = 0x3f800000;
  q[7] = 0x3f800000;
  q[8] = 0x3f800000;
  q[9] = 0;
}
static __declspec(noinline) void func_0001E500(int p)
{
  int *q = (int *)(p + 0x17c);
  q[0] = 0;
  q[1] = 0x3f800000;
  q[2] = 0;
  q[3] = 0;
  q[4] = 0;
  q[5] = 0;
  q[6] = 0;
  q[7] = 0;
  q[8] = 0x3f800000;
  q[9] = 0;
}
// Apply Ginger's pending hit and either start her defeat sequence or play the hit reaction.
static __declspec(noinline) void ginger_handle_hit(int object, int *state)
{
  int body = object + 0x150;
  *(char *)(body + 0x24) = 0;
  float *health = _func_0009C7A0(object, str_CurrentHealth, 2);
  if (g_objectEventCallback != 0) {
    ObjectPositionEvent event;
    event.pos.x = ((ObjectEventVector *)body)->x;
    event.pos.y = ((ObjectEventVector *)body)->y;
    event.pos.z = ((ObjectEventVector *)body)->z;
    event.dir.z = 0.0f;
    event.dir.y = 0.0f;
    event.dir.x = 0.0f;
    event.id = *(int *)(body + 0x10);
    event.object = object;
    g_objectEventCallback(&event);
  }
  object_release_group_slot(object);
  float damage = object_get_scaled_damage(object);
  *(int *)(body + 0x10) = 0;
  if (*health > -0.5f && damage > float_epsilon_1e_6) {
    *health = *health - damage;
    if (*health < 0.01f) {
      object_try_spawn_drop(object);
      state[0] = GINGER_RUN_SUBSTATE;
      state[0x28] = GINGER_DEFEATED;
      object_start_reaction_timer(body, -1.0f, 0, 0);
      *health = 0.0f;
      return;
    }
  }
  Range_1E930 *clip = (Range_1E930 *)state[9];
  anim_play(object + 0x64, 1, clip->start, clip->end, *(int *)&clip->speed, 0.2f);
  clip = (Range_1E930 *)state[9];
  state[0] = GINGER_HIT;
  object_start_reaction_timer(body, (float)(unsigned int)(clip->end - clip->start) / clip->speed, 1, 1);
  *(float *)(object + 0x17c) = 0.0f;
  *(float *)(object + 0x180) = 1.0f;
  *(float *)(object + 0x184) = 0.0f;
  *(float *)(object + 0x188) = 0.0f;
  *(float *)(object + 0x18c) = 0.0f;
  *(float *)(object + 0x190) = 0.0f;
  *(float *)(object + 0x194) = 0.0f;
  *(float *)(object + 0x198) = 0.0f;
  *(float *)(object + 0x19c) = 1.0f;
  *(float *)(object + 0x1a0) = 0.0f;
}
#pragma optimize("", on)

extern float D_001D27D4;
extern float D_001D31D0;
extern float D_001D2A2C;
extern float D_001D31CC;
extern float float_10_0;
extern float D_001D31C4;
extern float float_0_1;
extern float D_001D29DC;
#pragma optimize("y", on)
void func_0001EAC0(int p)
{
    int *s;
    int o;
    int *v;
    float r;
    float f;
    __declspec(align(16)) float m[16];

    s = *(int **)(p + 0x110);
    if (s[0xa1] == -1)
        s[0xa1] = _func_00115100(*(int *)(p + 0x98), D_001D2CA0);
    if (s[0] != 4 && s[0] != 5 && s[0] != 6 && s[0] != 7 && s[0] != 8 &&
        (s[0] != 0 || (s[0x28] != 0x37 && s[0x28] != 0x38 && s[0x28] != 0x81 && s[0x28] != 0x82 && s[0x28] != 0x83))) {
        int a, b;
        float d[3];
        node_get_front_matrix(*(int *)(p + 0x2c), &a);
        node_get_front_matrix(*(int *)(g_player + 0x2c), &b);
        vec3_sub(d, a + 0x30, b + 0x30);
        if (s[0] == 1 || s[0] == 2) {
            f = _func_000A1EE0(s[0x97]);
            r = *(float *)&s[0x1f] * 7.0f;
            if (vec3_length_sq(d) > r * r) {
                _func_000A1D10(s[0x97], 1, (int)f, LAST_FRAME, 24.0f, 0.0f);
                _func_000A1F10(s[0x97], f);
                s[0] = 3;
            }
        } else {
            r = *(float *)&s[0x1f] * 6.0f;
            if (vec3_length_sq(d) <= r * r) {
                object_release_group_slot(p);
                s[0] = 1;
            }
        }
    }
    switch (*(volatile int *)s) {
    case 4:
        _func_000A1D10(s[0x9a], 2, 0, LAST_FRAME, 24.0f, 0.2f);
        s[0xa0] = 0;
        s[0] = 5;
        func_000204F0(p);
        _func_0007C3F0(4.0f, 0xff00ff00, p, s[0xa1]);
        break;
    case 5:
        *(float *)&s[0xa0] += frame_time;
        if (*(float *)&s[0xa0] >= 4.0f) {
            s[0] = 6;
            goto draw;
        }
        break;
    case 6:
        _func_000A1D10(s[0x9b], 1, 0, LAST_FRAME, 24.0f, 0.2f);
        func_0001E500(p);
        s[0] = 7;
        goto draw;
    case 7:
        if ((*(unsigned char *)(s[0x9d] + 0x20) & 1) && _func_000A1EE0(s[0x9b]) >= 11.0f) {
            node_set_enabled(s[0x9d], 1);
            node_set_enabled(s[0x9c], 1);
        }
        o = _func_000A1F50(s[0x9b]);
        if (o == 0) {
            s[0] = o;
            if (_func_0004F1D0(p)) {
                v = (int *)s[0x16];
                s[0x28] = 0x32;
                anim_play(p + 0x64, 2, v[0], v[1], v[2], 0.2f);
            } else {
                s[0x28] = 0x33;
            }
        }
        break;
    case 1:
        _func_000A1D10(s[0x97], 1, 0, 0xb, 24.0f, 0.2f);
        s[0] = 2;
        if (*(int *)(p + 0x178) == 8)
            goto draw;
        *(char *)(p + 0x174) = 0;
        break;
    case 2:
        if (*(int *)(p + 0x178) != 8)
            *(char *)(p + 0x174) = 0;
        if (*(short *)(*(int *)(s[0x97] + 0x18) + 0x2a) == 1) {
            float t = _func_000A1EE0(s[0x97]);
            if (t > 10.0f) {
                _func_000A1D10(s[0x97], 2, 10, 0x13, 24.0f, 0.0f);
                _func_000A1F10(s[0x97], t);
            }
        }
        break;
    case 3:
        o = _func_000A1F50(s[0x97]);
        if (o == 0) {
            s[0x28] = 0x33;
            s[0] = o;
            return;
        }
        break;
    case 8:
        if (anim_is_playing(p + 0x64))
            break;
        *(char *)(p + 0x175) = 0;
        s[0] = 6;
        goto draw;
    case 0:
        switch (s[0x28]) {
        case 0x37:
            if (!(*(unsigned char *)(s[0x9d] + 0x20) & 1)) {
                o = node_get_scene(*(int *)(p + 0x2c));
                node_unlink(*(int *)(s[0x9f] + 0x2c), g_sceneRootNode);
                node_link(*(int *)(o + 0xe0), *(int *)(s[0x9f] + 0x2c), 8);
                _func_000A1D10(s[0x99], 1, 0, LAST_FRAME, 24.0f, 0.2f);
                s[1] = 1;
            } else if (!(*(unsigned char *)(s[0x9c] + 0x20) & 1)) {
                o = node_get_scene(*(int *)(p + 0x2c));
                node_unlink(*(int *)(s[0x9e] + 0x2c), g_sceneRootNode);
                node_link(*(int *)(o + 0xe0), *(int *)(s[0x9e] + 0x2c), 8);
                _func_000A1D10(s[0x98], 1, 0, LAST_FRAME, 24.0f, 0.2f);
                s[1] = 4;
            } else {
                node_set_enabled(s[0x9d], 1);
                node_set_enabled(s[0x9c], 1);
                o = node_get_scene(*(int *)(p + 0x2c));
                node_unlink(*(int *)(s[0x9f] + 0x2c), g_sceneRootNode);
                node_link(*(int *)(o + 0xe0), *(int *)(s[0x9f] + 0x2c), 8);
                _func_000A1D10(s[0x99], 1, 0, LAST_FRAME, 24.0f, 0.2f);
                s[1] = 1;
            }
            s[0x28] = 0x38;
            if (*(char *)(p + 0x174)) {
                if (*(int *)(p + 0x178) != 8)
                    *(char *)(p + 0x174) = 0;
                ginger_handle_hit(p, s);
            }
            break;
        case 0x38: {
            f = angle_to_player(p);
            float q = _func_00012070(*(float *)&s[0x58], f);
            if (q > 0.1f)
                *(float *)&s[0x58] += 0.1f;
            else if (q < -0.1f)
                *(float *)&s[0x58] -= 0.1f;
            else
                *(float *)&s[0x58] = f;
            switch (s[1]) {
            case 1:
                if (_func_000A1EE0(s[0x99]) >= 11.0f) {
                    func_0001E7F0(p, s[0x9f]);
                    node_set_enabled(*(int *)(s[0x9f] + 0x2c), 1);
                    node_commit_matrix(*(int *)(s[0x9f] + 0x2c));
                    _func_000F8FA0(s[0x9f]);
                    node_set_enabled(s[0x9d], 0);
                    s[1] = 2;
                }
                break;
            case 2:
                r = _func_000A1EE0(s[0x99]);
                func_0001E7F0(p, s[0x9f]);
                if (r >= 31.5f) {
                    _func_00014DB0(s[0x9f]);
                    s[1] = 3;
                }
                break;
            case 3:
                o = _func_000A1F50(s[0x99]);
                if (o == 0)
                    s[1] = o;
                break;
            case 4:
                if (_func_000A1EE0(s[0x98]) >= 11.0f) {
                    func_0001E890(p, s[0x9e]);
                    node_set_enabled(*(int *)(s[0x9e] + 0x2c), 1);
                    node_commit_matrix(*(int *)(s[0x9e] + 0x2c));
                    _func_000F8FA0(s[0x9e]);
                    node_set_enabled(s[0x9c], 0);
                    s[1] = 5;
                }
                break;
            case 5:
                r = _func_000A1EE0(s[0x98]);
                func_0001E890(p, s[0x9e]);
                if (r >= 31.5f) {
                    _func_00014DB0(s[0x9e]);
                    s[1] = 6;
                }
                break;
            case 6:
                o = _func_000A1F50(s[0x98]);
                if (o == 0)
                    s[1] = o;
                break;
            }
            if (s[1] == 0) {
                if ((*(unsigned char *)(s[0x9c] + 0x20) & 1) && (*(unsigned char *)(s[0x9d] + 0x20) & 1)) {
                    object_release_group_slot(p);
                    s[0] = 4;
                } else {
                    int a, b;
                    float d[3];
                    node_get_front_matrix(*(int *)(p + 0x2c), &a);
                    node_get_front_matrix(*(int *)(g_player + 0x2c), &b);
                    vec3_sub(d, a + 0x30, b + 0x30);
                    r = *(float *)&s[0x1f] * 6.0f;
                    if (vec3_length_sq(d) <= r * r) {
                        object_release_group_slot(p);
                        s[0] = 1;
                        goto draw;
                    }
                    if (enemy_sense_player(p, s + 0x1d, s[0x26], s[0x23], 1, 0) & 0x40) {
                        s[0x28] = 0x37;
                        break;
                    }
                    v = (int *)s[0x16];
                    s[0x28] = 0x32;
                    anim_play(p + 0x64, 2, v[0], v[1], v[2], 0.2f);
                }
            }
            if (*(char *)(p + 0x174)) {
                if (*(int *)(p + 0x178) != 8)
                    *(char *)(p + 0x174) = 0;
                ginger_handle_hit(p, s);
            }
            break;
        }
        default:
            _func_00056C00(p, s + 2);
            break;
        }
        break;
    }
    if (s[0] == 0)
        return;
draw:
    _func_0012F120(m);
    {
        float pos[3] = { *(float *)(p + 0xe8), 0.0f, *(float *)(p + 0xf0) };
        _func_000475E0(m, (int *)pos, s + 0x50, s[0x58], s + 0x53);
    }
    _func_0004F0F0(p, m, s + 2);
    node_set_matrix(*(int *)(p + 0x2c), m, 1);
    if (*(char *)(p + 0x174)) {
        ginger_handle_hit(p, s);
        _func_0007C4C0(p);
    }
}
#pragma optimize("", on)

#pragma optimize("y", on)
void __cdecl _func_0001F4B0(int p) { extern int _D_00307D10; extern void __cdecl _func_000487A0(int,int); extern void __cdecl _func_000A1C00(int); extern void __cdecl heap_free(int); int *s=*(int **)(p+0x110); _func_000487A0(_D_00307D10,s[0x70/4]); _func_000A1C00(s[0x268/4]); _func_000A1C00(s[0x25c/4]); _func_000A1C00(s[0x26c/4]); _func_000A1C00(s[0x260/4]); _func_000A1C00(s[0x264/4]); heap_free((int)s); }
#pragma optimize("", on)
