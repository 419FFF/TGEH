/* 12 functions from 0x00028DB0 to 0x00029D48, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

void func_00028DB0(int param_1, int param_2)
{
  extern int D_0032924C;
  int func_0011BDD0(...); int func_0011F980(...); int func_0011FCC0(...);
  int func_00136F80(...); int func_00133F30(...); int func_00133860(...);
  int iVar3, iVar6, uVar4;
  int *piVar8;
  unsigned int local_30, uVar7;
  int off;
  char local_24[36];

  iVar3 = func_0011BDD0(*(int *)(param_1 + 0xe0), 0);
  if (iVar3 != 0) {
    D_0032924C = D_0032924C + 1;
    uVar4 = func_0011F980(param_1, param_2, *(int *)(param_1 + 0x124), local_24);
    func_0011FCC0(local_24, uVar4);
    uVar4 = func_00136F80(param_1, *(int *)(param_1 + 0xd8), param_2);
    local_30 = 0;
    if (local_30 < *(unsigned short *)(iVar3 + 4)) {
      off = 0;
      do {
        iVar6 = *(int *)(iVar3 + 8) + off;
        if (*(int *)(param_1 + 0x128) != 0) {
          piVar8 = *(int **)(param_1 + 300);
        } else {
          piVar8 = *(int **)(iVar6 + 0x28);
        }
        uVar7 = 0;
        do {
          if (piVar8[uVar7] != 0) {
            piVar8[uVar7 + 6] = func_0011BDD0(piVar8[uVar7], 1);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 2);
        func_00133F30(piVar8 + 4);
        if (*piVar8 != 0) {
          *(short *)(*piVar8 + 0x2a) -= 1;
        }
        if (piVar8[1] != 0) {
          *(short *)(piVar8[1] + 0x2a) -= 1;
        }
        func_00133860(*(int *)(iVar6 + 0x2c), uVar4);
        local_30 = local_30 + 1;
        off = off + 0x30;
      } while (local_30 < *(unsigned short *)(iVar3 + 4));
    }
    *(short *)(*(int *)(param_1 + 0xe0) + 0x2a) -= 1;
  }
}

void func_00028EF0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern undefined4 D_003268B0;
  int func_00028DB0(...);
  extern undefined D_00325314;
  undefined4 *puVar1;
  
  if (*(byte *)(param_1 + 0x22) == D_003268B0) {
    if ((char)param_3 != '\0') {
      func_00028DB0(param_1,param_2,param_4);
    }
  }
  else if (*(code **)(((undefined *)&D_00325314) + (uint)*(byte *)(param_1 + 0x22) * 0x1c) != (code *)0x0) {
    (**(code **)(((undefined *)&D_00325314) + (uint)*(byte *)(param_1 + 0x22) * 0x1c))(param_1,param_2,0);
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    func_00028EF0(*puVar1,param_2,param_3,param_4);
  }
  return;
}

void func_00028F60(int param_1)
{
    struct __declspec(align(16)) Vec { float x, y, z, w; };
    struct __declspec(align(16)) Matrix { Vec row[3]; Vec pos; };
    struct Vec2 { float x, y; };
    struct Vec3 { float x, y, z; };
    struct Object {
        char pad0[0x2c];
        int model;
        float minX;
        char pad34[4];
        float minY;
        char pad3c[4];
        float maxX;
        char pad44[4];
        float maxY;
        char pad4c[0x114 - 0x4c];
        int type;
        int kind;
        float angle;
        float lastTime;
        char pad124[0x160 - 0x124];
        char box[0x28];
        float timer;
    };
    struct Node { Node *next; int unk4; Object *object; };
    extern float D_0032923C, D_001D27AC, D_001D2888, D_001D27B8;
    extern float D_00329320, D_00329310;
    extern char D_0000FFFF;
    extern char D_00325314[];
    extern unsigned int D_003268B0;
    int func_0012F120(...);
    int func_0011FED0(...);
    int func_00027620(...);
    int func_00027950(...);
    int func_0012E6D0(...);
    float func_0012E8C0(...);
    int func_001364D0(...);
    int func_0007E420(char *, Vec2 *, Vec2 *, float);
    int func_0007E5C0(...);
    void func_00028EF0(int, unsigned int, unsigned int, unsigned int);
    Node *node;
    Object *object;
    int *child;
    int model;
    float dt;
    Vec2 min, max;
    Vec3 offset;
    Matrix matrix;

    func_0012F120(&matrix);
    for (node = *(Node **)(param_1 + 0x2a0); node != 0; node = node->next) {
        object = node->object;
        if ((double)D_001D27B8 == (double)object->lastTime) {
            object->lastTime = D_0032923C;
            dt = 0.0f;
        } else {
            dt = D_0032923C - object->lastTime;
            object->lastTime = D_0032923C;
        }
        if (object->type != (int)&D_0000FFFF) {
            func_0011FED0(object->model, &matrix);
            switch (object->type) {
            case 0:
                object->angle += dt * 4.0f;
                if (object->angle > D_001D27AC) {
                    float angle = *(volatile float *)&object->angle;
                    do {
                        angle -= D_001D27AC;
                    } while (angle > D_001D27AC);
                    object->angle = angle;
                }
                if (object->kind != 0x15) {
                    func_00027620(object, &matrix);
                }
                break;
            case 1:
            case 2:
            case 3:
            case 5:
                func_00027950(object, &matrix);
                break;
            }
            func_0012E6D0(&offset, &matrix.pos, &D_00329320);
            if (func_0012E8C0(&offset, &D_00329310) > 0.5f) {
                func_001364D0(&matrix);
                if (object->type == 2 || object->type == 3) {
                    model = object->model;
                    if (*(unsigned char *)(model + 0x22) != D_003268B0 &&
                        *(void **)(D_00325314 + *(unsigned char *)(model + 0x22) * 0x1c) != 0) {
                        (*(void (**)(int, Matrix *, int))(D_00325314 + *(unsigned char *)(model + 0x22) * 0x1c))(model, &matrix, 0);
                    }
                    for (child = *(int **)(model + 0x28); child != 0; child = (int *)child[3]) {
                        func_00028EF0(*child, (unsigned int)&matrix, 0, 0);
                    }
                } else {
                    func_00028EF0(object->model, (unsigned int)&matrix, 1, 0);
                    if ((double)D_001D27B8 == (double)object->timer) {
                        if (object->minX < D_001D2888) {
                            min.y = object->minY;
                            max.x = object->maxX;
                            min.x = object->minX;
                            max.y = object->maxY;
                            func_0007E420(object->box, &max, &min, 50.0f);
                        }
                    } else {
                        func_0007E5C0(object->box, param_1, &matrix.pos);
                    }
                }
            }
        }
    }
}

undefined4 func_000291F0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x110);
}

void func_00029200(int o)
{
 int func_00116A90(...),object_get_property(...),func_0009CD40(...),func_00045A60(...),func_000A1BB0(...),func_00131990(...);
 void func_00110060(...); float func_00047510(...);
 extern char D_001D3854,D_001D383C,D_001D2950,D_001D3830,D_001D2940,D_001D381C,D_001D3808,D_001D3800,D_001D29C7;
 int *t=(int*)(o+0x17c);
 int *p=(int*)func_00116A90(0x90,1,1),*q;
 *(int**)(o+0x110)=p;
 memset(p,0,0x90);
 p[1]=object_get_property(o,&D_001D3854,1);
 p[2]=object_get_property(o,&D_001D383C,1);
 p[3]=object_get_property(o,&D_001D2950,1);
 p[6]=object_get_property(o,&D_001D3830,1);
 q=(int*)func_0009CD40(o,&D_001D2940);
 if(q){p[0x18]=q[0x15];p[0x19]=q[0x16];p[0x1a]=q[0x17];}
 else {p[0x18]=0x44480000;p[0x19]=0x44160000;p[0x1a]=0x43480000;}
 q=(int*)object_get_property(o,&D_001D2940,0);
 if(q){p[0x18]=q[0];p[0x19]=q[1];p[0x1a]=q[2];}
 p[0x20]=-1;p[0x21]=-1;
 func_00110060(*(int*)(o+0x2c),p+8);
 *(float*)(p+0x1f)=func_00047510(p[0x10],p[0x12]);
 p[4]=object_get_property(o,&D_001D381C,0);
 p[5]=object_get_property(o,&D_001D3808,0);
 func_00045A60(o);
 p[7]=func_000A1BB0(o,&D_001D3800);
 func_00131990(&D_001D29C7);
 p[0]=0;
 int ready=p[4]&&p[5];
 *(char*)(p+0x22)=(char)ready;
 if(*(char*)(p+0x22)){
  t[0]=0;
  t[1]=0x3f800000; t[2]=0x3f800000; t[3]=0x3f800000; t[4]=0x3f800000;
  t[5]=0x3f800000; t[6]=0x3f800000; t[7]=0x3f800000; t[8]=0x3f800000;
  t[9]=0;
 }
}

float __cdecl _func_000293B0(int p, int q)
{
  float angle_to_player(int); float func_00012070(float, float);
  int func_0012F120(...); int func_00115170(...); int func_0012F2E0(...);
  int func_00068DA0(...); int func_001105E0(...);
  float f = angle_to_player(p);
  float d = func_00012070(f, *(float*)(q + 0x7c));
  float r;
  int b[4]; int t[16];
  __declspec(align(16)) int m[16];
  if (d > 0.0f) {
    d = d - 0.15f;
    if (d > 0.0f) { *(float*)(q + 0x7c) = *(float*)(q + 0x7c) - 0.15f; r = d; }
    else { *(float*)(q + 0x7c) = f; r = 0.0f; }
  } else {
    d = d + 0.15f;
    if (d < 0.0f) { *(float*)(q + 0x7c) = *(float*)(q + 0x7c) + 0.15f; r = d; }
    else { *(float*)(q + 0x7c) = f; r = 0.0f; }
  }
  func_0012F120(m);
  m[12] = *(int*)(q + 0x50); m[13] = *(int*)(q + 0x54); m[14] = *(int*)(q + 0x58);
  b[3] = *(int*)(q + 0x7c);
  b[0] = 0; b[1] = 0x3f800000; b[2] = 0;
  func_00115170(*(int*)(p + 0x98), *(int*)(q + 0x80), t);
  func_0012F2E0(t, m);
  func_00068DA0(m, b, 0);
  func_001105E0(*(int*)(p + 0x2c), m, 0);
  return r;
}

void func_000294F0(int param_1) {
int func_0007E470(...); int func_000A1D10(...); int object_get_property(...); int func_00115100(...); int func_00091110(...); int enemy_sense_player(...); int func_000912B0(...); int func_000A1F50(...);
extern volatile unsigned char D_002EAF80; extern char D_001D387C,D_001D3870;
int *p=(int *)(param_1+0x110);
if (*(int *)(param_1+0x60)==0) func_0007E470(param_1);
switch(*p) {case 4: { int ret=enemy_sense_player(param_1,(char*)p+0x60,0,0,0x30,0); if(ret&2){func_000A1D10(p[7],1,0x1d,0x27,0x41c00000,0x3dcccccd); *p=4; func_000912B0(param_1); if(func_000A1F50(p[7])) break;} break;} case 0: func_000A1D10(p[7],1,9,0x1c,0x41400000,0); if(p[0x20]==-1) {int x=object_get_property(param_1,&D_001D387C,1);p[0x20]=func_00115100(*(int*)x,*(int *)(param_1+0x98));} if(p[0x21]==-1)p[0x21]=func_00115100(&D_001D3870,*(int *)(param_1+0x98)); *p=1; int val=0; if (!*((unsigned char*)p+0x88)) val=0x42a00000; func_00091110(param_1,p[0x21],val);break;} if(D_002EAF80){} }

void func_00029B40(int param_1)
{
  int func_000A1C00(...);
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000A1C00(*(undefined4 *)(iVar1 + 0x1c));
  func_00116FB0(iVar1);
  return;
}
