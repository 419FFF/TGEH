/* 19 functions from 0x0011B080 to 0x0011BF32, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

void func_0011B610(undefined4 param_1)
{
  int func_0011B580(...);
  int func_0011C3E0(...);
  int func_00116FB0(...);
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_4;
  
  iVar2 = func_0011B580(param_1);
  piVar3 = (int *)(iVar2 + 0x1c);
  local_4 = 0x100;
  do {
    iVar1 = *piVar3;
    while (iVar1 != 0) {
      (**(code **)(iVar2 + 0x14))(*(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x24));
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) - *(int *)(iVar1 + 0x34);
      *(undefined4 *)(iVar1 + 0x34) = 0;
      func_0011C3E0(*piVar3);
      func_00116FB0(iVar1);
      iVar1 = *piVar3;
    }
    piVar3 = piVar3 + 3;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  func_0011C3E0(iVar2);
  func_00116FB0(iVar2);
  return;
}

int _func_0011B690(char *s)
{
 int _func_0011B4F0(...); extern int *_D_003268DC;
 char *p=s; char *q=s+1;
 while(*p++) {}
 int len=(int)p-(int)q;
 char *end=s+len-1;
 if(len==0) end=s;
 while(len!=0 && *end!=0 && *end!='.') { --len; --end; }
 int *head=_D_003268DC;
 if(head) {
  int *item;
  do {
   item=(int *)head[2];
   if(_func_0011B4F0((int)(item+3),end+1)==0) return (int)item;
   head=(int *)*head;
  } while(head);
 }
 return 0;
}

int func_0011B700(int param_1, undefined4 param_2)
{
  int func_0012B1A0(...);
  int func_0011B4F0(...);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = func_0012B1A0(param_2);
  puVar1 = *(undefined4 **)
            (param_1 + 0x1c +
            ((uVar3 >> 8) + (uVar3 >> 0x10) + uVar3 + (uVar3 >> 0x18) & 0xff) * 0xc);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = puVar1[2];
    iVar4 = func_0011B4F0(*(undefined4 *)(iVar2 + 0x1c),param_2);
    if (iVar4 == 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return iVar2;
}

int _func_0011B760(int *object, int p)
{
    int _func_00117100(...);
    int _func_00116800(...);
    int _func_00117000(...);
    int _func_00117130(...);
    int _func_00116820(...);
    extern int *_D_003268DC;
    if (*(char *)(p + 0x1a)) _func_00117100();
    if (*(int *)(p + 0x30)) _func_00116800(*(int *)(p + 0x30));
    int base = _func_00117000(1);
    for (int *node = _D_003268DC; node; node = (int *)*node)
        base -= *(int *)(node[2] + 0x18);
    int result = ((int (*)(int))object[4])(*(int *)(p + 0x1c));
    int now = _func_00117000(1);
    for (int *node = _D_003268DC; node; node = (int *)*node)
        now -= *(int *)(node[2] + 0x18);
    int delta = now - base;
    *(int *)(p + 0x34) = delta;
    object[6] += delta;
    if (*(char *)(p + 0x1a)) _func_00117130();
    if (*(int *)(p + 0x30)) _func_00116820();
    return result;
}

void func_0011B810(char a0) {
    extern char D_003268EC;
    D_003268EC = a0;
}

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
int func_0011B820(char *param_1)
{
  int func_0011B690(...), func_0011B700(...), func_0011C3E0(...), func_00116A90(...), func_0011C3B0(...), func_0012B1A0(...), func_0013B280(...);
  char *func_0013B1E0(...);
  void func_0013AF50(int);
  void func_0013AF70(int);
  extern int D_003278A8, D_003278A0;
  extern volatile int D_003278B0;
  char c;
  int iVar3, iVar4;
  char *pcVar5, *pcVar6, *pcVar7;
  unsigned int h;

  iVar3 = func_0011B690(param_1);
  func_0013AF50(D_003278A8);
  iVar4 = func_0011B700(iVar3, param_1);
  if (iVar4 != 0) {
    if (*(char *)(iVar4 + 0x18) != 0) {
      D_003278B0 = D_003278B0 + 1;
      *(short *)(iVar4 + 0x28) = *(short *)(iVar4 + 0x28) + 1;
      *(short *)(iVar4 + 0x2c) = *(short *)(iVar4 + 0x2c) + 1;
      goto done;
    }
    func_0011C3E0(iVar4);
  }
  pcVar5 = func_0013B1E0();
  iVar4 = func_00116A90(strlen(param_1) + strlen(pcVar5) + 0x3a, 1, 1);
  *(short *)(iVar4 + 0x28) = 1;
  *(short *)(iVar4 + 0x2c) = 1;
  *(short *)(iVar4 + 0x2a) = 0;
  *(int *)(iVar4 + 0x1c) = iVar4 + 0x38;
  *(int *)(iVar4 + 0x20) = iVar4 + 0x39 + strlen(param_1);
  pcVar6 = param_1;
  do {
    c = *pcVar6;
    pcVar6[(iVar4 + 0x38) - (int)param_1] = c;
    pcVar6++;
  } while (c != 0);
  pcVar6 = *(char **)(iVar4 + 0x20);
  pcVar7 = pcVar5;
  do {
    c = *pcVar7;
    pcVar7++;
    *pcVar6 = c;
    pcVar6++;
  } while (c != 0);
  *(char *)(iVar4 + 0x1a) = -(*(int *)(pcVar5 + 0x80) != 0);
  if (*(int *)(pcVar5 + 0x84) >= 0) {
    *(int *)(iVar4 + 0x30) = *(int *)(pcVar5 + *(int *)(pcVar5 + 0x84) * 4 + 0x88);
  } else {
    *(int *)(iVar4 + 0x30) = 0;
  }
  h = func_0012B1A0(param_1);
  func_0011C3B0(iVar3 + 0x1c + (((h >> 8) + (h >> 0x10) + h + (h >> 0x18)) & 0xff) * 0xc, iVar4, iVar4);
  *(int *)(iVar4 + 0x24) = 0;
  *(char *)(iVar4 + 0x18) = 3;
  func_0013B280(D_003278A0, 1);
done:
  func_0013AF70(D_003278A8);
  return iVar4;
}
short _func_0011B990(int param_1)
{
  int func_0011B690(...);
  int func_0011C3E0(...);
  int func_00116FB0(...);
  void func_0013AF50(int);
  short func_0013AF70(int);
  extern int D_003278A8;
  extern volatile unsigned int D_003268E8;
  extern int D_00326900, D_00326904;
  int iVar5 = func_0011B690(*(int *)(param_1 + 0x1c));
  unsigned int i;

  *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) - 1;
  if (*(short *)(param_1 + 0x28) != 0)
    return *(short *)(param_1 + 0x28);
  func_0013AF50(D_003278A8);
  switch (*(unsigned char *)(param_1 + 0x18)) {
  case 1:
    if (D_00326900 != param_1) {
      i = 1;
      if (D_003268E8 > 1) {
        do {
          if (*(int *)((char *)&D_00326900 + i * 4) == param_1) {
            D_003268E8--;
            while (i < D_003268E8) {
              *(int *)((char *)&D_00326900 + i * 4) = *(int *)((char *)&D_00326904 + i * 4);
              i++;
            }
            break;
          }
          i++;
        } while (i < D_003268E8);
      }
      func_0011C3E0(param_1);
      func_00116FB0(param_1);
      return func_0013AF70(D_003278A8);
    }
    *(unsigned char *)(param_1 + 0x18) = 0;
    return func_0013AF70(D_003278A8);
  case 2:
  case 4:
    ((void (__cdecl *)(int, int))(*(int *)(iVar5 + 0x14)))(*(int *)(param_1 + 0x1c), *(int *)(param_1 + 0x24));
    *(int *)(iVar5 + 0x18) -= *(int *)(param_1 + 0x34);
    *(int *)(param_1 + 0x34) = 0;
    if (*(unsigned char *)(param_1 + 0x18) == 4)
      func_0011C3E0(param_1 + 0xc);
  }
  func_0011C3E0(param_1);
  func_00116FB0(param_1);
  return func_0013AF70(D_003278A8);
}

void func_0011BAE0(int param_1)
{
  int func_0011B990(...);
  *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) - 1;
  func_0011B990(param_1);
}

void func_0011BB00(char* s)
{
    int func_0011B690(...);
    void func_0013AF50(int);
    void func_0013AF70(int);
    extern int D_003278A8;
    extern volatile unsigned int D_003268E8;
    extern int D_00326900;
    int* o = (int*)func_0011B690(*(int*)(s + 0x1c));
    func_0013AF50(D_003278A8);
    switch ((unsigned char)s[0x18]) {
    case 1:
        (*(short*)(s + 0x2c))++;
        if (*(short*)(s + 0x2c) == *(short*)(s + 0x28)) {
            if (D_00326900 != (int)s) {
                unsigned int i = 1;
                if (D_003268E8 > 1) {
                    do {
                        if (*(int*)((char*)&D_00326900 + i * 4) == (int)s) {
                            D_003268E8--;
                            while (i < D_003268E8) {
                                *(int*)((char*)&D_00326900 + i * 4) = *(int*)((char*)&D_00326900 + i * 4 + 4);
                                i++;
                            }
                            break;
                        }
                        i++;
                    } while (i < D_003268E8);
                }
                *(int*)(s + 0x24) = 0;
            }
            s[0x18] = 3;
        }
        break;
    case 2:
        (*(short*)(s + 0x2c))++;
        if (*(short*)(s + 0x2c) == *(short*)(s + 0x28)) {
            ((void (__cdecl *)(int, int))o[5])(*(int*)(s + 0x1c), *(int*)(s + 0x24));
            o[6] -= *(int*)(s + 0x34);
            *(int*)(s + 0x34) = 0;
            *(int*)(s + 0x24) = 0;
            s[0x18] = 3;
        }
        break;
    }
    func_0013AF70(D_003278A8);
}

void _func_0011BC10(int p, char arg)
{
 int _func_0011B690(...); int _func_0013AF50(...); int _func_0013AF70(...); int _func_0011C3B0(...);
 extern int _D_003278A8; extern char _D_003268F0;
 _func_0011B690(*(int *)(p+0x1c)); _func_0013AF50(_D_003278A8);
 switch(*(unsigned char *)(p+0x18)) {
 case 2:
   ++*(short *)(p+0x2c);
   if(*(short *)(p+0x2c)==*(short *)(p+0x28)) {
    *(char *)(p+0x18)=4; *(char *)(p+0x19)=arg;
    _func_0011C3B0(&_D_003268F0,(char *)(p+0xc),p);
    _func_0013AF70(_D_003278A8); return;
   } break;
 case 1:
   ++*(short *)(p+0x2c);
   if(*(short *)(p+0x2c)==*(short *)(p+0x28)) *(char *)(p+0x18)=3;
 }
 _func_0013AF70(_D_003278A8);
}

void func_0011BCA0(int param_1, char param_2)
{
  extern int D_003278A8, D_003268D8, D_00326900[];
  extern volatile int D_003278B0, D_003268E8, D_003278A4;
  int func_0013AF50(...), func_0013AF70(...), func_0011B690(...), func_0013B050(...), func_0013B280(...);
  int func_001319B0(...), func_00131990(...), func_0011B760(...), func_0011C3E0(...);
  int v;
  char local_100[256];

  func_0013AF50(D_003278A8);
  switch (*(unsigned char *)(param_1 + 0x18)) {
  case 1:
  case 2:
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) - 1;
    break;
  case 3:
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) - 1;
    v = func_0011B690(*(int *)(param_1 + 0x1c));
    if (func_0013B050() != D_003268D8 && param_2 != 0) {
      int t;
      D_003278B0 = D_003278B0 + 1;
      t = D_003278A4;
      *(unsigned char *)(param_1 + 0x18) = 1;
      D_00326900[D_003268E8] = param_1;
      D_003268E8++;
      func_0013B280(t, 1);
      break;
    }
    func_0013AF70(D_003278A8);
    func_001319B0(local_100, 0x100);
    func_00131990(*(int *)(param_1 + 0x20));
    v = func_0011B760(v, param_1);
    func_00131990(local_100);
    func_0013AF50(D_003278A8);
    *(int *)(param_1 + 0x24) = v;
    *(unsigned char *)(param_1 + 0x18) = 2;
    break;
  case 4:
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) - 1;
    func_0011C3E0(param_1 + 0xc);
    *(unsigned char *)(param_1 + 0x18) = 2;
    break;
  }
  func_0013AF70(D_003278A8);
}

int _func_0011BDD0(int p, char flag)
{
 int _func_0013B2B0(...); int _func_0013B280(...); extern int _D_003278A0;
 if(flag) {
   while(*(char *)(p+0x18)==1) _func_0013B2B0(_D_003278A0,0xbf800000);
   _func_0013B280(_D_003278A0,1);
 }
 if(*(char *)(p+0x18)!=2) return 0;
 ++*(short *)(p+0x2a);
 return *(int *)(p+0x24);
}

bool _func_0011BE30(void)
{
 int _func_0013AF50(...); int _func_0013AF70(...); int _func_0011B690(...); int _func_0011C3E0(...);
 extern int _D_003278A8; extern int *_D_003268F0;
 _func_0013AF50(_D_003278A8);
 int *node=_D_003268F0;
 while(node) {
  int *next=(int *)*node; int p=node[2];
  if(*(unsigned char *)(p+0x19)>0) --*(unsigned char *)(p+0x19);
  if(*(unsigned char *)(p+0x19)==0) {
   int obj=_func_0011B690(*(int *)(p+0x1c));
   ((void (__cdecl *)(int,int))(*(int *)(obj+0x14)))(*(int *)(p+0x1c),*(int *)(p+0x24));
   *(int *)(obj+0x18)-=*(int *)(p+0x34);
   *(int *)(p+0x34)=0; *(int *)(p+0x24)=0; *(char *)(p+0x18)=3;
   _func_0011C3E0(node);
  }
  node=next;
 }
 _func_0013AF70(_D_003278A8);
 return _D_003268F0?true:false;
}

void func_0011BED0(void)
{
  int func_0013AF50(...);
  extern undefined4 D_003278A8;
  extern undefined4 D_003268E8;
  int func_0013AF70(...);
  int func_0013B2B0(...);
  extern undefined4 D_003278A0;
  func_0013AF50(D_003278A8);
  while (D_003268E8 != 0) {
    func_0013AF70(D_003278A8);
    func_0013B2B0(D_003278A0,0xbf800000);
    func_0013AF50(D_003278A8);
  }
  func_0013AF70(D_003278A8);
  return;
}

