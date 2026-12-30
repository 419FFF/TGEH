/* 27 functions from 0x00102870 to 0x001034C0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_00102870 { int x, y, z; };
struct F_00102A80 { unsigned short a:4, b:1, c:1; };
struct G_00102F50 { unsigned char a:4, b:1, c:1; };

float Sin(float);

void _func_00102EE0(void *p) {
char __cdecl _func_00102810(void*);
float *f=(float*)((char*)p+0xa0);
if(_func_00102810(p)){*f+=25.0f;if(*f>1.0f)*f=1.0f;}
else{*f-=25.0f;if(*f<0.0f)*f=0.0f;}
}

// Hands the held object to this node. Among the nodes in this node's list that
// hold something (and are not flagged 0x10 or 0x20), the one farthest from the
// camera gives up its held object (+0xb8) to self, and self and that node swap
// their 0x10 and 0x20 flag bits.
void func_00102F50(int self)
{
    int node_get_front_matrix(...); int vec3_sub(...); float vec3_length(...); int sound_emitter_update(...); int func_0011C3E0(...); int func_00128C00(...);
    extern int D_00324BD4; extern char D_001E5EC9;
    int camera_mtx; float v[4];
    float maxDist;
    int best;
    int *node;
    node_get_front_matrix(D_00324BD4, &camera_mtx);
    vec3_sub(v, self + 0xe4, camera_mtx + 0x30);
    maxDist = vec3_length(v);
    best = 0;
    for (node = *(int**)(*(int*)(self + 0x78) + 8); node; node = (int*)*node) {
        int other = node[1];
        sound_emitter_update(other);
        if (*(int*)(other + 0xb8)) {
            unsigned short flags = *(unsigned short*)(other + 0xb6);
            unsigned char bit5 = (unsigned char)(flags >> 5) & 1;
            if (!bit5) {
                unsigned char bit4 = (unsigned char)(flags >> 4) & 1;
                if (!bit4) {
                    node_get_front_matrix(D_00324BD4, &camera_mtx);
                    vec3_sub(v, other + 0xe4, camera_mtx + 0x30);
                    float d = vec3_length(v);
                    if (d > maxDist) { maxDist = d; best = other; }
                }
            }
        }
    }
    if (best) {
        int held;
        unsigned char mine, theirs;
        *(unsigned short*)(best + 0xb6) &= ~2;
        held = *(int*)(best + 0xb8);
        if (D_001E5EC9) {
            if (*(int*)(best + 0x88) || *(int*)(best + 0x8c)) func_0011C3E0(best + 0x88);
            *(int*)(best + 0x88) = 0;
            *(int*)(best + 0x8c) = 0;
            if (*(int*)(best + 0xb8)) func_00128C00(*(int*)(best + 0xb8));
        }
        *(int*)(best + 0xb8) = 0;
        *(int*)(self + 0xb8) = held;
        mine = (unsigned char)(*(unsigned short*)(self + 0xb6) >> 4) & 1;
        theirs = (unsigned char)(*(unsigned short*)(best + 0xb6) >> 4) & 1;
        if (theirs) *(unsigned short*)(self + 0xb6) |= 0x10; else *(unsigned short*)(self + 0xb6) &= ~0x10;
        if (mine) *(unsigned short*)(best + 0xb6) |= 0x10; else *(unsigned short*)(best + 0xb6) &= ~0x10;
        mine = (unsigned char)(*(unsigned short*)(self + 0xb6) >> 5) & 1;
        theirs = (unsigned char)(*(unsigned short*)(best + 0xb6) >> 5) & 1;
        if (theirs) *(unsigned short*)(self + 0xb6) |= 0x20; else *(unsigned short*)(self + 0xb6) &= ~0x20;
        if (mine) *(unsigned short*)(best + 0xb6) |= 0x20; else *(unsigned short*)(best + 0xb6) &= ~0x20;
    }
}

unsigned char _func_00103130(int p) { extern char D_001E5EC9; int _func_00128C50(int); if (D_001E5EC9 == 0) { return 1; } else { int v=*(int*)(p+0xb8); if(v == 0) return 1; else return (_func_00128C50(v) == 0) ? (unsigned char)1 : (unsigned char)0; } }

void _func_00103160(int p,int value) { extern char D_001E5EC9; if(D_001E5EC9 && p) *(int*)(p+0x98)=value; }

void func_00103180(int param_1, undefined4 param_2)
{
  extern undefined D_001E5EC9;
  if (D_001E5EC9 != '\0') {
    *(undefined4 *)(param_1 + 0xf0) = param_2;
  }
  return;
}

void _func_001031A0(void *p,int value) { extern char _D_001E5EC9; if(_D_001E5EC9 && p) *(int*)((char*)p+0x94)=value; }

extern "C" unsigned char D_001E5EC9;
extern "C" int D_00324BCC;
extern "C" int D_00308158;
extern "C" int func_00128C50(int);
extern "C" int func_0013F2E9(int, int);
extern "C" int find_object_by_name(const char *);
extern "C" int sound_find(int, int);
int sound_find(int key, int value)
{
    int node = D_00324BCC;
    while (node) {
        int item = *(int *)(node + 4);
        if (*(int *)(item + 0x7c) == key) {
            int sub = *(int *)(item + 0x78);
            if (sub && func_0013F2E9(*(int *)(sub + 0x14), value) == 0)
                return item;
        }
        node = *(int *)node;
    }
    return 0;
}

extern "C" char *strcpy(char *, const char *);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strcpy, strlen)
int sound_find_by_path(char *path)
{
    char local[128];
    int i;
    int found;
    strcpy(local, path);
    for (i = strlen(path) - 1; i > 0; i--) {
        if (path[i] == '.') {
            local[i] = 0;
            found = find_object_by_name(local);
            if (!found)
                return 0;
            return sound_find(found, (int)(path + i + 1));
        }
    }
    return sound_find(D_00308158, (int)path);
}
void _func_001032A0(void) { extern int D_00324EA8,D_00324EA0,D_00324E9C,D_00324E98,D_00324BEC,D_00324BCC,D_00324BF4,D_00324BDC; D_00324EA8=0; D_00324EA0=0; D_00324E9C=0; D_00324E98=0; D_00324BEC=0; D_00324BCC=0; D_00324BF4=0; D_00324BDC=0; }

void _func_001032D0(void) {
extern void *_D_00324BEC;extern int _D_00324E98,_D_00324EA0,_D_00324D34;void heap_free(void*);
void *node=_D_00324BEC;
if(node){do{void *next=*(void**)node;heap_free(*(void**)((char*)node+4));node=next;}while(node);}
_D_00324E98=0;_D_00324EA0=0;_D_00324D34=0;
}

extern int D_00308158;
extern unsigned char D_001E5EC9;
extern int D_00324BCC;
int node_get_scene(...);
int _func_00128C50(int);
int _func_0013F2E9(int, int);
int find_object_by_name(char *);
int node_get_scene(int);
int _func_00103320(int p) { int x=*(int*)((char*)p+0x7c); if(x==D_00308158)return *(int*)((char*)p+0x84); return node_get_scene(*(int*)(x+0x2c)); }

void _func_00103350(int p) {
    extern int _D_00308158;
    extern int _D_00324BD8;
    extern int _D_00324BC8;
    extern int _D_00324D34;
    int node_get_scene(int);
    int value = *(int *)(p + 0x7c);

    if (value == _D_00308158)
        return;
    if (value == _D_00324BD8 || value == _D_00324BC8) {
        *(int *)(p + 0x84) = _D_00324D34;
        return;
    }
    *(int *)(p + 0x84) = node_get_scene(*(int *)(value + 0x2c));
}

void func_001033A0(int a0) {
    extern int D_00324EA8;
    D_00324EA8 = a0;
}

undefined4 * func_001033B0(undefined4 param_1)
{
  int func_00116A90(...);
  int set_asset_path(...);
  extern undefined4 D_001E46C0;
  int func_0011BF40(...);
  int func_0011BDD0(...);
  int func_0013A020(...);
  extern undefined D_001D29C7;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_00116A90(8,1,1);
  set_asset_path(D_001E46C0);
  uVar2 = func_0011BF40(param_1,0);
  *puVar1 = uVar2;
  uVar2 = func_0011BDD0(uVar2,1);
  uVar2 = func_0013A020(uVar2,0x3f800000);
  puVar1[1] = uVar2;
  set_asset_path(((undefined *)&D_001D29C7));
  return puVar1;
}

void func_00103400(int *param_1)
{
  int func_0013ADF0(...);
  int func_0011B990(...);
  int heap_free(...);
  func_0013ADF0(param_1[1]);
  *(short *)(*param_1 + 0x2a) = *(short *)(*param_1 + 0x2a) + -1;
  func_0011B990(*param_1);
  heap_free(param_1);
  return;
}

int _func_00103430(int *p) { int _func_0013AB30(...); return _func_0013AB30(p[1]); }

void func_00103440(int param_1, char param_2)
{
  int func_0013AC00(...);
  extern undefined4 D_00324D0C;
  int func_0013AA30(...);
  func_0013AC00(*(undefined4 *)(param_1 + 4),D_00324D0C);
  if (param_2 != '\0') {
    func_0013AA30(*(undefined4 *)(param_1 + 4),1);
    return;
  }
  func_0013AA30(*(undefined4 *)(param_1 + 4),0);
  return;
}

void func_00103480(unsigned char *object, char enable)
{
    if (object) {
        if (enable)
            *(unsigned short *)(object + 0xb6) |= 8;
        else
            *(unsigned short *)(object + 0xb6) &= ~8;
    }
}
undefined4 func_001034A0(int param_1)
{
  extern undefined4 D_00324BD8;
  extern undefined4 D_00324BC8;
  if ((*(int *)(param_1 + 0x7c) != D_00324BD8) && (*(int *)(param_1 + 0x7c) != D_00324BC8)) {
    return 0;
  }
  return 1;
}

