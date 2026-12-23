/* 10 functions from 0x000C2DA0 to 0x000C3BD1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct C2FVec { float x, y, z, w; };
struct PlasmaVertex { float x, y, z; unsigned char r, g, b, a; float normal[4]; float width, height; int frame; int pad; };
struct PlasmaSource { int *obj; int rest[10]; };
extern "C" void *memcpy(void *, const void *, unsigned);

void func_000C2DA0(void)
{
    extern int D_003080AC;
    extern int D_00314EF4;
    extern unsigned char D_00314ED8;
    extern char D_001D9BA0;
    extern char D_001D9B98;
    extern char D_001D9B8C;
    extern char D_001D9B88;
    extern char D_001D9B80;
    extern char D_001D9B74;
    int func_000A2500(int);
    int func_00120E50(int, int);
    int get_localized_string(char *);
    int func_0013E469(char *, char *, ...);
    int func_00121990(char *);
    char buf[64];

    if (D_003080AC != 2) {
        func_000A2500(0x3fd9999a);
        switch (D_00314EF4) {
        case 18:
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B98, get_localized_string(&D_001D9BA0), D_00314ED8 + 1);
            func_00121990(buf);
            return;
        case 13:
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B88, get_localized_string(&D_001D9B8C));
            func_00121990(buf);
            return;
        case 11:
            if (D_00314ED8 < 2)
                break;
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B88, get_localized_string(&D_001D9B80));
            func_00121990(buf);
            return;
        case 20:
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B88, get_localized_string(&D_001D9B74));
            func_00121990(buf);
            return;
        }
    }
}

void func_000C2F00(void)
{
  int func_0009C590(...);
  extern undefined D_001D9AAC;
  int func_000B5650(...);
  int func_000B6600(...);
  int func_00116FB0(...);
  char cVar1;
  int iVar2;
  
  iVar2 = func_0009C590(((undefined *)&D_001D9AAC));
  cVar1 = func_000B5650(4);
  if (cVar1 != '\0') {
    func_000B6600(4);
  }
  func_00116FB0(*(undefined4 *)(iVar2 + 0x110));
  return;
}

void func_000C2F40(void)
{
  int func_000F49D0(...);
  extern undefined D_001D42F0;
  int func_00012040(...);
  extern undefined4 g_player;
  extern undefined4 D_00314E7C;
  int func_000B6510(...);
  func_000F49D0(((undefined *)&D_001D42F0),1);
  func_00012040(g_player,**(undefined4 **)(*(int *)(D_00314E7C + 0x2c) + 0x2c));
  func_000B6510(4,0);
  return;
}

#pragma optimize("y", on)
void func_000C2F80(float *param_1, float *param_2)
{
  extern undefined D_00315715;
  int func_0011FED0(...);
  int func_00137A20(...);
  extern undefined4 D_00332738;
  extern undefined4 D_0033273C;
  extern undefined4 D_00332740;
  int func_00137A60(...);
  int func_00137A90(...);
  extern float D_001D2F24;
  extern float D_001D2A2C;
  extern char D_00315995;
  __m128 dummy = _mm_setzero_ps();
  float *pfVar8;
  C2FVec vertices[3];
  float fVar11;
  float *pfVar12;
  int local_88;
  char *local_84;
  volatile float matrix[16];
  
  local_84 = (char *)&D_00315715;
  do {
    if ((local_84[-1] != '\0') && (*local_84 == '\0')) {
      func_0011FED0(*(undefined4 *)(*(int *)(local_84 + 0x23) + 0x2c),matrix);
      vertices[1].x = (float)((double)matrix[12] + (double)param_1[0]);
      vertices[1].y = (float)((double)matrix[13] + (double)param_1[1]);
      vertices[1].z = (float)((double)matrix[14] + (double)param_1[2]);
      func_00137A20();
      D_00332738=*(volatile unsigned*)&vertices[1].x; D_0033273C=*(volatile unsigned*)&vertices[1].y; D_00332740=*(volatile unsigned*)&vertices[1].z;
      func_00137A60(0xffffffff);
      func_00137A90(0,0);
      vertices[2].x = (float)((double)matrix[12] + (double)param_2[0]);
      vertices[2].y = (float)((double)matrix[13] + (double)param_2[1]);
      vertices[2].z = (float)((double)matrix[14] + (double)param_2[2]);
      func_00137A20();
      D_00332738=*(volatile unsigned*)&vertices[1].x; D_0033273C=*(volatile unsigned*)&vertices[1].y; D_00332740=*(volatile unsigned*)&vertices[1].z;
      func_00137A60(0xffffffff);
      func_00137A90(0,0x3f800000);
      func_00137A20();
      D_00332738=*(volatile unsigned*)&vertices[1].x; D_0033273C=*(volatile unsigned*)&vertices[1].y; D_00332740=*(volatile unsigned*)&vertices[1].z;
      func_00137A60(0xffffffff);
      func_00137A90(0,0);
      func_00137A20();
      D_00332738=*(volatile unsigned*)&vertices[2].x; D_0033273C=*(volatile unsigned*)&vertices[2].y; D_00332740=*(volatile unsigned*)&vertices[2].z;
      func_00137A60(0xffffffff);
      func_00137A90(0,0x3f800000);
      local_88 = 0;
      pfVar12 = param_1 + 5;
      pfVar8 = param_2;
      do {
        double t;
        vertices[0].z = (float)((double)matrix[14] + (double)pfVar12[1]);
        vertices[0].y = (float)((double)matrix[13] + (double)pfVar12[0]);
        vertices[0].x = (float)((double)matrix[12] + (double)pfVar12[-1]);
        func_00137A20();
        D_00332738=*(volatile unsigned*)&vertices[0].x; D_0033273C=*(volatile unsigned*)&vertices[0].y; D_00332740=*(volatile unsigned*)&vertices[0].z;
        func_00137A60(0xffffffff);
        t = (double)local_88 * D_001D2F24;
        fVar11 = (float)(t * D_001D2A2C);
        func_00137A90(*(unsigned int*)&fVar11,0);
        vertices[0].z = (float)((double)matrix[14] + (double)pfVar8[6]);
        vertices[0].y = (float)((double)matrix[13] + (double)*(float*)(((int)param_2 - (int)param_1) + (int)pfVar12));
        vertices[0].x = (float)((double)matrix[12] + (double)pfVar8[4]);
        func_00137A20();
        D_00332738=*(volatile unsigned*)&vertices[0].x; D_0033273C=*(volatile unsigned*)&vertices[0].y; D_00332740=*(volatile unsigned*)&vertices[0].z;
        func_00137A60(0xffffffff);
        func_00137A90(*(unsigned int*)&fVar11,0x3f800000);
        local_88 = local_88 + 1;
        pfVar12 = pfVar12 + 4;
        pfVar8 = pfVar8 + 4;
      } while (local_88 < 0x18);
      func_00137A20();
      D_00332738=*(volatile unsigned*)&vertices[1].x; D_0033273C=*(volatile unsigned*)&vertices[1].y; D_00332740=*(volatile unsigned*)&vertices[1].z;
      func_00137A60(0xffffffff);
      func_00137A90(0,0);
      func_00137A20();
      D_00332738=*(volatile unsigned*)&vertices[2].x; D_0033273C=*(volatile unsigned*)&vertices[2].y; D_00332740=*(volatile unsigned*)&vertices[2].z;
      func_00137A60(0xffffffff);
      func_00137A90(0,0x3f800000);
      func_00137A20();
      D_00332738=*(volatile unsigned*)&vertices[1].x; D_0033273C=*(volatile unsigned*)&vertices[1].y; D_00332740=*(volatile unsigned*)&vertices[1].z;
      func_00137A60(0xffffffff);
      func_00137A90(0,0);
      func_00137A20();
      D_00332738=*(volatile unsigned*)&vertices[1].x; D_0033273C=*(volatile unsigned*)&vertices[1].y; D_00332740=*(volatile unsigned*)&vertices[1].z;
      func_00137A60(0xffffffff);
      func_00137A90(0,0x3f800000);
    }
    local_84 = local_84 + 0x40;
  } while ((int)local_84 < (int)&D_00315995);
  return;
}
extern "C" void *memset(void*,int,unsigned);
void func_000C32F0(void) {
 extern char D_00316178; extern float D_001D9C1C,D_001D9C18,D_001D29E0,D_001D2C00,D_001D314C,D_001D27EC,D_001D313C;
 extern float D_003160B0,D_003160AC,D_003160A8,D_00316118[],D_003160B8[];
 extern int D_0031609C;
 float func_00131230(float);float func_00131250(float);float func_00131760(void);
 int func_0011BDD0(int,int); int func_00133F30(void*); int func_001383B0(void);
 int func_0012F120(void*); int func_001364D0(void*); int func_001378E0(int,int);
 int func_0012FE20(void*,float,float,float);int vec3_rotate(void*,void*);
 int func_000C2F80(void*,void*);int func_00137AB0(void);
 __declspec(align(16)) float high[100];
 __declspec(align(16)) float low[100];
 float matrix[16]; unsigned desc[21];
 __declspec(align(16)) float mat[16];
 float temp;
 int pass,i,offset;
 if(!D_00316178) {
  *(volatile unsigned*)&temp=0;
  i=0; do{
   temp=(float)((double)*(volatile float*)&temp+D_001D9C1C);
   D_00316118[i]=(float)((double)func_00131230(temp)*D_001D9C18);
   D_003160B8[i]=(float)((double)func_00131250(temp)*D_001D9C18);i++;
  }while(i<24);D_00316178=1;
 }
 D_003160B0=(float)((double)*(volatile float*)&D_003160B0+D_001D29E0);
 memset(desc,0,84);
 D_003160AC=(float)((double)*(volatile float*)&D_003160AC+D_001D2C00);
 desc[10]=1;desc[11]=1;
 D_003160A8=(float)((double)*(volatile float*)&D_003160A8+D_001D314C);
 desc[0]=2;desc[1]=2;desc[19]=2;desc[12]=0;desc[18]=0;desc[17]=0;desc[20]=0;
 desc[2]=func_0011BDD0(D_0031609C,0);desc[6]=0;
 func_00133F30(desc);func_001383B0();func_0012F120(matrix);func_001364D0(matrix);func_001378E0(4,7);
 func_0012F120(mat);func_0012FE20(mat,D_003160B0,D_003160AC,D_003160A8); pass=0;
 do {
  if(pass==1){unsigned a=((unsigned*)mat)[2],b=((unsigned*)mat)[10];*(volatile float*)(mat+2)=(float)(double)*(volatile float*)mat;((unsigned*)mat)[0]=a;*(volatile float*)(mat+10)=(float)(double)*(volatile float*)(mat+8);((unsigned*)mat)[8]=b;}
  high[0]=0;high[1]=40;high[2]=170;vec3_rotate(high,mat);
  low[0]=0;low[1]=-40;low[2]=170;vec3_rotate(low,mat);
  for(i=0,offset=0;i<24;i++,offset+=4){
   double r=(double)func_00131760()-D_001D27EC;
   double noise=(r+r)*(double)*(volatile float*)&D_001D313C; temp=(float)noise;
   high[4+offset]=D_00316118[i];high[6+offset]=D_003160B8[i];
   high[5+offset]=(float)(noise+D_001D313C);vec3_rotate(high+4+offset,mat);
   low[4+offset]=D_00316118[i];low[5+offset]=(float)((double)temp-D_001D313C);low[6+offset]=D_003160B8[i];
   vec3_rotate(low+4+offset,mat);
  }
  func_000C2F80(high,low);pass++;
 }while(pass<2);
 func_00137AB0();--*(short*)(D_0031609C+0x2a);
}
