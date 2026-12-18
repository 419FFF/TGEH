/* 19 functions from 0x0011B080 to 0x0011BF32, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

#pragma optimize("y", on)
#pragma optimize("a", off)
void func_0011B080(int capacity)
{
    typedef void (*Callback)();
    extern int D_003268D0, D_003268B0, D_0032688C, D_003268AC, D_003268A8, D_003268BC;
    extern int D_00326898, D_0032689C, D_003268A0, D_003268A4, D_00326890, D_003268B4;
    extern void *D_00326894;
    extern char D_001DF628, D_001DF618, D_001DC864, D_001DF60C, D_001DF600;
    extern char D_001D88E8, D_001D2DDC, D_001DF5E0, D_001DF260, D_001DF5D0;
    extern char D_001DF5C4, D_001DF5BC, D_001DF5B4, D_001DF5A8, D_001DF59C;
    extern char D_001DF590, D_001DF584, D_001DF578, D_001DF56C, D_001D882C;
    extern char D_001DF558, D_001DF550, D_001DF54C, D_001DF548, D_001DF544;
    extern char D_001DF540, D_001DF538, D_001DF644, D_001DF63C, D_001DF634;
    extern char D_001DF248, D_001DF5F4, D_001DF560, D_001DC7F8, D_001DF52C;
    extern char D_001DF524, D_001DF518, D_001D88C0;
    void func_0011A300(), func_0011A330(), func_0011A350(), func_000688D0(), func_00118DC0();
    void func_001191E0(), func_00119250(), func_00119750(), func_00119A80(), func_00119B00();
    void func_00119B50(), func_00119CF0(), func_00119D10(), func_00119D30(), func_00119D70();
    void func_00119DA0(), func_001191B0(), func_00119E40(), func_00119ED0(), func_00119F80();
    void func_0011A040(), func_0011A0B0(), func_0011A120(), func_0011A190(), func_0011A200();
    void func_00118240(), func_00118A80(), func_00118B70(), func_00118BA0(), func_00118CB0();
    void func_00118D90(), func_00119E20(), func_00119E30(), func_0011A290(), func_0011A2A0();
    void func_00113CB0(), func_0011A450(), func_0011A370(), func_0011A470(), func_0011A4A0();
    void func_0011AE50(), func_0011A570(), func_0011AA30();
    void func_0011C340(), func_0011FD40(), func_00132190(), func_0013BB20();
    int func_00110370(Callback *), func_00125BC0(int, char *, Callback, Callback), func_0013BB30(int);
    void func_0011B5C0(char *, Callback, Callback), func_00125D20(int, char *, Callback);
    void func_0012F120(void *), func_0013BB50(int, void *);
    void *func_00116A90(int, int, int);

    if (D_003268D0 == 0) {
        func_0011C340();
        func_0011FD40();
        func_00132190();
        func_0013BB20();
        Callback callbacks[7];
        callbacks[4] = func_0011AE50;
        callbacks[3] = func_0011A570;
        callbacks[1] = func_0011AA30;
        callbacks[2] = 0;
        D_003268B0 = func_00110370(callbacks);
        func_0011B5C0(&D_001DF644, func_00118240, func_00118A80);
        D_0032688C = func_00125BC0(0, &D_001DF63C, func_00118B70, func_00118BA0);
        func_00125D20(D_0032688C, &D_001DF634, func_00118CB0);
        func_00125D20(D_0032688C, &D_001DF248, (Callback)0x118d20);
        func_00125D20(D_0032688C, &D_001DF628, func_0011A300);
        func_00125D20(D_0032688C, &D_001DF618, func_0011A330);
        func_00125D20(D_0032688C, &D_001DC864, func_0011A350);
        func_00125D20(D_0032688C, &D_001DF60C, 0);
        func_00125D20(D_0032688C, &D_001DF600, 0);
        int group = func_00125BC0(D_0032688C, &D_001DF5F4, func_00118D90, func_000688D0);
        func_00125D20(group, &D_001D88E8, func_000688D0);
        func_00125D20(group, &D_001D2DDC, func_00118DC0);
        func_00125D20(group, &D_001DF5E0, func_000688D0);
        func_00125D20(group, &D_001DF260, func_001191E0);
        func_00125D20(group, &D_001DF5D0, func_00119250);
        func_00125D20(group, &D_001DF5C4, func_00119750);
        func_00125D20(group, &D_001DF5BC, func_00119A80);
        func_00125D20(group, &D_001DF5B4, func_00119B00);
        func_00125D20(group, &D_001DF5A8, func_00119B50);
        func_00125D20(group, &D_001DF618, func_00119CF0);
        func_00125D20(group, &D_001DF59C, func_00119D10);
        func_00125D20(group, &D_001DF590, func_00119D30);
        func_00125D20(group, &D_001DF584, func_00119D70);
        func_00125D20(group, &D_001DF578, func_00119DA0);
        func_00125D20(group, &D_001DF56C, func_001191B0);
        int child = func_00125BC0(group, &D_001DF560, func_00119E20, 0);
        child = func_00125BC0(child, &D_001DC7F8, func_00119E30, 0);
        func_00125D20(child, &D_001D882C, func_00119E40);
        func_00125D20(child, &D_001DF558, func_00119ED0);
        func_00125D20(child, &D_001DF550, func_00119F80);
        func_00125D20(child, &D_001DF54C, func_0011A040);
        func_00125D20(child, &D_001DF548, func_0011A0B0);
        func_00125D20(child, &D_001DF544, func_0011A120);
        func_00125D20(child, &D_001DF540, func_0011A190);
        func_00125D20(child, &D_001DF538, func_0011A200);
        child = func_00125BC0(group, &D_001DF52C, func_0011A290, 0);
        func_00125D20(child, &D_001DF524, func_0011A2A0);
        D_003268AC = func_00125BC0(0, &D_001DF518, func_00113CB0, 0);
        func_00125D20(D_003268AC, &D_001D88E8, func_000688D0);
        func_00125D20(D_003268AC, &D_001D88C0, func_0011A370);
        child = func_00125BC0(D_003268AC, &D_001DF518, func_0011A450, 0);
        child = func_00125BC0(child, &D_001DF560, func_0011A470, 0);
        func_00125D20(child, &D_001D882C, func_0011A4A0);

        union {
            __m128 aligned[4];
            unsigned int matrix[16];
        } transform;
        func_0012F120(transform.matrix);
        transform.matrix[0] = 0x3f000000;
        transform.matrix[5] = 0xbf000000;
        transform.matrix[12] = 0x3f000000;
        transform.matrix[13] = 0x3f000000;
        transform.matrix[11] = 0x3f800000;
        transform.matrix[2] = 0;
        transform.matrix[6] = 0;
        transform.matrix[10] = 0;
        transform.matrix[14] = 0x3f800000;
        D_003268A8 = func_0013BB30(4);
        func_0013BB50(D_003268A8, transform.matrix);
        D_003268BC = func_0013BB30(2);
        D_00326898 = func_0013BB30(0);
        D_0032689C = func_0013BB30(0);
        D_003268A0 = func_0013BB30(0);
        D_003268A4 = func_0013BB30(0);
        D_00326890 = func_0013BB30(7);
        if (capacity) {
            D_003268B4 = capacity;
            D_00326894 = func_00116A90(capacity * 0x50, 1, 1);
        }
    }
    ++D_003268D0;
}

int _func_0011B4F0(char *a, char *b)
{
  char c1;
  char c2;

  do {
    c1 = *a++;
    if (c1 >= 'a' && c1 <= 'z')
      c1 -= 0x20;
    c2 = *b++;
    if (c2 >= 'a' && c2 <= 'z')
      c2 -= 0x20;
  } while (c1 != 0 && c1 == c2);
  return c1 - c2;
}

int _func_0011B530(char *a, char *b, int n)
{
  char c1;
  char c2;

  if (n == 0)
    return 0;
  do {
    c1 = *a++;
    if (c1 >= 'a' && c1 <= 'z')
      c1 -= 0x20;
    c2 = *b++;
    if (c2 >= 'a' && c2 <= 'z')
      c2 -= 0x20;
  } while (--n > 0 && c1 != 0 && c1 == c2);
  return c1 - c2;
}

int _func_0011B580(char *name)
{
 int _func_0011B4F0(...); extern int *_D_003268DC;
 int *head=_D_003268DC;
 while(head) {
   int item=head[2];
   if(_func_0011B4F0(item+0xc,name)==0) return item;
   head=(int *)*head;
 }
 return 0;
}

extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
void func_0011B5C0(char *name, int a, int b)
{
    extern char D_003268DC;
    int func_00116A90(...);
    int func_0011C3B0(...);
    char *p = (char *)func_00116A90(0xc1c, 1, 1);
    strcpy(p + 0xc, name);
    *(int *)(p + 0x10) = a;
    *(int *)(p + 0x14) = b;
    func_0011C3B0(&D_003268DC, p, p);
}

#pragma optimize("", on)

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
 int len=strlen(s);
 char *end=s+len-1;
 char c;
 while(len!=0 && (c=*end)!=0 && c!='.') { --len; --end; }
 int *head=_D_003268DC;
 while(head) {
   int *item=(int *)head[2];
   if(_func_0011B4F0((int)(item+3),end+1)==0) return (int)item;
   head=(int *)*head;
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

