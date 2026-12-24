/* 17 functions from 0x00081DC0 to 0x00082CBB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float D_001D290C,D_001D2BF4,D_001D27AC,D_001D29D8,D_001D2C00,D_001D31C8,D_001D2B64;
static int D_002FBB18;

void func_00081DC0(int*p,unsigned q){int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);float func_00131760(...);extern float D_001D27EC,D_001D5D00,D_001D28C0,D_001D31D0,D_001D31C8;unsigned i;*p=func_0011CD40(32,10,1,4,1);for(i=0;i<384;i+=12){*(float*)(*(int*)(*p+4)+i)=(func_00131760()-D_001D27EC)*D_001D5D00;*(unsigned*)(*(int*)(*p+4)+i+4)=0;*(float*)(*(int*)(*p+4)+i+8)=(func_00131760()-D_001D27EC)*D_001D5D00;}for(i=0;i<120;i+=12){*(float*)(*(int*)(*p+12)+i)=(func_00131760()-D_001D27EC)*D_001D28C0;*(unsigned*)(*(int*)(*p+12)+i+4)=0x3f800000;*(float*)(*(int*)(*p+12)+i+8)=(func_00131760()-D_001D27EC)*D_001D28C0;}*(unsigned*)(*(int*)(*p+20))=0x3f4ccccd;*(unsigned*)(*(int*)(*p+20)+4)=0x3f4ccccd;*(unsigned*)(*(int*)(*p+20)+8)=0x3f4ccccd;*(unsigned*)(*(int*)(*p+20)+12)=0x3e99999a;for(i=0;i<32;i+=8){*(float*)(*(int*)(*p+28)+i)=func_00131760()*D_001D31D0+D_001D31C8;*(float*)(*(int*)(*p+28)+i+4)=func_00131760()*D_001D31D0+D_001D31C8;}*(unsigned*)(*(int*)(*p+36))=0;*(unsigned*)(*(int*)(*p+36)+4)=0;*(unsigned*)(*(int*)(*p+36)+8)=0x3f800000;*(unsigned*)(*(int*)(*p+36)+12)=0x3f800000;func_0011CDF0(q);func_0011CE10(q,0);func_0011CE20(q,0);func_0011CE30(q,0x41f00000,0x41b00000);func_0011CE50(q,0,0,0,0xbdcccccd);func_0011CF30(q,0,0);func_0011CFC0(q,0x41c80000);}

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

void func_00081FB0(int *p,unsigned int q) {
 int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 float func_00131760(void); float func_00131230(float);float func_00131250(float);
 *p=func_0011CD40(64,20,1,10,1);
 unsigned int offset=0;
 for(;offset<64;++offset) {
 *(unsigned int *)(offset*12+*(int *)(*p+4))=0;
 *(unsigned int *)(*(int *)(*p+4)+offset*12+4)=0;
 *(unsigned int *)(*(int *)(*p+4)+offset*12+8)=0;
 }
 unsigned int i=0;offset=0;
 do {
 float angle=(float)i*D_001D27AC*D_001D2BF4;
 float radius=func_00131760()*D_001D29D8+D_001D2C00;radius+=radius;
 *(float *)(*(int *)(*p+12)+offset)=func_00131230(angle)*radius;
 *(unsigned int *)(*(int *)(*p+12)+offset+4)=0x3f800000;
 *(float *)(*(int *)(*p+12)+offset+8)=func_00131250(angle)*radius;
 offset+=12;++i;
 }while(offset<240);
 *(unsigned int *)(*(int *)(*p+20))=0x3f2eaeaf;
 *(unsigned int *)(*(int *)(*p+20)+4)=0x3f119192;
 *(unsigned int *)(*(int *)(*p+20)+8)=0x3edededf;
 *(unsigned int *)(*(int *)(*p+20)+12)=0x3ecccccd;
 offset=0;
 do {
 *(float *)(*(int *)(*p+28)+offset+4)=func_00131760()*D_001D31C8+D_001D2B64;
 *(unsigned int *)(*(int *)(*p+28)+offset)=*(unsigned int *)(*(int *)(*p+28)+offset+4);
 offset+=8;
 }while(offset<80);
 *(unsigned int *)(*(int *)(*p+36))=0;
 *(unsigned int *)(*(int *)(*p+36)+4)=0;
 *(unsigned int *)(*(int *)(*p+36)+8)=0x3f800000;
 *(unsigned int *)(*(int *)(*p+36)+12)=0x3f800000;
 func_0011CDF0(q);func_0011CE20(q,0x3dcccccd);func_0011CE10(q,0);
 func_0011CE30(q,0x42200000,0x42200000);func_0011CE50(q,0,0,0,0xbecccccd);
 func_0011CF30(q,0x41a00000,0x41a00000);func_0011CFC0(q,0x461c4000);
}

void func_00082230(int param_1, int param_2)
{
  extern float D_001D27B8;
  extern int D_002FBB08, D_0030809C;
  extern char D_002FBB04;
  int func_000F8F40(...);
  int func_00110420(...);
  int func_00110480(...);
  int iVar1;
  unsigned int uVar1;
  unsigned int uVar3;
  float *pfVar4;

  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar1 = *(int *)(param_1 + 0x15c);
    uVar1 = iVar1;
    uVar3 = 0;
    if (iVar1 >= 4) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x160) + 0x78);
      do {
        if (!((long double)D_001D27B8 == pfVar4[-0x16])) goto done;
        if (!((long double)D_001D27B8 == pfVar4[0])) { uVar3++; goto done; }
        if (!((long double)D_001D27B8 == pfVar4[0x16])) { uVar3 += 2; goto done; }
        if (!((long double)D_001D27B8 == pfVar4[0x2c])) { uVar3 += 3; goto done; }
        uVar3 += 4;
        pfVar4 += 0x58;
      } while (uVar3 < uVar1 - 3);
    }
    if (uVar3 < uVar1) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x160) + 0x20 + uVar3 * 0x58);
      do {
        if (!((long double)D_001D27B8 == *pfVar4)) break;
        uVar3++;
        pfVar4 += 0x16;
      } while (uVar3 < uVar1);
    }
done:
    if (uVar3 == uVar1) {
      iVar1 = func_000F8F40(param_2);
      func_00110420(*(int *)(iVar1 + 0xe0), D_002FBB08);
      func_00110480(D_0030809C, D_002FBB08, 8);
      D_002FBB04 = 0;
    }
  }
}

void func_00082340(void)
{
  extern int D_001D67F8;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int func_00081FB0(...); int func_00078730(...); int func_00085E20(...); int func_00082230(...); int func_0007A8D0(...);
  func_0011D000(&D_001D67F8,func_00081FB0);
  func_0011D270(&D_001D67F8,func_00078730);
  func_0011D290(&D_001D67F8,func_00085E20);
  func_0011D2B0(&D_001D67F8,func_00082230);
  func_0011D2D0(&D_001D67F8,func_0007A8D0);
}

void func_00082390(void) {
    extern int D_001D67F8;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D67F8);
}

extern "C" void *memset(void *, int, unsigned int);
extern "C" char *strcpy(char *, const char *);
struct Emitter823A0 { char pad[0x14c]; int frames; };
