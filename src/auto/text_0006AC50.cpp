/* 3 functions from 0x0006AC50 to 0x0006B688, found by Ghidra. */
#include "common.h"
#include <string.h>

struct ContactEntry6AC50 {
    int object;
    float *model;
    unsigned char *item;
};

struct ContactList6AC50 {
    ContactEntry6AC50 entries[201];
    unsigned count;
};

struct ContactEvent6AC50 {
    int owner;
    ContactEntry6AC50 *entry;
};

struct Motion6AC50 {
    int owner;
    float *matrix;
    float extent[3];
    ContactList6AC50 *list;
    float delta[3];
    unsigned iterations;
    float angle;
    void (*notify)(ContactEvent6AC50 *);
    float *contact;
    unsigned char *item;
};

struct Obstacle6AC50 {
    unsigned char *object;
    float height;
};

#pragma optimize("y", off)
extern int _D_00313B1C, _D_0032F724, _D_0032F72C, _D_0032F710, _D_0032F718, _D_0032F71C, _D_0032F714, _D_0032F73C, _D_0032F738, _D_0032F734, _D_0032F740; extern unsigned char _D_0032F720, _D_0032F728, _D_0032F730; extern float _D_001D27B8; void func_00112FA0(void*, float); void func_00110060(void*, void*); void func_000660C0(void*, void*, void*, void*, int); void func_0012F7A0(void*, void*); int func_001127A0(void*, void*, void*, void*); void func_0006AC50(void* self) { volatile float local[0x9d]; volatile float* q=local+32; unsigned char* p=(unsigned char*)self; q[0]=0; q[1]=1; q[2]=0; if (*(int*)(p+0x24)) { _D_0032F720=1; _D_0032F724=0; _D_0032F728=1; _D_0032F72C=0; _D_0032F730=0; _D_0032F710=_D_00313B1C; _D_0032F718=1000; _D_0032F71C=64; _D_0032F714=0; _D_0032F73C=0; _D_0032F738=0; _D_0032F734=0; _D_0032F740=0; if (_D_001D27B8 != *(float*)(p+0x28)) func_00112FA0((void*)(local+35), *(float*)(p+0x28)); volatile int scratch=0; void* list=*(void**)(p+0x14); int count=*(int*)((char*)list+0x96c); int i=0; while(i<count) { int* rec=(int*)((char*)list+i*12); if(rec[1]) { void* ptr=(void*)rec[2]; if(ptr && *((unsigned char*)ptr+0x13)!=0x0c && *((unsigned char*)ptr+0x13)!=0x42 && *((unsigned char*)ptr+0x14)!=3) { func_00110060((void*)rec[1],(void*)(local+0x54)); func_000660C0(*(void**)(p+4),(void*)rec[1],p+8,(void*)(local+0x57),0x100); void* event=(void*)_D_0032F714; if(event) { void* item=*(void**)((char*)event+8); if(item && *((unsigned char*)item+0x14)==2 && *(int*)((char*)item+0xe4)==3) { func_00110060((char*)item+0x2c,(void*)(local+0x28)); func_0012F7A0((void*)(local+0x2a),(void*)((char*)item+0xe8)); func_001127A0(*(void**)(p+4),p+8,(void*)(local+0xf0),(void*)(local+0x130)); } } } } i++; } } }

int func_0009CD40(int, int);
#pragma optimize("y", on)
void func_0006B5A0(int p, int b)
{
    struct B70 { int m[28]; };
    int *r = (int *)func_0009CD40(p, b);
    int *q = (int *)p;
    if (r == 0) {
        q[0x3a] = q[0x10];
        q[0x3b] = q[0x11];
        q[0x3c] = q[0x12];
        q[0x3d] = q[0xc];
        q[0x3e] = q[0xd];
        q[0x3f] = q[0xe];
        q[0x39] = 3;
        return;
    }
    *(B70 *)(p + 0xa0) = *(B70 *)r;
    switch (r[0x11]) {
    case 2: {
        float v = *(float *)(p + 0xf4);
        *(float *)(p + 0xfc) = v;
        *(float *)(p + 0xf8) = v;
        break;
    }
    case 4:
        *(int *)(p + 0xfc) = r[0x15];
        break;
    }
}
#pragma optimize("", on)
void _func_0006B640(int *self, int *src)
{
    extern void _func_0012EE00(void*, void*, void*);
    extern float _func_0012EA60(void*);
    int *dst = self + 8;
    dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
    dst = self + 4;
    dst[0] = 0; dst[1] = 0x3f800000; dst[2] = 0;
    _func_0012EE00(self, dst, self + 8);
    (void)_func_0012EA60(self);
}
#pragma optimize("", on)

#pragma optimize("", on)
