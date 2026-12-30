#include "common.h"
#include "ghidra.h"
#include <string.h>

/* 23 functions from 0x00088220 to 0x0008921F, found by Ghidra. */
struct Copy100 { int x[25]; };

/* Sets up an object the first time it is seen, by its "ObjectType" property:
   each type spawns its effect or setup (the "fxSwamp", "fxLava" and "twater"
   names pick the variant; "NoSplashes" and "WaveHeight" are read as
   properties), and type 0x33 takes its "Scale" property (default 100). Returns
   the spawn result, or 0 when the object was already set up. */
int func_00088220(int obj)
{
  struct F { float f; };
  extern undefined D_001D28A0;
  undefined4 func_000886A0(undefined4);
  int object_get_property(...);
  int floor_float_to_int(...);
  int stricmp_ci(...);
  extern undefined D_001D6CC0;
  extern undefined D_001D6CA8;
  extern undefined D_001D6C9C;
  int func_00096F20(...);
  extern undefined D_001D6C94;
  int func_00091310(...);
  extern undefined D_001D6C8C;
  extern undefined D_001D6C80;
  int func_00083DE0(...);
  int func_00083190(...);
  extern undefined D_001D6C74;
  int func_00086230(...);
  extern undefined D_001D6CB0;
  int func_00086280(...);
  extern undefined D_001D6CB8;
  int func_0007D750(...);
  extern undefined D_001D6C6C;
  void func_0007DD80(int, F);
  int func_00093C50(...);
  extern undefined D_001D6CCC;
  int result;
  undefined4 *prop;
  undefined4 type;
  volatile undefined4 no_splashes;
  int flag;

  result = func_000886A0(obj);
  if (result == 0) {
    prop = (undefined4 *)object_get_property(obj, ((undefined *)&D_001D28A0), 0);
    type = floor_float_to_int(*prop);
    switch (type) {
    case 0x42:
      result = func_00093C50(((undefined *)&D_001D6CCC), obj, 1);
      *(undefined1 *)(obj + 0x14) = 1;
      break;
    case 0x24:
      object_get_property(obj, ((undefined *)&D_001D6CC0), 0);
      result = func_00086280(((undefined *)&D_001D6CB8), obj, 1);
      *(undefined1 *)(obj + 0x14) = 1;
      break;
    case 0x21:
      object_get_property(obj, ((undefined *)&D_001D6CC0), 0);
      result = func_00086230(((undefined *)&D_001D6CB0), obj, 1);
      *(undefined1 *)(obj + 0x14) = 1;
      break;
    case 0xc:
      flag = 0;
      if (stricmp_ci(((undefined *)&D_001D6CA8), *(undefined4 *)(obj + 0xc)) == 0) {
        flag = 1;
      }
      result = object_get_property(obj, ((undefined *)&D_001D6CC0), 0);
      no_splashes = 0;
      prop = (undefined4 *)object_get_property(obj, ((undefined *)&D_001D6C9C), 0);
      if (prop != (undefined4 *)0x0) {
        no_splashes = *prop;
      }
      result = func_00096F20(((undefined *)&D_001D6C94), obj, result, flag, no_splashes);
      *(undefined1 *)(obj + 0x14) = 1;
      break;
    case 0xd:
      result = func_00091310(((undefined *)&D_001D6C8C), obj);
      *(undefined1 *)(obj + 0x14) = 1;
      break;
    case 0x13:
      result = func_00083DE0(((undefined *)&D_001D6C80), obj);
      break;
    case 0x14:
      result = func_00083190(((undefined *)&D_001D6C74), obj);
      break;
    case 0x33: {
      F scale;
      result = func_0007D750(*(undefined4 *)(obj + 0xc));
      prop = (undefined4 *)object_get_property(obj, ((undefined *)&D_001D6C6C), 0);
      if (prop != (undefined4 *)0x0) {
        scale.f = *(float *)prop;
      } else {
        scale.f = 100.0f;
      }
      func_0007DD80(result, scale);
      break;
    }
    }
  }
  return result;
}

void _func_00088430(void)
{
  extern int D_00308158;
  extern char D_001D6CD4, D_001D6768;
  int strnicmp_ci(...);
  int flies_create(...);
  int func_000959D0(...);
  int func_00110550(...);
  void __stdcall func_0006F540(void);
  char cVar1;
  int iVar2;
  char *pcVar3;
  unsigned int uVar4;
  int uVar5;
  char *pcVar6;
  unsigned int uVar7;
  int iVar8;
  char local_20[32];

  iVar2 = *(int *)(D_00308158 + 0x1c);
  uVar7 = 0;
  if (uVar7 < *(unsigned int *)(iVar2 + 0x24)) {
    iVar8 = 0;
    do {
      iVar2 = strnicmp_ci(*(int *)(*(int *)(iVar2 + 0x28) + 0x40 + iVar8), &D_001D6CD4, 6);
      if (iVar2 == 0) {
        pcVar3 = (char *)(*(int *)(*(int *)(*(int *)(D_00308158 + 0x1c) + 0x28) + 0x40 + iVar8) + 6);
        pcVar6 = local_20;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          *pcVar6 = cVar1;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        uVar4 = 0;
        do {
          if (local_20[uVar4] == '\0') break;
          if (local_20[uVar4] == '_') {
            local_20[uVar4] = '\0';
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x20);
        iVar2 = *(int *)(*(int *)(D_00308158 + 0x1c) + 0x28) + iVar8;
        uVar5 = flies_create(&D_001D6768, iVar2 + 0x48, iVar2 + 0x54);
        iVar2 = func_000959D0(*(int *)(D_00308158 + 0x2c), local_20);
        if (iVar2 != 0) {
          func_00110550(iVar2, uVar5, 8);
        }
      }
      iVar2 = *(int *)(D_00308158 + 0x1c);
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x70;
    } while (uVar7 < *(unsigned int *)(iVar2 + 0x24));
  }
  func_0006F540();
}

void func_00088520(unsigned int p){extern unsigned int D_00308158,D_002FDDC0,D_002FDDB8,D_00307C94,D_00307C58,D_003041F0,D_003041EC,D_00306E70,D_00306E6C;void func_00110170(unsigned int),func_00086B70(unsigned int),func_00096F70(unsigned int),func_000688D0(unsigned int),func_00093CA0(unsigned int);func_00110170(*(unsigned int*)(D_00308158+0x2c));if(!D_002FDDC0)goto b;if(*(unsigned char*)(*(unsigned int*)(p+0x2c)+0x22)==D_002FDDB8){func_00086B70(p);return;}b: if(!D_00307C94)goto c;if(*(unsigned char*)(*(unsigned int*)(p+0x2c)+0x22)==D_00307C58){func_00096F70(p);return;}c: if(!D_003041F0)goto d;if(*(unsigned char*)(*(unsigned int*)(p+0x2c)+0x22)==D_003041EC){func_000688D0(p);return;}d: if(!D_00306E70)return;if(*(unsigned char*)(*(unsigned int*)(p+0x2c)+0x22)==D_00306E6C)func_00093CA0(p);}

void func_000885C0(void){void func_00097190(void),func_00093D80(void),func_000862D0(void),func_00083CE0(void),func_000688D0(void),func_0008D540(void);func_00097190();func_00093D80();func_000862D0();func_00083CE0();func_000688D0();func_000688D0();func_0008D540();}

void func_000885F0(void)
{
  int func_00095670(...);
  extern undefined4 D_002EECA4;
  extern undefined4 D_002EECAC;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00095670();
  D_002EECA4 = *puVar1;
  D_002EECAC = puVar1[1];
  return;
}

void func_00088610(void)
{
  int func_000688D0(...);
  int func_0007D1F0(...);
  int func_0008F400(...);
  int func_00097900(...);
  func_000688D0();
  func_0007D1F0();
  func_0008F400();
  func_00097900();
  return;
}

void func_00088630(void){void func_000688D0(void),func_000996B0(void),func_00080CB0(void),func_00081BD0(void),trail_update_and_draw(void),draw_marks(void),func_0007F220(void),func_0007BE40(void),func_0008D3A0(void),func_0008E780(void),func_0008D870(void),func_0008F070(void),func_0006F990(void);func_000688D0();func_000688D0();func_000996B0();func_00080CB0();func_00081BD0();trail_update_and_draw();draw_marks();func_0007F220();func_0007BE40();func_0008D3A0();func_000688D0();func_0008E780();func_0008D870();func_0008F070();func_0006F990();}

void func_00088680(void)
{
  int func_00089440(...);
  int func_00089430(...);
  int draw_screen_tint(...);
  char cVar1;
  
  func_00089440();
  cVar1 = func_00089430();
  if (cVar1 == '\0') {
    draw_screen_tint();
    return;
  }
  return;
}

undefined4 func_000886A0(undefined4 param_1)
{
  int object_get_property(...);
  extern undefined D_001D6CFC;
  extern undefined D_001D6CEC;
  extern undefined D_001D6CDC;
  int func_0007D540(...);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = object_get_property(param_1,((undefined *)&D_001D6CFC),0);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D6CEC),0);
    puVar3 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D6CDC),0);
    func_0007D540(param_1,*puVar2,*puVar3);
  }
  return 0;
}

void func_000886F0(void)
{
  int func_00081F60(...);
  int func_0007D500(...);
  func_00081F60();
  func_0007D500();
  return;
}

void func_00088700(void)
{
  int func_0007D510(...);
  int func_00081FA0(...);
  func_0007D510();
  func_00081FA0();
  return;
}

void __cdecl _func_00088710(void)
{
  extern int _D_002FDECC, _D_002FDED0, _D_002FDED4, _D_002FDED8, _D_002FDEDC, _D_002FDEE0, _D_002FDEE4, _D_002FDEE8, _D_002FDEEC, _D_002FDEF0, _D_002FDEF4, _D_002FDEF8;
  extern float _D_002FDEFC, _D_002FDF00, _D_002FDF04, _D_002FDF08, _D_002FDF0C, _D_002FDF10, _D_002FDF14, _D_002FDF18, _D_002FDF1C, _D_002FDF20;
  extern int _D_002FDF24, _D_002FDF28, _D_002FDF2C, _D_002FDF30, _D_002FDF34, _D_002FDF38, _D_002FDF3C, _D_002FDF40, _D_002FDF44, _D_002FDF48;
  _D_002FDECC = 0;
  _D_002FDED4 = 0;
  _D_002FDED8 = 0;
  _D_002FDEDC = 0;
  _D_002FDEE0 = 0;
  _D_002FDEE4 = 0;
  _D_002FDEE8 = 0;
  _D_002FDEEC = 0;
  _D_002FDEF0 = 0;
  _D_002FDEF4 = 0;
  _D_002FDEF8 = 0;
  _D_002FDEFC = 1.0f;
  _D_002FDF00 = 1.0f;
  _D_002FDF04 = 1.0f;
  _D_002FDF08 = 1.0f;
  _D_002FDF0C = 1.0f;
  _D_002FDF10 = 1.0f;
  _D_002FDF14 = 1.0f;
  _D_002FDF18 = 1.0f;
  _D_002FDF1C = 1.0f;
  _D_002FDF20 = 1.0f;
  _D_002FDF24 = 0;
  _D_002FDF28 = 0;
  _D_002FDF2C = 0;
  _D_002FDF30 = 0;
  _D_002FDF34 = 0;
  _D_002FDF38 = 0;
  _D_002FDF3C = 0;
  _D_002FDF40 = 0;
  _D_002FDF44 = 0;
  _D_002FDF48 = 0;
  _D_002FDED0 = 0;
}

void func_000887F0(void){extern unsigned char D_001D6D08;extern unsigned int D_002FDF4C;int func_000B5100(...);void func_000B5420(...);D_002FDF4C=func_000B5100(&D_001D6D08,0x64,0x280);if(D_002FDF4C)func_000B5420(D_002FDF4C,0);}

void func_00088820(void)
{
  extern undefined4 D_002FDF4C;
  int func_000B5180(...);
  if (D_002FDF4C != 0) {
    func_000B5180(D_002FDF4C);
  }
  D_002FDF4C = 0;
  return;
}

void *memcpy(void *,const void *,unsigned int);
void mesh_create_material_copies(unsigned int p) {
 int func_0011BDD0(...),func_000B5240(...); extern int D_002FDF4C;
 int s;
 unsigned int i;
 if(D_002FDF4C==0)return;
 s=func_0011BDD0(*(unsigned int*)(p+0xe0),0);
 if(s){
  if(*(unsigned short*)(s+4) && *(int*)(p+0x128)==0){
   *(int*)(p+0x12c)=func_000B5240(D_002FDF4C,*(unsigned short*)(s+4));
   if(*(int*)(p+0x12c)){
    *(unsigned int*)(p+0x128)=*(unsigned short*)(s+4);
    for(i=0;i<*(unsigned int*)(p+0x128);i++){
     *(struct Copy100*)(*(int*)(p+0x12c)+i*0x64)=**(struct Copy100**)(*(int*)(s+8)+i*0x30+0x28);
    }
   }
  }
  --*(short*)(*(unsigned int*)(p+0xe0)+0x2a);
 }
}

void mesh_free_material_copies(int p) {
 int func_000B5350(...); extern int D_002FDF4C;
 if(*(int*)(p+0x128)){func_000B5350(D_002FDF4C,*(int*)(p+0x12c),*(int*)(p+0x128));*(int*)(p+0x128)=0;*(int*)(p+0x12c)=0;}
}

void func_00088940(int param_1, undefined4 param_2)
{
  extern undefined4 g_meshNodeType;
  int mesh_free_material_copies(...);
  undefined4 *puVar1;
  
  if ((*(byte *)(param_1 + 0x22) == g_meshNodeType) && (*(int *)(param_1 + 0x128) != 0)) {
    mesh_free_material_copies(param_1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  while ((puVar1 != (undefined4 *)0x0 && ((char)param_2 != '\0'))) {
    func_00088940(*puVar1,param_2);
    puVar1 = (undefined4 *)puVar1[3];
  }
  return;
}

void _func_00088990(int p,unsigned int a,int b,unsigned char c) {
 extern int g_meshNodeType; int func_0011BDD0(...),mesh_create_material_copies(...);
 if(*(unsigned char*)(p+0x22)==g_meshNodeType && func_0011BDD0(*(int*)(p+0xe0),1)){
  if(!*(int*)(p+0x128)){mesh_create_material_copies(p);for(unsigned int i=0;i<(unsigned int)*(int*)(p+0x128);i++){*(int*)(*(int*)(p+0x12c)+i*100+0x54)=(unsigned char)a;*(int*)(*(int*)(p+0x12c)+i*100+0x58)=b;}}
  --*(short*)(*(int*)(p+0xe0)+0x2a);
 }
 int q=*(int*)(p+0x28);while(q&&c){int f=*(int*)q;_func_00088990(f,a,b,c);q=*(int*)(q+0xc);}
}

void node_set_opacity(int p, float f, char c)
{
  extern unsigned int g_meshNodeType;
  int mesh_create_material_copies(...); int mesh_free_material_copies(...);
  struct Track { char pad0[0x38]; int unk38; int unk3C; char pad40[0x14]; int unk54; char pad58[8]; float unk60; };
  struct Link { int child; int pad4[2]; Link *next; };
  struct Node { char pad0[0x22]; unsigned char unk22; char pad23[5]; Link *links; char pad2C[0xa4]; unsigned short flags; char padD2[0x56]; unsigned int count; Track *tracks; };
  Node *n = (Node *)p;
  Link *l;
  unsigned int i;
  if (n->unk22 == g_meshNodeType) {
    if (f < 1.0f) {
      if (n->count == 0 || !(n->flags & 8)) {
        if (n->count == 0) {
          mesh_create_material_copies(n);
          n->flags |= 8;
        }
        for (i = 0; i < n->count; i++) {
          if (n->tracks[i].unk3C == 0) {
            n->tracks[i].unk38 = 10;
            n->tracks[i].unk3C = 11;
            n->tracks[i].unk54 = 0;
          }
        }
      }
      for (i = 0; i < n->count; i++) n->tracks[i].unk60 = f;
    } else if (n->flags & 8) {
      mesh_free_material_copies(n);
      n->flags &= ~8;
    } else {
      for (i = 0; i < n->count; i++) n->tracks[i].unk60 = f;
    }
  }
  for (l = n->links; l && c; l = l->next) node_set_opacity(l->child, f, c);
}

/*
 * Builds the vertex and colour data of the ring effect: 20 points on a circle
 * of radius 25 in the XZ plane, two rings of 20 jittered points each, four
 * random UV pairs, the colour and the fade values. Then sets up the effect
 * object's timing and fade parameters.
 */
void ring_effect_setup(int *effect, int emitter)
{
  struct Vec3 { float x, y, z; };
  struct Uv { float u, v; };
  struct Mesh { int unk0; Vec3 *a; int unk8; Vec3 *b; int unk10; float *c; int unk18; Uv *d; int unk20; float *e; };
  int mesh_alloc(int, int, int, int, int);
  void particle_clear_channels(int), func_0011CE10(int, float), func_0011CE20(int, float), func_0011CE30(int, float, float);
  void func_0011CE50(int, float, float, float, float), func_0011CF30(int, float, float), func_0011CFC0(int, float);
  void sincos_f(float, float *, float *); float func_00131760();
  unsigned int i;
  

  *effect = mesh_alloc(0x14, 0x3c, 1, 4, 1);
  for (i = 0; i < 20; i++) {
    float s, c;
    sincos_f((float)i * 0.314159274f, &s, &c);
    (*(Mesh **)effect)->a[i].x = s * 25.0f;
    (*(Mesh **)effect)->a[i].y = 0.0f;
    (*(Mesh **)effect)->a[i].z = c * 25.0f;
  }
  for (i = 0; i < 20; i++) {
    float s, c;
    sincos_f((float)i * 0.314159274f, &s, &c);
    (*(Mesh **)effect)->b[i].x = s;
    (*(Mesh **)effect)->b[i].y = func_00131760() * 0.04f - 0.02f;
    (*(Mesh **)effect)->b[i].z = c;
  }
  for (i = 0; i < 20; i++) {
    float s, c;
    sincos_f((float)(((float)i + 0.5f) * 0.05f) * 6.2831855f, &s, &c);
    (*(Mesh **)effect)->b[i + 20].x = s;
    (*(Mesh **)effect)->b[i + 20].y = func_00131760() * 0.04f - 0.02f;
    (*(Mesh **)effect)->b[i + 20].z = c;
  }
  for (i = 0; i < 20; i++) {
    float s, c;
    sincos_f((float)(((float)i - 0.5f) * 0.05f) * 6.2831855f, &s, &c);
    (*(Mesh **)effect)->b[i + 40].x = s;
    (*(Mesh **)effect)->b[i + 40].y = func_00131760() * 0.04f - 0.02f;
    (*(Mesh **)effect)->b[i + 40].z = c;
  }
  (*(Mesh **)effect)->c[0] = 0.8f;
  (*(Mesh **)effect)->c[1] = 0.0f;
  (*(Mesh **)effect)->c[2] = 0.0f;
  (*(Mesh **)effect)->c[3] = 0.75f;
  for (i = 0; i < 4; i++) {
    (*(Mesh **)effect)->d[i].u = func_00131760() * 20.0f + 15.0f;
    (*(Mesh **)effect)->d[i].v = func_00131760() * 20.0f + 15.0f;
  }
  (*(Mesh **)effect)->e[0] = 0.0f;
  (*(Mesh **)effect)->e[1] = 0.0f;
  (*(Mesh **)effect)->e[2] = 1.0f;
  (*(Mesh **)effect)->e[3] = 1.0f;
  particle_clear_channels(emitter);
  func_0011CE10(emitter, 1.0f);
  func_0011CE20(emitter, 0.0f);
  func_0011CE30(emitter, 250.0f, 300.0f);
  func_0011CE50(emitter, 0.0f, 0.0f, 0.0f, -(*(Mesh **)effect)->c[3]);
  func_0011CF30(emitter, 2.0f, 10.0f);
  func_0011CFC0(emitter, 120.0f);
}

void _func_00088EC0(void)
{
  extern int _D_001D6D24;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int ring_effect_setup(...);
  int _func_00081460(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&_D_001D6D24, ring_effect_setup);
  _func_0011D270(&_D_001D6D24, _func_00081460);
  _func_0011D290(&_D_001D6D24, _func_00085E20);
  _func_0011D2B0(&_D_001D6D24, _func_000688D0);
}

void func_00088F00(void) {
    extern int D_001D6D24;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6D24);
}

#pragma optimize("p", off)
// Stores a value in setting slot `slot`, skipping it when unchanged. Slots below
// 0x5c are plain values, 0x5c to 0x87 are bit flags, and 0x88 and up call the
// handler that applies that setting.
static __declspec(noinline) void func_00088F10(unsigned char slot, int value)
{
    extern int D_00331DC0[];
    extern int D_0015A0F0[];
    extern int D_001D5BF0[];
    extern int D_00159EE8;
    extern int D_001D5E10[];
    void __fastcall func_001496B0(int, int);
    void __stdcall func_00149680(int);
    void __stdcall func_00149ED0(int);
    void __stdcall func_00149A30(int);
    void __stdcall func_00149DA0(int);
    void __stdcall func_00149DF0(int);
    void __stdcall func_00149E50(int);
    void __stdcall func_00149B30(int);
    void __stdcall func_0014A900(int);
    void __stdcall func_0014A990(int);
    void __stdcall func_0014AA30(int);
    void __stdcall func_00149A80(int);
    void __stdcall func_00149AF0(int);
    void __stdcall func_00149B70(int);
    void __stdcall func_00149CC0(int);
    void __stdcall func_00149D40(int);
    void __stdcall func_001499B0(int);
    void __stdcall func_0014AC70(int);
    void __stdcall func_0014ACF0(int);
    void __stdcall func_0014AC10(int);
    void __stdcall func_0014AC40(int);
    void __stdcall func_001499F0(int);
    void __stdcall func_00149BD0(int);
    void __stdcall func_0014AD40(int);
    void __stdcall func_00149C40(int);
    void __stdcall func_0014AAA0(int);
    void __stdcall func_0014AAD0(int);
    void __stdcall func_0014AB40(int);
    void __stdcall func_0014ABB0(int);
    void __stdcall func_0014ABD0(int);
    void __stdcall func_0014ABF0(int);
    int n = slot;

    if (D_00331DC0[n] == value)
        return;
    if (n < 0x5c) {
        func_001496B0(D_001D5E10[n], value);
        D_0015A0F0[n] = value;
        D_00331DC0[n] = value;
        return;
    }
    if (n < 0x88) {
        int flags = D_00159EE8 | D_001D5BF0[n];
        D_0015A0F0[n] = value;
        D_00331DC0[n] = value;
        D_00159EE8 = flags;
        return;
    }
    if (n == 0x88)
        func_00149680(value);
    else if (n == 0x89)
        func_00149ED0(value);
    else if (n == 0x8a)
        func_00149A30(value);
    else if (n == 0x8b)
        func_00149DA0(value);
    else if (n == 0x8c)
        func_00149DF0(value);
    else if (n == 0x8d)
        func_00149E50(value);
    else if (n == 0x8e)
        func_00149B30(value);
    else if (n == 0x8f)
        func_0014A900(value);
    else if (n == 0x90)
        func_0014A990(value);
    else if (n == 0x91)
        func_0014AA30(value);
    else if (n == 0x93)
        func_00149A80(value);
    else if (n == 0x92)
        func_00149AF0(value);
    else if (n == 0x94)
        func_00149B70(value);
    else if (n == 0x95)
        func_00149CC0(value);
    else if (n == 0x96)
        func_00149D40(value);
    else if (n == 0x97)
        func_001499B0(value);
    else if (n == 0x98)
        func_0014AC70(value);
    else if (n == 0x99)
        func_0014ACF0(value);
    else if (n == 0x9a)
        func_0014AC10(value);
    else if (n == 0x9b)
        func_0014AC40(value);
    else if (n == 0x9c)
        func_001499F0(value);
    else if (n == 0x9d)
        func_00149BD0(value);
    else if (n == 0x9e)
        func_0014AD40(value);
    else if (n == 0x9f)
        func_00149C40(value);
    else if (n == 0xa0)
        func_0014AAA0(value);
    else if (n == 0xa1)
        func_0014AAD0(value);
    else if (n == 0xa2)
        func_0014AB40(value);
    else if (n == 0xa3)
        func_0014ABB0(value);
    else if (n == 0xa4)
        func_0014ABD0(value);
    else if (n == 0xa5)
        func_0014ABF0(value);
    D_00331DC0[n] = value;
}
#pragma optimize("", on)
struct ScreenVec2 { float x, y; };
struct ScreenColor { float r, g, b, a; };
/* the back buffer's Direct3D texture header */
struct ScreenHeader { int common, data, lock, format, size; };
struct ScreenViewport { int x, y, width, height; float minZ, maxZ; };
struct ScreenSurfaceDesc { int format, type, usage, size, samples, width, height; };
/* the back buffer seen as a texture; its Direct3D header starts at common */
struct ScreenTexture { int unk00; int common, data, lock, format, size; };
struct ScreenState {
  int v00, v04, v08, v0C, v10, v14, v18, v1C, v20, v24, v28, v2C, v30, v34, v38, v3C, v40, v44, v48, v4C, v50;
};
#pragma optimize("", on)

/* 16 functions from 0x00089220 to 0x0008A18B, found by Ghidra. */

void func_00089220(void)
{
  extern int D_002FDF58, D_002FDF50, D_002FDF54, D_002FDF68;
  extern char D_002FDF64;
  extern float D_002FDF5C;
  extern const float g_game_time, D_001D28C0;
  extern char D_001D6DE0[], D_001D6DCC[], D_001D6DB4[], D_001D6D58[], D_001D6D44[], D_001D6D30[];
  extern int D_002FDF60;
  int func_000688D0(...);
  int func_0011BF40(...);
  int light_create(...);
  int __stdcall func_00164770(char *, char *, int, int, int, int *, int, int, int, int, int);
  int __stdcall func_0015CBDC(int);
  int __stdcall func_0014D2D0(int, int *);
  int __stdcall func_0016072D(int);
  int h;
  float s[9];
  int r;

  func_000688D0();
  D_002FDF58 = func_0011BF40(D_001D6DE0, 0);
  D_002FDF50 = func_0011BF40(D_001D6DCC, 0);
  D_002FDF54 = func_0011BF40(D_001D6DB4, 0);
  func_00164770(D_001D6D44, D_001D6D58, strlen(D_001D6D58), 0, 0, &h, 0, 0, 0, 0, 0);
  r = func_0015CBDC(h);
  func_0014D2D0(r, &D_002FDF60);
  func_0016072D(h);
  func_000688D0();
  s[0] = 0.0f;
  s[1] = 1.0f;
  s[2] = 1.0f;
  s[3] = 1.0f;
  s[4] = 0.0f;
  s[6] = 0.4f;
  D_002FDF68 = light_create(D_001D6D30, s);
  D_002FDF64 = 0;
  D_002FDF5C = g_game_time - D_001D28C0;
}

void func_00089320(char a, char b) {
    extern int D_002FDF68, g_player, D_00313B00, D_001E46B4; extern char D_002FDF64; extern float D_002FDF5C, D_001D290C;
    int node_get_scene(...); int func_0010FB70(...); int node_unlink(...); int object_activate(...); int func_0013B380(...);
    if (D_002FDF64 != a) {
        int v = *(int *)(node_get_scene(*(int *)(g_player + 0x2c)) + 0xe0);
        int *p = *(int **)(v + 0x2c);
        if (a != 0) {
            if (p) func_0010FB70(*p, D_002FDF68, 3);
            else func_0010FB70(v, D_002FDF68, 3);
        } else {
            if (p) node_unlink(*p, D_002FDF68);
            else node_unlink(v, D_002FDF68);
            if (b) object_activate(*(int *)(*(int *)(g_player + 0x110) + 0x1b4));
        }
        D_002FDF64 = a;
        D_002FDF5C = (float)(unsigned int)func_0013B380(D_00313B00) / (float)(unsigned int)D_001E46B4;
    }
}

void func_00089410(int a0, int a1) {
    int func_00089320(...);
    extern int D_002FDF5C;
    func_00089320(a0, a1);
    D_002FDF5C = 0;
}

char func_00089430(void) {
    extern char D_002FDF64;
    return D_002FDF64;
}

/* Per-frame screen effect: works out whether the screen is in its
   "flash" phase (state 2, drawn through an offscreen copy with a
   noise-warped full-screen pass) or its fade phase (state 1, a single
   quad that is faded out), and records the phase in D_002FDF6C. */
void func_00089440(void)
{
  extern int D_00313B00, D_001E46B4, D_002FDF6C, D_002FDF68, D_002FDF60, D_002FDF58, D_002FDF50, D_002FDF54;
  extern char D_002FDF64;
  extern float D_002FDF5C, D_001D28C0, D_001E3FA8;
  extern void *D_00332380;
  extern int D_003324AC, D_00159EE8, D_00159F44, D_003324C8, D_00332458, D_00159EF0, D_0033245C, D_00159EF4;
  extern int D_00332468, D_00159F00, D_00332464, D_00159EFC, D_00332248, D_00332200, g_current_vertex_shader;
  unsigned int func_0013B380(int);
  void node_set_enabled(int, bool);
  void func_000688D0(void);
  int func_0014B4A0(void);
  void __stdcall func_0014E230(int, ScreenSurfaceDesc *);
  void __stdcall func_0014D320(int);
  void __stdcall func_001649C8(int, int, int, int, int, int, int *, int, int);
  void __stdcall func_0014BB30(int, int *);
  void __stdcall func_00149F20(int, int);
  int func_0011BDD0(int, int);
  void func_00133DD0(int, int, int);
  void __stdcall func_0014B060(int *, int *);
  void __stdcall func_0014C250(int, int);
  void __stdcall func_0014B4E0(ScreenViewport *);
  void func_001359E0(unsigned int *, unsigned int *);
  float func_00131760(void);
  void __stdcall func_0014CD60(int, int, int);
  void __stdcall d3d_set_vertex_shader(int);
  void __stdcall func_0014DD40(int);
  void __stdcall func_0014DC50(int, float, float);
  void __stdcall func_0014DC90(int, float, float, float, float);
  void func_0014DD80(void);
  void __stdcall func_0014DF80(int);
  void camera_set_viewport(float, float, float, float);
  void render_apply_material(ScreenState *);
  void draw_screen_quad(int, int, float, float, ScreenVec2 *, ScreenVec2 *, ScreenColor *, float);
  ScreenVec2 uv0, uv1;
  ScreenColor color;
  ScreenState state;
  ScreenSurfaceDesc desc;
  ScreenHeader tex;
  ScreenViewport view;
  unsigned int width, height;
  ScreenVec2 noise0, noise1;
  int targets[2];
  int &bufferCount = targets[0], &stencil = targets[1];

  float now = (float)func_0013B380(D_00313B00) / (float)(unsigned int)D_001E46B4;
  if (D_001D28C0 + D_002FDF5C >= now)
    D_002FDF6C = (D_002FDF6C != 2) + 1;
  else
    D_002FDF6C = D_002FDF64 ? 2 : 0;
  node_set_enabled(D_002FDF68, D_002FDF6C == 2);
  if (D_002FDF6C == 2 || D_002FDF6C == 1)
    func_000688D0();
  if (D_002FDF6C == 2) {
    int target = func_0014B4A0();
    func_0014E230(target, &desc);
    func_0014D320(D_002FDF60);
    func_001649C8(desc.width, desc.height, 1, 0, desc.format, 0, &tex.common, 0, desc.width * 4);
    tex.data = *(int *)(target + 4);
    if (D_00332380 != &tex.common) {
      func_0014BB30(0, &tex.common);
      D_00332380 = &tex.common;
    }
    if (D_003324AC != 0) {
      D_00159EE8 |= 0x400;
      D_00159F44 = 0;
      D_003324AC = 0;
    }
    if (D_003324C8 != 0) {
      func_00149F20(0, 0);
      D_003324C8 = 0;
    }
    if (D_00332458 != 3) {
      D_00159EE8 |= 1;
      D_00159EF0 = 3;
      D_00332458 = 3;
    }
    if (D_0033245C != 3) {
      D_00159EE8 |= 1;
      D_00159EF4 = 3;
      D_0033245C = 3;
    }
    if (D_00332468 != 1) {
      D_00159EE8 |= 1;
      D_00159F00 = 1;
      D_00332468 = 1;
    }
    if (D_00332464 != 1) {
      D_00159EE8 |= 1;
      D_00159EFC = 1;
      D_00332464 = 1;
    }
    int tex1 = func_0011BDD0(D_002FDF58, 0);
    int tex2 = func_0011BDD0(D_002FDF50, 0);
    int tex3 = func_0011BDD0(D_002FDF54, 0);
    func_00133DD0(1, tex1, 0);
    func_00133DD0(2, tex2, 0);
    func_00133DD0(3, tex3, 0);
    func_00088F10(0x3e, 0);
    func_00088F10(0x3f, 1);
    func_00088F10(0x3b, 0);
    func_00088F10(0x8f, 0);
    func_00088F10(0x40, 0);
    func_00088F10(0x39, 0x207);
    func_00088F10(0x93, 0);
    func_0014B060(&bufferCount, &stencil);
    func_0014C250(0, 0);
    view.height = desc.height;
    view.width = desc.width;
    view.y = 0;
    view.x = 0;
    view.minZ = 0.0f;
    view.maxZ = 1.0f;
    func_0014B4E0(&view);
    func_001359E0(&width, &height);
    uv0.x = 0.0f;
    float v = (float)height / D_001E3FA8;
    uv0.y = -v;
    uv1.x = 1.0f;
    uv1.y = v;
    noise0.x = func_00131760();
    noise0.y = func_00131760();
    noise1.x = noise0.x + 1.0f;
    noise1.y = noise0.y + 1.0f;
    if (D_00332248 != 0 || D_00332200 != 0) {
      D_00332248 = 0;
      D_00332200 = 0;
      func_0014CD60(0, 0, 0);
    }
    if (g_current_vertex_shader != 0x404) {
      g_current_vertex_shader = 0x404;
      d3d_set_vertex_shader(0x404);
    }
    func_0014DD40(5);
    func_0014DC50(9, 0.0f, 0.0f);
    func_0014DC50(10, uv0.x * 2.0f, uv0.y * 2.0f);
    func_0014DC50(11, noise0.x * 2.0f, noise0.y * 2.0f);
    func_0014DC50(12, 0.0f, 0.0f);
    func_0014DC90(-1, 0.0f, 0.0f, 0.0f, 1.0f);
    func_0014DC50(9, 0.0f, 960.0f);
    func_0014DC50(10, uv0.x * 2.0f, uv1.y * 2.0f);
    func_0014DC50(11, noise0.x * 2.0f, noise1.y * 2.0f);
    func_0014DC50(12, 0.0f, 2.0f);
    func_0014DC90(-1, 0.0f, 960.0f, 0.0f, 1.0f);
    func_0014DC50(9, 1280.0f, 0.0f);
    func_0014DC50(10, uv1.x * 2.0f, uv0.y * 2.0f);
    func_0014DC50(11, noise1.x * 2.0f, noise0.y * 2.0f);
    func_0014DC50(12, 2.0f, 0.0f);
    func_0014DC90(-1, 1280.0f, 0.0f, 0.0f, 1.0f);
    func_0014DD80();
    func_0014D320(0);
    if (D_00332468 != 2) {
      D_00159EE8 |= 1;
      D_00159F00 = 2;
      D_00332468 = 2;
    }
    if (D_00332464 != 2) {
      D_00159EE8 |= 1;
      D_00159EFC = 2;
      D_00332464 = 2;
    }
    func_0014C250(bufferCount, stencil);
    func_00133DD0(0, 0, 0);
    func_00133DD0(1, 0, 0);
    func_00133DD0(2, 0, 0);
    func_00133DD0(3, 0, 0);
    func_0014DF80(target);
    camera_set_viewport(-1.0f, -1.0f, -1.0f, -1.0f);
  } else if (D_002FDF6C == 1) {
    int tex = func_0011BDD0(D_002FDF54, 0);
    state.v00 = 2;
    state.v04 = 2;
    state.v08 = tex;
    state.v18 = 0;
    state.v28 = 0;
    state.v2C = 5;
    state.v30 = 0;
    state.v48 = 6;
    state.v44 = 0;
    state.v4C = 0;
    render_apply_material(&state);
    color.r = 1.0f;
    color.g = 1.0f;
    color.b = 1.0f;
    color.a = 1.0f;
    uv0.x = 0.0f;
    uv0.y = 0.0f;
    uv1.x = 1.0f;
    uv1.y = 1.0f;
    draw_screen_quad(0, 0, 640.0f, 480.0f, &uv0, &uv1, &color, 1.0f);
    func_000688D0();
    (*(short *)(D_002FDF54 + 0x2a))--;
  }
}
