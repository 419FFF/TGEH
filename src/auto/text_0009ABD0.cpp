/* 1 function from 0x0009ABD0 to 0x0009B5BC, found by Ghidra. */
#include "common.h"

void _func_00067D90(void); void _func_0006F410(void); void _func_0005A6F0(void); void _func_0006EC40(void);
void node_get_front_matrix(int, int *); void _func_0007E5C0(int, char *, int); void shadow_submit_caster(int, int);
void _func_000885C0(void); void _func_0008F780(void); void _func_00064180(void); void _func_00091E60(void); void _func_0005CC80(void);
void Scene_CollectVisibleObjects(void); void _func_00099EC0(void); void node_copy_front_matrix(int, void *); void _func_0012F120(float *);
float _func_00131760(void); void matrix_set_euler_rotation(float *, float, float, float); void _func_0012F160(float *, void *, float *);
void node_set_matrix(int, void *, int); void _func_00120B80(float *, int); void _func_000AA9D0(void); void stargate_draw_overlay(void);
void _func_00120750(int, int); void draw_animated_object_lines(void); void _func_00088610(void); void _func_0008F7B0(void); void _func_001206B0(void);
void _func_0003C360(void); void _func_000F46A0(void); void _func_00088630(void); void _func_000B6D90(void);
void node_set_enabled(int, int); void _func_0011FD20(void); int node_push_render_attachments(char *); void _func_000688D0(void); void _func_00095A30(int); void node_pop_render_attachments(int);
void _func_000630D0(void); void _func_000A0BA0(void); void __stdcall _func_0014F2F0(int); void __stdcall _func_0014BB30(int, int);
void _func_00088680(void); void _func_0009A030(void); void _func_000450F0(void); void _func_000A7C00(void); void __stdcall _func_0014B1D0(int, int);
void _func_000D8370(void); void _func_000A6570(void); void _func_00109830(void); void _func_000B6D10(void); void _func_000C2C20(void);
void text_scroll_draw(void); int _func_000679C0(void); void _func_000F0C60(void); void _func_00101250(void); void _func_000F5DE0(void); void _func_000F7790(void); void _func_0005B1E0(void);
void _func_0009A1E0(void); void render_disable_lights(void); void _func_001357C0(int, int, int, int, int); void exit_prompt_draw(void);
char _func_00061610(void); void _func_000AF3C0(float *); void _func_00065420(void); void _func_00120BA0(void); void _func_00067E00(void);
void _func_0005C780(void); unsigned int _func_0013B380(int); void _func_0013B3F0(int, unsigned int); void _func_00100DA0(void);
void _func_0011FE30(unsigned int); void _func_0011FE60(float); char *_func_000B06B0(void);
void _func_0009A9C0(void); void _func_00067800(void); void _func_000F3890(void); int _func_000F3230(void); void _func_0009A160(void); void _func_000F4C90(void); void _func_000F63F0(void); char _func_000AD0E0(void); void _func_0005A790(void); void _func_0006E3F0(void);
void _func_000A87A0(void); void _func_000A9280(void); void _func_000AA9B0(void); void _func_000AB130(void); void _func_000AC0A0(void); void _func_000ACF20(void);
void _func_001018B0(void); void _func_001008C0(void); void Camera_UpdateRooms(int, int); void _func_0010F8A0(void); void _func_00122830(void);
extern char *g_scene; extern char *D_00308098; extern int D_003080AC; extern float door_settle_time; extern float g_game_time;
extern int D_00313B60; extern int D_00307D20[]; extern float D_00307DF4; extern float D_00307D50; extern float D_00307D54; extern float D_00307D58;
extern int D_00313B54; extern char *D_003248A0; extern char *D_00324850; extern char *D_00324924; extern char *D_003248C4;
extern int D_00332380; extern char D_00332720; extern int D_00307DCC; extern float D_00307DFC; extern char D_00308151;
extern unsigned int g_visible_count; extern char *g_visible_objects[]; extern unsigned int D_00307D14; extern int D_00313B00;
extern unsigned int D_00307D64; extern unsigned int D_001E4620; extern unsigned int frame_rate; extern unsigned int D_001E46B4;
extern char *D_00307D08; extern int D_00313B34; extern int D_00313B28; extern int D_00313AD0; extern int D_00313A84;
extern int D_00313A90; extern int D_00313B50; extern int D_00313AC4; extern int D_00313B08; extern float D_00307E00; extern int D_002EEC00;

#pragma optimize("gty", on)
void func_0009ABD0(void)
{
    __declspec(align(16)) float v[4];
    __declspec(align(16)) float m2[16];
    __declspec(align(16)) float m1[16];
    unsigned int j;
    unsigned int i;
    char *list;
    char *ent;
    char *node;
    char *obj;
    char *p;
    int n;
    unsigned int frames;
    char *e;
    unsigned int k;

    _func_00067D90();
    _func_0006F410();
    _func_0005A6F0();
    v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f; v[3] = 0.0f;
    _func_0006EC40();
    for (i = 0; i < *(unsigned int *)(g_scene + 0xe4); i++) {
        if (*(unsigned int *)(g_scene + i * 8 + 0xec) > 1)
            break;
        ent = *(char **)(g_scene + i * 8 + 0xe8);
        for (j = 0, list = ent + 0x294; j < 5; j++, list += 0xc) {
            if (j == 1 || j == 4)
                continue;
            for (node = *(char **)list; node; node = *(char **)node) {
                obj = *(char **)(node + 8);
                if (*(int *)(obj + 0x60)) {
                    if (*(unsigned char *)(obj + 0x11) & 0x20) {
                        p = *(char **)(obj + 0x2c);
                        if (!(*(unsigned short *)(p + 0x20) & 0x201)) {
                            int tmp;
                            node_get_front_matrix((int)p, &tmp);
                            _func_0007E5C0(*(int *)(obj + 0x60), ent, tmp + 0x30);
                        }
                    } else {
                        shadow_submit_caster(*(int *)(obj + 0x60), *(int *)(D_00308098 + 0x2c));
                    }
                }
            }
        }
    }
    _func_000885C0();
    _func_0008F780();
    _func_00064180();
    _func_00091E60();
    _func_0005CC80();
    for (k = 0; k < *(unsigned int *)(g_scene + 0xe4); k++) {
        e = *(char **)(g_scene + k * 8 + 0xe8);
        e[0x28f] = e[0x28e];
        (*(char **)(g_scene + k * 8 + 0xe8))[0x28e] = 0;
    }
    Scene_CollectVisibleObjects();
    _func_00099EC0();
    if (D_003080AC != 2 && door_settle_time > g_game_time) {
        node_copy_front_matrix(D_00313B60, D_00307D20);
        _func_0012F120(m1);
        matrix_set_euler_rotation(m1, _func_00131760() * D_00307DF4, _func_00131760() * D_00307DF4, _func_00131760() * D_00307DF4);
        _func_0012F120(m2);
        _func_0012F160(m2, D_00307D20, m1);
        m2[12] = D_00307D50;
        m2[13] = D_00307D54;
        m2[14] = D_00307D58;
        node_set_matrix(D_00313B60, m2, 0);
    }
    _func_00120B80(v, 0);
    if (D_00313B54 == 5)
        _func_000AA9D0();
    if (D_00313B54 == 6)
        stargate_draw_overlay();
    _func_00120750(D_00313B60, 0);
    draw_animated_object_lines();
    _func_00088610();
    _func_0008F7B0();
    _func_001206B0();
    _func_0003C360();
    _func_000F46A0();
    _func_00088630();
    _func_000B6D90();
    if (D_003248A0 && D_00324850) {
        node_set_enabled((int)D_003248A0, 1);
        node_set_enabled((int)D_00324850, 1);
        n = 0;
        _func_0011FD20();
        for (p = D_003248A0; p; p = *(char **)p) {
            n += node_push_render_attachments(p);
            p = *(char **)(p + 0x2c);
            if (!p)
                break;
        }
        _func_000688D0();
        _func_00095A30((int)D_00324850);
        _func_000688D0();
        _func_00095A30((int)D_003248A0);
        _func_000688D0();
        node_pop_render_attachments(n);
        node_set_enabled((int)D_003248A0, 0);
        node_set_enabled((int)D_00324850, 0);
    }
    if (D_00324924 && D_003248C4) {
        node_set_enabled((int)D_00324924, 1);
        node_set_enabled((int)D_003248C4, 1);
        n = 0;
        _func_0011FD20();
        for (p = D_00324924; p; p = *(char **)p) {
            n += node_push_render_attachments(p);
            p = *(char **)(p + 0x2c);
            if (!p)
                break;
        }
        _func_000688D0();
        _func_00095A30((int)D_003248C4);
        _func_000688D0();
        _func_00095A30((int)D_00324924);
        _func_000688D0();
        node_pop_render_attachments(n);
        node_set_enabled((int)D_00324924, 0);
        node_set_enabled((int)D_003248C4, 0);
    }
    _func_000630D0();
    _func_000A0BA0();
    _func_0014F2F0(1);
    D_00332720 = 1;
    _func_0014BB30(0, D_00332380);
    _func_00088680();
    _func_0009A030();
    _func_000450F0();
    _func_000A7C00();
    _func_0014B1D0(0, D_00307DCC);
    _func_000D8370();
    _func_000A6570();
    _func_00109830();
    _func_000B6D10();
    _func_000688D0();
    _func_000C2C20();
    switch (D_003080AC) {
    case 7:
        text_scroll_draw();
        if (_func_000679C0() == 1 || _func_000679C0() == 4 || _func_000679C0() == 3)
            D_00307DFC = -1.0f;
        else
            D_00307DFC = 0.0f;
        break;
    case 2:
    case 8:
        _func_000F0C60();
        break;
    case 1:
        _func_00101250();
        break;
    case 3:
        _func_000F5DE0();
        break;
    case 4:
        _func_000F7790();
        break;
    case 6:
        _func_0005B1E0();
        break;
    }
    _func_0009A1E0();
    render_disable_lights();
    _func_001357C0(0, 0, 0, 1, 0);
    if (D_003080AC == 5)
        exit_prompt_draw();
    if (D_00307DFC < 0.0f || (D_00308151 && !_func_00061610())) {
        v[3] = 1.0f;
        _func_000AF3C0(v);
    }
    _func_00065420();
    _func_000688D0();
    _func_000688D0();
    if (D_00307DFC > 0.0f) {
        *(int *)&v[3] = *(int *)&D_00307DFC;
        D_00307DFC -= 0.05f;
        if (D_00307DFC < 0.0f)
            D_00307DFC = 0.0f;
        _func_000AF3C0(v);
    }
    _func_0014B1D0(0, 0);
    _func_00120BA0();
    {
        int cam;
        node_get_front_matrix(D_00313B60, &cam);
    }
    for (k = 0; k < g_visible_count; k++)
        node_set_enabled(*(int *)(g_visible_objects[k] + 0x2c), 1);
    _func_00067E00();
    if (door_settle_time > g_game_time)
        node_set_matrix(D_00313B60, D_00307D20, 0);
    D_00307D14++;
    _func_0005C780();
    frames = _func_0013B380(D_00313B00);
    if (frame_rate * frames > (D_00307D64 + D_001E4620) * D_001E46B4) {
        frames = (D_00307D64 + D_001E4620) * D_001E46B4 / frame_rate - 1;
        _func_0013B3F0(D_00313B00, frames);
    }
    _func_00100DA0();
    while (D_001E46B4 * D_00307D64 <= frame_rate * frames) {
        _func_0011FE30(D_00307D64);
        _func_0011FE60(0);
        D_00307D08 = _func_000B06B0();
        if (*(int *)(D_00307D08 + 4) == 3) {
            *(float *)(*(char **)(D_00307D08 + 0x10) + D_00313B34 * 24) -= *(float *)(*(char **)(D_00307D08 + 0x10) + D_00313B28 * 24);
            *(short *)(*(char **)(D_00307D08 + 0x10) + D_00313B34 * 24 + 0x10) -= *(short *)(*(char **)(D_00307D08 + 0x10) + D_00313B28 * 24 + 0x10);
            *(float *)(*(char **)(D_00307D08 + 0x10) + D_00313AD0 * 24) -= *(float *)(*(char **)(D_00307D08 + 0x10) + D_00313A84 * 24);
            *(short *)(*(char **)(D_00307D08 + 0x10) + D_00313AD0 * 24 + 0x10) -= *(short *)(*(char **)(D_00307D08 + 0x10) + D_00313A84 * 24 + 0x10);
            *(float *)(*(char **)(D_00307D08 + 0x10) + D_00313A90 * 24) -= *(float *)(*(char **)(D_00307D08 + 0x10) + D_00313B50 * 24);
            *(short *)(*(char **)(D_00307D08 + 0x10) + D_00313A90 * 24 + 0x10) -= *(short *)(*(char **)(D_00307D08 + 0x10) + D_00313B50 * 24 + 0x10);
            *(float *)(*(char **)(D_00307D08 + 0x10) + D_00313AC4 * 24) -= *(float *)(*(char **)(D_00307D08 + 0x10) + D_00313B08 * 24);
            *(short *)(*(char **)(D_00307D08 + 0x10) + D_00313AC4 * 24 + 0x10) -= *(short *)(*(char **)(D_00307D08 + 0x10) + D_00313B08 * 24 + 0x10);
        }
        switch (D_003080AC) {
        case 1:
            _func_0009A9C0();
            break;
        case 7:
            _func_00067800();
            break;
        case 2:
        case 8:
            _func_000F3890();
            if (_func_000F3230())
                _func_0009A160();
            break;
        case 3:
            _func_000F4C90();
            break;
        case 4:
            _func_000F63F0();
            break;
        case 5:
            if (_func_000AD0E0())
                return;
            break;
        case 6:
            _func_0005A790();
            break;
        }
        _func_0006E3F0();
        switch (D_00313B54) {
        case 3: _func_000A87A0(); break;
        case 4: _func_000A9280(); break;
        case 5: _func_000AA9B0(); break;
        case 6: _func_000AB130(); break;
        case 7: _func_000AC0A0(); break;
        case 8: _func_000ACF20(); break;
        }
        _func_001018B0();
        _func_001008C0();
        D_00307D64++;
        if (D_00307D64 % frame_rate == 0) {
            D_00307E00 = (float)D_00307D14;
            D_00307D14 = 0;
        }
    }
    if (D_00313B54 == 3 && D_002EEC00 == 6)
        Camera_UpdateRooms(0, 1);
    else
        Camera_UpdateRooms(0, 0);
    _func_0010F8A0();
    _func_0011FE60((float)(frame_rate * frames % D_001E46B4) / (float)D_001E46B4);
    _func_00122830();
}
