/* 25 functions from 0x00067B40 to 0x00068AB3, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma intrinsic(strcmp)
extern "C" int __cdecl strcmp(const char *, const char *);
/* table of { object, position, type }, private to this file, and how many are in it */
static int *D_002F77B0;
static unsigned int D_002F77B4;

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat)

void func_00068100(int param_1)
{
  char func_000680B0(...);
  int func_00067F50(...);
  int func_00067E60(...);
  int func_00067EF0(...);
  int func_00068050(...);
  char func_00068090(...);
  int func_001393E0(...);
  extern char D_002F7EF8, D_002F7EF9;
  extern float D_001D5794, D_001D27B0, D_001D27B8;
  float fVar1;
  char cVar2;
  bool bVar3;

  cVar2 = func_000680B0(param_1);
  if (cVar2 != '\0') {
    switch(*(int *)(param_1 + 8)) {
    case 1:
      *(int *)(param_1 + 4) = 0;
      func_00067F50(param_1,0);
      if (D_002F7EF8 != '\0') {
        func_00067F50(param_1,1);
      }
      bVar3 = D_002F7EF8 != '\0';
      *(char *)(param_1 + 0x34) = 0;
      if (bVar3) {
        *(char *)(param_1 + 0x35) = 0;
      }
      *(int *)(param_1 + 8) = 2;
      return;
    case 2:
      cVar2 = func_00068090(param_1,0);
      if ((cVar2 != '\0') && (*(char *)(param_1 + 0x34) == '\0')) {
        *(char *)(param_1 + 0x34) = 1;
      }
      if (((D_002F7EF8 != '\0') && (cVar2 = func_00068090(param_1,1), cVar2 != '\0')) &&
         (*(char *)(param_1 + 0x35) == '\0')) {
        *(char *)(param_1 + 0x35) = 1;
      }
      *(int *)(param_1 + 4) = 0;
      func_00067E60(param_1,0);
      if (D_002F7EF8 != '\0') {
        func_00067E60(param_1,1);
      }
      if ((*(char *)(param_1 + 0x34) != '\0') &&
         ((D_002F7EF8 == '\0' || (*(char *)(param_1 + 0x35) != '\0')))) {
        *(int *)(param_1 + 4) = 0;
        func_00067E60(param_1,0);
        if (D_002F7EF8 != '\0') {
          func_00067E60(param_1,1);
        }
        func_00068050(param_1,0);
        if (D_002F7EF8 != '\0') {
          func_00068050(param_1,1);
        }
        *(int *)(param_1 + 8) = 3;
        return;
      }
      break;
    case 3:
      fVar1 = *(float *)(param_1 + 4) + D_001D5794;
      *(float *)(param_1 + 4) = fVar1;
      if (D_001D27B0 < fVar1) {
        *(int *)(param_1 + 4) = 0x3f800000;
      }
      func_00067E60(param_1,0);
      if (D_002F7EF8 != '\0') {
        func_00067E60(param_1,1);
      }
      if ((*(int *)(param_1 + 0x38) == 0) || (*(int *)(param_1 + 0x38) == 2)) {
        func_001393E0(*(int *)(param_1 + 0x14),D_002F7EF9);
      }
      if ((D_002F7EF8 != '\0') &&
         ((*(int *)(param_1 + 0x3c) == 0 || (*(int *)(param_1 + 0x3c) == 2)))) {
        func_001393E0(*(int *)(param_1 + 0x18),D_002F7EF9);
        return;
      }
      break;
    case 4:
      fVar1 = *(float *)(param_1 + 4) - D_001D5794;
      *(float *)(param_1 + 4) = fVar1;
      if (fVar1 < D_001D27B8 != (fVar1 == D_001D27B8)) {
        *(int *)(param_1 + 4) = 0;
      }
      func_00067E60(param_1,0);
      if (D_002F7EF8 != '\0') {
        func_00067E60(param_1,1);
      }
      if (*(float *)(param_1 + 4) == D_001D27B8) {
        func_00067EF0(param_1,0);
        if (D_002F7EF8 != '\0') {
          func_00067EF0(param_1,1);
        }
        *(int *)(param_1 + 8) = 0;
      }
    }
  }
  return;
}

void func_00068340(char param_1)
{
  extern unsigned char D_001E5ECA, D_002F7EF8, D_002F7EF9;
  extern int D_002F7EEC, D_002F7EF4, D_002F7EF0, D_002F7EFC, D_002F7B04;
  extern char D_002F7F00;
  extern unsigned char D_002F7AEC;
  extern int D_002F7AE0, D_002F7AE4, D_002F7E6C, D_002F7E98, D_002F7E70, D_002F7E9C;
  extern int D_002F7E60, D_002F7E84, D_002F7E88, D_002F7EB4, D_002F7EE0, D_002F7EB8, D_002F7EE4;
  extern int D_002F7EA8, D_002F7ECC, D_002F7ED0, D_002F7E68, D_002F7EB0, D_002F7B10, D_002F7B00;
  extern unsigned char D_002F7E50[];
  extern char D_001D572C, D_001D5798, D_002F7E58, D_002F7EA0;
  int func_00136F80(...);
  int i;
  if (D_001E5ECA != 0) {
    D_002F7EF8 = param_1;
    D_002F7EEC = 0;
    D_002F7EF4 = 0;
    D_002F7F00 = 0;
    D_002F7EF9 = 0;
    D_002F7EF0 = (param_1 != 0) + 2;
    D_002F7AE0 = 0;
    D_002F7AE4 = 0;
    D_002F7AEC = 1;
    D_002F7E6C = 0;
    D_002F7E98 = -1;
    if (param_1 != 0) {
      D_002F7E70 = 0;
      D_002F7E9C = -1;
    }
    D_002F7E60 = 0;
    D_002F7E84 = 0;
    D_002F7E88 = 0;
    D_002F7EB4 = 0;
    D_002F7EE0 = -1;
    if (param_1 != 0) {
      D_002F7EB8 = 0;
      D_002F7EE4 = -1;
    }
    i = 0;
    D_002F7EA8 = 0;
    D_002F7ECC = 0;
    D_002F7ED0 = 0;
    D_002F7E68 = (int)&D_001D572C;
    D_002F7EB0 = (int)&D_001D5798;
    D_002F7B10 = (int)&D_002F7E58;
    D_002F7B00 = (int)&D_002F7EA0;
    if (D_002F7EF0 > 0) {
      do {
        (&D_002F7B04)[i] = func_00136F80();
        D_002F7E50[i] = 0;
        i++;
      } while (i < D_002F7EF0);
    }
    D_002F7EFC = 0;
  }
}

void func_00068450(void)
{
  struct Slot {
    int active;
    int pad4[2];
    int handle[2];
    int pad14[4];
    int used[2];
    int pad2C[3];
    int id[2];
    int pad40[2];
  };
  extern int D_002F7E60[];
  extern int D_002F7EF0, D_002F7EEC, D_002F7B04[];
  extern unsigned char D_002F7EF8, D_002F7E50[];
  int func_00139B10(...), func_000688D0(...);
  Slot *slots = (Slot *)D_002F7E60;
  int i;
  for (i = 0; i < 2; i++) {
    slots[i].used[0] = 0;
    if (slots[i].handle[0])
      func_00139B10(slots[i].handle[0]);
    slots[i].id[0] = -1;
    slots[i].handle[0] = 0;
    if (D_002F7EF8) {
      slots[i].used[1] = 0;
      if (slots[i].handle[1])
        func_00139B10(slots[i].handle[1]);
      slots[i].id[1] = -1;
      slots[i].handle[1] = 0;
    }
    slots[i].active = 0;
  }
  D_002F7EEC = 0;
  for (i = 0; i < D_002F7EF0; i++) {
    func_000688D0(D_002F7B04[i]);
    D_002F7E50[i] = 0;
    D_002F7B04[i] = 0;
  }
}

#pragma optimize("y", off)
void func_000684F0(void) {
 extern unsigned char D_002F7F00,D_002F7F02,D_002F7F03,D_002F7EF8;
 extern int D_002EED18,D_002F7EE8,D_002F7EFC,D_002F7B10,D_002F7B00;extern char D_002F77D0;
 extern float D_002F7EF4,D_001E461C,D_001D29F4,D_001D27EC,D_00324D30;
 int func_0013F2E9(int,int);void func_00067E60(int,int);void func_00067EF0(int,int);unsigned char func_000680B0(int);
 if(!D_002F7F00)D_002F7EE8=D_002EED18;
 if(D_002F7EE8==D_002F7EFC){*(int *)&D_002F7EF4=0;return;}
 if(!func_000680B0(D_002F7B10))return;
 if(!func_000680B0(D_002F7B00))return;
 if(D_002F7EFC==(int)&D_002F77D0 || D_002F7EE8==(int)&D_002F77D0 || !D_002F7EFC || !D_002F7EE8 || (D_002F7F02=0,D_002F7F00))D_002F7F02=1;
 int *s=(int *)(D_002F7EE8+0x310);int obj=D_002F7EE8;unsigned char same;
 if((*s && *(int *)(D_002F7B10+0x2c) && !func_0013F2E9(*s,*(int *)(D_002F7B10+0x2c))) || (!*s && !*(int *)(D_002F7B10+0x2c))) {same=1;D_002F7F03=same;}
 else {same=0;D_002F7F03=same;if(!D_002F7F02){D_002F7EF4=D_001E461C+(double)D_002F7EF4;if(D_002F7EF4<(double)D_001D29F4)return;}}
 D_002F7EFC=D_002F7EE8;*(int *)&D_002F7EF4=0;
 if(same){*(int *)D_002F7B00=obj;return;}
 int *old=(int *)D_002F7B00,*cur=(int *)D_002F7B10;int val=old[5];
 D_002F7B00=(int)cur;D_002F7B10=(int)old;*old=obj;old[1]=0;
 if(val){func_00067E60((int)old,0);func_00067EF0(D_002F7B10,0);}
 old=(int *)D_002F7B10;cur=(int *)D_002F7B00;
 if(D_002F7EF8 && old[6]){func_00067E60((int)old,1);func_00067EF0(D_002F7B10,1);old=(int *)D_002F7B10;cur=(int *)D_002F7B00;}
 old[2]=0;
 if(D_002F7EF8){unsigned index=0;if(D_00324D30>(double)D_001D27EC)index=1;
 if(cur[index+5]){func_00067E60((int)cur,index);func_00067EF0(D_002F7B00,index);old=(int *)D_002F7B10;cur=(int *)D_002F7B00;}}
 if(cur[2])cur[2]=4;
 int o=*old;old[11]=*(int *)(o+0x310);old[12]=*(int *)(o+0x314);
 if(old[11]){old[2]=1;*(unsigned char *)(old+3)=*(unsigned char *)(o+0x31c);}
}
#pragma optimize("", on)
void func_00068740(void){extern unsigned char D_001E5ECA,D_002F7F01,D_002F7EF8;extern int D_002F7B10,D_002F7B00;int func_000684F0(...),func_00068100(...),func_00067EF0(...);if(D_001E5ECA){if(D_002F7F01){func_00067EF0(D_002F7B10,0);func_00067EF0(D_002F7B00,0);if(D_002F7EF8){func_00067EF0(D_002F7B10,1);func_00067EF0(D_002F7B00,1);}}else{func_000684F0();func_00068100(D_002F7B10);func_00068100(D_002F7B00);}}}

void func_000687C0(int p){extern int D_002F7E30;extern float D_002F7E34,D_002F7EE8;extern unsigned char D_002F7E3C,D_002F7F00;D_002F7E30=p;D_002F7E34=0.0f;D_002F7E3C=1;D_002F7F00=1;D_002F7EE8=0.0f;}

void func_000687F0(void) {
    extern char D_002F7F00;
    D_002F7F00 = 0;
}

void func_00068800(char a){extern unsigned char D_002F7F01,D_002F7EF9,D_002F7EF8;extern int D_002F7B10,D_002F7B00,D_002F7EE8,D_002F7EFC,D_002F77D0,D_001E3CC8;int func_00067EF0(...);D_002F7F01=a;D_002F7EF9=a;if(a){func_00067EF0(D_002F7B10,0);func_00067EF0(D_002F7B00,0);if(D_002F7EF8){func_00067EF0(D_002F7B10,1);func_00067EF0(D_002F7B00,1);}D_002F7EE8=D_002F7EFC=D_002F77D0;int p=D_002F7B10;if(p){*(int*)(p+0x2c)=D_001E3CC8;*(int*)(p+0x30)=D_001E3CC8;}p=D_002F7B00;if(p){*(int*)(p+0x2c)=D_001E3CC8;*(int*)(p+0x30)=D_001E3CC8;}}}

void func_000688B0(undefined1 param_1)
{
  extern undefined D_001E5ECA;
  extern undefined D_002F7EF9;
  int func_00068740(...);
  if (D_001E5ECA != '\0') {
    D_002F7EF9 = param_1;
    func_00068740();
    return;
  }
  return;
}

void func_000688D0(void) {
}

undefined4 func_000688E0(int param_1)
{
  undefined *new_var2;
  extern int D_002F82F0;
  extern undefined D_002F7F08;
  int iVar1;
  undefined *new_var;
  new_var2 = &D_002F7F08;
  new_var = new_var2;
  iVar1 = 0;
  if (0 < D_002F82F0)
  {
    do
    {
      if (((*((int **) (((undefined *) new_var) + (iVar1 * 4)))) != ((int *) 0x0)) && ((*(*((int **) (((undefined *) new_var2) + (iVar1 * 4))))) == param_1))
      {
        return *((undefined4 *) (((undefined *) new_var2) + (iVar1 * 4)));
      }
      iVar1 = iVar1 + 1;
    }
    while (iVar1 < D_002F82F0);
  }
  return 0;
}

void func_00068920(int param)
{
    extern int D_002F82F0;
    extern int *D_002F7F08[];
    int func_00116A90(...);
    float func_0011F5B0(...);
    int n = D_002F82F0;
    int i = 0;
    if (n > 0) {
        do {
            if (*D_002F7F08[i] == param)
                return;
            i++;
        } while (i < n);
    }
    int *node = (int *)func_00116A90(0x10, 1, 1);
    int idx = D_002F82F0;
    D_002F7F08[idx] = node;
    node[0] = param;
    node[2] = 0;
    node[1] = 0;
    node[3] = 0;
    int size = *(int *)(param + 4);
    D_002F82F0 = idx + 1;
    if (size > 1) {
        int got;
        if (*(char *)(param + 0xc) != 0) {
            got = func_00116A90(size * 4, 1, 1);
            node[3] = size;
        } else {
            got = func_00116A90(size * 4 - 4, 1, 1);
            node[3] = size - 1;
        }
        node[1] = got;
        i = 0;
        if (size - 1 > 0) {
            do {
                *(float *)(node[1] + i * 4) = func_0011F5B0(node[0] + 4, 100, i, i + 1);
                float sum = (float)((double)*(float *)(node[1] + i * 4) + (double)*(float *)&node[2]);
                ++i;
                *(float *)&node[2] = sum;
            } while (i < size - 1);
        }
        if (*(char *)(node[0] + 0xc) != 0) {
            int c = node[3];
            *(float *)(node[1] + c * 4 - 4) = func_0011F5B0(node[0] + 4, 100, c - 1, size);
            *(float *)&node[2] = (float)((double)*(float *)(node[1] + c * 4 - 4) + (double)*(float *)&node[2]);
        }
    }
}

void _func_00068A40(int param_1)
{
  extern int D_002F82F0;
  extern int D_002F7F08[256];
  void _func_00116FB0(int);
  int i;
  if (D_002F82F0)
  {
 do { for (i = 0; i < D_002F82F0; i++) { if (!D_002F82F0) { } if ((*((int *) D_002F7F08[i])) == param_1) { if (*((int *) (D_002F7F08[i] + 4))) { _func_00116FB0(*((int *) (D_002F7F08[i] + 4))); } _func_00116FB0(D_002F7F08[i]); D_002F7F08[i] = D_002F7F08[D_002F82F0 - 1]; D_002F7F08[D_002F82F0 - 1] = 0; D_002F82F0--; return; } } } while (0);
  }
}
// Struct definition derived from guess_struct
typedef struct {
    void* p_func;     // +0x0 pointer (1 function)
    float f32_1;      // +0x4 f32 (4)
    short s32_1;      // +0x8 s32 (2)
    char s8_1[2];     // +0xC s8 (2)
    void* p_ptr_1;    // +0x14 pointer (6)
    short s32_2;      // +0x18 pointer (2)
    float f32_2;      // +0x1C f32 (1)
    float f32_3;      // +0x24 f32 (2)
    // ... 7 more fields to be determined
} S_D_002F7E58;

// Global constants and data areas
extern void _func_00131990(const char*);
extern void _func_00067E30();
extern int _func_00131A10(char buffer[128]);
extern void _func_001392E0(char buffer[128], const void* ptr, int type, int v1, int v2);
extern void _func_00067E60(void* obj, int param2);

// Global data addresses (assuming they are defined elsewhere or need extern declaration)
extern unsigned int D_001D578C;
extern unsigned int D_001D5784;
extern unsigned int D_001D5788;
extern unsigned int D_001D29C7;
