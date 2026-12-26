/* 11 functions from 0x000863E0 to 0x000872FC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

struct Matrix_000863E0 { __declspec(align(16)) float m[16]; };
struct Vec3_000863E0 { float x, y, z; };
struct Vec2_000863E0 { float u, v; };
struct Mesh_000863E0 { int *data; int unk4; unsigned int count; int unkC; int unk10; Vec3_000863E0 *verts; };
struct Model_000863E0 { char unk0[0xf8]; Mesh_000863E0 *mesh; int unkFC; int unk100; int unk104; float *heights; Vec2_000863E0 *uv; int unk110; int texture; };
extern Model_000863E0 *_D_002FDDBC;
extern int _D_002FDDC4, _D_002FDDC8, _D_00313B60;
extern float _D_002FDDD0, _D_002FDDD4;
extern Vec3_000863E0 _D_00332738;
void _func_001383B0(void);
void _func_0012F120(float *);
void _func_001364D0(float *);
void _func_001100A0(int, char **);
int _func_00137870(float, float, float, float);
void _func_00133F30(int *);
void _func_001378E0(int, int);
int _func_00136F80(char *, int);
int _func_001313C0(float);
void _func_00137A20(void);
void _func_00137A60(int);
void _func_00137A90(float, float);
void _func_00137AB0(void);

static __forceinline void vertex_000863E0(const Vec3_000863E0 *pos, int color, float u, float v)
{
    _func_00137A20();
    _D_00332738 = *pos;
    _func_00137A60(color);
    _func_00137A90(u, v);
}

void func_000863E0(int param_1) { if (param_1 == 1234567) param_1++; }
