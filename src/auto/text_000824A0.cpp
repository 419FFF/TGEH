/* 17 functions from 0x00081DC0 to 0x00082CBB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float D_001D290C,D_001D2BF4,D_001D27AC,D_001D29D8,D_001D2C00,D_001D31C8,D_001D2B64;
static int D_002FBB18;

extern "C" void *memset(void *, int, unsigned int);
extern "C" char *strcpy(char *, const char *);
struct Emitter823A0 { char pad[0x14c]; int frames; };

void func_000824A0(void)
{
  int func_001160B0(...);
  extern undefined4 D_002FBB0C;
  int func_00110760(...);
  extern undefined4 D_002FBB08;
  func_001160B0(D_002FBB0C);
  func_00110760(D_002FBB08);
  return;
}

void func_000824C0(int p)
{
  int node_copy_front_matrix(...), node_unlink(...), node_set_matrix(...), node_commit_matrix(...);
  int node_get_scene(...), node_link(...), func_0011E3A0(...), particle_system_restart(...);
  extern char D_002FBB04;
  extern int D_002FBB08, D_002FBB0C;
  __declspec(align(16)) char local[64];
  if (!D_002FBB04) {
    node_copy_front_matrix(*(int *)(p + 0x2c), local);
    if (*(int **)(D_002FBB08 + 0x2c))
      node_unlink(D_002FBB08, **(int **)(D_002FBB08 + 0x2c));
    node_set_matrix(D_002FBB08, local, 0);
    node_commit_matrix(D_002FBB08);
    int r = node_get_scene(*(int *)(p + 0x2c));
    node_link(*(int *)(r + 0xe0), D_002FBB08, 8);
    func_0011E3A0(D_002FBB0C, p);
    particle_system_restart(D_002FBB0C);
    D_002FBB04 = 1;
  }
}

/* Builds a procedural mesh into *mesh: two rings of 10-segment vertices (x,z
   positions with a fixed y, then normals), a colour block, a UV block, and a
   fixed index table; then applies the render state to obj. */
void func_00082570(int *mesh, unsigned obj) {
 int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 float func_00131760(void); float Sin(float);float Cos(float);
 extern float float_0_1,D_001D4270,float_1_0,D_001D3F88,D_001D2A14;
 *mesh=mesh_alloc(20,20,1,10,4);
 float angle; volatile float row=0; int i=0;unsigned offset=0;
 do {
 angle=i*D_001D27AC*float_0_1;
 float radius=row*D_001D4270;
 float trig=Sin(angle);
 *(float*)(*(int*)(*mesh+4)+offset)=func_00131760()*trig*radius;
 *(unsigned*)(*(int*)(*mesh+4)+offset+4)=0x40a00000;
 trig=Cos(angle);
 *(float*)(*(int*)(*mesh+4)+offset+8)=func_00131760()*trig*radius;
 if(++i==10){row+=float_1_0;i=0;}
 offset+=12;
 }while(offset<240);
 i=0;offset=0;
 do{
 float radius;
 angle=i*D_001D27AC*float_0_1;
 radius=(func_00131760()*D_001D29D8+D_001D2C00)*D_001D31C8;
 *(float*)(*(int*)(*mesh+12)+offset)=Sin(angle)*radius;
 *(unsigned*)(*(int*)(*mesh+12)+offset+4)=0x3f800000;
 *(float*)(*(int*)(*mesh+12)+offset+8)=Cos(angle)*radius;
 if(++i==10)i=0;
 offset+=12;
 }while(offset<240);
 *(unsigned*)(*(int*)(*mesh+20))=0x3f800000;
 *(unsigned*)(*(int*)(*mesh+20)+4)=0;
 *(unsigned*)(*(int*)(*mesh+20)+8)=0;
 *(unsigned*)(*(int*)(*mesh+20)+12)=0x3e99999a;
 offset=0;
 do {
 *(float*)(*(int*)(*mesh+28)+offset+4)=func_00131760()*D_001D3F88+D_001D2A14;
 *(unsigned*)(*(int*)(*mesh+28)+offset)=*(unsigned*)(*(int*)(*mesh+28)+offset+4);
 offset+=8;
 }while(offset<80);
 *(unsigned*)(*(int*)(*mesh+36)+0)=0x0;
 *(unsigned*)(*(int*)(*mesh+36)+4)=0x0;
 *(unsigned*)(*(int*)(*mesh+36)+8)=0x3f000000;
 *(unsigned*)(*(int*)(*mesh+36)+12)=0x3f000000;
 *(unsigned*)(*(int*)(*mesh+36)+16)=0x3f000000;
 *(unsigned*)(*(int*)(*mesh+36)+20)=0x0;
 *(unsigned*)(*(int*)(*mesh+36)+24)=0x3f800000;
 *(unsigned*)(*(int*)(*mesh+36)+28)=0x3f000000;
 *(unsigned*)(*(int*)(*mesh+36)+32)=0x0;
 *(unsigned*)(*(int*)(*mesh+36)+36)=0x3f000000;
 *(unsigned*)(*(int*)(*mesh+36)+40)=0x3f000000;
 *(unsigned*)(*(int*)(*mesh+36)+44)=0x3f800000;
 *(unsigned*)(*(int*)(*mesh+36)+48)=0x3f000000;
 *(unsigned*)(*(int*)(*mesh+36)+52)=0x3f000000;
 *(unsigned*)(*(int*)(*mesh+36)+56)=0x3f800000;
 *(unsigned*)(*(int*)(*mesh+36)+60)=0x3f800000;
 particle_clear_channels(obj);func_0011CE20(obj,0x3f000000);func_0011CE10(obj,0);func_0011CE30(obj,0x41f00000,0x41f00000);func_0011CE50(obj,0,0,0,0xbecccccd);func_0011CF30(obj,0x42200000,0x42200000);func_0011CFC0(obj,0x447a0000);
}

#pragma optimize("p", on)
