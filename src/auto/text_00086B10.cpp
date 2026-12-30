/* 11 functions from 0x000863E0 to 0x000872FC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void _func_00086B10(void){extern int D_002FDDC0,D_002FDDBC,D_002FDDB8;int _func_000860F0(...);int _func_000863E0(...);int _func_00110370(...);int _func_00096E30(...);int local[7];D_002FDDBC=0;if(!D_002FDDC0){local[4]=0;local[3]=(int)_func_000860F0;local[1]=(int)_func_000863E0;local[2]=0;D_002FDDB8=_func_00110370(local);_func_00096E30(0);}D_002FDDC0++;}

void _func_00086B70(int param_1){
 struct T { int a; };
 struct S { char pad0[0xe8]; int e8; int ec; char padf0[8]; int *f8; char padfc[0xc]; int buf; char pad10c[4]; int tex; int handle; };
 static S *D_002FDDBC;
 extern int D_002FDDD8,D_002FDDDC; extern undefined D_001D6BFC,D_001D29C7,D_001D6BC4,D_001D6BDC;
 int *func_00096230(...); int func_00116A90(...); int func_00096E40(...); int func_000861A0(...); int func_0009C7A0(...); int func_000688D0(...); int set_asset_path(...); int func_0011BF40(...); int func_0011BDD0(...);
 D_002FDDBC=*(S **)(param_1+0x2c);
 int *v=func_00096230(D_002FDDBC); D_002FDDBC->f8=v;
 D_002FDDBC->buf=func_00116A90(v[4]<<2,1,0);
 func_00096E40(param_1);func_000861A0();func_0009C7A0(param_1,&D_001D6BFC,0);func_000688D0();set_asset_path(&D_001D29C7);
 if(D_002FDDBC->tex==0){
   if(D_002FDDBC->e8!=0) D_002FDDBC->tex=func_0011BF40(&D_001D6BDC,0);
   else if(D_002FDDBC->ec!=0) D_002FDDBC->tex=func_0011BF40(&D_001D6BC4,0);
   D_002FDDBC->handle=func_0011BDD0(D_002FDDBC->tex,0);
 }
 set_asset_path(&D_001D29C7);func_000688D0();D_002FDDD8=0;D_002FDDDC=0;
}

// Builds the particle block that an effect spawns: allocates it into *block, fills its position,
// velocity, colour and size tables with randomised values (func_00131760 gives 0..1), then
// sets up the emitter's render state with the constants below.
void func_00086C60(int *block, int param_2)
{
  int mesh_alloc(...);
  float func_00131760(void);
  extern float float_half;
  extern float float_150_0;
  extern float D_001D27FC;
  extern float float_1_0;
  extern float D_001D27F4;
  extern float D_001D2C00;
  extern float D_001D29D8;
  extern float D_001D2B60;
  extern float D_001D4270;
  int particle_clear_channels(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int particle_set_channel_range(...);
  int *dst;
  int *src;
  int alloc;
  uint off;
  double t;
  alloc = mesh_alloc(0x23, 10, 5, 5, 1);
  *block = alloc;
  off = 0;
  do
  {
    *((float *) (off + (*((int *) ((*block) + 4))))) = (func_00131760() - float_half) * float_150_0;
    *((float *) (((*((int *) ((*block) + 4))) + 4) + off)) = (func_00131760() - float_half) * D_001D27FC;
    t = (double) func_00131760();
    off = off + 0xc;
    *((float *) (((*((int *) ((*block) + 4))) + (-4)) + off)) = (float) ((t - ((double) float_half)) * ((double) float_150_0));
  }
  while (off < 0x1a4);
  off = 0;
  do
  {
    func_00131760();
    t = (double) func_00131760();
    *((float *) (off + (*((int *) ((*block) + 0xc))))) = (float) ((t - ((double) float_half)) + (t - ((double) float_half)));
    *((float *) (((*((int *) ((*block) + 0xc))) + 4) + off)) = (func_00131760() + float_1_0) * D_001D27F4;
    t = (double) func_00131760();
    off = off + 0xc;
    *((float *) (((*((int *) ((*block) + 0xc))) + (-4)) + off)) = (float) ((t - ((double) float_half)) + (t - ((double) float_half)));
  }
  while (off < 0x78);
  off = 0;
  do
  {
    t = (double) func_00131760();
    *((float *) (off + (*((int *) ((*block) + 0x14))))) = (float) ((t * ((double) D_001D2C00)) + ((double) D_001D29D8));
    *((int *) (((*((int *) ((*block) + 0x14))) + off) + 4)) = *((int *) ((*((int *) ((*block) + 0x14))) + off));
    *((int *) (((*((int *) ((*block) + 0x14))) + off) + 8)) = *((int *) ((*((int *) ((*block) + 0x14))) + off));
    t = (double) func_00131760();
    off = off + 0x10;
    *((float *) (((*((int *) ((*block) + 0x14))) + (-4)) + off)) = (float) ((t * ((double) D_001D2C00)) + ((double) D_001D29D8));
  }
  while (off < 0x50);
  off = 0;
  do
  {
    t = (double) func_00131760();
    *((float *) (((*((int *) ((*block) + 0x1c))) + 4) + off)) = (float) ((t * ((double) D_001D2B60)) + ((double) D_001D4270));
    dst = (int *) (((*((int *) ((*block) + 0x1c))) + 4) + off);
    src = (int *) ((*((int *) ((*block) + 0x1c))) + off);
    off = off + 8;
    *src = *dst;
  }
  while (off < 0x28);
  *(*((int **) ((*block) + 0x24))) = 0;
  *((int *) ((*((int *) ((*block) + 0x24))) + 4)) = 0;
  *((int *) ((*((int *) ((*block) + 0x24))) + 8)) = 0x3f800000;
  *((int *) ((*((int *) ((*block) + 0x24))) + 0xc)) = 0x3f800000;
  particle_clear_channels(param_2);
  func_0011CE20(param_2, ((((((((0 & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu);
  func_0011CE10(param_2, 0);
  func_0011CE30(param_2, 0x42480000, 0x42c80000);
  func_0011CE50(param_2, 0, 0, 0, 0xbf19999a);
  func_0011CF30(param_2, 0x42200000, 0x42200000);
  func_0011CFC0(param_2, 0x41f00000);
  particle_set_channel_range(param_2, 0, 0, 0xc3340000, 0);
  return;
}

void _ReadWriteBarrier(void);
extern "C" void _WriteBarrier(void);
#pragma optimize("y", on)
#pragma intrinsic(_WriteBarrier)
void func_00086E60(__int64 a0) {
    int particle_system_restart(...);
    particle_system_restart((int)a0);
}
#pragma optimize("", on)
void _func_00086E70(void)
{
  extern int _D_001D6C0C;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00086C60(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&_D_001D6C0C, _func_00086C60);
  _func_0011D270(&_D_001D6C0C, _func_00086E60);
  _func_0011D290(&_D_001D6C0C, _func_00085E20);
  _func_0011D2B0(&_D_001D6C0C, _func_000688D0);
}

void func_00086EB0(void) {
    extern int D_001D6C0C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6C0C);
}

// Builds the banner's cloth mesh: a 20-vertex grid with jittered positions, normals,
// white vertex colours and UVs, then sets up the material on `material`.
void Banner_InitMesh(int *mesh, int material) {
 int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 float func_00131760(...),func_0012EA60(...);
 extern float float_half,D_001D5444,D_001D4270,D_001D2BB4,D_001D313C,float_30_0;
 unsigned int i; unsigned int j;
 *mesh=mesh_alloc(20,20,1,4,1);
 for(i=0;i<0xf0;i+=12) {
 *(float*)(*(int*)(*mesh+4)+i)=(double)func_00131760()-float_half;
 *(float*)(*(int*)(*mesh+4)+i+4)=(double)func_00131760()-float_half;
 *(float*)(*(int*)(*mesh+4)+i+8)=(double)func_00131760()-float_half;
 func_0012EA60((float*)(*(int*)(*mesh+4)+i));
 *(float*)(*(int*)(*mesh+4)+i)=(double)func_00131760()* *(float*)(*(int*)(*mesh+4)+i)*D_001D5444;
 *(float*)(*(int*)(*mesh+4)+i+4)=(double)func_00131760()* *(float*)(*(int*)(*mesh+4)+i+4)*D_001D4270;
 *(float*)(*(int*)(*mesh+4)+i+8)=(double)func_00131760()* *(float*)(*(int*)(*mesh+4)+i+8)*D_001D5444;
 }
 for(j=0;j<20;j++) {
 (*(float**)(*mesh+12))[j*3]=(float)-((double)(*(float**)(*mesh+4))[j*3]*D_001D2BB4);
 (*(int**)(*mesh+12))[j*3+1]=0x3f800000;
 (*(float**)(*mesh+12))[j*3+2]=(float)-((double)(*(float**)(*mesh+4))[j*3+2]*D_001D2BB4);
 }
 *(int*)(*(int*)(*mesh+20))=0x3f800000;*(int*)(*(int*)(*mesh+20)+4)=0x3f800000;*(int*)(*(int*)(*mesh+20)+8)=0x3f800000;*(int*)(*(int*)(*mesh+20)+12)=0x3f800000;
 for(i=0;i<32;i+=8) {
 *(float*)(*(int*)(*mesh+28)+i)=(double)func_00131760()*D_001D313C+float_30_0;
 *(int*)(*(int*)(*mesh+28)+i+4)=*(int*)(*(int*)(*mesh+28)+i);
 }
 *(int*)(*(int*)(*mesh+36))=0;*(int*)(*(int*)(*mesh+36)+4)=0;*(int*)(*(int*)(*mesh+36)+8)=0x3f800000;*(int*)(*(int*)(*mesh+36)+12)=0x3f800000;
 particle_clear_channels(material);func_0011CE10(material,0);func_0011CE20(material,0);
 func_0011CE30(material,0x43200000,0x43200000);func_0011CE50(material,0,0xbe800000,0xbe800000,0);func_0011CF30(material,0xc2c80000,0xc2c80000);func_0011CFC0(material,0x420c0000);
}

void _func_000872B0(void)
{
  extern int _D_001D6C18;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int Banner_InitMesh(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&_D_001D6C18, Banner_InitMesh);
  _func_0011D270(&_D_001D6C18, _func_0007FC90);
  _func_0011D290(&_D_001D6C18, _func_00085E20);
  _func_0011D2B0(&_D_001D6C18, _func_000688D0);
}

void func_000872F0(void) {
    extern int D_001D6C18;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6C18);
}

