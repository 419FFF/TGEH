/* 12 functions from 0x00028DB0 to 0x00029D48, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

void func_00028EF0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);

// Updates and draws every object in the list at world+0x2a0. Each object's animation
// time and angle advance with the frame time, its transform is rebuilt, and it is
// drawn only when it is close enough to the view (models of types 2 and 3 draw their
// child parts; the others draw their model and, if they have a timer, their box).
void func_00028F60(int world)
{
    struct __declspec(align(16)) Vec { float x, y, z, w; };
    struct __declspec(align(16)) Matrix { Vec row[3]; Vec pos; };
    struct Vec2 { float x, y; };
    struct Vec3 { float x, y, z; };
    struct Object {
        char pad0[0x2c];
        int model;
        float minX;
        char pad34[4];
        float minY;
        char pad3c[4];
        float maxX;
        char pad44[4];
        float maxY;
        char pad4c[0x114 - 0x4c];
        int type;
        int kind;
        float angle;
        float lastTime;
        char pad124[0x160 - 0x124];
        char box[0x28];
        float timer;
    };
    struct Node { Node *next; int unk4; Object *object; };
    extern float g_time, D_001D27AC, D_001D2888, float_0_0;
    extern float D_00329320, D_00329310;
    extern char D_0000FFFF;
    extern char g_nodeRenderCallbacks[];
    extern unsigned int g_meshNodeType;
    int func_0012F120(...);
    int node_build_render_matrix(...);
    int func_00027620(...);
    int func_00027950(...);
    int func_0012E6D0(...);
    float func_0012E8C0(...);
    int func_001364D0(...);
    int func_0007E420(char *, Vec2 *, Vec2 *, float);
    int func_0007E5C0(...);
    Node *node;
    Object *object;
    int *child;
    int model;
    float dt;
    Vec3 offset;
    Matrix matrix;

    func_0012F120(&matrix);
    for (node = *(Node **)(world + 0x2a0); node != 0; node = node->next) {
        object = node->object;
        if ((double)float_0_0 == (double)object->lastTime) {
            object->lastTime = g_time;
            dt = 0.0f;
        } else {
            dt = g_time - object->lastTime;
            object->lastTime = g_time;
        }
        if (object->type != (int)&D_0000FFFF) {
            node_build_render_matrix(object->model, &matrix);
            switch (object->type) {
            case 0:
                object->angle += dt * 4.0f;
                if (object->angle > D_001D27AC) {
                    float angle = *(volatile float *)&object->angle;
                    do {
                        angle -= D_001D27AC;
                    } while (angle > D_001D27AC);
                    object->angle = angle;
                }
                if (object->kind != 0x15) {
                    func_00027620(object, &matrix);
                }
                break;
            case 1:
            case 2:
            case 3:
            case 5:
                func_00027950(object, &matrix);
                break;
            }
            func_0012E6D0(&offset, &matrix.pos, &D_00329320);
            if (func_0012E8C0(&offset, &D_00329310) > 0.5f) {
                func_001364D0(&matrix);
                if (object->type == 2 || object->type == 3) {
                    model = object->model;
                    if (*(unsigned char *)(model + 0x22) != g_meshNodeType &&
                        *(void **)(g_nodeRenderCallbacks + *(unsigned char *)(model + 0x22) * 0x1c) != 0) {
                        (*(void (**)(int, Matrix *, int))(g_nodeRenderCallbacks + *(unsigned char *)(model + 0x22) * 0x1c))(model, &matrix, 0);
                    }
                    for (child = *(int **)(model + 0x28); child != 0; child = (int *)child[3]) {
                        func_00028EF0(*child, (unsigned int)&matrix, 0, 0);
                    }
                } else {
                    func_00028EF0(object->model, (unsigned int)&matrix, 1, 0);
                    if ((double)float_0_0 == (double)object->timer) {
                        if (object->minX < D_001D2888) {
                            Vec2 min, max;
                            min.x = object->minX;
                            min.y = object->minY;
                            max.x = object->maxX;
                            max.y = object->maxY;
                            func_0007E420(object->box, &max, &min, 50.0f);
                        }
                    } else {
                        func_0007E5C0(object->box, world, &matrix.pos);
                    }
                }
            }
        }
    }
}

undefined4 func_000291F0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x110);
}

/* Sets up an object's 0x90-byte motion state (stored at obj+0x110): copies its
   properties, takes its target position (or a default), and clears the trail
   buffer at obj+0x17c when the object is ready to move. */
void func_00029200(int obj)
{
 int func_00116A90(...),object_get_property(...),object_find_named_target(...),set_actor_model_path(...),actor_build_anim_set(...),set_asset_path(...);
 void node_copy_front_matrix(...); float angle_from_xz(...);
 extern char str_animation_frames_alert,str_animation_frames_warning,D_001D2950,str_attack_item,str_seen_heard_attack,str_animation_frames_hit,D_001D3808,D_001D3800,D_001D29C7;
 int *trail = (int*)(obj + 0x17c);
 int *state = (int*)func_00116A90(0x90,1,1), *prop;
 *(int**)(obj + 0x110) = state;
 memset(state, 0, 0x90);
 state[1] = object_get_property(obj, &str_animation_frames_alert, 1);
 state[2] = object_get_property(obj, &str_animation_frames_warning, 1);
 state[3] = object_get_property(obj, &D_001D2950, 1);
 state[6] = object_get_property(obj, &str_attack_item, 1);
 prop = (int*)object_find_named_target(obj, &str_seen_heard_attack);
 if (prop) { state[0x18] = prop[0x15]; state[0x19] = prop[0x16]; state[0x1a] = prop[0x17]; }
 else { state[0x18] = 0x44480000; state[0x19] = 0x44160000; state[0x1a] = 0x43480000; }
 prop = (int*)object_get_property(obj, &str_seen_heard_attack, 0);
 if (prop) { state[0x18] = prop[0]; state[0x19] = prop[1]; state[0x1a] = prop[2]; }
 state[0x20] = -1; state[0x21] = -1;
 node_copy_front_matrix(*(int*)(obj + 0x2c), state + 8);
 *(float*)(state + 0x1f) = angle_from_xz(state[0x10], state[0x12]);
 state[4] = object_get_property(obj, &str_animation_frames_hit, 0);
 state[5] = object_get_property(obj, &D_001D3808, 0);
 set_actor_model_path(obj);
 state[7] = actor_build_anim_set(obj, &D_001D3800);
 set_asset_path(&D_001D29C7);
 state[0] = 0;
 int ready = state[4] && state[5];
 *(char*)(state + 0x22) = (char)ready;
 if (*(char*)(state + 0x22)) {
  trail[0] = 0;
  trail[1] = 0x3f800000; trail[2] = 0x3f800000; trail[3] = 0x3f800000; trail[4] = 0x3f800000;
  trail[5] = 0x3f800000; trail[6] = 0x3f800000; trail[7] = 0x3f800000; trail[8] = 0x3f800000;
  trail[9] = 0;
 }
}

float __cdecl _func_000293B0(int p, int q)
{
  float angle_to_player(int); float func_00012070(float, float);
  int func_0012F120(...); int mesh_get_bone_matrix(...); int MatrixMultiplyInPlace(...);
  int func_00068DA0(...); int node_set_matrix(...);
  float f = angle_to_player(p);
  float d = func_00012070(f, *(float*)(q + 0x7c));
  float r;
  int b[4]; int t[16];
  __declspec(align(16)) int m[16];
  if (d > 0.0f) {
    d = d - 0.15f;
    if (d > 0.0f) { *(float*)(q + 0x7c) = *(float*)(q + 0x7c) - 0.15f; r = d; }
    else { *(float*)(q + 0x7c) = f; r = 0.0f; }
  } else {
    d = d + 0.15f;
    if (d < 0.0f) { *(float*)(q + 0x7c) = *(float*)(q + 0x7c) + 0.15f; r = d; }
    else { *(float*)(q + 0x7c) = f; r = 0.0f; }
  }
  func_0012F120(m);
  m[12] = *(int*)(q + 0x50); m[13] = *(int*)(q + 0x54); m[14] = *(int*)(q + 0x58);
  b[3] = *(int*)(q + 0x7c);
  b[0] = 0; b[1] = 0x3f800000; b[2] = 0;
  mesh_get_bone_matrix(*(int*)(p + 0x98), *(int*)(q + 0x80), t);
  MatrixMultiplyInPlace(t, m);
  func_00068DA0(m, b, 0);
  node_set_matrix(*(int*)(p + 0x2c), m, 0);
  return r;
}

float __cdecl _func_000293B0(int p, int q);
