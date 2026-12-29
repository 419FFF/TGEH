/* 19 functions from 0x001191E0 to 0x0011A18C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "mesh_parser.h"

int str_to_int(int);
float _func_0013E9E0(int);
void _func_001191E0(int a, int *b) { if (*(int *)(a + 0xb0)) { *(float *)(*(int *)(a + 0xb0)+0x34) = _func_0013E9E0(b[0]); *(float *)(*(int *)(a + 0xb0)+0x38) = _func_0013E9E0(b[1]); *(float *)(*(int *)(a + 0xb0)+0x3c) = _func_0013E9E0(b[2]); *(float *)(*(int *)(a + 0xb0)+0x40) = _func_0013E9E0(b[3]); } }

struct Str10 { char c[10]; };
struct Str9 { char c[9]; };
struct Str7 { char c[7]; };
extern "C" const Str10 D_001DF26C_s, D_001DF254_s;
extern "C" const Str9 D_001DF260_s;
extern "C" const Str7 D_001DF2F8_s;
extern "C" char *func_0013E600(char *, const char *);
extern "C" int stricmp_ci(const char *, const char *);
extern char D_001DF36C[], D_001DF368[], D_001DF364[], D_001DF360[], D_001DF35C[], D_001DF354[], D_001DF34C[], D_001DF344[], D_001DF33C[], D_001DF334[], D_001DF32C[], D_001DF324[], D_001DF31C[], D_001DF318[], D_001DF30C[], D_001DF300[], D_001DF2EC[], D_001DF2E0[], D_001DF2D4[], D_001DF2C8[], D_001DF2BC[], D_001DF2B0[], D_001DF2A8[], D_001DF2A0[], D_001DF298[], D_001DF290[], D_001DF288[], D_001DF280[];
extern int D_001DF26C;
extern int D_001DF270;
extern short D_001DF274;
extern int D_001DF254;
extern int D_001DF258;
extern short D_001DF25C;
extern int D_001DF2F8;
extern short D_001DF2FC;
extern char D_001DF2FE;
extern int D_001DF260;
extern int D_001DF264;
extern char D_001DF268;
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
// Reads the space- and comma-separated keywords of a material's list of
// strings (each entry may hold several keywords) and sets the matching flag
// bits and texture-layer names in the material. Layer slots are 0x20 bytes
// apart from offset 8: 0x08 layer 0, 0x28 layer 1, 0x48 layer 2, 0x68 layer 3.
void material_parse_keywords(char *mat, char **list)
{
    char buf[128];
    char *s;
    char *next;
    *(unsigned int *)(mat + 4) &= 0x60000;
    for (int i = 0; list[i] != 0; i++) {
        strcpy(buf, list[i]);
        s = buf;
        do {
            for (; *s == ' '; s++) ;
            next = func_0013E600(s, D_001DF36C);
            if (next != 0) {
                for (; *next == ' ' || *next == ','; next--) ;
                *++next = 0;
            }
            if (stricmp_ci(s, D_001DF368) == 0) *(unsigned int *)(mat + 4) |= 1;
            else if (stricmp_ci(s, D_001DF364) == 0) *(unsigned int *)(mat + 4) |= 2;
            else if (stricmp_ci(s, D_001DF360) == 0) *(unsigned int *)(mat + 4) |= 4;
            else if (stricmp_ci(s, D_001DF35C) == 0) *(unsigned int *)(mat + 4) |= 8;
            else if (stricmp_ci(s, D_001DF354) == 0) strcpy(mat + 8, "spherical");
            else if (stricmp_ci(s, D_001DF34C) == 0) strcpy(mat + 0x28, "spherical");
            else if (stricmp_ci(s, D_001DF344) == 0) strcpy(mat + 0x48, "spherical");
            else if (stricmp_ci(s, D_001DF33C) == 0) strcpy(mat + 0x68, "spherical");
            else if (stricmp_ci(s, D_001DF334) == 0) { strcpy(mat + 8, "celshader"); *(unsigned int *)(mat + 4) |= 0x10; }
            else if (stricmp_ci(s, D_001DF32C) == 0) { strcpy(mat + 0x28, "celshader"); *(unsigned int *)(mat + 4) |= 0x10; }
            else if (stricmp_ci(s, D_001DF324) == 0) { strcpy(mat + 0x48, "celshader"); *(unsigned int *)(mat + 4) |= 0x10; }
            else if (stricmp_ci(s, D_001DF31C) == 0) { strcpy(mat + 0x68, "celshader"); *(unsigned int *)(mat + 4) |= 0x10; }
            else if (stricmp_ci(s, D_001DF318) == 0) *(unsigned int *)(mat + 4) |= 0x10;
            else if (stricmp_ci(s, D_001DF30C) == 0) strcpy(mat + 8, "planar");
            else if (stricmp_ci(s, D_001DF300) == 0) strcpy(mat + 0x28, "planar");
            else if (stricmp_ci(s, D_001DF2EC) == 0) strcpy(mat + 0x48, "planar");
            else if (stricmp_ci(s, D_001DF2E0) == 0) strcpy(mat + 0x68, "planar");
            else if (stricmp_ci(s, D_001DF2D4) == 0) strcpy(mat + 8, "specular");
            else if (stricmp_ci(s, D_001DF2C8) == 0) strcpy(mat + 0x28, "specular");
            else if (stricmp_ci(s, D_001DF2BC) == 0) strcpy(mat + 0x48, "specular");
            else if (stricmp_ci(s, D_001DF2B0) == 0) strcpy(mat + 0x68, "specular");
            else if (stricmp_ci(s, D_001DF2A8) == 0) *(unsigned int *)(mat + 4) |= 0x80000;
            else if (stricmp_ci(s, D_001DF2A0) == 0) {
                *(unsigned int *)(mat + 4) |= 0x100000;
                char *o = *(char **)(mat + 0xb0);
                char *n = *(char **)(o + 0x54);
                if (n != 0 && (*n == 'A' || *n == 'a')) *(int *)(o + 4) = 2;
            }
            else if (stricmp_ci(s, D_001DF298) == 0) *(unsigned int *)(mat + 4) |= 0x10000001;
            else if (stricmp_ci(s, D_001DF290) == 0) *(unsigned int *)(mat + 4) |= 0x10000002;
            else if (stricmp_ci(s, D_001DF288) == 0) *(unsigned int *)(mat + 4) |= 0x10000004;
            else if (stricmp_ci(s, D_001DF280) == 0) *(unsigned int *)(mat + 4) |= 0x10000008;
            if (next == 0) break;
            s = next + 1;
        } while (s != 0);
    }
}
/* Parses the keyword list in *text (comma or space separated) into the object's state:
   the first keyword sets the value at obj+0xb0 -> +0, later ones the value at +4. */
void _func_00119750(int obj, char **text) {
int stricmp_ci(...); char *func_0013E600(...);
extern char D_001DF36C[],D_001DF4B0[]; extern char D_001DF4AC[];
extern char D_001DF4A4[];
extern char D_001DF49C[];
extern char D_001DF494[];
extern char D_001DF484[];
extern char D_001DF474[];
extern char D_001DF464[];
extern char D_001DF458[];
extern char D_001DF44C[];
extern char D_001DF438[];
extern char D_001DF42C[];
extern char D_001DF418[];
extern char D_001DF40C[];
extern char D_001DF3FC[];
extern char D_001DF3E8[];
extern char D_001DF3D4[];
extern char D_001DF3BC[];
extern char D_001DF3A8[];
extern char D_001DF38C[];
extern char D_001DF37C[];
extern char D_001DF370[];
int value; char buffer[128];
if(*(int*)(obj+0xb0)){
char *src=*text; int offset=(int)buffer-(int)src; char c;
do { c=*src; *(char*)((int)src+offset)=c; ++src;}while(c);
char *token=buffer; int index=0;
do {
while(*token==' ')++token;
char *end=func_0013E600(token,D_001DF36C);
if(end){while(*end==' '||*end==',')--end; ++end; *end=0;}
if(!stricmp_ci(token,D_001DF4B0)){
value=0;
if(!index){*(int*)(*(int*)(obj+0xb0)+4)=0; goto first;}
else goto second;
} else {
if(!stricmp_ci(token,D_001DF4AC))value=1;
else if(!stricmp_ci(token,D_001DF4A4))value=4;
else if(!stricmp_ci(token,D_001DF49C))value=11;
else if(!stricmp_ci(token,D_001DF494))value=2;
else if(!stricmp_ci(token,D_001DF484))value=5;
else if(!stricmp_ci(token,D_001DF474))value=6;
else if(!stricmp_ci(token,D_001DF464))value=7;
else if(!stricmp_ci(token,D_001DF458))value=8;
else if(!stricmp_ci(token,D_001DF44C))value=9;
else if(!stricmp_ci(token,D_001DF438))value=10;
else if(!stricmp_ci(token,D_001DF42C))value=12;
else if(!stricmp_ci(token,D_001DF418))value=23;
else if(!stricmp_ci(token,D_001DF40C))value=14;
else if(!stricmp_ci(token,D_001DF3FC))value=15;
else if(!stricmp_ci(token,D_001DF3E8))value=16;
else if(!stricmp_ci(token,D_001DF3D4))value=18;
else if(!stricmp_ci(token,D_001DF3BC))value=19;
else if(!stricmp_ci(token,D_001DF3A8))value=20;
else if(!stricmp_ci(token,D_001DF38C))value=22;
else if(!stricmp_ci(token,D_001DF37C))value=24;
else if(!stricmp_ci(token,D_001DF370))value=25;
if(!index){first: **(int**)(obj+0xb0)=value;}else { second: *(int*)(*(int*)(obj+0xb0)+4)=value; }
}
token=end;if(end)token=end+1;++index;
}while(token);
}
}

void _func_00119A80(int a, int *b)
{
  int new_var;
  if (*((int *) (a + 0xb0)))
  {
    unsigned int i = 0x18;
    do
    {
      if (b[0] == 0)
      {
        return;
      }
      if (!str_to_int(b[0]))
      {
        *((unsigned int *) ((*((int *) (a + 0xb0))) + i)) |= 1;
      }
      new_var = a + 0xb0;
      if (!str_to_int(b[1]))
      {
        *((unsigned int *) ((*((int *) new_var)) + i)) |= 2;
      }
      i += 4;
      b += 2;
    }
    while (i < 0x28);
  }
}

void _func_00119B00(int a, int *b) { if (*(int *)(a+0xb0)) { unsigned int i=0; float *p=(float *)(a+0x8c); do { if (!b[i*2]) return; p[-1]=_func_0013E9E0(b[i*2]); p[0]=_func_0013E9E0(b[i*2+1]); ++i; p+=2; } while(i<4); } }

// Parse the surface blend factors and mark only ONE/ZERO as opaque.
void set_blend_factors(MeshParser *parser, const char **args)
{
  int stricmp_ci(...);
  int str_to_int(...);
  extern char str_blend_zero, str_blend_one, str_blend_src_colour, str_blend_inv_src_colour, str_blend_src_alpha, str_blend_inv_src_alpha, str_blend_dest_colour, str_blend_inv_dest_colour;
  MeshBlendFactor factor;
  uint index;

  if (parser->surface != 0) {
    for (index = 0; index < 2; index++) {
      if (stricmp_ci(args[index], &str_blend_zero) == 0) factor = MESH_BLEND_ZERO;
      else if (stricmp_ci(args[index], &str_blend_one) == 0) factor = MESH_BLEND_ONE;
      else if (stricmp_ci(args[index], &str_blend_src_colour) == 0) factor = MESH_BLEND_SRC_COLOUR;
      else if (stricmp_ci(args[index], &str_blend_inv_src_colour) == 0) factor = MESH_BLEND_INV_SRC_COLOUR;
      else if (stricmp_ci(args[index], &str_blend_src_alpha) == 0) factor = MESH_BLEND_SRC_ALPHA;
      else if (stricmp_ci(args[index], &str_blend_inv_src_alpha) == 0) factor = MESH_BLEND_INV_SRC_ALPHA;
      else if (stricmp_ci(args[index], &str_blend_dest_colour) == 0) factor = MESH_BLEND_DEST_COLOUR;
      else if (stricmp_ci(args[index], &str_blend_inv_dest_colour) == 0) factor = MESH_BLEND_INV_DEST_COLOUR;
      if (index == 0) {
        if (factor != MESH_BLEND_ONE) {
          parser->surface->opaque = 0;
        } else {
          parser->surface->opaque = 1;
        }
        parser->surface->srcBlend = factor;
      } else {
        parser->surface->destBlend = factor;
        if (parser->surface->srcBlend == MESH_BLEND_ONE && parser->surface->destBlend != MESH_BLEND_ZERO) {
          parser->surface->opaque = 0;
        }
      }
    }
    if (args[2] != 0) {
      int flag = str_to_int(args[2]);
      if (flag == 0) {
        parser->surface->blendFlag = flag;
        return;
      }
      parser->surface->blendFlag = 1;
    }
  }
}

void _func_00119CF0(int a, int *b) { if (str_to_int(*b)) *(unsigned char *)(a + 0xb6) |= 1; }

void func_00119D10(int param_1, undefined4 *param_2)
{
  int str_to_int(...);
  undefined2 uVar1;
  
  uVar1 = str_to_int(*param_2);
  *(undefined2 *)(param_1 + 0xb4) = uVar1;
  return;
}

void _func_00119D30(int *param_1, int *param_2)
{
  int str_to_int(...);
  void func_00117100(void);
  int func_00116A90(...);
  void func_00117130(void);
  int value = str_to_int(*param_2);
  func_00117100();
  int result = func_00116A90(value * 6, 1, 1);
  int *obj = (int *)*param_1;
  obj[0x38 / 4] = result;
  func_00117130();
  obj = (int *)*param_1;
  obj[0x34 / 4] = 0;
}

void _func_00117100(void);
void _func_00117130(void);
int _func_00116A90(int, int, int);
void _func_0012EA60(float *);
void _func_00119D70(int param_1, int *param_2)
{
    int value = str_to_int(*param_2);
    _func_00117100();
    *(int *)(*(int *)param_1 + 0xc) = value;
    _func_00117130();
}

void func_00119DA0(int param_1, undefined4 *param_2)
{
  int stricmp_ci(...);
  extern undefined D_001DCFFC;
  extern undefined D_001DF514;
  extern undefined D_001DF510;
  int iVar1;
  
  iVar1 = stricmp_ci(*param_2,((undefined *)&D_001DCFFC));
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x4c) = 2;
    return;
  }
  iVar1 = stricmp_ci(*param_2,((undefined *)&D_001DF514));
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x4c) = 0;
    return;
  }
  iVar1 = stricmp_ci(*param_2,((undefined *)&D_001DF510));
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x4c) = 1;
  }
  return;
}

void func_00119E20(int param_1)
{
  *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  return;
}

void func_00119E30(int param_1)
{
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
  return;
}

void func_00119E40(int *p, unsigned int *v)
{
 int func_00117100(...); int func_00116A90(...); int func_00117130(...); float func_0013E9E0(...);
 int x; float a;
 if (p[0x2b]==0) { func_00117100(); x=func_00116A90(*(int *)(*p+0xc)*12,1,1); *(int *)(*p+0x10)=x; func_00117130(); }
 a=func_0013E9E0(v[0]); *(float *)(*(int *)(*p+0x10)+p[0x2b]*12)=a;
 a=func_0013E9E0(v[1]); *(float *)(*(int *)(*p+0x10)+p[0x2b]*12+4)=a;
 a=func_0013E9E0(v[2]); *(float *)(*(int *)(*p+0x10)+p[0x2b]*12+8)=a;
}

void func_00119ED0(int *p, unsigned int *v)
{
 int func_00117100(...); int func_00116A90(...); int func_00117130(...); float func_0013E9E0(...); float func_0012EA60(...);
 int x; float a;
 if (p[0x2b]==0) { func_00117100(); x=func_00116A90(*(int *)(*p+0xc)*12,1,1); *(int *)(*p+0x14)=x; func_00117130(); }
 a=func_0013E9E0(v[0]); *(float *)(*(int *)(*p+0x14)+p[0x2b]*12)=a;
 a=func_0013E9E0(v[1]); *(float *)(*(int *)(*p+0x14)+p[0x2b]*12+4)=a;
 a=func_0013E9E0(v[2]); *(float *)(*(int *)(*p+0x14)+p[0x2b]*12+8)=a;
 func_0012EA60(*(int *)(*p+0x14)+p[0x2b]*12);
}

void func_00119F80(int *p, unsigned int *v)
{
 int func_00117100(...); int func_00116A90(...); int func_00117130(...); float func_0013E9E0(...);
 unsigned int i;
 if (p[0x2b]==0) { func_00117100(); *(int *)(*p+0x18)=func_00116A90(*(int *)(*p+0xc)<<4,1,1); func_00117130(); }
 for (i=0;i<4;i++) {
  (*(float **)(*p+0x18))[p[0x2b]*4+i]=func_0013E9E0(v[i]);
  if ((*(float **)(*p+0x18))[p[0x2b]*4+i] < 0.0f) (*(float **)(*p+0x18))[p[0x2b]*4+i]=0.0f;
  if ((*(float **)(*p+0x18))[p[0x2b]*4+i] > 1.0f) (*(float **)(*p+0x18))[p[0x2b]*4+i]=1.0f;
 }
}

void func_0011A040(int *p, unsigned int *v)
{
 int func_00117100(...); int func_00116A90(...); int func_00117130(...); float func_0013E9E0(...);
 int x; float a;
 if (p[0x2b]==0) { func_00117100(); x=func_00116A90(*(int *)(*p+0xc)<<3,1,1); *(int *)(*p+0x1c)=x; func_00117130(); }
 a=func_0013E9E0(v[0]); *(float *)(*(int *)(*p+0x1c)+p[0x2b]*8)=a;
 a=func_0013E9E0(v[1]); *(float *)(*(int *)(*p+0x1c)+p[0x2b]*8+4)=a;
}

void func_0011A0B0(int *p, unsigned int *v)
{
 int func_00117100(...); int func_00116A90(...); int func_00117130(...); float func_0013E9E0(...);
 int x; float a;
 if (p[0x2b]==0) { func_00117100(); x=func_00116A90(*(int *)(*p+0xc)<<3,1,1); *(int *)(*p+0x20)=x; func_00117130(); }
 a=func_0013E9E0(v[0]); *(float *)(*(int *)(*p+0x20)+p[0x2b]*8)=a;
 a=func_0013E9E0(v[1]); *(float *)(*(int *)(*p+0x20)+p[0x2b]*8+4)=a;
}

void func_0011A120(int *p, unsigned int *v)
{
 int func_00117100(...); int func_00116A90(...); int func_00117130(...); float func_0013E9E0(...);
 int x; float a;
 if (p[0x2b]==0) { func_00117100(); x=func_00116A90(*(int *)(*p+0xc)<<3,1,1); *(int *)(*p+0x24)=x; func_00117130(); }
 a=func_0013E9E0(v[0]); *(float *)(*(int *)(*p+0x24)+p[0x2b]*8)=a;
 a=func_0013E9E0(v[1]); *(float *)(*(int *)(*p+0x24)+p[0x2b]*8+4)=a;
}