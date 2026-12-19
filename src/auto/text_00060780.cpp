/* 12 functions from 0x0005FAD0 to 0x00060ACC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Ent60980 { char pad[0x13]; unsigned char k13; unsigned char k14; char pad2[0x17]; void *p2c; };
struct Node60980 { struct Node60980 *next; int pad; struct Ent60980 *ent; };
struct Item60980 { char pad[0x28e]; char flag; char pad2[5]; struct Node60980 *l0; char pad3[0x20]; struct Node60980 *l1; };
struct World60980 { char pad[0xe4]; unsigned int count; struct { struct Item60980 *item; unsigned int type; } e[1]; };
extern int D_002EED64;
extern float D_001D5420;
extern int D_002EEF08;
extern unsigned char D_002EEEA4;
int func_00110060(int,void *);
unsigned char func_000604D0(void *,void *);
void func_0005F310(int);
#define U(x) (*(unsigned int *)&(x))
#pragma optimize("yp", on)

#pragma optimize("y", off)
#pragma optimize("p", off)

#pragma optimize("y", on)

void func_00060780(int param_2, int param_3, float param_4)
{
    extern unsigned int D_003268B0;
    extern int D_002EEF78, D_002EEF74;
    void func_00110060(void *, float *);
    void func_0012F730(float *, void *, float *);
    float func_0012E870(float *, int);
    void func_00117100(void);
    int func_00116E50(int, int, int, int);
    void func_00117130(void);
    __declspec(align(16)) float v[4];
    float m[16];
    unsigned int *p;
    if (!(*(unsigned char *)(param_2 + 0x20) & 1) && *(unsigned char *)(param_2 + 0x22) == D_003268B0) {
        func_00110060((void *)param_2, m);
        func_0012F730(v, (void *)param_2, m);
        float radius = param_4 + *(float *)(param_2 + 0xd8);
        if (func_0012E870(v, param_3) <= radius * radius) {
            if (!(D_002EEF78 & 0x1f)) {
                func_00117100();
                D_002EEF74 = func_00116E50(D_002EEF74, D_002EEF78 * 4 + 0x80, 1, 0);
                func_00117130();
            }
            ((int *)D_002EEF74)[D_002EEF78] = param_2;
            ++D_002EEF78;
        }
    }
    for (p = *(unsigned int **)(param_2 + 0x28); p; p = (unsigned int *)p[3]) {
        if (!(*(unsigned char *)((char *)p + 6) & 0x18))
            func_00060780((int)p[0], param_3, param_4);
    }
}

#pragma optimize("y", on)
void _func_00060980(void) {
    float func_0012E7B0(float *, float *);
    void func_0012E5F0(float *, float *, float *);
    void func_0012ECA0(float *, float);
    void func_00060880(void *, float *, float);
    void func_00060780(void *, float *, float);
    extern int D_002EEE94;
    extern struct World60980 *D_002EED18;
    extern int D_00313B54;
    extern int D_00313454;
    float vec[4];
    float dist;
    unsigned int i;

    dist = func_0012E7B0((float *)&D_002EEE94, (float *)&D_002EEF08);
    func_0012E5F0(vec, (float *)&D_002EEE94, (float *)&D_002EEF08);
    func_0012ECA0(vec, 0.5f);
    for (i = 0; i < D_002EED18->count; i++) {
        unsigned int type = D_002EED18->e[i].type;
        struct Item60980 *item;
        unsigned int b;
        if (type > 2)
            return;
        item = D_002EED18->e[i].item;
        if (type != 2 || item->flag != 0) {
            func_00060880(item, vec, dist);
            for (b = 0; b < 2; b++) {
                struct Node60980 *node = b == 0 ? item->l0 : item->l1;
                while (node != 0) {
                    struct Ent60980 *ent = node->ent;
                    if (ent->k14 == 1 && ent->k13 != 12 && (int)ent != D_002EED64 &&
                        (D_00313B54 != 6 || (int)ent != D_00313454)) {
                        func_00060780(ent->p2c, vec, dist);
                    }
                    node = node->next;
                }
            }
        }
    }
}
#pragma optimize("y", off)

void func_00060AA0(void)
{
  int func_0005CFA0(...);
  extern undefined4 D_002EEF74;
  int func_00116FB0(...);
  extern undefined4 D_002EEF78;
  func_0005CFA0();
  if (D_002EEF74 != 0) {
    func_00116FB0(D_002EEF74);
    D_002EEF74 = 0;
  }
  D_002EEF78 = 0;
  return;
}
extern unsigned int D_003268B0;
extern unsigned int D_002EEF78;
extern unsigned int D_002EEF74;
