/* 9 functions from 0x000E08C0 to 0x000E132D, found by Ghidra. */
#include "common.h"

/* Draws the results table: four labelled rows (Spouts, Rocker, Times, Pipes) with one
   value cell per column, each taken from its own table. */
void func_000E08C0(void)
{
    extern int D_00313AB8, D_0031FDE8[], D_0031FD00[];
    extern float D_0031FD18[];
    extern unsigned char g_waterMeshVisible[];
    extern char D_001DBAD0, D_001DBACC, D_001DBAC4, D_001DBABC, D_001DBAB4;
    void func_00120E00(int);
    void func_00120EA0(int, int, int, int);
    void func_00120ED0(int, int);
    void func_00120F60(float);
    void func_00120F70(float);
    void func_00120F80(float, float);
    void func_00120E70(float, float, float, float);
    void func_00120E50(float, float);
    void func_00121990(char *, ...);
    int i;

    func_00120E00(D_00313AB8);
    func_00120EA0(0, 1, 0, 0);
    func_00120ED0(4, 5);
    func_00120F60(0.6f);
    func_00120F70(0.6f);
    func_00120F80(1.7f, 1.7f);
    func_00120E70(1.0f, 0.5f, 0.5f, 1.0f);
    func_00120F60(0.6f);
    func_00120F70(0.6f);
    func_00120E50(25.0f, 400.0f);
    func_00121990(&D_001DBAD0);
    for (i = 0; i < 13; i++) {
        func_00120E50((float)(125 + i * 30), 400.0f);
        func_00121990(&D_001DBACC, D_0031FDE8[i]);
    }
    func_00120E50(25.0f, 420.0f);
    func_00121990(&D_001DBAC4);
    for (i = 0; i < 13; i++) {
        func_00120E50((float)(125 + i * 30), 420.0f);
        func_00121990(&D_001DBACC, (int)(D_0031FD18[i] * 100.0f));
    }
    func_00120E50(25.0f, 440.0f);
    func_00121990(&D_001DBABC);
    for (i = 0; i < 6; i++) {
        func_00120E50((float)(125 + i * 30), 440.0f);
        func_00121990(&D_001DBACC, D_0031FD00[i]);
    }
    func_00120E50(25.0f, 460.0f);
    func_00121990(&D_001DBAB4);
    for (i = 0; i < 19; i++) {
        func_00120E50((float)(125 + i * 20), 460.0f);
        func_00121990(&D_001DBACC, g_waterMeshVisible[i]);
    }
}
