/* 21 functions from 0x00129090 to 0x00129C95, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

void _func_00129090(float *, int);

void _func_00116FB0(int);
void _func_00129590(int);

void func_001295D0(int);
void func_00126180(int);
void func_00129620(int);
void func_00116FB0(int);

int _func_00129680(...);

/* Builds a BSP-style tree from a vertex list and a list of quads, then turns the
   tree back into a flat vertex output. Returns the new output object. */
int func_001298E0(int src_data, int quad_data, unsigned int vert_count, unsigned int quad_count, int flags)
{
    struct Vert { int x; float y, z; };
    struct Src { int x; float y, z; int w; };
    struct Out {
        int f0;
        int f4;
        int count;
        Vert *verts;
        __forceinline void Add(int x, double y, double z) {
            verts[count].x = x;
            verts[count].y = y;
            verts[count].z = z;
            count++;
        }
    };
    struct List {
        int a, b, c;
        __forceinline List() : a(0), b(0), c(0) {}
    };
    int func_00116A90(...);
    int func_00116FB0(...);
    int list_push_front(...);
    int func_0011C3E0(...);
    int func_001292B0(...);
    int func_00129750(...);
    int func_001293C0(...);
    int func_00129000(...);
    int func_00128EE0(...);
    int func_00129820(...);
    int func_00129710(...);

    int *tree = (int *)func_00116A90(0xc, 1, 0);
    memset(tree, 0, 12);
    tree[2] = func_00116A90(vert_count * 0x68, 1, 0);
    tree[1] = 0;
    Src *src = (Src *)src_data;
    unsigned int i;
    for (i = 0; i < vert_count; i++)
        func_00129000(tree, src[i].x, *(int *)&src[i].y, *(int *)&src[i].z);

    List lists[2];
    int cur = 0;
    short *quad = (short *)quad_data;
    for (i = 0; i < quad_count; i++, quad += 4) {
        char *node = (char *)func_00116A90(0x70, 1, 1);
        short *idx = (short *)func_00116A90(8, 1, 1);
        idx[0] = quad[0];
        idx[1] = quad[1];
        idx[2] = quad[2];
        idx[3] = quad[3];
        *(short **)(node + 0x6c) = idx;
        *(short *)(node + 0x68) = 1;
        func_00128EE0(tree, node);
        int link = func_00116A90(0xc, 1, 1);
        list_push_front(&lists[0], link, node);
    }
    int done;
    do {
        done = func_001292B0(&lists[cur], &lists[1 - cur]);
        cur = 1 - cur;
    } while (done != 1);
    int item = lists[cur].a;
    tree[0] = *(int *)(item + 8);
    func_0011C3E0(item);
    func_00116FB0(item);
    Out *out = (Out *)func_00129820(tree);
    char *root = (char *)tree[0];
    if (root) {
        if (*(short *)(root + 0x68) == 0) {
            func_00129750(*(void **)(root + 0x6c));
            func_00129750(*(char **)(root + 0x6c) + 0x70);
        } else {
            func_00116FB0(*(void **)(root + 0x6c));
        }
        root = (char *)tree[0];
        if (*(short *)(root + 0x68) == 0) {
            func_00129710(*(void **)(root + 0x6c));
            func_00129710(*(char **)(root + 0x6c) + 0x70);
            func_00116FB0(*(void **)(root + 0x6c));
        }
        func_00116FB0(tree[0]);
    }
    func_00116FB0(tree[2]);
    func_00116FB0(tree);
    out->verts = (Vert *)func_00116A90(vert_count * 0xc, 1, 0);
    out->count = 0;
    for (i = 0; i < vert_count; i++)
        out->Add(src[i].x, src[i].y, src[i].z);
    func_001293C0(out->f4, flags, quad_data, quad_count);
    return (int)out;
}
