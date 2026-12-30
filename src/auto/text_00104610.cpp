/* 19 functions from 0x00104380 to 0x00105375, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

void func_00104610(void)
{
    extern int D_00313B54, D_00308158, D_00313B60, D_00324F1C;
    extern char D_001DE7B0, D_001DE7A4, D_001DE79C, D_001DE78C, D_001DE768, D_00324F30;
    extern float D_001DE788, D_00324D08;
    char func_000FA6A0(char *);
    int *func_0009C7A0(int, char *, int);
    int func_0013E600(char *, char *);
    int find_object_by_name(char *);
    void node_copy_front_matrix(int, void *);
    float vec3_point_distance(float *, float *);
    void func_00128840(int, float);
    void func_000FA700(char *);
    void func_000F9C00(int, char *);
    __declspec(align(16)) char mat1[64];
    __declspec(align(16)) char mat2[64];
    float x;

    if (D_00313B54 != 4)
        return;
    if (!func_000FA6A0(&D_001DE7B0))
        return;
    if (*func_0009C7A0(D_00308158, &D_001DE7A4, 0) != 0x3f800000)
        return;
    if (!func_0013E600(&D_00324F30, &D_001DE79C))
        return;
    node_copy_front_matrix(*(int *)(find_object_by_name(&D_001DE78C) + 0x2c), mat2);
    node_copy_front_matrix(D_00313B60, mat1);
    x = vec3_point_distance((float *)(mat2 + 0x30), (float *)(mat1 + 0x30));
    if (x < 100.0f)
        x = 1.0f;
    else if (x > 1500.0f)
        x = 0.0f;
    else
        x = 1.0f - (x - 100.0f) * D_001DE788;
    if (D_00324F1C != 0)
        func_00128840(D_00324F1C, D_00324D08 * x);
    if (x == 0.0f) {
        func_000FA700(&D_001DE7B0);
        func_000F9C00(D_00308158, &D_001DE768);
    }
}
