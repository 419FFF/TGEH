/* 12 functions from 0x000EB340 to 0x000EC2BE, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct List_000EB340 { int count; char *data; };
extern char _D_0032458C;
extern char _D_001DC7EC;
extern int _D_00324588;
extern int _D_00324578;
int _func_0011B610(...);
int _func_001053A0(...);
int _func_00116FB0(...);
extern char _D_001D73E4[];
extern int _D_00307D18;
extern int _D_00326110;
extern char _D_001D748C[];
extern int _D_001D753C;
extern char _D_001D7540;
int _func_00117100(void);
int _func_00117130(void);
int _func_0011BF40(const char*,int);
int _func_0011BDD0(int,int);
int _func_00116A90(int,int,int);
int _func_0013E600(char*,const char*);
int _func_001053E0(int,char*);
int _func_0010F750(const char*,int,int);
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern char _D_001DC788[];
char _func_00131A10(char *);
struct Entry_000EB6A0 {
    char *name;
    char *str;
    char *ref;
    int idx;
    char pad10[0xa4 - 0x10];
    char flagA4;
    char flagA5;
    char padA6[0xb0 - 0xa6];
};
struct Link_000EB6A0 {
    char pad0[0x54];
    char *name1;
    int idx1;
    char *name2;
    int idx2;
    char pad64[0x80 - 0x64];
};
struct Set_000EB6A0 {
    int count;
    Entry_000EB6A0 *entries;
    unsigned int linkCount;
    Link_000EB6A0 *links;
    int pad10;
    char flag;
};
void func_000EB340(void)
{
    extern char D_001DC750, D_001D31B8, D_001D3448, D_001D2AF8, D_003244D0;
    extern int D_003244CC, D_003244C8, D_00323F20, D_00324514, D_00324194, D_00307DF8, D_00324190, D_00324564, D_00324504;
    extern List_000EB340 *D_0032417C;
    extern float D_001D27FC, D_001D5050;
    int func_0009C590(...);
    void func_00110060(int, void *);
    void func_0012F120(void *);
    void func_001105E0(int, void *, int);
    int func_00115100(int, void *);
    void func_000696A0(void *, float, void *, int);
    char func_00069E60(void *, void *, void *, void *, int);
    void func_00012040(int, int);
    void func_0009D3E0(int);
    void func_0009D280(int);
    int *func_0009C7A0(int, void *, int);
    int obj, i;
    __declspec(align(16)) int matA[16];
    __declspec(align(16)) int matB[16];
    int a[3], b[3];
    int hit[21];
    char buf[2428];
    int *p, *q;

    obj = func_0009C590(&D_001DC750);
    func_00110060(*(int *)(obj + 0x2c), matA);
    func_0012F120(matB);
    matB[12] = matA[12];
    matB[13] = matA[13];
    matB[14] = matA[14];
    matB[15] = matA[15];
    func_001105E0(*(int *)(obj + 0x2c), matB, 1);
    D_003244CC = func_00115100(*(int *)(obj + 0x98), &D_001D31B8);
    D_003244C8 = func_00115100(*(int *)(obj + 0x98), &D_001D3448);
    D_00323F20 = 1;
    func_00110060(*(int *)(obj + 0x2c), matA);
    func_000696A0(&matA[12], 5000.0f, buf, obj);
    for (i = 0; i < D_0032417C->count; i++) {
        p = (int *)(D_0032417C->data + i * 16);
        a[0] = p[0];
        *(float *)&a[1] = *(float *)&p[1] + D_001D27FC;
        a[2] = p[2];
        q = (int *)(D_0032417C->data + i * 16);
        b[0] = q[0];
        *(float *)&b[1] = *(float *)&q[1] - D_001D5050;
        b[2] = q[2];
        if (func_00069E60(a, b, buf, hit, 0)) {
            p = (int *)(D_0032417C->data + i * 16);
            p[0] = hit[18];
            p[1] = hit[19];
            p[2] = hit[20];
        }
    }
    func_00012040(obj, D_00324514);
    func_00012040(D_00324194, D_00324514);
    func_0009D3E0(D_00324194);
    func_0009D280(D_00307DF8);
    D_00324190 = 0;
    q = func_0009C7A0(obj, &D_001D2AF8, 0);
    *q = 0x3f800000;
    func_00110060(*(int *)(obj + 0x2c), &D_003244D0);
    D_00324564 = D_00324504;
}

char __cdecl _func_000EB560(char *a, char *b) {
  char buf[128];
  char buf2[128];
  if (_D_0032458C) {
    strcpy(buf, a);
    char *p = (char *)_func_0013E600(buf, _D_001D73E4);
    if (p) *p = 0;
    strcpy(buf2, buf);
    char *e = buf - 1;
    while (*++e);
    *(short *)e = *(short *)_D_001D73E4;
    strcat(buf, b);
    char *f = buf2 - 1;
    while (*++f);
    short w = *(short *)_D_001DC788;
    char c = _D_001DC788[2];
    *(short *)f = w;
    f[2] = c;
    strcat(buf2, b);
    if (_func_00131A10(buf2) || _func_00131A10(buf)) return 1;
  }
  return 0;
}

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
Set_000EB6A0 *func_000EB6A0(char *param_1)
{
    extern Entry_000EB6A0 *D_00324578;
    extern int D_0032457C;
    extern int D_001E5998;
    extern char D_001DC7E8[], D_001DC7DC[], D_001DC7CC[], D_001DC7BC[], D_001DC7AC[], D_001DC7A0[], D_001DC794[], D_001DC790[], D_001DC78C[];
    int func_00125E80(char *, Set_000EB6A0 *);
    char func_000EB560(char *, char *);
    int func_0011B4F0(const char *, const char *);
    int func_0011B530(const char *, const char *, int);
    void func_0013EB10(void *, void *, int);
    Set_000EB6A0 *set;
    unsigned int i;
    int j;
    Entry_000EB6A0 *e;
    Link_000EB6A0 *l;
    char *s;

    set = (Set_000EB6A0 *)_func_00116A90(0x18, 1, 1);
    set->entries = &D_00324578[D_0032457C];
    func_00125E80(param_1, set);
    if (func_000EB560(param_1, D_001DC7E8))
        set->flag = 1;
    if (D_001E5998 != -1) {
        for (i = 0; i < set->count; i++) {
            if (func_0011B4F0(set->entries[i].str, D_001DC7DC) == 0 ||
                func_0011B4F0(set->entries[i].str, D_001DC7CC) == 0 ||
                func_0011B4F0(set->entries[i].str, D_001DC7BC) == 0 ||
                func_0011B4F0(set->entries[i].str, D_001DC7AC) == 0 ||
                func_0011B4F0(set->entries[i].str, D_001DC7A0) == 0) {
                goto remove;
            }
            if (func_0011B530(set->entries[i].str, D_001DC794, 10) == 0) {
                e = &set->entries[i];
                s = e->str;
                if (strlen(s) == 11 && s[10] != D_001E5998 + '0') {
                    func_0013EB10(e, e + 1, (set->count - i) * sizeof(Entry_000EB6A0));
                    set->count--;
                    i--;
                }
            }
            continue;
        remove:
            func_0013EB10(&set->entries[i], &set->entries[i + 1], (set->count - i) * sizeof(Entry_000EB6A0));
            set->count--;
            i--;
        }
    }
    for (i = 0; i < set->count; i++) {
        e = &set->entries[i];
        e->idx = -1;
        for (j = i - 1; j >= 0; j--) {
            if (func_0011B4F0(set->entries[j].str, e->ref) == 0) {
                e->idx = j;
                break;
            }
        }
        if (e->idx == -1) {
            for (j = i + 1; j < set->count; j++) {
                if (func_0011B4F0(set->entries[j].str, e->ref) == 0) {
                    e->idx = j;
                    break;
                }
            }
        }
        if (func_000EB560(e->name, D_001DC790))
            e->flagA4 = 1;
        if (func_000EB560(e->name, D_001DC78C))
            e->flagA5 = 1;
    }
    for (i = 0; i < set->linkCount; i++) {
        l = &set->links[i];
        l->idx1 = -1;
        l->idx2 = -1;
        for (j = 0; j < set->count; j++) {
            if (func_0011B4F0(l->name1, set->entries[j].str) == 0) {
                l->idx1 = j;
                if (l->idx2 != -1)
                    break;
            }
            if (func_0011B4F0(l->name2, set->entries[j].str) == 0) {
                l->idx2 = j;
                if (l->idx1 != -1)
                    break;
            }
        }
    }
    D_0032457C += set->count;
    return set;
}
void func_000EBA20(int a, int *p) {
 int func_00116FB0(int);
 unsigned int i;
 if (p[3]) {
   for (i=0; i<(unsigned)p[2]; ++i) func_00116FB0(*(int *)(p[3]+i*0x80+0x78));
   func_00116FB0(p[3]);
 }
 func_00116FB0((int)p);
}

void func_000EBA80(int n) {
 extern int D_00324580, D_00324588, D_00324578, D_0032457C;
 extern char D_001DC7EC;
 void func_00117100(void);
 int func_00105380(int);
 void func_0011B5C0(void *, void *, void *);
 void *func_00116A90(int, int, int);
 void func_000EB6A0(void);
 void func_000EBA20(int, int *);
 void func_00117130(void);
 D_00324580=n; func_00117100(); D_00324588=func_00105380(0x800);
 func_0011B5C0(&D_001DC7EC,func_000EB6A0,func_000EBA20);
 D_00324578=(int)func_00116A90(n*0xb0,1,1); D_0032457C=0; func_00117130();
}

void func_000EBAE0(void) {
  _func_0011B610(&_D_001DC7EC);
  _func_001053A0(_D_00324588);
  _func_00116FB0(_D_00324578);
}

void __cdecl _func_000EBB10(char *name,int *out) { int *p; int t; int n; int i; char b[0x1e4]; _D_0032458C=0; if(out[3]) { _D_0032458C=1; _func_00117100(); t=_func_0011BF40(name,0); p=(int*)_func_0011BDD0(t,0); _func_00117130(); n=p[4]; out[1]=n; if((unsigned)n>0) out[2]=_func_00116A90(n<<2,1,1); for(i=0;(b[i]=name[i])!=0;++i){} if((i=_func_0013E600(b,_D_001D73E4))) *(char*)i=0; if(out[3]) *(int*)(out[3]+12)=_func_001053E0(_D_00307D18,b); if(out[0]==0) { if(n<2 && !*(char*)(p[1]+0xa4)) return; out[0]=_func_0010F750(n<2?name:_D_001D748C,_D_00326110,0xe0); } } else { out[0]=out[1]=0; } }

void func_000EC1F0(undefined4 *param_1)
{
  extern undefined4 D_0032457C;
  extern undefined4 D_00324578;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = D_0032457C * 0xb0 + D_00324578;
  return;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
undefined4* func_000EC230(int* p) {
  unsigned int* result = (unsigned int*)(p[0] * 0xb0 + p[1]);
  unsigned char* f;
  for (int i=0;i<0x2c;i++) result[i]=0;
  f = (unsigned char*)result + 0x9d;
  *f = *f | 1;
  result[0x28]=(unsigned int)p;
  p[0]++;
  return (undefined4*)result;
}
void func_000EC260(int param_1, undefined4 *param_2)
{
  int func_001053E0(...);
  extern undefined4 D_00324588;
  undefined4 uVar1;
  
  uVar1 = func_001053E0(D_00324588,*param_2);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}

void func_000EC280(int param_1, undefined4 *param_2)
{
  int func_001053E0(...);
  extern undefined4 D_00324588;
  *(undefined4 *)(param_1 + 8) = func_001053E0(D_00324588, *param_2);
}

void func_000EC2A0(int *p, int *q) { extern int D_00324588; int func_001053E0(int,int); p[4]=func_001053E0(D_00324588,*q); }
struct BitsEC230 { unsigned char flag : 1; };
