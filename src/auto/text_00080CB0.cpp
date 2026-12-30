/* 13 functions from 0x00080180 to 0x00080F1F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S80570 { char pad[0xe0]; float e0, e4, e8, ec, f0, f4; unsigned int count; float *items; int *obj; };
struct V3_80570 { float x, y, z; };
struct C80A70 { float x, y, z, w; };
struct S80A70 { int p[3]; char r, g, b, a; int u[2]; int v[2]; int t[2]; int pad[2]; };

extern int _D_002FBAF0, _D_002FBA94, _D_002FBAF4, _D_002FBAEC, _D_002FBAF8;
extern int _D_002FBA98[21];
extern char _D_001D29C7[], _D_001D6788[];
int _func_0013C000(...);
int _func_000688D0(...);
int set_asset_path(...);
int _func_0011BF40(...);
int _func_0011BDD0(...);

void func_00080CB0(void){extern int D_002FBAF0,D_00313B60,D_002FBA90,D_002FBA94; extern char D_002FBA98; void node_build_render_matrix(...);void func_00136480(...);void func_0012F120(...);void func_001364D0(...);void render_apply_material(...);void func_0013C980(...); __declspec(align(16)) char a[0x40]; __declspec(align(16)) char b[0x40]; if(D_002FBAF0){node_build_render_matrix(D_00313B60,a);func_00136480(D_00313B60,a);func_0012F120(b);func_001364D0(b);render_apply_material(&D_002FBA98);func_0013C980(D_002FBA94,D_002FBA90,0);}}
