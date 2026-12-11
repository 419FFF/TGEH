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

uint * func_000EB6A0(undefined4 param_1)
{
  int func_00116A90(...);
  extern undefined4 D_0032457C;
  extern undefined4 D_00324578;
  int func_00125E80(...);
  int func_000EB560(...);
  extern undefined D_001DC7E8;
  extern undefined4 D_001E5998;
  int func_0011B4F0(...);
  extern undefined D_001DC7DC;
  extern undefined D_001DC7CC;
  extern undefined D_001DC7BC;
  extern undefined D_001DC7AC;
  extern undefined D_001DC7A0;
  int func_0013EB10(...);
  int func_0011B530(...);
  extern undefined D_001DC794;
  extern undefined D_001DC790;
  extern undefined D_001DC78C;
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  uint *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  uint local_8;
  int local_4;
  
  puVar5 = (uint *)func_00116A90(0x18,1,1);
  puVar5[1] = D_0032457C * 0xb0 + D_00324578;
  func_00125E80(param_1,puVar5);
  cVar4 = func_000EB560(param_1,((undefined *)&D_001DC7E8));
  if (cVar4 != '\0') {
    *(undefined1 *)(puVar5 + 5) = 1;
  }
  if (D_001E5998 != -1) {
    uVar10 = 0;
    if (*puVar5 == 0) goto LAB_000025d6;
    iVar11 = 0;
    do {
      iVar6 = func_0011B4F0(*(undefined4 *)(iVar11 + 4 + puVar5[1]),((undefined *)&D_001DC7DC));
      if ((((iVar6 == 0) ||
           (iVar6 = func_0011B4F0(*(undefined4 *)(iVar11 + 4 + puVar5[1]),((undefined *)&D_001DC7CC)), iVar6 == 0
           )) || (iVar6 = func_0011B4F0(*(undefined4 *)(iVar11 + 4 + puVar5[1]),((undefined *)&D_001DC7BC)),
                 iVar6 == 0)) ||
         ((iVar6 = func_0011B4F0(*(undefined4 *)(iVar11 + 4 + puVar5[1]),((undefined *)&D_001DC7AC)), iVar6 == 0
          || (iVar6 = func_0011B4F0(*(undefined4 *)(iVar11 + 4 + puVar5[1]),((undefined *)&D_001DC7A0)),
             iVar6 == 0)))) {
        uVar2 = puVar5[1];
        iVar6 = *puVar5 - uVar10;
LAB_000024b8:
        func_0013EB10(uVar2 + iVar11,uVar2 + iVar11 + 0xb0,iVar6 * 0xb0);
        uVar10 = uVar10 - 1;
        *puVar5 = *puVar5 - 1;
        iVar11 = iVar11 + -0xb0;
      }
      else {
        iVar6 = func_0011B530(*(undefined4 *)(iVar11 + 4 + puVar5[1]),((undefined *)&D_001DC794),10);
        if (iVar6 == 0) {
          uVar2 = puVar5[1];
          pcVar3 = *(char **)(uVar2 + 4 + iVar11);
          pcVar7 = pcVar3;
          do {
            cVar4 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar4 != '\0');
          if (((int)pcVar7 - (int)(pcVar3 + 1) == 0xb) && ((int)pcVar3[10] != D_001E5998 + 0x30))
          {
            iVar6 = *puVar5 - uVar10;
            goto LAB_000024b8;
          }
        }
      }
      uVar10 = uVar10 + 1;
      iVar11 = iVar11 + 0xb0;
    } while (uVar10 < *puVar5);
  }
  if (*puVar5 != 0) {
    local_8 = 1;
    local_4 = 0xb0;
    do {
      iVar11 = local_8 - 2;
      puVar1 = (undefined4 *)(local_4 + -0xb0 + puVar5[1]);
      puVar1[3] = 0xffffffff;
      if (-1 < iVar11) {
        iVar6 = local_4 + -0x160;
        do {
          iVar8 = func_0011B4F0(*(undefined4 *)(iVar6 + 4 + puVar5[1]),puVar1[2]);
          if (iVar8 == 0) {
            puVar1[3] = iVar11;
            break;
          }
          iVar11 = iVar11 + -1;
          iVar6 = iVar6 + -0xb0;
        } while (-1 < iVar11);
      }
      if ((puVar1[3] == -1) && (iVar11 = local_4, uVar10 = local_8, (int)local_8 < (int)*puVar5)) {
        do {
          iVar6 = func_0011B4F0(*(undefined4 *)(iVar11 + 4 + puVar5[1]),puVar1[2]);
          if (iVar6 == 0) {
            puVar1[3] = uVar10;
            break;
          }
          uVar10 = uVar10 + 1;
          iVar11 = iVar11 + 0xb0;
        } while ((int)uVar10 < (int)*puVar5);
      }
      cVar4 = func_000EB560(*puVar1,((undefined *)&D_001DC790));
      if (cVar4 != '\0') {
        *(undefined1 *)(puVar1 + 0x29) = 1;
      }
      cVar4 = func_000EB560(*puVar1,((undefined *)&D_001DC78C));
      if (cVar4 != '\0') {
        *(undefined1 *)((int)puVar1 + 0xa5) = 1;
      }
      local_4 = local_4 + 0xb0;
      bVar12 = local_8 < *puVar5;
      local_8 = local_8 + 1;
    } while (bVar12);
  }
LAB_000025d6:
  local_8 = 0;
  if (puVar5[2] == 0) {
    D_0032457C = D_0032457C + *puVar5;
    return puVar5;
  }
  local_4 = 0;
  do {
    iVar6 = puVar5[3] + local_4;
    *(undefined4 *)(iVar6 + 0x58) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x60) = 0xffffffff;
    iVar11 = 0;
    if (0 < (int)*puVar5) {
      iVar8 = 0;
      do {
        iVar9 = func_0011B4F0(*(undefined4 *)(iVar6 + 0x54),*(undefined4 *)(iVar8 + 4 + puVar5[1]))
        ;
        if (((iVar9 == 0) && (*(int *)(iVar6 + 0x58) = iVar11, *(int *)(iVar6 + 0x60) != -1)) ||
           ((iVar9 = func_0011B4F0(*(undefined4 *)(iVar6 + 0x5c),
                                    *(undefined4 *)(iVar8 + 4 + puVar5[1])), iVar9 == 0 &&
            (*(int *)(iVar6 + 0x60) = iVar11, *(int *)(iVar6 + 0x58) != -1)))) break;
        iVar11 = iVar11 + 1;
        iVar8 = iVar8 + 0xb0;
      } while (iVar11 < (int)*puVar5);
    }
    local_8 = local_8 + 1;
    local_4 = local_4 + 0x80;
    if (puVar5[2] <= local_8) {
      D_0032457C = D_0032457C + *puVar5;
      return puVar5;
    }
  } while( true );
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

unsigned int* func_000EC230(int* p) {
 unsigned int* result=(unsigned int*)(p[0]*0xb0+p[1]);
 for(int i=0;i<0x2c;i++) result[i]=0;
 ((signed char*)result)[0x9d] |= 1;
 result[0x28]=(unsigned int)p;
 ++p[0];
 return result;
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
