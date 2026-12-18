/* 5 functions from 0x0001A000 to 0x0001AF3E, found by Ghidra. */
#include "common.h"
#include "string.h"
extern float D_001D290C;
static inline long double U2F(int v) { long double r = (long double)v; if (v < 0) r += D_001D290C; return r; }

unsigned int* func_0001A980(unsigned int *source){
 int func_00116A90(...),func_0009C7A0(...),func_00065C60(...),func_00065D10(...),func_00065D30(...),func_00065D50(...),func_00065D70(...),func_00065D90(...),func_00065CC0(...),func_000688D0(...),func_0011BF40(...),func_0011BDD0(...),func_00065E10(...),func_00065DB0(...),func_00065EC0(...),func_00012D60(...);
 int func_000655D0(unsigned int,unsigned int,float,float);
 extern char D_001D2E10,D_001D2E04,D_001D2DFC,D_001D2DF4,D_001D2DE8,D_001D2DDC,D_001D2DD4;extern float D_001D27EC;
 unsigned int *p=(unsigned int*)func_00116A90(0x120,1,1);
 memcpy(p,source,0x110);*((char*)p+0x12)=2;
 unsigned int width=(unsigned int)(long double)*(float*)func_0009C7A0(p,&D_001D2E10,0);
 unsigned int height=(unsigned int)(long double)*(float*)func_0009C7A0(p,&D_001D2E04,0);
 unsigned int config=*(unsigned int*)func_0009C7A0(p,&D_001D2DFC,0);
 float depth;*(int*)&depth=*(int*)func_0009C7A0(p,&D_001D2DF4,0);
 float span;*(int*)&span=*(int*)func_0009C7A0(p,&D_001D2DE8,0);
 int mesh=func_000655D0(width,height,*(float*)&config,depth);
 func_00065C60(mesh,0x3f800000);func_00065D10(mesh,0x447a0000,0x3f800000);func_00065D30(mesh,0x447a0000,0x3f800000);func_00065D50(mesh,0x42c80000,0x3f800000);func_00065D70(mesh,0x29);func_00065D90(mesh,0,0xc4750000,0);
 unsigned int y=0;
 for(;y<height;){
  unsigned int x=0;
  if(0<width){
   float divisor=(float)(width-1);float half=(long double)span*D_001D27EC;
   float row=(long double)(float)y*depth/(float)(height-1);
   unsigned int base=y*width;
   unsigned int offset=base*0x58;
   do{
    *(float*)(*(int*)(mesh+0x50)+offset+8)=(long double)(float)x*span/divisor-half;
    *(float*)(*(int*)(mesh+0x50)+offset+12)=(long double)row;
    *(int*)(*(int*)(mesh+0x50)+offset+16)=0;
    if(y==0&&(x&3)==0)func_00065CC0(mesh,base+x,0,0);
    ++x;offset+=0x58;
   }while(x<width);
  }
  ++y;
 }
 p[0x44]=mesh;func_000688D0();
 p[0x45]=func_0011BF40(*(int*)func_0009C7A0(p,&D_001D2DDC,0),0);
 func_000688D0();
 unsigned int settings[21];memset(settings,0,sizeof(settings));
 settings[0]=1;settings[1]=1;settings[2]=func_0011BDD0(p[0x45],0);
 settings[6]=3;settings[10]=4;settings[11]=5;settings[12]=0;settings[18]=0;settings[17]=0;settings[19]=2;
 unsigned int normal[4];normal[0]=0;normal[1]=0;normal[2]=0xbf800000;normal[3]=0;
 func_00065E10(mesh,normal,*(int*)(mesh+0x50)+8);
 func_00065DB0(mesh,0x42480000,*(int*)(mesh+0x50)+8);
 p[11]=func_00065EC0(&D_001D2DD4,mesh,settings);func_00012D60(p,7);return p;
}

void _func_0001AC90(int p){void _func_00065E70(...);void _func_0011B990(int);_func_00065E70(*(int*)(p+0x110));int a=*(int*)(p+0x114);--*(short*)(a+0x2a);_func_0011B990(*(volatile int*)(p+0x114));}

void _func_0001ACC0(int a)
{
  int _func_00131310(...); float _func_00131760(...); float _func_00131220(float); int _func_001100A0(...); int _func_0012F890(...);
  extern float D_002EB5BC, D_001D28C0, D_001D27B0, D_001D27EC, D_001D2E24, D_001D2A2C, D_001D2E20, D_001D2E1C;
  extern int D_00307DF8;
  int s = *(int *)(a + 0x110);
  unsigned int y, x;
  float fVar1, fy, dy, xs;
  int iVar8, off;
  int l18, l14;
  float l10[3];
  if (_func_00131310() % 300 == 0) *(unsigned int *)&D_002EB5BC = 0x40400000;
  if (_func_00131310() % 100 == 0) *(unsigned int *)&D_002EB5BC = 0x41200000;
  if (_func_00131310() % 100 == 0) *(unsigned int *)&D_002EB5BC = 0x41f00000;
  fVar1 = (float)(((long double)_func_00131760() * D_001D28C0 + D_001D27B0) * D_002EB5BC);
  for (y = 0; y < *(unsigned int *)(s + 0xc); y++) {
    for (x = 0; x < *(unsigned int *)(s + 8); x++) {
      fy = (float)(long double)y;
      iVar8 = *(int *)(s + 8);
      off = (iVar8 * y + x);
      long double dx = (long double)x / ((long double)*(unsigned int *)(s + 8) - D_001D27B0) - D_001D27EC;
      xs = (float)(dx * dx);
      dy = (float)(fy / ((long double)*(unsigned int *)(s + 0xc) - D_001D27B0) - D_001D27EC);
      _func_00131220((float)(dy * (long double)dy + xs));
      off *= 0x58;
      *(float *)(*(int *)(s + 0x50) + 0x48 + off) = (float)(dy * (long double)fVar1 * D_001D2E24);
      *(int *)(*(int *)(s + 0x50) + 0x4c + off) = 0;
      *(float *)(*(int *)(s + 0x50) + 0x50 + off) = (float)((D_001D27B0 - xs * (long double)D_001D2A2C) * fVar1 * D_001D2E20);
    }
  }
  _func_001100A0(*(int *)(D_00307DF8 + 0x2c), &l18);
  _func_001100A0(*(int *)(a + 0x2c), &l14);
  l10[0] = *(float *)(l18 + 0x30);
  l10[2] = *(float *)(l18 + 0x38);
  l10[1] = (float)(*(float *)(l18 + 0x34) + (long double)D_001D2E1C);
  _func_0012F890(l10, l14);
  float *o = *(float **)(s + 0x74);
  o[0] = l10[0]; o[1] = l10[1]; o[2] = l10[2];
}

void func_0001AED0(int p) {
    int func_00110420(...);
    int func_00110330(...);
    int func_00099EB0(...);
    int index = *(int *)(p + 0x118);
    int base = *(int *)(p + 0x114);
    if (index != 0xff) {
        int *slot = (int *)(base + (index << 6));
        int object = slot[12];
        int *field = *(int **)(object + 0x2c);
        func_00110420(object, *field);
        func_00110330(slot[12], 1);
        slot[27] = 0;
        *(int *)(p + 0x118) = 0xff;
        *(int *)(p + 0x2c) = *(int *)(p + 0x124);
        *(short *)(p + 0x110) = 3;
        func_00099EB0(p + 0x120);
    }
}
