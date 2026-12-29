/* 10 functions from 0x0003BD10 to 0x0003CCB5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

struct __declspec(align(16)) M3BD10 { char b[64]; };
struct V3BD10 { float x, y, z; };
struct IV3BD10 { int x, y, z; };

#pragma optimize("y", on)

// Draws a flat 80 x 80 textured quad on the ground below the object while its state is 0x3c-0x3e:
// the quad is placed at a point in front of the camera, snapped down onto the floor by a ray test,
// and its four corners are emitted with uv 0..1.
void func_0003C360(void)
{
    extern char *D_00307DF8;
    extern int D_002EF41C, D_003292E4, D_00313B60;
    extern float D_002EE8C0;
    extern float g_vertex_x, g_vertex_y, g_vertex_z;
    extern char D_001D2B40[], D_001D2B30[];
    void render_apply_material(void *);
    void func_00138440(int);
    void node_copy_front_matrix(int, void *);
    void func_00136480(int, void *);
    void camera_set_viewport(float, float, float, float);
    float *func_0009C7A0(void *, char *, int);
    float fabs_f(float);
    void vec3_rotate(void *, void *);
    void vec3_add_to(void *, void *);
    void func_000696A0(void *, float, void *, void *);
    char func_00069E60(void *, void *, void *, void *, int);
    void func_0012F0F0(void *);
    void func_001364D0(void *);
    void func_001378E0(int, int);
    void flush_vertex(void);
    void func_00137A60(int);
    void func_00137A90(float, float);
    void end_vertex_batch(void);
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    struct Msg { int v[0x16]; };
    struct Vec3 { float x, y, z; };
    struct Vec4 { float x, y, z, w; };
    int *state = *(int **)(D_00307DF8 + 0x110);

    if (*state != 0x3c && *state != 0x3d && *state != 0x3e) return;
    {
        float size[2];
        float dist;
        Vec4 vec;
        Msg msg;
        Matrix matrix;
        Msg hit;
        char buf[0x970];

        msg.v[0] = 1;
        msg.v[1] = 1;
        msg.v[2] = D_002EF41C;
        msg.v[6] = 3;
        msg.v[10] = 4;
        msg.v[11] = 5;
        msg.v[12] = 0;
        msg.v[18] = 6;
        msg.v[17] = 0;
        msg.v[19] = 0;
        render_apply_material(&msg);
        func_00138440(0);
        D_003292E4 = D_00313B60;
        node_copy_front_matrix(D_00313B60, &matrix);
        func_00136480(D_00313B60, &matrix);
        camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
        node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &matrix);
        size[0] = *(float *)(D_00307DF8 + 0x34);
        size[1] = D_002EE8C0 * *func_0009C7A0(D_00307DF8, D_001D2B40, 0);
        dist = D_002EE8C0 * *func_0009C7A0(D_00307DF8, D_001D2B30, 0);
        size[0] /= fabs_f(-5.0f) + size[1];
        size[1] /= fabs_f(-5.0f);
        vec.x = 0.0f;
        vec.y = 0.0f;
        vec.z = (size[1] + size[1] + size[0]) * dist;
        vec3_rotate(&vec, &matrix);
        vec3_add_to(matrix.m[3], &vec);
        func_000696A0(matrix.m[3], 500.0f, buf, D_00307DF8);
        Vec3 *pos = (Vec3 *)matrix.m[3];
        vec.x = pos->x;
        vec.y = pos->y;
        vec.z = pos->z;
        pos->y += 200.0f;
        vec.y -= 500.0f;
        if (func_00069E60(pos, &vec, buf, &hit, 0)) {
            pos->y = *(float *)&hit.v[0x13];
        }
        func_0012F0F0(&matrix);
        func_001364D0(&matrix);
        func_001378E0(3, 7);

        flush_vertex();
        g_vertex_x = -40.0f;
        g_vertex_y = 0.0f;
        g_vertex_z = -40.0f;
        func_00137A60(0xffffff);
        func_00137A90(0.0f, 0.0f);
        flush_vertex();
        g_vertex_x = -40.0f;
        g_vertex_y = 0.0f;
        g_vertex_z = 40.0f;
        func_00137A60(0xffffff);
        func_00137A90(0.0f, 1.0f);
        flush_vertex();
        g_vertex_x = 40.0f;
        g_vertex_y = 0.0f;
        g_vertex_z = -40.0f;
        func_00137A60(0xffffff);
        func_00137A90(1.0f, 0.0f);
        flush_vertex();
        g_vertex_x = 40.0f;
        g_vertex_y = 0.0f;
        g_vertex_z = -40.0f;
        func_00137A60(0xffffff);
        func_00137A90(1.0f, 0.0f);
        flush_vertex();
        g_vertex_x = -40.0f;
        g_vertex_y = 0.0f;
        g_vertex_z = 40.0f;
        func_00137A60(0xffffff);
        func_00137A90(0.0f, 1.0f);
        flush_vertex();
        g_vertex_x = 40.0f;
        g_vertex_y = 0.0f;
        g_vertex_z = 40.0f;
        func_00137A60(0xffffff);
        func_00137A90(1.0f, 1.0f);
        end_vertex_batch();
        func_00138440(1);
    }
}
