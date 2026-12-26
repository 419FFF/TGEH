/* 31 functions from 0x000A16A0 to 0x000A2617, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int memcmp(const void *, const void *, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" int abs(int);
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(memcmp, memcpy, abs, strcmp)
struct FileFound { bool found; };
extern "C" char *strcpy(char *, const char *);
/* true when the animation file <path><extension> is on the disc */
static __forceinline bool AnimFileExists(char *file, const char *path, const char *extension)
{
    extern bool func_00131A10(char *);
    strcpy(file, path);
    strcat(file, extension);
    return func_00131A10(file);
}
static __forceinline bool AnimFileMissing(char *file, const char *path, const char *extension)
{
    extern bool func_00131A10(char *);
    strcpy(file, path);
    strcat(file, extension);
    if (func_00131A10(file))
        return false;
    return true;
}
static __forceinline void AnimFileCheck(bool &valid, const char *path, const char *extension)
{
    extern bool func_00131A10(char *);
    char file[128];
    strcpy(file, path);
    strcat(file, extension);
    if (!func_00131A10(file))
        valid = false;
}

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

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
AnimSet *_func_000A18A0(AnimArchive *arc, char *suffix, int type)
{
    extern char *func_00116A90(int, int, int);
    extern bool func_00131A10(char *);
    extern void func_00116800(int);
    extern void func_00116820(void);
    extern void func_0011B810(int);
    extern void func_0011C3B0(AnimArchive *, AnimSet *, AnimSet *);
    extern char *D_003080B0, *D_00307D00, *D_00307CFC;
    extern int D_00307CF4;
    bool valid[500];
    char path[128];
    char file[128];
    unsigned int num = 0;
    for (unsigned int i = 0; i < arc->count; i++) {
        AnimEntry *entry = &arc->entries[i];
        strcpy(path, arc->prefix);
        strcat(path, entry->name);
        strcat(path, suffix);
        valid[i] = 1;
        switch (entry->type) {
        case 1:
            strcpy(file, path);
            strcat(file, ".banb");
            if (func_00131A10(file) <= 0)
                valid[i] = 0;
            break;
        case 2:
        case 3:
            strcpy(file, path);
            strcat(file, ".banr");
            if (func_00131A10(file) <= 0)
                valid[i] = 0;
            break;
        case 5:
            strcpy(file, path);
            strcat(file, ".anm");
            if (func_00131A10(file) <= 0)
                valid[i] = 0;
            break;
        }
        if (valid[i])
            num++;
    }
    AnimSet *set = (AnimSet *)func_00116A90(num * 8 + 0x3c, 1, 1);
    set->items = (AnimItem *)((char *)set + 0x3c);
    strcpy(set->suffix, suffix);
    set->arc = arc;
    func_0011C3B0(arc, set, set);
    if ((char *)arc == D_003080B0 + 0x64 || (char *)arc == D_00307D00 + 0x64 || (char *)arc == D_00307CFC + 0x64)
        func_00116800(D_00307CF4);
    if (num > 0) {
        func_0011B810(1);
        set->num = 0;
        for (unsigned int j = 0; j < arc->count; j++) {
            if (valid[j]) {
                AnimItem *item = &set->items[set->num];
                item->entry = &arc->entries[j];
                if (type != 3)
                    func_000A16A0((int)set, (int *)item, type);
                set->num++;
            }
        }
        func_0011B810(0);
    }
    if ((char *)arc == D_003080B0 + 0x64 || (char *)arc == D_00307D00 + 0x64 || (char *)arc == D_00307CFC + 0x64)
        func_00116820();
    return set;
}
