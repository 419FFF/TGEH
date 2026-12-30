/* 17 functions from 0x00081DC0 to 0x00082CBB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float D_001D290C,D_001D2BF4,D_001D27AC,D_001D29D8,D_001D2C00,D_001D31C8,D_001D2B64;
static int D_002FBB18;

/* Builds the mesh for one effect object: 32 randomly placed vertices, 10 more with fixed
   colours, 4 random offsets, then the object's draw settings. Stores the mesh in *mesh. */
void func_00081DC0(int *mesh, unsigned obj)
{
    int mesh_alloc(...), particle_clear_channels(...), func_0011CE10(...), func_0011CE20(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...);
    float func_00131760(...);
    extern float D_001D27EC, D_001D5D00, D_001D28C0, D_001D31D0, D_001D31C8;
    unsigned idx;
    *mesh = mesh_alloc(32, 10, 1, 4, 1);
    for (idx = 0; idx < 384; idx += 12) {
        *(float *)(*(int *)(*mesh + 4) + idx) = (func_00131760() - D_001D27EC) * D_001D5D00;
        *(unsigned *)(*(int *)(*mesh + 4) + idx + 4) = 0;
        *(float *)(*(int *)(*mesh + 4) + idx + 8) = (func_00131760() - D_001D27EC) * D_001D5D00;
    }
    for (idx = 0; idx < 120; idx += 12) {
        *(float *)(*(int *)(*mesh + 12) + idx) = (func_00131760() - D_001D27EC) * D_001D28C0;
        *(unsigned *)(*(int *)(*mesh + 12) + idx + 4) = 0x3f800000;
        *(float *)(*(int *)(*mesh + 12) + idx + 8) = (func_00131760() - D_001D27EC) * D_001D28C0;
    }
    *(unsigned *)(*(int *)(*mesh + 20)) = 0x3f4ccccd;
    *(unsigned *)(*(int *)(*mesh + 20) + 4) = 0x3f4ccccd;
    *(unsigned *)(*(int *)(*mesh + 20) + 8) = 0x3f4ccccd;
    *(unsigned *)(*(int *)(*mesh + 20) + 12) = 0x3e99999a;
    for (idx = 0; idx < 32; idx += 8) {
        *(float *)(*(int *)(*mesh + 28) + idx) = func_00131760() * D_001D31D0 + D_001D31C8;
        *(float *)(*(int *)(*mesh + 28) + idx + 4) = func_00131760() * D_001D31D0 + D_001D31C8;
    }
    *(unsigned *)(*(int *)(*mesh + 36)) = 0;
    *(unsigned *)(*(int *)(*mesh + 36) + 4) = 0;
    *(unsigned *)(*(int *)(*mesh + 36) + 8) = 0x3f800000;
    *(unsigned *)(*(int *)(*mesh + 36) + 12) = 0x3f800000;
    particle_clear_channels(obj);
    func_0011CE10(obj, 0);
    func_0011CE20(obj, 0);
    func_0011CE30(obj, 0x41f00000, 0x41b00000);
    func_0011CE50(obj, 0, 0, 0, 0xbdcccccd);
    func_0011CF30(obj, 0, 0);
    func_0011CFC0(obj, 0x41c80000);
}

void _func_00081F60(void)
{
  extern int D_001D67EC;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00081DC0(...);
  int _func_00081460(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D67EC, _func_00081DC0);
  _func_0011D270(&D_001D67EC, _func_00081460);
  _func_0011D290(&D_001D67EC, _func_00085E20);
  _func_0011D2B0(&D_001D67EC, _func_000688D0);
}

void func_00081FA0(void) {
    extern int D_001D67EC;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D67EC);
}

/* Sets up a particle effect: allocates its 64-slot particle block into *effect,
   lays out the particles on a ring (positions, white colour), fills the
   four colour keys and the size and alpha curves, and configures the emitter. */
void func_00081FB0(int *effect, unsigned int emitter) {
 int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 float func_00131760(void); float Sin(float);float Cos(float);
 *effect=mesh_alloc(64,20,1,10,1);
 unsigned int offset=0;
 /* clear the 64 particles' three words of each 12-byte entry */
 for(;offset<64;++offset) {
   *(unsigned int *)(offset*12+*(int *)(*effect+4))=0;
   *(unsigned int *)(*(int *)(*effect+4)+offset*12+4)=0;
   *(unsigned int *)(*(int *)(*effect+4)+offset*12+8)=0;
 }
 unsigned int i=0;offset=0;
 /* 20 points on a ring around the origin in the XZ plane, random radius */
 do {
   float angle=(float)i*D_001D27AC*D_001D2BF4;
   float radius=func_00131760()*D_001D29D8+D_001D2C00;radius+=radius;
   *(float *)(*(int *)(*effect+12)+offset)=Sin(angle)*radius;
   *(unsigned int *)(*(int *)(*effect+12)+offset+4)=0x3f800000;
   *(float *)(*(int *)(*effect+12)+offset+8)=Cos(angle)*radius;
   offset+=12;++i;
 }while(offset<240);
 /* four colour keys */
 *(unsigned int *)(*(int *)(*effect+20))=0x3f2eaeaf;
 *(unsigned int *)(*(int *)(*effect+20)+4)=0x3f119192;
 *(unsigned int *)(*(int *)(*effect+20)+8)=0x3edededf;
 *(unsigned int *)(*(int *)(*effect+20)+12)=0x3ecccccd;
 offset=0;
 /* ten random values in a range, each stored at its slot and the one before it */
 do {
   *(float *)(*(int *)(*effect+28)+offset+4)=func_00131760()*D_001D31C8+D_001D2B64;
   *(unsigned int *)(*(int *)(*effect+28)+offset)=*(unsigned int *)(*(int *)(*effect+28)+offset+4);
   offset+=8;
 }while(offset<80);
 /* start and end of the effect's range: (0,0) to (1,1) */
 *(unsigned int *)(*(int *)(*effect+36))=0;
 *(unsigned int *)(*(int *)(*effect+36)+4)=0;
 *(unsigned int *)(*(int *)(*effect+36)+8)=0x3f800000;
 *(unsigned int *)(*(int *)(*effect+36)+12)=0x3f800000;
 particle_clear_channels(emitter);func_0011CE20(emitter,0x3dcccccd);func_0011CE10(emitter,0);
 func_0011CE30(emitter,0x42200000,0x42200000);func_0011CE50(emitter,0,0,0,0xbecccccd);
 func_0011CF30(emitter,0x41a00000,0x41a00000);func_0011CFC0(emitter,0x461c4000);
}
