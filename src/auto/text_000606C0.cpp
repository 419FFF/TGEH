/* 12 functions from 0x0005FAD0 to 0x00060ACC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Ent60980 { char pad[0x13]; unsigned char k13; unsigned char k14; char pad2[0x17]; void *p2c; };
struct Node60980 { struct Node60980 *next; int pad; struct Ent60980 *ent; };
struct Item60980 { char pad[0x28e]; char flag; char pad2[5]; struct Node60980 *l0; char pad3[0x20]; struct Node60980 *l1; };
struct World60980 { char pad[0xe4]; unsigned int count; struct { struct Item60980 *item; unsigned int type; } e[1]; };
extern int D_002EED64;
extern float D_001D5420;
extern int g_cameraPosition;
extern unsigned char D_002EEEA4;
int node_copy_front_matrix(int,void *);
unsigned char func_000604D0(void *,void *);
void func_0005F310(int);
#define U(x) (*(unsigned int *)&(x))
#pragma optimize("yp", on)

#pragma optimize("sy", on)

#pragma optimize("", on)

#pragma optimize("y", on)

void func_000606C0(float *out)
{
    __declspec(align(16)) float m[16];
    double x, y;
    node_copy_front_matrix(*(unsigned int *)(D_002EED64 + 0x2c), m);
    x = m[12];
    y = m[13];
    out[0] = x;
    out[1] = y + D_001D5420;
    ((int *)out)[2] = ((int *)m)[14];
}
unsigned char camera_check_target_path(void)
{
    __declspec(align(16)) float m[16];
    float v[4];
    double y;
    node_copy_front_matrix(*(unsigned int *)(D_002EED64 + 0x2c), m);
    y = m[13];
    ((int *)v)[0] = ((int *)m)[12];
    v[1] = y + D_001D5420;
    ((int *)v)[2] = ((int *)m)[14];
    if (!func_000604D0(&g_cameraPosition, v)) {
        if (!D_002EEEA4) {
            D_002EEEA4=1;
            func_0005F310(0);
            D_002EEEA4=0;
        }
        return 0;
    }
    return 1;
}
