/* 5 functions from 0x000621F0 to 0x000630C4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

/* copy of the callee in text_000452F0, so VC7 gives the call its custom register convention */
static __declspec(noinline) void func_000459C0(float (*tri)[4], float *normal)
{
    void vec3_sub(float *, const float *, const float *);
    void vec3_cross(float *, const float *, const float *);
    float func_0012EA60(float *);
    float a[3], b[3];

    vec3_sub(a, tri[1], tri[0]);
    vec3_sub(b, tri[2], tri[0]);
    vec3_cross(normal, a, b);
    func_0012EA60(normal);
}

#pragma optimize("y", on)
char func_000621F0(char doit, int mode, float *origin, float *dir)
{
  extern float D_00307DB4;
    extern char D_002EF4C8, D_002EF4DD, D_002EF4DC;
    extern undefined D_002EF4AC;
    extern undefined4 D_00308158;
    extern int g_player, frame_time, D_00325160, D_00325174;
    extern int *D_00325218;
    extern char D_001D5468[], D_001D5458[], D_001D2B9C[];
    extern char D_001E3AB8[], D_001E3ACC[], D_001E3AE0[];
    extern float D_001D2888, D_001D28E4, float_1_0, D_001D2B64, float_half, D_001D2A14;
    extern float D_002EF4B0[3], D_002EF4D0, D_002EF4D4, D_002EF4A8, D_002EF4C4, g_game_time;
    extern int D_002EF464;
    void func_000696A0(float *, float, int *, int);
    char func_00069E60(float *, float *, int *, int *, int);
    char func_000B5650(int);
    void func_000E0AD0(int);
    void func_000C9340(int);
    void func_000E8310(char);
    int func_0013F2E9(char *, char *);
    void effect_set_x_rotation_minus_90(float *);
    void effect_start(char *, int, float *, int, int);
    short *func_0009CB40(int, char *);
    void func_00107BF0(void *, int);
    int node_get_scene(int);
    void node_get_front_matrix(int, int *);
    float func_0012E870(int, int);
    void func_00028AE0(char *);
    void func_0001B7F0(char *, int, int);
    void node_copy_front_matrix(int, float *);
    void vec3_rotate(float *, float *);
    void vec3_add_to(float *, float *);
    void vec3_sub(float *, float *, float *);
    float func_0012EA60(float *);
    float func_0012E8C0(float *, float *);
    void vec3_scale(float *, float *, float);
    char segment_clip_aabb(float *, float *, float *, float *);
    void node_set_enabled(int, int);
    void func_000ECB20(int, float, float);
    void object_release_group_slot(int);
    char func_00011D20(char *);
    void func_00085FA0(int, float *, int *);
    void func_000860B0(void);
    float func_00131760(void);
    void func_0012F120(float *);
    void vec3_world_to_local(float *, float *, float *);
    char func_00110CD0(float *, float *, char *, float, float *);
    char func_00104600(void);
    void func_00101270(char *, char *, char *);
    int buf[0x25c];
    int hit[22];
    __declspec(align(16)) float m[16];
    float v60[4], v50[4], v40[4], v30[4];
    float v[3];
    char result;
    char found;
    char *obj;
    int *st;
    int i;

    result = 0;
    found = 0;
    D_002EF4C8 = 0;
    D_002EF4AC = 0;
    if (mode == 1) {
        func_000696A0(origin, 5000.0f, buf, g_player);
        if (func_00069E60(origin, dir, buf, hit, 1)) {
            func_000B5650(0xc);
            if (doit) {
                func_000E0AD0(hit[1]);
                if (func_000B5650(8)) {
                    func_000C9340(hit[0]);
                }
            }
            D_002EF4AC = 1;
            func_000E8310(0);
            if (hit[0] && *(char **)(hit[0] + 0xc) && func_0013F2E9(*(char **)(hit[0] + 0xc), D_001D5468) == 0) {
                D_002EF4C8 = 1;
                func_000E8310(doit);
                if (doit) {
                    m[12] = ((float *)hit)[18];
                    m[13] = ((float *)hit)[19];
                    m[14] = ((float *)hit)[20];
                    effect_set_x_rotation_minus_90(m);
                    effect_start(D_001D5458, hit[0], m, 0, 0);
                }
            } else if (hit[0]) {
                obj = (char *)hit[0];
                if (obj[0x13] == 0x57) {
                    D_002EF4C8 = 1;
                    if (doit) {
                        short *s = func_0009CB40((int)D_00308158, D_001D2B9C);
                        if (*s != 0) {
                            func_00107BF0(s, 0);
                        }
                        *s = 0;
                        found = 1;
                    }
                } else if (obj[0x13] == 0x56) {
                    D_002EF4C8 = 1;
                    if (doit) {
                        int p2c, p28;
                        int o;
                        int *n;
                        obj += 0x150;
                        obj[0x24] = 1;
                        *(int *)(obj + 0x28) = 9;
                        o = node_get_scene(*(int *)(hit[0] + 0x2c));
                        node_get_front_matrix(*(int *)(hit[0] + 0x2c), &p28);
                        for (n = *(int **)(o + 0x2d0); n; n = (int *)*n) {
                            char *e = (char *)n[2];
                            if (e[0x13] == 4) {
                                node_get_front_matrix(*(int *)(e + 0x2c), &p2c);
                                if (func_0012E870(p28 + 0x30, p2c + 0x30) < D_001D2888) {
                                    func_00028AE0(e);
                                }
                            }
                        }
                        found = 1;
                    }
                } else if (obj[0x12] == 0xb) {
                    D_002EF4C8 = 1;
                    if (doit) {
                        func_0001B7F0(obj, 1, 9);
                        found = 1;
                    }
                } else if (obj[0x12] == 1) {
                    if (obj[0x13] == 0x19 && obj[0x15] == 0x37) {
                        st = *(int **)(obj + 0x110);
                        if (st[1] == 0) {
                            float *src;
                            node_copy_front_matrix(*(int *)(obj + 0x2c), m);
                            src = (float *)st[0x9d];
                            v[0] = src[0];
                            v[1] = src[1];
                            v[2] = src[2];
                            vec3_rotate(v, m);
                            vec3_add_to(v, &m[12]);
                            vec3_sub(v30, origin, v);
                            func_0012EA60(v30);
                            if (func_0012E8C0(v30, &m[8]) > D_001D28E4) {
                                vec3_sub(v40, origin, v);
                                vec3_sub(v50, dir, v);
                                vec3_scale(v60, (float *)(st[0x9d] + 0x10), 2.0f);
                                if (segment_clip_aabb(v40, v50, v60, 0) && !(*(char *)(st[0x9d] + 0x20) & 1)) {
                                    D_002EF4C8 = 1;
                                    if (doit) {
                                        node_set_enabled(st[0x9d], 0);
                                        func_000ECB20(0, 60.0f, 0.2f);
                                        if (*(char *)(st[0x9c] + 0x20) & 1) {
                                            object_release_group_slot(hit[0]);
                                            st[0] = 4;
                                        }
                                        found = 1;
                                    }
                                }
                            }
                            src = (float *)st[0x9c];
                            v[0] = src[0];
                            v[1] = src[1];
                            v[2] = src[2];
                            vec3_rotate(v, m);
                            vec3_add_to(v, &m[12]);
                            vec3_sub(v30, origin, v);
                            func_0012EA60(v30);
                            if (func_0012E8C0(v30, &m[8]) > D_001D28E4) {
                                vec3_sub(v60, origin, v);
                                vec3_sub(v50, dir, v);
                                vec3_scale(v40, (float *)(st[0x9c] + 0x10), 2.0f);
                                if (segment_clip_aabb(v60, v50, v40, 0) && !(*(char *)(st[0x9c] + 0x20) & 1)) {
                                    D_002EF4C8 = 1;
                                    if (doit) {
                                        node_set_enabled(st[0x9c], 0);
                                        func_000ECB20(0, 60.0f, 0.2f);
                                        if (*(char *)(st[0x9d] + 0x20) & 1) {
                                            object_release_group_slot(hit[0]);
                                            st[0] = 4;
                                        }
                                        found = 1;
                                    }
                                }
                            }
                        }
                    } else if (obj[0x13] == 0x19 || obj[0x13] == 0x4b || obj[0x13] == 5) {
                        D_002EF4C8 = 1;
                        if (doit) {
                            if (!func_00011D20(obj)) {
                                char *q = (char *)hit[0] + 0x150;
                                memset(q, 0, 0x2c);
                                q[0x24] = 1;
                                *(int *)(q + 0x10) = g_player;
                                *(int *)q = hit[18];
                                *(int *)(q + 4) = hit[19];
                                *(int *)(q + 8) = hit[20];
                                *(int *)(q + 0x18) = frame_time;
                                *(int *)(q + 0x28) = 9;
                                func_000ECB20(0, 60.0f, 0.2f);
                            }
                            found = 1;
                        }
                    }
                }
            }
            result = 1;
            D_002EF4B0[0] = ((float *)hit)[18];
            D_002EF4B0[1] = ((float *)hit)[19];
            D_002EF4B0[2] = ((float *)hit)[20];
            if (doit) {
                func_000459C0((float (*)[4])&hit[2], (float *)&D_002EF464);
                func_00085FA0(g_player, D_002EF4B0, &D_002EF464);
            } else {
                func_000860B0();
            }
        }
    }
    if (!found) {
        D_002EF4DD = 0;
    } else {
        float ty = (func_00131760() * 2.0f - float_1_0) * D_001D2B64;
        float tx = (func_00131760() * 2.0f - float_1_0) * D_001D2B64;
        D_002EF4D4 = ty;
        D_002EF4D0 = tx;
    }
    for (i = 0; i != D_00325160; i++) {
        if (*(unsigned short *)(D_00325218[i] + 2) == D_00325174 && mode == 1) {
            if (*(int *)(*(int *)(D_00325218[i] + 0x14) + 0x44) == 3) {
                float *src;
                func_0012F120(m);
                src = (float *)(*(int *)(D_00325218[i] + 0x14) + 0x48);
                m[12] = src[0];
                m[13] = src[1];
                m[14] = src[2];
                vec3_world_to_local(v50, origin, m);
                vec3_world_to_local(v40, dir, m);
                if (segment_clip_aabb(v50, v40, (float *)(*(int *)(D_00325218[i] + 0x14) + 0x54), v60)) {
                    D_002EF4C8 = 1;
                    if (doit) {
                        func_00107BF0((void *)D_00325218[i], 0);
                    }
                }
            } else if (*(int *)(*(int *)(D_00325218[i] + 0x14) + 0x44) == 2 || *(int *)(*(int *)(D_00325218[i] + 0x14) + 0x44) == 4) {
                char *f = *(char **)(((volatile int *)D_00325218)[i] + 0x14);
                if (func_00110CD0(origin, dir, f + 0x48, *(float *)(f + 0x54), v30)) {
                    D_002EF4C8 = 1;
                    if (doit) {
                        func_00107BF0((void *)D_00325218[i], 0);
                    }
                }
            }
        }
    }
    if (!doit && !func_00104600()) {
        if (D_002EF4C8) {
            if (!D_002EF4DC) {
                D_002EF4A8 = g_game_time + 0.5f;
            }
            D_002EF4DC = 1;
            if (g_game_time > D_002EF4A8) {
                func_00101270(D_001E3AB8, D_001E3ACC, D_001E3AE0);
                D_002EF4A8 = (func_00131760() + float_1_0) * D_001D2B64 + g_game_time;
                D_002EF4C4 = g_game_time + 8.0f;
            }
        } else {
            if (D_002EF4DC) {
                D_002EF4A8 = g_game_time + 0.5f;
            }
            D_002EF4DC = 0;
            if (g_game_time > D_002EF4A8) {
                D_002EF4A8 = (func_00131760() + float_1_0) * D_001D2B64 + g_game_time;
                D_002EF4C4 = g_game_time + 8.0f;
            }
        }
    }
    return result;
}
#pragma optimize("", on)
undefined1 func_00062AB0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int func_000B5650(...);
  int func_00110300(...);
  extern undefined4 D_00308158;
  extern undefined D_001D5478;
  int func_00068D90(...);
  int func_000621F0(...);
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  cVar1 = func_000B5650(0x14);
  if (cVar1 != '\0') {
    uVar3 = func_00110300(*(undefined4 *)(D_00308158 + 0x2c),((undefined *)&D_001D5478),0x18);
    func_00068D90(uVar3);
  }
  uVar2 = func_000621F0(param_1,param_2,param_3,param_4);
  func_00068D90(0);
  return uVar2;
}

#pragma optimize("y", on)
/* Updates the camera's aim once per frame: the stick (or the fallback axes) turns the
   camera's yaw and pitch, which are clamped to the level's bounds, then the camera matrix
   is rebuilt from them and projected onto the screen, and the game mode is set from the
   player's state. */
void camera_aim_update()
{
    extern float g_game_time, D_002EF4C4, D_001D2A14, D_001D2808;
    extern float D_002EF4D0, D_002EF4D4, D_001D2800, D_001D27D0;
    extern float D_002EF4BC, D_002EF474, D_001D2BF4, D_001D4270;
    extern float D_001D5494, D_001D5490, D_001D2BE8, D_001D35FC, D_001D548C, D_001D5488;
    extern unsigned char D_002EF470;
    extern char D_001E3AF4, D_001E3B08, D_001E3B1C, D_00316180;
    extern int D_00313B60, D_00307D08, D_00313B34, D_00313AD0, D_00313B30;
    extern unsigned int D_002EF494;
    extern int g_player, D_002EF478, D_00311548;
    int func_00104600(...);
    int func_00101270(...);
    int node_copy_front_matrix(...);
    int node_get_front_matrix(...);
    void vec3_scale_in_place(float*, float);
    int func_0012F7A0(...);
    int func_000A06A0(...);
    float fabs_f(float);
    int node_set_matrix(...);
    int func_000B5650(...);
    int func_0012F120(...);
    int func_0012FCF0(...);
    int func_0012FC50(...);
    int func_0012F160(...);
    int func_0009F820(...);
    int func_0012E730(...);
    unsigned char func_00062AB0(bool, unsigned int, unsigned int, unsigned int);
    int func_000B5850(...);
    int func_0005CCC0(...);
    __m128 aligned = _mm_setzero_ps();
    float camera_matrix[16], yaw_matrix[16], pitch_matrix[16];
    unsigned int* camera_transform;
    float screen_point[4];
    unsigned int origin[4];

    if (g_game_time > D_002EF4C4) {
        if (!(char)func_00104600()) {
            func_00101270(&D_001E3AF4, &D_001E3B08, &D_001E3B1C);
            D_002EF4C4 = g_game_time + 8.0f;
        } else {
            D_002EF4C4 = g_game_time + 3.0f;
        }
    }
    int camera = D_00313B60;
    node_copy_front_matrix(D_002EF494, camera_matrix);
    node_get_front_matrix(D_00313B60, &camera_transform);
    origin[0] = camera_transform[12];
    origin[1] = camera_transform[13];
    origin[2] = camera_transform[14];
    origin[3] = camera_transform[15];
    screen_point[0] = (D_002EF4D0 + camera_matrix[12]) / (*(float*)(camera + 0xe4) * 320.0f);
    screen_point[1] = -((D_002EF4D4 + camera_matrix[13]) / (*(float*)(camera + 0xe8) * 240.0f));
    screen_point[2] = 1.0f;
    screen_point[3] = 1.0f;
    vec3_scale_in_place(screen_point, 10000.0f);
    func_0012F7A0(screen_point, camera_transform);

    if (D_002EF470) {
        if ((char)func_000A06A0()) {
            int axes = *(int*)(D_00307D08 + 0x10);
            float stick_x = *(float*)(axes + D_00313B34 * 24);
            float stick_y = *(float*)(axes + D_00313AD0 * 24);
            stick_x = fabs_f(stick_x + stick_x) * stick_x;
            stick_y = fabs_f(stick_y + stick_y) * stick_y;
            camera_matrix[12] += stick_x * 20.0f;
            camera_matrix[13] -= stick_y * 20.0f;
            /* Clamp the camera's offset to -280..280 (x) and -200..200 (y), and nudge the
               yaw and pitch back the way they were pushed. */
            if (camera_matrix[12] < D_001D5494) {
                *(unsigned int*)&camera_matrix[12] = 0xc38c0000;
                D_002EF4BC = D_002EF4BC - 0.05f;
            } else if (camera_matrix[12] > D_001D5490) {
                *(unsigned int*)&camera_matrix[12] = 0x438c0000;
                D_002EF4BC = D_002EF4BC + 0.05f;
            }
            if (camera_matrix[13] < D_001D2BE8) {
                *(unsigned int*)&camera_matrix[13] = 0xc3480000;
                if ((D_002EF474 = D_002EF474 - 0.05f) < D_001D548C)
                    *(unsigned int*)&D_002EF474 = 0xbf32b8c3;
            } else if (camera_matrix[13] > D_001D35FC) {
                *(unsigned int*)&camera_matrix[13] = 0x43480000;
                if ((D_002EF474 = D_002EF474 + 0.05f) > D_001D5488)
                    *(unsigned int*)&D_002EF474 = 0x3f5f66f3;
            }
        }
        node_set_matrix(D_002EF494, camera_matrix, 0);
    } else {
        int axes = *(int*)(D_00307D08 + 0x10);
        D_002EF4BC = *(float*)(axes + D_00313B34 * 24) * 0.05f + D_002EF4BC;
        if ((D_002EF474 = D_002EF474 - *(float*)(axes + D_00313AD0 * 24) * 0.05f) < D_001D548C)
            *(unsigned int*)&D_002EF474 = 0xbf32b8c3;
        else if (D_002EF474 > D_001D5488)
            *(unsigned int*)&D_002EF474 = 0x3f5f66f3;
    }

    if (!(char)func_000B5650(8)) {
        node_copy_front_matrix(D_00313B60, camera_matrix);
        func_0012F120(yaw_matrix);
        func_0012F120(pitch_matrix);
        func_0012FCF0(yaw_matrix, *(int*)&D_002EF4BC);
        func_0012FC50(pitch_matrix, *(int*)&D_002EF474);
        func_0012F160(camera_matrix, pitch_matrix, yaw_matrix);
        node_set_matrix(D_00313B60, camera_matrix, 0);
    } else {
        node_set_matrix(D_00313B60, &D_00316180, 0);
    }

    switch (**(int**)(g_player + 0x110)) {
    case 2: case 3: case 16: case 17: case 18: case 19:
    {
        bool active = true;
        if (D_002EF478 == 1) {
            if (!(func_0009F820() & 0x40))
                active = false;
            if (D_00311548)
                goto check;
        }
        active = false;
    check:
        if (active)
            D_002EF4C4 = g_game_time + 8.0f;
        func_0012E730(&D_002EF4D0);
        func_00062AB0(active, D_002EF478, (unsigned int)origin, (unsigned int)screen_point);
        if (*(short*)(*(int*)(D_00307D08 + 0x10) + D_00313B30 * 24 + 16) && (char)func_000B5850()) {
            if ((char)func_000B5650(12)) {
                func_0005CCC0(22);
                return;
            }
            break;
        }
        D_002EF470 = 0;
        if (D_002EF478 == 1 && (func_0009F820() & 0x40))
            D_002EF470 = 1;
        return;
    }
    default:
        if ((char)func_000B5650(12))
            return;
        break;
    }
    func_0005CCC0(3);
}
#pragma optimize("", on)

void func_00063000(void)
{
  extern undefined4 D_002EF494;
  int object_create(...);
  extern undefined D_001D54CC;
  extern undefined4 D_00326110;
  extern undefined D_002EF4AC;
  int func_000688D0(...);
  int set_asset_path(...);
  extern undefined D_001D54B8;
  extern undefined4 D_002EF480;
  int func_0011BF40(...);
  extern undefined D_001D54A8;
  extern undefined4 D_002EF420;
  extern undefined D_001D5498;
  extern undefined4 D_002EF47C;
  int func_0011BDD0(...);
  extern undefined4 D_002EF41C;
  extern undefined D_001D29C7;
  D_002EF494 = object_create(((undefined *)&D_001D54CC),D_00326110,0xe0);
  D_002EF4AC = 0;
  func_000688D0();
  set_asset_path(((undefined *)&D_001D54B8));
  D_002EF480 = func_0011BF40(((undefined *)&D_001D54A8),0);
  D_002EF420 = func_0011BF40(((undefined *)&D_001D5498),0);
  D_002EF47C = func_0011BDD0(D_002EF480,0);
  D_002EF41C = func_0011BDD0(D_002EF420,0);
  set_asset_path(((undefined *)&D_001D29C7));
  func_000688D0();
  return;
}

#pragma optimize("", on)
