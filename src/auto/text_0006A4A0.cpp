/* 1 function from 0x0006A4A0 to 0x0006AC42, found by Ghidra. */
#include "common.h"

struct ContactEntry6A4A0 {
    int object;
    float *model;
    unsigned char *item;
};

struct ContactList6A4A0 {
    ContactEntry6A4A0 entries[201];
    unsigned count;
};

struct ContactEvent6A4A0 {
    int owner;
    ContactEntry6A4A0 *entry;
};

/* The eight corners of a box from its half extents. Static, so its arguments travel in registers. */
#define box_corners func_00068D10
static __declspec(noinline) void box_corners(float *src, float *dst)
{
    float x = src[0], y = src[1], z = src[2];
    dst[0] = -x; dst[1] = -y; dst[2] = -z;
    dst[3] = x; dst[4] = -y; dst[5] = -z;
    dst[6] = x; dst[7] = y; dst[8] = -z;
    dst[9] = -x; dst[10] = y; dst[11] = -z;
    dst[12] = -x; dst[13] = -y; dst[14] = z;
    dst[15] = x; dst[16] = -y; dst[17] = z;
    dst[18] = x; dst[19] = y; dst[20] = z;
    dst[21] = -x; dst[22] = y; dst[23] = z;
}

unsigned int func_0006A4A0(unsigned int param_1,int param_2,float *param_3,int param_4,float *param_5,int param_6,float param_7,void (*param_8)(void *)){extern int D_00313B1C,D_0032F710,D_0032F724,D_0032F72C,D_0032F714,D_0032F738,D_0032F734,D_0032F740;extern char D_0032F720,D_0032F728,D_0032F730;extern float D_001D27B8;int func_00112FA0(...),func_00110060(...),func_000660C0(...);int frame[149];int *obj=(int*)param_2;float x=*(float *)(param_2+0x30),y=*(float *)(param_2+0x34),z=*(float *)(param_2+0x38);if(param_6==0){param_5[0]=0;param_5[1]=0;param_5[2]=0;return 1;}D_0032F710=D_00313B1C;D_0032F720=1;D_0032F724=0;D_0032F728=1;D_0032F72C=0;D_0032F730=0;D_0032F714=0;D_0032F738=0;D_0032F734=0;D_0032F740=0;if(param_7!=D_001D27B8)func_00112FA0(frame,param_7);for(int i=0;i<*(int*)((char*)param_4+0x96c);i++){int *p=(int*)((char*)param_4+8+i*0x30);if(p[-1]&&p[0]){char temp[256];func_00110060(temp,p[-1]);func_000660C0(param_3,param_1,param_8,p[-1],temp,256);}}frame[148]=10;return 0;}
