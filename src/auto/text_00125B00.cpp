/* 14 functions from 0x00125560 to 0x0012632D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Mat16 { float f[16]; };

void func_00125B00(void) {
 extern int D_00331538,D_00331530,D_00331534; extern char D_001DC790,D_001DF6C8,D_001DF208,D_001DC8A4,D_001DF6C0;
 int func_00125560(...),func_00125530(...),func_00125500(...),func_00125440(...),func_00125350(...),func_00125160(...),func_00125120(...),func_00125250(...),func_001252B0(...),func_00125310(...);
 int func_00115D60(...),func_0011B5C0(...),func_00125BC0(...),func_00125D20(...);
 if(D_00331538==0) { int local[6];
 local[2]=0; local[1]=(int)func_00125560; local[3]=(int)func_00125530; local[4]=(int)func_00125500; local[5]=0;
 D_00331530=func_00115D60(local);
 func_0011B5C0(&D_001DC790,func_00125350,func_00125440);
 D_00331534=func_00125BC0(0,&D_001DF6C8,func_00125120,func_00125160);
 func_00125D20(D_00331534,&D_001DF208,func_00125250);
 func_00125D20(D_00331534,&D_001DC8A4,func_001252B0);
 func_00125D20(D_00331534,&D_001DF6C0,func_00125310);
 } ++D_00331538;
}

int func_00125BC0(int param_1,char *param_2,int param_3,int param_4) {
 extern int D_0033153C; int func_00116A90(...),heap_realloc(...); int iVar2=func_00116A90(0x5c,1,1);
 if(param_1==0) { if(D_0033153C==0) {D_0033153C=func_00116A90(0x5c,1,1);*(int*)(D_0033153C+0x40)=0;*(int*)(D_0033153C+0x44)=0;*(int*)(D_0033153C+0x50)=0;*(int*)(D_0033153C+0x54)=0;*(int*)(D_0033153C+0x48)=0;*(int*)(D_0033153C+0x4c)=0;*(int*)(D_0033153C+0x58)=0;} param_1=D_0033153C; }
 if((*(unsigned int*)(param_1+0x48)&15)==0) *(int*)(param_1+0x4c)=heap_realloc(*(int*)(param_1+0x4c),*(unsigned int*)(param_1+0x48)*4+0x40,1,1);
 *(int*)(*(int*)(param_1+0x4c)+*(int*)(param_1+0x48)*4)=iVar2;*(int*)(param_1+0x48)=*(int*)(param_1+0x48)+1;
 int diff=iVar2-(int)param_2;char c;do{c=*param_2;param_2[diff]=c;param_2++;}while(c);
 *(int*)(iVar2+0x50)=0;*(int*)(iVar2+0x54)=0;*(int*)(iVar2+0x48)=0;*(int*)(iVar2+0x4c)=0;*(int*)(iVar2+0x58)=param_1;*(int*)(iVar2+0x40)=param_3;*(int*)(iVar2+0x44)=param_4;return iVar2;
}

undefined4 func_00125CA0(int param_1, undefined4 param_2)
{
  int stricmp_ci(...);
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      iVar1 = stricmp_ci(*(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar2 * 4),param_2);
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x48));
  }
  return 0;
}

unsigned int func_00125CE0(int param_1,unsigned int param_2) {
 int stricmp_ci(...); int iVar1,iVar2=0;
 if(0<*(int*)(param_1+0x50)) do {
 iVar1=stricmp_ci(*(int*)(*(int*)(param_1+0x54)+iVar2*4),param_2);
 if(iVar1==0)return *(unsigned int*)(*(int*)(param_1+0x54)+iVar2*4);
 iVar2++;
 } while(iVar2<*(int*)(param_1+0x50));
 return 0;
}

void _func_00125D20(int *p, char *name, int arg) {
  int heap_realloc(...);
  int _func_00116A90(...);
  if ((p[20] & 15) == 0)
    p[21] = heap_realloc(p[21], p[20] * 4 + 0x40, 1, 1);
  ((int *)p[21])[p[20]] = _func_00116A90(0x44, 1, 1);
  int s = ((int *)p[21])[p[20]];
  int d = s - (int)name;
  char c;
  do {
    c = *name;
    *(char *)(d + (int)name) = c;
    name++;
  } while (c);
  *(int *)(s + 0x40) = arg;
  p[20]++;
}

void func_00125D90(int param_1)
{
  int heap_free(...);
  extern undefined4 D_0033153C;
  int i;
  int *a;

  while (0 < *(int *)(param_1 + 0x48)) {
    func_00125D90(**(undefined4 **)(param_1 + 0x4c));
  }
  heap_free(*(undefined4 *)(param_1 + 0x4c));
  for (i = 0; i < *(int *)(param_1 + 0x50); i++) {
    heap_free(*(undefined4 *)(*(int *)(param_1 + 0x54) + i * 4));
  }
  heap_free(*(undefined4 *)(param_1 + 0x54));
  a = *(int **)(param_1 + 0x58);
  for (i = 0; i < a[0x12]; i++) {
    if (((int *)a[0x13])[i] == param_1) {
      for (i++; i < a[0x12]; i++) {
        ((int *)a[0x13])[i - 1] = ((int *)a[0x13])[i];
      }
      a[0x12]--;
      break;
    }
  }
  heap_free(param_1);
  if (*(int *)(D_0033153C + 0x48) == 0) {
    heap_free(*(undefined4 *)(D_0033153C + 0x4c));
    heap_free(D_0033153C);
    D_0033153C = 0;
  }
}

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
// Loads a text script file and builds its node tree under root: a line ending in
// '{' opens a node, '}' closes it, "name(args)" calls the node's handler with the
// parsed argument list, and any other line adds a child node.
void _func_00125E80(char *filename, int root)
{
    extern int D_0033153C;
    int file_open(...), file_at_end(...), file_read(...), file_close(...);
    int func_00125CA0(...), func_00125CE0(...);
    volatile int len;
    int *cur, node, file;
    struct { char line[2048]; int stack[100]; } s;
    char *args[512];
    int i, paren, entry, n, l, child;
    char *p, *q;
    char c;

    file = file_open(filename, 0);
    node = D_0033153C;
    s.stack[0] = root;
    if ((char)file_at_end(file) == 0) {
        cur = &s.stack[1];
        do {
            i = 0;
            paren = -1;
            while ((char)file_at_end(file) == 0) {
                file_read(file, &s.line[i], 1);
                if (s.line[i] == '(' && paren == -1)
                    paren = i;
                if (s.line[i] == '\r') {
                    s.line[i] = 0;
                    break;
                }
                if (s.line[i] != '\n') {
                    if (s.line[i] != '\t' || paren != -1) {
                        if (s.line[i] != ' ' || paren != -1)
                            i++;
                    }
                }
                s.line[i] = 0;
            }
            l = strlen(s.line);
            len = l;
            if (l == 0 || s.line[0] == '{')
                continue;
            if (s.line[0] == '}') {
                if (*(int *)(node + 0x44) != 0)
                    (*(void (**)(int))(node + 0x44))(cur[-1]);
                node = *(int *)(node + 0x58);
                cur = cur - 1;
            } else if (s.line[0] == '/' && s.line[1] == '/') {
            } else if (paren >= 0) {
                s.line[paren] = 0;
                entry = func_00125CE0(node, s.line);
                if (entry != 0) {
                    p = &s.line[paren + 1];
                    s.line[paren + strlen(p)] = 0;
                    n = 0;
                    for (;;) {
                        while (*p == ' ')
                            p++;
                        c = *p;
                        if (c == '{') {
                            p++;
                            args[n++] = p;
                            while (*p != 0 && *p != '}')
                                p++;
                            *p = 0;
                            p++;
                            while (*p == ' ')
                                p++;
                            if (*p == ')' || *p == 0)
                                goto done;
                            p++;
                        } else {
                            args[n++] = p;
                            q = p;
                            while (c != ',') {
                                if (c == ')')
                                    goto term;
                                if (c == 0)
                                    break;
                                if (c == ' ') {
                                    c = *++p;
                                } else {
                                    q = p;
                                    c = *++p;
                                }
                            }
                            if (*p == ')' || *p == 0)
                                goto term;
                            q[1] = 0;
                            p++;
                        }
                    }
term:
                    q[1] = 0;
done:
                    args[n] = 0;
                    if (*(int *)(entry + 0x40) != 0)
                        (*(void (**)(int, char **))(entry + 0x40))(cur[-1], args);
                }
            } else {
                child = func_00125CA0(node, s.line);
                if (*(int *)(child + 0x40) != 0)
                    *cur = (*(int (**)(int))(child + 0x40))(cur[-1]);
                else
                    *cur = 0;
                cur++;
                node = child;
            }
        } while ((char)file_at_end(file) == 0);
    }
    file_close(file);
}
undefined4 * func_00126120(undefined4 param_1)
{
  int func_00117100(...);
  int func_00116A90(...);
  int file_open(...);
  int func_00117130(...);
  int func_00131EB0(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  
  func_00117100();
  puVar1 = (undefined4 *)func_00116A90(0x20,1,1);
  uVar2 = file_open(param_1,0);
  *puVar1 = uVar2;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  puVar1[7] = 0;
  func_00117130();
  func_00131EB0(*puVar1,0xc,0);
  return puVar1;
}

void func_00126170(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}

int func_00126180(int *p) {
 int file_read(...),heap_free(...),func_00117100(...),func_00117130(...),func_00116A90(...);
 int result=0;
 if(p[2]==0) { file_read(p[0],&p[1],4); file_read(p[0],&p[3],4); func_00117100(); p[2]=func_00116A90(p[1]<<2,1,0); file_read(p[0],p[2],p[1]<<2); func_00117130(); p[4]=func_00116A90(p[3],1,0); file_read(p[0],p[4],p[3]); }
 unsigned int ecx=*(unsigned int*)(p[2]+p[5]*4); int edi=0;
 if(ecx>0) edi=p[6]+p[4];
 unsigned int eax=p[5]+1; p[6]+=ecx; p[5]=eax;
 if(eax==(unsigned int)p[1]) { heap_free(p[2]); p[2]=0;p[5]=0;p[6]=0;p[3]=0;p[1]=0; }
 return edi;
}

int func_00126240(int *p, int param_2) {
 int file_read(...),heap_free(...),func_00117100(...),func_00117130(...),func_00116A90(...);
 int result=0;
 if(p[2]==0) { file_read(p[0],&p[1],4); file_read(p[0],&p[3],4); func_00117100(); p[2]=func_00116A90(p[1]<<2,1,0); file_read(p[0],p[2],p[1]<<2); func_00117130(); p[4]=func_00116A90(p[3],param_2,0); file_read(p[0],p[4],p[3]); }
 unsigned int ecx=*(unsigned int*)(p[2]+p[5]*4); int edi=0;
 if(ecx>0) edi=p[6]+p[4];
 unsigned int eax=p[5]+1; p[6]+=ecx; p[5]=eax;
 if(eax==(unsigned int)p[1]) { heap_free(p[2]); p[2]=0;p[5]=0;p[6]=0;p[3]=0;p[1]=0; }
 return edi;
}

void func_00126300(undefined4 *param_1)
{
  int file_close(...);
  int heap_free(...);
  file_close(*param_1);
  heap_free(param_1);
  return;
}

void func_00126320(void) {
    extern int g_key_value_list;
    extern int D_00331544;
    g_key_value_list = 0;
    D_00331544 = 0;
}
