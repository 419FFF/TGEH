/* 31 functions from 0x000A16A0 to 0x000A2617, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct P8_000A1F10 { int a; int b; };
struct AnimEntry { char pad_00[0xc]; char *name; int unk10; int type; };
struct AnimArchive { char pad_00[0xc]; char *prefix; unsigned int count; AnimEntry *entries; };
struct AnimItem { int *data; AnimEntry *entry; };
struct AnimSet { char pad_00[0xc]; unsigned short num; AnimItem *items; int unk14; AnimArchive *arc; char suffix[0x20]; };
struct S8_2070 { int a; int b; };
struct AnimPlayback_2070 {
  char pad_00[0x20];
  int current;
  unsigned short start, end, frame, flags;
  int speed;
  float get_frame() { return (float)frame; }
  bool is_current(int p) { return p == current; }
};
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);

void func_000A1BB0(int param_1,int param_2) { int func_000A18A0(...);extern int _D_003080AC; unsigned char *p=(unsigned char*)param_1; int v; if(p[0x10]&8){ v=3; } else { v=(_D_003080AC!=0)+1; } func_000A18A0(p+0x64,param_2,v); }

void func_000A1C00(int param_1) { int func_00115E40(...);int func_0011C3E0(...);int func_00116FB0(...);int esi=param_1;int eax=*(int*)(esi+0x18);if(*(int*)(eax+0x20)==esi)*(int*)(eax+0x20)=0;int edi=0;if(*(unsigned short*)(esi+0xc)>0){do{eax=*(int*)(esi+0x10);eax=*(int*)(eax+edi*8);if(eax)func_00115E40(eax);unsigned int ecx=*(unsigned short*)(esi+0xc);++edi;}while((unsigned int)edi<*(unsigned short*)(esi+0xc));}func_0011C3E0(esi);func_00116FB0(esi);}

void func_000A1C50(int param_1,int param_2) { int func_000A18A0(...);extern int D_001D756C,D_001D29C7;int a,b;if(*(char*)(param_1+0x30)){a=func_000A18A0(param_1,&D_001D756C,param_2);*(int*)(param_1+0x18)=a;b=func_000A18A0(param_1,&D_001D756C,param_2);*(int*)(param_1+0x1c)=b;}else{a=func_000A18A0(param_1,&D_001D29C7,param_2);*(int*)(param_1+0x18)=a;b=func_000A18A0(param_1,&D_001D29C7,param_2);*(int*)(param_1+0x1c)=b;}}

void func_000A1CB0(int *p)
{
  int func_00116160(int);
  void func_00116FB0(...);
  unsigned int i;
  while (*p)
    func_000A1C00(*(int *)(*p + 8));
  for (i = 0; i < (unsigned int)p[4]; i++)
    func_00116160(*(int *)(p[5] + i * 0x18 + 0x10));
  func_00116FB0(p[5]);
}

extern int func_00115F60(int, int);
extern void func_000A1C00(...);
extern void func_00116FB0(...);

extern float _D_001D27B8;
extern float _func_00116480(int);

extern "C" char *strcpy(char *, const char *);
void func_000A16A0(int param_1, int *param_2, int param_3)
{
    int func_001154A0(...);
    int func_00125490(...);
    int func_00124F20(...);
    extern int D_003080AC;
    int item = param_2[1];
    char name[128];

    strcpy(name, *(char **)(*(int *)(param_1 + 0x18) + 0xc));
    strcat(name, *(char **)(item + 0xc));
    strcat(name, (char *)(param_1 + 0x1c));
    switch (*(int *)(item + 0x14)) {
    case 1:
        strcat(name, ".anb");
        *(int *)(param_1 + 0x14) = *param_2 = func_001154A0(*(int *)(item + 0x10), name, param_3);
        break;
    case 2:
        strcat(name, ".anr");
        *param_2 = func_00125490(*(int *)(item + 0x10), name, param_3);
        break;
    case 3:
        strcat(name, ".anr");
        *param_2 = func_00125490(*(int *)(item + 0x10), name, param_3);
        break;
    case 5:
        strcat(name, ".anm");
        if (D_003080AC == 0)
            *param_2 = func_00124F20(*(int *)(item + 0x10), name, 0);
        else
            *param_2 = func_00124F20(*(int *)(item + 0x10), name, 1);
        break;
    }
}

 void _func_000A18A0(unsigned char *param_1,int param_2,unsigned char param_3) { int func_001165E0(...);extern int D_003080AC;if((param_3>>5)&1){int eax=3;func_001165E0(param_1+0x64,param_2,eax);}else{int edx=D_003080AC;int eax=(edx!=0)+1;func_001165E0(param_1+0x64,param_2,eax);}}
