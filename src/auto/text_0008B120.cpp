/* 20 functions from 0x0008A190 to 0x0008B15A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("p", on)

#pragma optimize("", on)

#pragma optimize("sy", on)

void func_0008B120(int object)
{
    int func_00116A90(...);
    void func_0011DED0(...);
    int *data = (int *)func_00116A90(0x10, 1, 0);
    *(int **)(object + 0x17c) = data;
    ((float *)data)[0] = 0.0f;
    ((float *)data)[1] = 0.0f;
    ((float *)data)[2] = 0.0f;
    ((float *)data)[3] = 0.0f;
    func_0011DED0(object);
}
#pragma optimize("y", off)
