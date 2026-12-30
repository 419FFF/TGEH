/* 10 functions from 0x000E5460 to 0x000E6192, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

/* Runs one frame of the level's state machine: state 2 (or 3, the countdown) and 1
   (play) advance the moving platform and its animation, and states 1 and 3 also
   update the camera and the player's follow logic. */
void _func_000E5AC0(void)
{
    extern float D_001D5420, frame_time, D_001D27FC, float_0_0, float_1_0, D_001DC16C, D_003227CC;
    extern int D_0032515C, D_00308158, D_00307DF8;
    extern char D_001D7BE0[], D_001DC170[];
    int func_0009CBE0(char *);
    void func_000E59B0(void);
    void func_000E39C0(void);
    void func_00107C40(int, int, int);
    void func_000B6BE0(void);
    int sound_find_by_path(char *);
    void func_00103990(int, int);
    void node_copy_front_matrix(int, void *);
    void func_0007E330(void *);
    void object_start_reaction_timer(char *, float, int, int);
    void func_000E45C0(int, int);
    void func_000E3C00(int, int);
    int node_get_front_matrix(int, void *);
    void func_000E3B00(int, int);
    void func_000E5040(int, int);
    void func_000E5460(int);
    void func_000E5610(int);
    int game = func_0009CBE0(D_001D7BE0);
    int level = *(int *)(game + 0x110);
    int link;
    int handle;
    char *p;
    float fVar6;

    func_000E59B0();
    func_000E39C0();
    switch (*(int *)(level + 0x40)) {
    case 2:
        *(int *)(level + 0x40) = 3;
    case 3:
        fVar6 = *(float *)(level + 0xb80) - D_001D27FC * frame_time;
        *(float *)(level + 0xb80) = fVar6;
        if (fVar6 < float_0_0) {
            *(int *)(level + 0xb80) = 0;
            *(int *)(level + 0x40) = 4;
            func_00107C40(D_0032515C, D_00308158, 0);
            func_000B6BE0();
        }
        goto L_end;
    case 1:
        break;
    default:
        goto L_end;
    }
    if (*(float *)(level + 0xb80) < *(float *)(level + 0xb7c))
        *(float *)(level + 0xb80) = frame_time * 75.0f + *(float *)(level + 0xb80);
    p = *(char **)(level + 0xba4) + 0x150;
    if (p[0x25] != 0) {
        p[0x24] = 0;
        fVar6 = frame_time + *(float *)(level + 0xba0);
        *(float *)(level + 0xba0) = fVar6;
        if (fVar6 > float_1_0)
            p[0x25] = 0;
    }
    if (p[0x24] != 0) {
        __declspec(align(16)) float mtx[16];

        handle = sound_find_by_path(D_001DC170);
        p[0x24] = 0;
        switch (*(int *)(level + 0xb8c)) {
        case 3:
            *(unsigned short *)(*(int *)(level + 0xb90) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(level + 0xb94) + 0x20) -= 1;
            *(int *)(level + 0xb8c) = 0;
            func_00103990(handle, 0);
            *(unsigned short *)(*(int *)(level + 0xb90) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(level + 0xb94) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(level + 0xb98) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(level + 0xb9c) + 0x20) &= ~1;
            *(int *)(level + 0x40) = 2;
            break;
        case 2:
            *(unsigned short *)(*(int *)(level + 0xb94) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(level + 0xb98) + 0x20) -= 1;
            *(int *)(level + 0xb8c) = 1;
            func_00103990(handle, 0);
            break;
        case 1:
            *(unsigned short *)(*(int *)(level + 0xb98) + 0x20) |= 1;
            *(unsigned short *)(*(int *)(level + 0xb9c) + 0x20) -= 1;
            *(int *)(level + 0xb8c) = 0;
            func_00103990(handle, 0);
            break;
        case 0:
            *(unsigned short *)(*(int *)(level + 0xb9c) + 0x20) |= 1;
            *(int *)(level + 0x40) = 2;
            func_00103990(handle, 0);
            break;
        }
        node_copy_front_matrix(*(int *)(level + 0xb90), mtx);
        func_0007E330(&mtx[12]);
        object_start_reaction_timer(p, -1.0f, 0, 0);
        *(int *)(level + 0xba0) = 0;
    }
    link = *(int *)(level + 0xb88);
    if (link != 0 && *(int *)(link + 0xc) == 5 && link != level + 0xb08)
        *(int *)(level + 0x40) = 0;
    func_000E45C0(game, level);
L_end:
    if (*(int *)(level + 0x40) == 1 || *(int *)(level + 0x40) == 3) {
        int a;
        int b;

        func_000E3C00(game, level);
        node_get_front_matrix(*(int *)(**(int **)(level + 0x2c4) + 0x2c), &a);
        node_get_front_matrix(*(int *)(D_00307DF8 + 0x2c), &b);
        if (D_003227CC - *(float *)(a + 0x38) > D_001DC16C)
            func_000E3B00(game, level);
        func_000E5040(game, level);
    }
    func_000E5460(level);
    func_000E5610(level);
}
