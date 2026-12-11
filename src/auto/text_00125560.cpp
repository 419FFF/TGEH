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
 extern int D_0033153C; int func_00116A90(...),func_00116E50(...); int iVar2=func_00116A90(0x5c,1,1);
 if(param_1==0) { if(D_0033153C==0) {D_0033153C=func_00116A90(0x5c,1,1);*(int*)(D_0033153C+0x40)=0;*(int*)(D_0033153C+0x44)=0;*(int*)(D_0033153C+0x50)=0;*(int*)(D_0033153C+0x54)=0;*(int*)(D_0033153C+0x48)=0;*(int*)(D_0033153C+0x4c)=0;*(int*)(D_0033153C+0x58)=0;} param_1=D_0033153C; }
 if((*(unsigned int*)(param_1+0x48)&15)==0) *(int*)(param_1+0x4c)=func_00116E50(*(int*)(param_1+0x4c),*(unsigned int*)(param_1+0x48)*4+0x40,1,1);
 *(int*)(*(int*)(param_1+0x4c)+*(int*)(param_1+0x48)*4)=iVar2;*(int*)(param_1+0x48)=*(int*)(param_1+0x48)+1;
 int diff=iVar2-(int)param_2;char c;do{c=*param_2;param_2[diff]=c;param_2++;}while(c);
 *(int*)(iVar2+0x50)=0;*(int*)(iVar2+0x54)=0;*(int*)(iVar2+0x48)=0;*(int*)(iVar2+0x4c)=0;*(int*)(iVar2+0x58)=param_1;*(int*)(iVar2+0x40)=param_3;*(int*)(iVar2+0x44)=param_4;return iVar2;
}

undefined4 func_00125CA0(int param_1, undefined4 param_2)
{
  int func_0011B4F0(...);
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      iVar1 = func_0011B4F0(*(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar2 * 4),param_2);
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x48));
  }
  return 0;
}

unsigned int func_00125CE0(int param_1,unsigned int param_2) {
 int func_0011B4F0(...); int iVar1,iVar2=0;
 if(0<*(int*)(param_1+0x50)) do {
 iVar1=func_0011B4F0(*(int*)(*(int*)(param_1+0x54)+iVar2*4),param_2);
 if(iVar1==0)return *(unsigned int*)(*(int*)(param_1+0x54)+iVar2*4);
 iVar2++;
 } while(iVar2<*(int*)(param_1+0x50));
 return 0;
}

void _func_00125D20(int *p, char *name, int arg) {
  int _func_00116E50(...);
  int _func_00116A90(...);
  if ((p[20] & 15) == 0)
    p[21] = _func_00116E50(p[21], p[20] * 4 + 0x40, 1, 1);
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

void func_00125D90(int p)
{
 int func_00116FB0(...); extern int D_0033153C;
 int iVar1; int *piVar2; int iVar3;
 iVar3=*(int*)(p+0x48);
 while(0<iVar3) { func_00125D90(**(int**)(p+0x4c)); iVar3=*(int*)(p+0x48); }
 func_00116FB0(*(int*)(p+0x4c));
 iVar3=0;
 if(0<*(int*)(p+0x50)) do { func_00116FB0(*(int*)(*(int*)(p+0x54)+iVar3*4)); iVar3++; } while(iVar3<*(int*)(p+0x50));
 func_00116FB0(*(int*)(p+0x54));
 iVar3=*(int*)(p+0x58); iVar1=0;
 if(0<*(int*)(iVar3+0x48)) { piVar2=*(int**)(iVar3+0x4c); do { iVar1++; if(*piVar2==p) { if(iVar1<*(int*)(iVar3+0x48)) do { *(int*)(*(int*)(iVar3+0x4c)+iVar1*4-4)=*(int*)(*(int*)(iVar3+0x4c)+iVar1*4); iVar1++; } while(iVar1<*(int*)(iVar3+0x48)); *(int*)(iVar3+0x48)=*(int*)(iVar3+0x48)-1; break; } piVar2++; } while(iVar1<*(int*)(iVar3+0x48)); }
 func_00116FB0(p);
 if(*(int*)(D_0033153C+0x48)==0) { func_00116FB0(*(int*)(D_0033153C+0x4c)); func_00116FB0(D_0033153C); D_0033153C=0; }
}

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
void func_00125E80(char *path, int root)
{
    extern int D_0033153C;
    int func_00131C80(...), func_00131FD0(...), func_00131D60(...), func_00131D10(...);
    int func_00125CA0(...), func_00125CE0(...);
    volatile int len;
    int *cur, node, file;
    struct { char line[2048]; int stack[100]; char *args[512]; } s;
    int i, paren, entry, n, l;
    char *p, *q;
    char c, c2;
#define line s.line
#define stack s.stack
#define args s.args

    file = func_00131C80(path, 0);
    node = D_0033153C;
    stack[0] = root;
    if ((char)func_00131FD0(file) == 0) {
        cur = &stack[1];
        do {
            i = 0;
            paren = -1;
            while ((char)func_00131FD0(file) == 0) {
                func_00131D60(file, &line[i], 1);
                c = line[i];
                if (c == '(' && paren == -1)
                    paren = i;
                if (c == '\r') {
                    line[i] = 0;
                    break;
                }
                if (c != '\n' && (c != '\t' || paren != -1) && (c != ' ' || paren != -1))
                    i++;
                line[i] = 0;
            }
            l = strlen(line);
            len = l;
            if (l == 0 || line[0] == '{')
                continue;
            if (line[0] == '}') {
                if (*(int *)(node + 0x44) != 0)
                    (*(void (**)(int))(node + 0x44))(cur[-1]);
                node = *(int *)(node + 0x58);
                cur--;
            } else if (line[0] == '/' && line[1] == '/') {
            } else if (paren >= 0) {
                line[paren] = 0;
                entry = func_00125CE0(node, line);
                if (entry != 0) {
                    p = &line[paren + 1];
                    line[paren + strlen(p)] = 0;
                    n = 0;
                    for (;;) {
                        c2 = *p;
                        while (c2 == ' ') {
                            q = p + 1;
                            p++;
                            c2 = *q;
                        }
                        c = *p;
                        if (c == '{') {
                            c2 = p[1];
                            p++;
                            args[n++] = p;
                            for (; c2 != 0 && *p != '}'; p++)
                                c2 = p[1];
                            *p = 0;
                            c2 = p[1];
                            while (p++, c2 == ' ')
                                c2 = p[1];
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
                                if (c != ' ')
                                    q = p;
                                c = p[1];
                                p++;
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
                node = func_00125CA0(node, line);
                if (*(int *)(node + 0x40) != 0)
                    *cur = (*(int (**)(int))(node + 0x40))(cur[-1]);
                else
                    *cur = 0;
                cur++;
            }
        } while ((char)func_00131FD0(file) == 0);
    }
    func_00131D10(file);
}
undefined4 * func_00126120(undefined4 param_1)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00131C80(...);
  int func_00117130(...);
  int func_00131EB0(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  
  func_00117100();
  puVar1 = (undefined4 *)func_00116A90(0x20,1,1);
  uVar2 = func_00131C80(param_1,0);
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
 int func_00131D60(...),func_00116FB0(...),func_00117100(...),func_00117130(...),func_00116A90(...);
 int result=0;
 if(p[2]==0) { func_00131D60(p[0],&p[1],4); func_00131D60(p[0],&p[3],4); func_00117100(); p[2]=func_00116A90(p[1]<<2,1,0); func_00131D60(p[0],p[2],p[1]<<2); func_00117130(); p[4]=func_00116A90(p[3],1,0); func_00131D60(p[0],p[4],p[3]); }
 unsigned int ecx=*(unsigned int*)(p[2]+p[5]*4); int edi=0;
 if(ecx>0) edi=p[6]+p[4];
 unsigned int eax=p[5]+1; p[6]+=ecx; p[5]=eax;
 if(eax==(unsigned int)p[1]) { func_00116FB0(p[2]); p[2]=0;p[5]=0;p[6]=0;p[3]=0;p[1]=0; }
 return edi;
}

int func_00126240(int *p, int param_2) {
 int func_00131D60(...),func_00116FB0(...),func_00117100(...),func_00117130(...),func_00116A90(...);
 int result=0;
 if(p[2]==0) { func_00131D60(p[0],&p[1],4); func_00131D60(p[0],&p[3],4); func_00117100(); p[2]=func_00116A90(p[1]<<2,1,0); func_00131D60(p[0],p[2],p[1]<<2); func_00117130(); p[4]=func_00116A90(p[3],param_2,0); func_00131D60(p[0],p[4],p[3]); }
 unsigned int ecx=*(unsigned int*)(p[2]+p[5]*4); int edi=0;
 if(ecx>0) edi=p[6]+p[4];
 unsigned int eax=p[5]+1; p[6]+=ecx; p[5]=eax;
 if(eax==(unsigned int)p[1]) { func_00116FB0(p[2]); p[2]=0;p[5]=0;p[6]=0;p[3]=0;p[1]=0; }
 return edi;
}

void func_00126300(undefined4 *param_1)
{
  int func_00131D10(...);
  func_00131D10(*param_1);
  func_00131D10(param_1);
  return;
}

void func_00126320(void) {
    extern int D_00331540;
    extern int D_00331544;
    D_00331540 = 0;
    D_00331544 = 0;
}
