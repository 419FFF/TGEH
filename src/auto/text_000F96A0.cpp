/* 23 functions from 0x000F96A0 to 0x000FA693, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct S3_ { char c[3]; };
struct S11_ { char c[11]; };
struct S12_ { int a, b, c; };

char func_000F9D50(int, void *, void *);

void func_000F96A0(int param_1)
{
  int func_000F9610(...);
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  func_000F9610(*(undefined4 *)(param_1 + 0xe0));
  puVar4 = (undefined4 *)(param_1 + 0x294);
  iVar3 = 6;
  do {
    for (puVar2 = (undefined4 *)*puVar4; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2
        ) {
      uVar1 = *(ushort *)(puVar2[2] + 0x10);
      if (((uVar1 & 0x40) == 0) && ((uVar1 & 1) != 0)) {
        func_000F9610(*(undefined4 *)(puVar2[2] + 0x2c));
      }
    }
    puVar4 = puVar4 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

void func_000F9700(void){extern unsigned int D_00324AF8;extern int D_00324968[];int func_000F80F0(...);int func_00110170(...);register unsigned int i=0;if(D_00324AF8<=0)return;do{if(*(unsigned char*)(D_00324968[i]+0x284)){func_000F96A0(D_00324968[i]);func_000F80F0(1);func_00110170(*(int*)(D_00324968[i]+0xe0));func_000F80F0(0);}i++;}while(i<D_00324AF8);}

int func_000F9760(void)
{
  extern undefined4 D_00324B80;
  int heap_realloc(...);
  extern undefined4 D_00324B84;
  D_00324B80 = heap_realloc(D_00324B80,(D_00324B84 * 9 + 9) * 8,1,1);
  D_00324B84 = D_00324B84 + 1;
  return D_00324B80 + -0x48 + D_00324B84 * 0x48;
}

void func_000F97A0(int param_1, int *param_2)
{
  int str_to_int(...);
  int stricmp_ci(...);
  extern char D_001D8750, D_001D8748, D_001D8734, D_001D8720, D_001D3A28, D_001D87A0, D_001D6B04, D_001D88F0, D_001D8798, D_001D8794;
  int iVar1;
  unsigned int uVar2;

  uVar2 = str_to_int(*param_2);
  uVar2--;
  if (*(unsigned int *)(param_1 + 0x24) <= uVar2) {
    *(unsigned int *)(param_1 + 0x24) = uVar2 + 1;
  }
  iVar1 = stricmp_ci(param_2[1], &D_001D8750);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x28 + uVar2 * 4) = 0;
    return;
  }
  iVar1 = stricmp_ci(param_2[1], &D_001D8748);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x28 + uVar2 * 4) = 1;
    return;
  }
  iVar1 = stricmp_ci(param_2[1], &D_001D8734);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x28 + uVar2 * 4) = 2;
    return;
  }
  iVar1 = stricmp_ci(param_2[1], &D_001D8720);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x28 + uVar2 * 4) = 3;
    return;
  }
  iVar1 = stricmp_ci(param_2[1], &D_001D3A28);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x28 + uVar2 * 4) = 6;
    return;
  }
  iVar1 = stricmp_ci(param_2[1], &D_001D87A0);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x28 + uVar2 * 4) = 5;
    return;
  }
  iVar1 = stricmp_ci(param_2[1], &D_001D6B04);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x28 + uVar2 * 4) = 4;
    return;
  }
  iVar1 = stricmp_ci(param_2[1], &D_001D88F0);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x28 + uVar2 * 4) = 7;
    return;
  }
  iVar1 = stricmp_ci(param_2[1], &D_001D8798);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x28 + uVar2 * 4) = 8;
    return;
  }
  iVar1 = stricmp_ci(param_2[1], &D_001D8794);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x28 + uVar2 * 4) = 9;
  }
}

/* Sets up this stage's state: clears the object pool counters, allocates the
   pool and the stage record, fills the record's fields from the level's data,
   and registers the update callbacks. */
void _func_000F9910(void)
{
    int func_00116A90(...);
    int list_push_front(...);
    int func_00117100(...);
    int func_00117130(...);
    int func_00125BC0(...);
    int func_00125D20(...);
    int func_00125D90(...);
    int func_00125E80(...);
    int set_asset_path(...);
    int func_00136F80(...);
    int func_000F9760(...);
    int func_001073F0(...);
    int func_000F97A0(...);
    extern int D_00324B68, D_00324B6C, D_00324B78, D_00324B64, D_00324B84;
    extern int D_00324B74;
    extern char *D_00324B80;
    extern char D_0000F550;
    extern S3_ D_001D87BC, D_001D87B0, D_001D87A8;
    extern S11_ D_001DD154;
    extern S12_ D_001DD148;
    extern char D_001DD13C, D_001DD130, D_001D88E8, D_001DD124, D_001D74E0, D_001DD114, D_001D29C7;
    unsigned int off;
    int first_id, second_id;

    D_00324B68 = 0;
    D_00324B6C = 0;
    D_00324B74 = 0;
    D_00324B78 = 0;
    D_00324B64 = func_00116A90((int)&D_0000F550, 1, 1);
    D_00324B80 = (char *)func_00116A90(0x1f8, 1, 1);
    off = 0;
    do {
        list_push_front(&D_00324B74, D_00324B64 + off, D_00324B64 + off);
        off += 0x4e8;
    } while (off < (unsigned int)&D_0000F550);
    D_00324B84 = 7;
    *(short *)D_00324B80 = 0x3f;
    *(int *)(D_00324B80 + 0x24) = 3;
    *(int *)(D_00324B80 + 0x28) = 0;
    *(int *)(D_00324B80 + 0x2c) = 1;
    *(int *)(D_00324B80 + 0x30) = 0;
    *(S3_ *)(D_00324B80 + 0x48) = D_001D87BC;
    *(int *)(D_00324B80 + 0x6c) = 0;
    *(S3_ *)(D_00324B80 + 0x90) = D_001D87B0;
    *(int *)(D_00324B80 + 0xb4) = 0;
    *(short *)(D_00324B80 + 0xd8) = 0x3d;
    *(int *)(D_00324B80 + 0xfc) = 2;
    *(int *)(D_00324B80 + 0x100) = 0;
    *(int *)(D_00324B80 + 0x104) = 0;
    *(S3_ *)(D_00324B80 + 0x120) = D_001D87A8;
    *(int *)(D_00324B80 + 0x144) = 4;
    *(int *)(D_00324B80 + 0x148) = 0;
    *(int *)(D_00324B80 + 0x14c) = 0;
    *(int *)(D_00324B80 + 0x150) = 1;
    *(int *)(D_00324B80 + 0x154) = 0;
    *(S11_ *)(D_00324B80 + 0x168) = D_001DD154;
    *(int *)(D_00324B80 + 0x18c) = 1;
    *(int *)(D_00324B80 + 0x190) = 4;
    *(S12_ *)(D_00324B80 + 0x1b0) = D_001DD148;
    *(int *)(D_00324B80 + 0x1d4) = 1;
    *(int *)(D_00324B80 + 0x1d8) = 4;
    func_00117100();
    first_id = func_00125BC0(0, &D_001DD13C, func_00136F80, 0);
    second_id = func_00125BC0(first_id, &D_001DD130, func_000F9760, 0);
    func_00125D20(second_id, &D_001D88E8, func_001073F0);
    func_00125D20(second_id, &D_001DD124, func_000F97A0);
    func_00117130();
    set_asset_path(&D_001D74E0);
    func_00125E80(&D_001DD114, 0);
    set_asset_path(&D_001D29C7);
    func_00125D90(first_id);
}

int func_000F9BB0(int a,int b){extern int D_00324B74,D_00324B68;int func_0011C3E0(...);int list_push_front(...);int p=D_00324B74;func_0011C3E0(p);for(int i=0;i<0x13a;i++)((int*)p)[i]=0;*(int*)(p+0xc)=a;*(int*)(p+0x18)=0;*(char*)(p+0x15)=0;*(int*)(p+0x10)=b;list_push_front(&D_00324B68,p,p);return p;}

int func_000F9C00(int a,int b){extern int D_00324B74,D_00324B68;int func_0009C510(...);int find_object_by_name(...);int func_0009CAA0(...);int func_0011C3E0(...);int list_push_front(...);char x[128],y[128];func_0009C510(b,x,y);if(!a)a=find_object_by_name(x);int z=func_0009CAA0(a,y);if(z){int p=D_00324B74;func_0011C3E0(p);for(int i=0;i<0x13a;i++)((int*)p)[i]=0;*(int*)(p+0xc)=a;*(int*)(p+0x18)=0;*(char*)(p+0x15)=0;*(int*)(p+0x10)=z;list_push_front(&D_00324B68,p,p);return p;}return 0;}

unsigned int func_000F9CA0(int a,int value){extern int D_00324B84,D_00324B80;int stricmp_ci(...);unsigned int i=0;for(;i<(unsigned int)D_00324B84;i++){if(!stricmp_ci(D_00324B80+i*0x48,a)){*(int *)(D_00324B80+0x20+i*0x48)=value;return i;}}return 0xffffffff;}

unsigned short find_keyword(int a){extern int D_00324B84,D_00324B80;int stricmp_ci(...);unsigned int i=0;for(;i<(unsigned int)D_00324B84;i++){if(!stricmp_ci(D_00324B80+i*0x48,a))return (unsigned short)i;}return 0xffff;}

char func_000F9D50(int a, void *name, void *out)
{
    int strnicmp_ci(...);
    extern char D_001DD160;
    char *s = (char *)name;
    if (strnicmp_ci(s, &D_001DD160, 3) == 0) {
        int i = s[3] - '1';
        if (i >= 0 && i <= 7 && *(int *)(*(int *)(a + 0x10) + i * 4 + 8) == 8) {
            strcpy((char *)out, *(char **)(*(int *)(a + 0x1c + i * 8) + 0xc));
            strcat((char *)out, s + 4);
            return 0;
        }
    }
    strcpy((char *)out, *(char **)(*(int *)(a + 0xc) + 0xc));
    if (*s) {
        if (*(char *)out) strcat((char *)out, ".");
        strcat((char *)out, s);
        return 1;
    }
    return 0;
}

void func_000F9E50(int *a,void *b,int *out){int func_0009C510(...),object_find_descendant(...),find_object_by_name(...),object_get_property(...);char x[128],y[128],z[128];int v;if(func_000F9D50((int)a,(void *)b,z)){func_0009C510(b,x,y);v=object_find_descendant(a[3],x);out[0]=v;out[1]=object_get_property(v,b,0);}else{func_0009C510(z,x,y);v=find_object_by_name(x);out[0]=v;out[1]=object_get_property(v,y,0);}}

void func_000F9F10(int *param_1, void *param_2, int *param_3)
{
    extern int func_0009C510(...);
  extern int object_find_descendant(...);
  extern int find_object_by_name(...);
  extern int func_0009CBF0(...);
  extern int stricmp_ci(...);
  extern char D_001D29C7;
  extern char D_001D574C;
  char local_80[0x80];
  char local_100[0x80];
  char local_180[0x80];
  int value;
  if (stricmp_ci(param_2, &D_001D29C7) && stricmp_ci(param_2, &D_001D574C)) {
    if (func_000F9D50((int)param_1,(void *)param_2,local_80)) {
      func_0009C510(param_2, local_180, local_100);
      value = object_find_descendant(param_1[3], local_180);
      param_3[0] = value;
      param_3[1] = func_0009CBF0(value, param_2);
    } else {
      func_0009C510(local_80, local_180, local_100);
      value = find_object_by_name(local_180);
      param_3[0] = value;
      param_3[1] = func_0009CBF0(value, local_100);
    }
  }
}

void func_000FA000(int *param_1, void *param_2, int *param_3)
{
    extern int func_0009C510(...);
  extern int object_find_descendant(...);
  extern int find_object_by_name(...);
  extern int func_0009CB40(...);
  char local_80[0x80];
  char local_100[0x80];
  char local_180[0x80];
  int value;
  if (func_000F9D50((int)param_1,(void *)param_2,local_80)) {
    func_0009C510(param_2, local_180, local_100);
    value = object_find_descendant(param_1[3], local_180);
    param_3[0] = value;
    param_3[1] = func_0009CB40(value, param_2);
  } else {
    func_0009C510(local_80, local_180, local_100);
    value = find_object_by_name(local_180);
    param_3[0] = value;
    param_3[1] = func_0009CB40(value, local_100);
  }
}

void func_000FA0C0(int *param_1, void *param_2, int *param_3)
{
    extern int func_0009C510(...);
  extern int object_find_descendant(...);
  extern int find_object_by_name(...);
  extern int func_0009CAA0(...);
  char local_80[0x80];
  char local_100[0x80];
  char local_180[0x80];
  int value;
  if (func_000F9D50((int)param_1,(void *)param_2,local_80)) {
    func_0009C510(param_2, local_180, local_100);
    value = object_find_descendant(param_1[3], local_180);
    param_3[0] = value;
    param_3[1] = func_0009CAA0(value, param_2);
  } else {
    func_0009C510(local_80, local_180, local_100);
    value = find_object_by_name(local_180);
    param_3[0] = value;
    param_3[1] = func_0009CAA0(value, local_100);
  }
}

void func_000FA180(int *param_1, void *param_2, int *param_3)
{
    extern int func_0009C510(...);
  extern int object_find_descendant(...);
  extern int find_object_by_name(...);
  extern int func_0009CC90(...);
  extern int stricmp_ci(...);
  extern char D_001D29C7;
  extern char D_001D574C;
  char local_80[0x80];
  char local_100[0x80];
  char local_180[0x80];
  int value;
  if (stricmp_ci(param_2, &D_001D29C7) && stricmp_ci(param_2, &D_001D574C)) {
    if (func_000F9D50((int)param_1,(void *)param_2,local_80)) {
      func_0009C510(param_2, local_180, local_100);
      value = object_find_descendant(param_1[3], local_180);
      param_3[0] = value;
      param_3[1] = func_0009CC90(value, param_2);
    } else {
      func_0009C510(local_80, local_180, local_100);
      value = find_object_by_name(local_180);
      param_3[0] = value;
      param_3[1] = func_0009CC90(value, local_100);
    }
  }
}

void func_000FA270(int param_1, undefined4 param_2, undefined4 *param_3)
{
    extern undefined4 D_00308158;
  int object_find_descendant(...);
  int find_object_by_name(...);
  char cVar1;
  undefined4 uVar2;
  undefined1 local_80 [128];
  
  cVar1 = func_000F9D50((int)param_1,(void *)param_2,local_80);
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0xc) != D_00308158)) {
    uVar2 = object_find_descendant(*(int *)(param_1 + 0xc),param_2);
    *param_3 = uVar2;
    return;
  }
  uVar2 = find_object_by_name(local_80);
  *param_3 = uVar2;
  return;
}

void func_000FA2E0(int param_1, undefined4 param_2, undefined4 *param_3)
{
    extern undefined4 D_00308158;
  int sound_find(...);
  int sound_find_by_path(...);
  char cVar1;
  undefined4 uVar2;
  undefined1 local_80 [128];
  
  cVar1 = func_000F9D50((int)param_1,(void *)param_2,local_80);
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0xc) != D_00308158)) {
    uVar2 = sound_find(*(int *)(param_1 + 0xc),param_2);
    *param_3 = uVar2;
    return;
  }
  uVar2 = sound_find_by_path(local_80);
  *param_3 = uVar2;
  return;
}

extern char D_001DD160;
/* Turns one command argument (the token text from the script: "arg2", a number,
   a quoted string or a variable name) into what the command expects, according
   to the argument's type `mode`. Writes the result to out[0] and out[1]: the
   object and its property, or the value itself. */
void _func_000FA350(int scope, char *text, int mode, int *out)
{
  int strnicmp_ci(...); double _func_0013E9E0(...);
  char name[128];
  int len;
  int i;

  strcpy(name, text);
  if (strnicmp_ci(name, &D_001DD160, 3) == 0) {
    i = name[3] - '1';
    if (i >= 0 && i <= 7 && *(int *)(*(int *)(scope + 0x10) + 8 + i * 4) != 8) {
      out[0] = *(int *)(scope + 0x1c + i * 8);
      out[1] = *(int *)(scope + 0x20 + i * 8);
      return;
    }
  }
  switch (mode) {
  case 0:
    out[0] = *(int *)(scope + 0xc);
    if ((name[0] >= '0' && name[0] <= '9') || name[0] == '-')
      *(float *)out[1] = _func_0013E9E0(name);
    else
      func_000F9E50((int *)scope, name, out);
    break;
  case 1:
    out[0] = *(int *)(scope + 0xc);
    len = strlen(name);
    if (len == 0) return;
    if (name[0] == '"') {
      strcpy(*(char **)out[1], name + 1);
      (*(char **)out[1])[strlen(*(char **)out[1]) - 1] = 0;
    } else
      func_000F9E50((int *)scope, name, out);
    break;
  case 2:
  case 3: func_000F9E50((int *)scope, name, out); break;
  case 4: func_000FA0C0((int *)scope, name, out); break;
  case 5: func_000FA000((int *)scope, name, out); break;
  case 6: func_000F9F10((int *)scope, name, out); break;
  case 7: func_000FA180((int *)scope, name, out); break;
  case 8: func_000FA270(scope, (undefined4)name, (undefined4 *)out); break;
  case 9: func_000FA2E0(scope, (undefined4)name, (undefined4 *)out); break;
  }
}

unsigned char func_000FA580(void){extern int D_00324B68;unsigned char r=0;int p=D_00324B68;while(p){int d=*(int*)(p+8);p=*(int*)p;if(*(unsigned int*)(d+0x18)<*(unsigned short*)(*(int*)(d+0x10)+6))r|=*(unsigned char*)(d+0x15);}return r;}

void func_000FA5B0(int param_1,int param_2,int param_3) { extern int D_00324B68; int p=D_00324B68;while(p){int node=*(int*)(p+8);p=*(int*)p;if(node!=param_1&&*(int*)(node+0xc)==param_2&&*(int*)(node+0x10)==param_3)*(unsigned int*)(node+0x18)=*(unsigned short*)(*(int*)(node+0x10)+6);}}

void func_000FA600(void)
{
 extern int D_00324B68;
 extern int D_00324B74;
 void func_0011C3E0(...);
 void list_push_front(...);
 struct Pool { static __forceinline void move(int value) { func_0011C3E0(value); list_push_front(&D_00324B74, value, value); } };
 while (D_00324B68 != 0) Pool::move(D_00324B68);
}

void func_000FA640(int param_1, char param_2)
{
  if (param_2 != '\0') {
    *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) + '\x01';
    return;
  }
  *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) + -1;
  return;
}

void func_000FA660(int param_1,char param_2) { extern int D_00324B68; int p=D_00324B68;while(p!=0){int node=*(int*)(p+8);int next=*(int*)p;if(node!=param_1){char *field=(char*)(node+0x14);if(param_2)*field=*field+1;else *field=*field-1;}p=next;}}

