/* 2 functions from 0x00051E50 to 0x00052CF2, found by Ghidra. */
#include "common.h"

void _func_00051E50(void* object, void* actor) {
 char buffer[0xd4];
 int (*create)(...); create=(int(*)(...))0x47960;
 create(buffer, actor, *(int*)((char*)actor+0x84), *(int*)((char*)actor+0x90), (char*)actor+0x6c, object, 0, 0);
}

void func_00052C10(int p,int q) {
    extern void func_00110060(int,void*);
    extern void func_0012F7A0(void*,void*);
    extern void func_00048820(int,void*);
    extern void func_00045CC0(int,void*);
    extern float func_0012EA60(void*);
    unsigned int v[23];
    unsigned int *src=(unsigned int*)(p+0xe8);
    *(unsigned int*)(q+0x98)=0x23;
    v[4]=src[0]; v[6]=src[2]; v[5]=0;
    func_00110060(*(int*)(p+0x2c),&v[8]);
    func_0012F7A0(&v[4],&v[8]);
    func_00048820(*(int*)(*(int*)(q+0x68)+8),&v[4]);
    *(unsigned int*)(q+0x138)=v[4]; *(unsigned int*)(q+0x13c)=v[5]; *(unsigned int*)(q+0x140)=v[6];
    *(unsigned int*)(q+0x174)=v[4]; *(unsigned int*)(q+0x178)=v[5]; *(unsigned int*)(q+0x17c)=v[6];
    func_00045CC0(*(int*)(q+0x68),&v[6]);
    v[7]=v[2]; v[8]=0; v[9]=v[4];
    (void)func_0012EA60(&v[7]);
    *(unsigned int*)(q+0x180)=v[7]; *(unsigned int*)(q+0x184)=v[9];
}

