/* 8 functions from 0x00106340 to 0x00106AFE, found by Ghidra. */
#include "common.h"

int func_001064C0(...);
int func_0012F890(...);
int func_00131460(float);
int func_0012F7A0(...);
int _func_00106340(int p, int *cell, float *out) {
    extern float D_001D27EC;
    int width = *(int*)((char*)p + 0x68);
    int row = cell[1];
    int col = cell[0];
    int index = row * width + col;
    if ((*(unsigned char*)(*(int*)((char*)p + 0xc4) + index) & 3) != 3) return 0;
    float half = D_001D27EC;
    float x = ((float)col + half) - (float)width * half;
    float z = ((float)row + half) - (float)*(int*)((char*)p + 0x6c) * half;
    x *= *(float*)((char*)p + 0x74);
    z *= *(float*)((char*)p + 0x74);
    float y = (float)*(short*)(*(int*)((char*)p + 0xc0) + index * 2);
    float v[3] = {x, y, z};
    func_0012F7A0(v, (char*)p + 0x80);
    out[0] = v[0]; out[1] = v[1]; out[2] = v[2];
    return 1;
}

void func_00106410(int p, float *in, int *out) { float v[4]; extern float D_001D27B0; extern float D_001D27EC; v[0]=in[0];v[1]=in[1];v[2]=in[2];v[3]=1.0f;func_0012F890(v,(char*)p+0x80);float scale=D_001D27B0/ *(float*)((char*)p+0x74);v[0]*=scale;v[2]*=scale;v[0]=(float)*(int*)((char*)p+0x68)*D_001D27EC-D_001D27EC+v[0];v[2]=(float)*(int*)((char*)p+0x6c)*D_001D27EC-D_001D27EC+v[2];out[0]=func_00131460(v[0]);out[1]=func_00131460(v[2]);}

#pragma optimize("y", on)
void func_001064C0(int self,int object,unsigned char clear,unsigned char set,unsigned char mapClear,unsigned char mapSet,float scale,int transform)
{
 int func_00110060(...),func_00011CB0(...);
 __declspec(align(16)) float matrix[16];
 float position[3],corners[4][3];
 float rx,rz;
 int xy[2],minx=1000,miny=1000,maxx=-1000,maxy=-1000;
 if(!transform)func_00110060(*(int*)(object+44),matrix);
 else func_00011CB0(matrix,transform);
 rx=*(float*)(object+0xf4)*scale;rz=*(float*)(object+0xfc)*scale;
 position[0]=*(float*)(object+0xe8);position[1]=*(float*)(object+0xec);position[2]=*(float*)(object+0xf0);
 func_0012F7A0(position,matrix);
 corners[0][0]=position[0]-rx;corners[0][1]=0;corners[0][2]=position[2]-rz;
 corners[1][0]=corners[0][0];corners[1][1]=0;corners[1][2]=position[2]+rz;
 corners[2][0]=position[0]+rx;corners[2][1]=0;corners[2][2]=corners[0][2];
 corners[3][0]=corners[2][0];corners[3][1]=0;corners[3][2]=corners[1][2];
 for(int i=0;i<4;++i){
  func_00106410(*(int*)(self+4),corners[i],xy);
  if(xy[0]<minx)minx=xy[0];
  if(xy[0]>maxx)maxx=xy[0];
  if(xy[1]<miny)miny=xy[1];
  if(xy[1]>maxy)maxy=xy[1];
 }
 ++maxx;++maxy;
 for(int x=minx;x!=maxx;++x){
  for(int y=miny;y!=maxy;++y){
   if(mapSet && x>=0 && x<*(int*)(*(int*)(self+4)+0x68) && y>=0 && y<*(int*)(*(int*)(self+4)+0x6c)){
    int p=*(int*)(self+4);
    int index=*(int*)(p+0x68)*y+x;
    if((*(unsigned char*)(index+*(int*)(p+0xc4))&mapClear)==mapClear){
     *(unsigned char*)(*(int*)(*(int*)(self+4)+0xc4)+index)-=mapClear;
     *(unsigned char*)(*(int*)(*(int*)(self+4)+0xc4)+index)|=mapSet;
    }
   }
   int cx=x-*(int*)(self+0x14),cy=y-*(int*)(self+0x18);
   if(cx>=0 && cx<*(int*)(self+8) && cy>=0 && cy<*(int*)(self+8)){
    int index=*(int*)(self+8)*cy+cx;
    if((*(unsigned char*)(*(int*)(*(int*)(self+0x24)+4)+index*4+2)&clear)==clear){
     *(unsigned char*)(*(int*)(*(int*)(self+0x24)+4)+index*4+2)-=clear;
     *(unsigned char*)(*(int*)(*(int*)(self+0x24)+4)+index*4+2)|=set;
    }
   }
  }
 }
}
#pragma optimize("", on)

void func_00106730(int *p) {
 int bit=1;
 func_001064C0(p,*p,0x10,0x20,0,0,0x3f800000,0);
 int i=0, n=*(int*)((char*)p[1]+0xd4);
 if(n) do {
  int *e=(int*)(*(int*)((char*)p[1]+0xd8))+i*2;
  int a=e[0];
  if(a && a!=*p) {
   if(e[1]==1) {
    if(*(char*)(a+0x15)==0x1c && **(int**)(a+0x110)!=5)
     func_001064C0(p,a,0x10,0,0,0,0x40400000,(int*)(*(int*)(a+0x110)+0x270));
    else if((*(int*)(*(int*)(a+0x2c)+0x20)&bit)==0)
     func_001064C0(p,a,0x10,0,0,0,0x3fc00000,0);
   } else if(e[1]==0) {
    int flag=*(int*)(*(int*)(a+0x2c)+0x20)&bit;
    if(flag) func_001064C0(p,a,0,0,0x20,3,0x3fa66666,0);
    else func_001064C0(p,a,0x10,0,3,0x20,0x3f99999a,0);
   }
  }
  ++i;
 } while(i != *(int*)((char*)p[1]+0xd4));
 func_001064C0(p,*p,0x20,0x10,0,0,0x3f800000,0);
}

int func_00106830(int p, float *in) { int xy[2];func_00106410(p,in,xy);if(xy[0]<0||xy[0]>=*(int*)((char*)p+0x68)||xy[1]<0||xy[1]>=*(int*)((char*)p+0x6c))return -1;return *(int*)((char*)p+0x68)*xy[1]+xy[0];}

void func_00106880(void) {
    extern int D_0032511C;
    extern int D_00325120;
    extern int D_00325124;
    extern char D_00325128;
    extern int D_0032512C;
    D_0032511C = 0;
    D_00325120 = 0;
    D_00325124 = 0;
    D_00325128 = 1;
    D_0032512C = -1;
}

void func_001068B0(int param_1, int *param_2, int param_3, int param_4, char param_5)
{
  int func_00110060(...);
  extern int D_00307DF8;
  extern float D_001D3330, D_001D29E0, D_001D54E4;
  int func_00106410(...);
  float func_00131220(float);
  int func_00106730(...);
  unsigned char bVar2;
  int iVar3, iVar4, iVar5, iVar6, iVar7;
  int local_6c, local_68;
  double fd, dq;
  volatile int sq;
  __declspec(align(16)) char local_20[16];
  char local_50[48];
  int local_58, local_54;

  if (param_5 != 0) {
    func_00110060(*(int *)(D_00307DF8 + 0x2c), local_50);
    func_00106410(*(int *)(param_1 + 4), local_20, &local_58);
  }
  *(int *)(param_1 + 0xc) = *param_2;
  *(int *)(param_1 + 0x10) = param_2[1];
  iVar3 = *(int *)(param_1 + 8) / 2;
  *(int *)(param_1 + 0x14) = *param_2 - iVar3;
  *(int *)(param_1 + 0x18) = param_2[1] - iVar3;
  *(int *)(param_1 + 0x1c) = *param_2 + iVar3;
  iVar7 = param_2[1];
  iVar5 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x20) = iVar3 + iVar7;
  iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x68) * iVar5 + *(int *)(param_1 + 0x14);
  if (iVar5 != iVar3 + iVar7 + 1) {
    local_68 = local_54 - iVar5;
    iVar7 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x14);
      if (iVar3 != *(int *)(param_1 + 0x1c) + 1) {
        local_6c = local_58 - iVar3;
        do {
          *(unsigned char *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 2 + iVar7 * 4) = 0;
          *(unsigned short *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + iVar7 * 4) = 0xffff;
          iVar4 = *(int *)(param_1 + 4);
          if (iVar5 < *(int *)(iVar4 + 0x6c) && iVar5 >= 0 &&
              iVar3 < *(int *)(iVar4 + 0x68) && iVar3 >= 0 &&
              ((bVar2 = *(unsigned char *)(iVar6 + *(int *)(iVar4 + 0xc4))) & 2) != 0 &&
              (bVar2 & 1) != 0) {
            iVar4 = 0;
            if (param_5 != 0) {
              sq = local_68 * local_68 + local_6c * local_6c;
              dq = (double)sq;
              fd = (double)func_00131220((float)dq) * D_001D3330;
              if (!(fd > D_001D29E0)) fd = D_001D29E0;
              iVar4 = (int)(D_001D54E4 / fd);
            }
            *(unsigned char *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 2 + iVar7 * 4) |= 0x10;
            if ((*(unsigned char *)(iVar6 + *(int *)(*(int *)(param_1 + 4) + 0xc4)) & 4) == 0) {
              iVar4 = iVar4 + 1;
            } else {
              iVar4 = iVar4 + 4;
            }
            if (0xf < iVar4) {
              iVar4 = 0xf;
            }
            *(unsigned char *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 2 + iVar7 * 4) |= (unsigned char)iVar4;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 1;
          iVar3 = iVar3 + 1;
          local_6c = local_6c + -1;
        } while (iVar3 != *(int *)(param_1 + 0x1c) + 1);
      }
      iVar6 = iVar6 + (*(int *)(*(int *)(param_1 + 4) + 0x68) - *(int *)(param_1 + 8));
      iVar5 = iVar5 + 1;
      local_68 = local_68 + -1;
    } while (iVar5 != *(int *)(param_1 + 0x20) + 1);
  }
  func_00106730(param_1);
}

void func_00106410(int,float*,int*);
void func_00106AC0(int p, int a, int *out) { int func_00106410(...); volatile int xy[2]; func_00106410(*(int*)(p+4),a,(int*)xy); out[0]=xy[0]-*(int*)(p+0x14);out[1]=xy[1]-*(int*)(p+0x18);}

