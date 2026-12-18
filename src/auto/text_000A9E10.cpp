/* 7 functions from 0x000A9E10 to 0x000AA9C4, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)
void func_000A9E10(void)
{
  extern int D_0031315C, D_00307DF8, D_003130D4, D_003130D0, D_00313090, D_0031308C, D_0031342C;
  extern int D_003130A8, D_00313094, D_003130A0, D_00313124, D_003130F4, D_00325194, D_0032518C;
  extern int D_00313428, D_003130C8;
  extern char D_00313160, D_001D7F8C, D_001D7F7C, D_003130D8, D_00313430;
  extern float D_003130B0, D_00307DB4, D_001D27F4, D_001D29F4, D_001D27EC, D_001D27B0, D_003130AC, D_001D7F9C;
  int func_001100A0(...); int func_00107C40(...); int func_0009D3E0(...); int func_0005CCC0(...);
  int func_00110420(...); int func_0012E5F0(...); int func_0012E6D0(...); int func_0012E590(...);
  int func_00110480(...); int func_0005F7D0(...); int func_000F8FA0(...); int func_0002D7B0(...);
  int func_00103210(...); int func_00103990(...); int func_0009D280(...); int func_0002DF20(...);
  int func_0012F120(...); int func_0012FD80(...); int func_0012E650(...); int func_0012F2E0(...);
  int func_001105E0(...);
  float fVar1;
  float *c4;
  char local_c0[16];
  char local_b0[48];
  char local_80[16];
  char local_70[16];
  char local_60[16];
  char local_50[76];

  switch (D_0031315C) {
  case 0:
    func_001100A0(*(int *)(D_00307DF8 + 0x2c), &c4);
    {
      float *a = (float *)D_003130D4;
      if (c4[0xc] <= a[0x12] - a[0x15] || a[0x15] + a[0x12] <= c4[0xc] ||
          c4[0xd] <= a[0x13] - a[0x16] || a[0x16] + a[0x13] <= c4[0xd] ||
          c4[0xe] <= a[0x14] - a[0x17] || a[0x14] + a[0x17] <= c4[0xe]) {
        float *b = (float *)D_003130D0;
        if (c4[0xc] <= b[0x12] - b[0x15] || b[0x15] + b[0x12] <= c4[0xc] ||
            c4[0xd] <= b[0x13] - b[0x16] || b[0x16] + b[0x13] <= c4[0xd] ||
            c4[0xe] <= b[0x14] - b[0x17] || b[0x17] + b[0x14] <= c4[0xe]) {
          D_00313160 = 1;
          break;
        }
        if (D_00313160 == 0) break;
        D_00313090 = D_0031308C;
        D_0031342C = D_003130A8;
        D_00313094 = D_003130A0;
        D_00313124 = D_003130F4;
      } else {
        if (D_00313160 == 0) break;
        D_00313090 = D_003130A8;
        D_0031342C = D_0031308C;
        D_00313094 = D_003130F4;
        D_00313124 = D_003130A0;
      }
    }
    D_00313160 = 0;
    D_0031315C = 1;
    break;
  case 1:
    func_00107C40(D_00325194, D_003130F4, D_003130F4);
    func_00107C40(D_00325194, D_003130A0, D_003130A0);
    func_0009D3E0(D_003130F4);
    func_0009D3E0(D_003130A0);
    D_003130B0 = D_00307DB4 + D_001D27F4;
    D_0031315C = 2;
    func_0005CCC0(0xd);
    break;
  case 2:
    if (D_003130B0 < D_00307DB4) {
      D_003130B0 = D_00307DB4 + D_001D29F4;
      D_0031315C = 3;
      func_00110420(*(int *)(D_00307DF8 + 0x2c), **(int **)(*(int *)(D_00307DF8 + 0x2c) + 0x2c));
      func_001100A0(*(int *)(D_0031342C + 0xe0), &c4);
      func_0012E5F0(local_60, *(int *)(D_0031342C + 0xe0), (int)c4 + 0x30);
      func_001100A0(*(int *)(D_00313090 + 0xe0), &c4);
      func_0012E5F0(local_70, *(int *)(D_00313090 + 0xe0), (int)c4 + 0x30);
      func_0012E6D0(local_c0, local_60, local_70);
      func_0012E590(*(int *)(D_00307DF8 + 0x2c) + 0x70, local_c0);
      func_0012E590(*(int *)(D_00307DF8 + 0x2c) + 0xb0, local_c0);
      func_00110480(*(int *)(D_0031342C + 0xe0), *(int *)(D_00307DF8 + 0x2c), 8);
      func_0005F7D0(*(int *)(D_0031342C + 0xe0));
      func_000F8FA0(D_00307DF8);
      func_0002D7B0(D_00307DF8, 0);
    }
    break;
  case 3:
    fVar1 = (D_003130B0 - D_00307DB4) * D_001D27EC;
    if (D_001D27B0 < fVar1) fVar1 = D_001D27B0;
    if (D_00313094 == D_003130F4) fVar1 = D_001D27B0 - fVar1;
    D_003130AC = (fVar1 - D_001D27EC) * D_001D7F9C;
    if (D_003130B0 < D_00307DB4) {
      func_00103990(func_00103210(&D_001D7F8C, 0));
      func_00103990(func_00103210(&D_001D7F7C, 0));
      D_0031315C = 4;
    }
    break;
  case 4:
    func_0009D280(D_003130F4);
    func_0009D280(D_003130A0);
    func_00107C40(D_0032518C, D_00313124, D_00313124);
    D_003130B0 = D_00307DB4 + D_001D27F4;
    D_0031315C = 5;
    func_0002DF20(D_00307DF8);
    break;
  case 5:
    if (D_003130B0 < D_00307DB4) {
      func_0005CCC0(1);
      D_0031315C = 0;
    }
  }
  func_0012F120(local_50);
  func_0012FD80(local_50, D_003130AC);
  func_0012F120(local_b0);
  func_0012E650(local_80, D_00313428 + 0xc0);
  func_0012F2E0(local_b0, local_50);
  func_0012E590(local_80, D_00313428 + 0xc0);
  func_0012E590(local_80, &D_003130D8);
  func_001105E0(D_00313428, local_b0, 0);
  func_0012E590(local_80, &D_00313430);
  func_0012E650(local_80, &D_003130D8);
  func_001105E0(D_003130C8, local_b0, 0);
}

void func_000AA380(void)
{
  int func_0002D7B0(...);
  extern undefined4 D_00307DF8;
  int func_0009C7A0(...);
  extern undefined D_001D2968;
  int func_000A22B0(...);
  int func_00110060(...);
  extern undefined4 D_00313094;
  extern undefined4 D_001D35FC;
  extern undefined4 D_001D4EB0;
  extern undefined4 D_001D7FA0;
  int func_00130620(...);
  int func_001105E0(...);
  extern undefined4 D_00313B60;
  int func_00110000(...);
  undefined4 *puVar1;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined1 local_50 [48];
  undefined4 local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  func_0002D7B0(D_00307DF8,0);
  puVar1 = (undefined4 *)func_0009C7A0(D_00307DF8,((undefined *)&D_001D2968),0);
  func_000A22B0(D_00307DF8 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
  func_00110060(*(undefined4 *)(D_00313094 + 0x2c),local_50);
  local_5c = local_1c + D_001D35FC;
  local_60 = local_20;
  local_1c = local_1c + D_001D4EB0;
  local_58 = local_18;
  local_54 = local_14;
  local_18 = local_18 + D_001D7FA0;
  func_00130620(local_50,&local_20,&local_60,0);
  func_001105E0(D_00313B60,local_50,0);
  func_00110000(D_00313B60);
  return;
}

void func_000AA470(void)
{
  extern char D_003130F8;
  extern int D_003080AC;
  extern float D_00313088, D_0031309C, D_001D4F8C, D_001D6138, D_001D5444, D_001D7FAC, D_001D3F8C;
  extern float D_001D2E24, D_001D7FA8, D_001D27D4, D_001D7FA4;
  extern int D_003130A4, D_00313164;
  extern char D_00313168, D_003130B8;
  int func_001313C0(...);
  int func_0012F120(...);
  int func_0012FD80(...);
  int func_0012E650(...);
  int func_0012F2E0(...);
  int func_0012E590(...);
  int func_001105E0(...);
  float fVar1, fVar2, fVar3;
  int iVar4;
  char local_90[48];
  char local_60[16];
  char local_50[76];

  if (D_003130F8 != 0 && D_003080AC == 1) {
    D_00313088 = D_0031309C * D_001D4F8C + D_00313088;
    iVar4 = func_001313C0(D_00313088 * D_001D6138);
    fVar1 = D_00313088 - (float)iVar4 * D_001D5444;
    iVar4 = func_001313C0(D_00313088 * D_001D7FAC);
    fVar2 = D_00313088 * D_001D6138;
    fVar3 = (float)iVar4 * D_001D3F8C;
    func_0012F120(local_50);
    func_0012FD80(local_50, (fVar1 + D_001D2E24) * D_001D7FA8);
    func_0012F120(local_90);
    func_0012E650(local_60, D_003130A4 + 0xc0);
    func_0012F2E0(local_90, local_50);
    func_0012E590(local_60, D_003130A4 + 0xc0);
    func_0012E590(local_60, &D_00313168);
    func_001105E0(D_003130A4, local_90, 0);
    func_0012F120(local_50);
    func_0012FD80(local_50, ((fVar2 - fVar3) + D_001D27D4) * D_001D7FA4);
    func_0012F120(local_90);
    func_0012E650(local_60, D_00313164 + 0xc0);
    func_0012F2E0(local_90, local_50);
    func_0012E590(local_60, D_00313164 + 0xc0);
    func_0012E590(local_60, &D_003130B8);
    func_001105E0(D_00313164, local_90, 0);
  }
}

void _func_000AA640(unsigned int *out1,unsigned int *out2){
 int func_001313C0(float); int func_00131460(float);
 extern float D_00313088,D_001D6138,D_001D5444,D_001D7FAC,D_001D3F8C; extern unsigned char D_003130F8;
 float firstArg=D_00313088*D_001D6138;
 int first=func_001313C0(firstArg);
 float rem=D_00313088-(float)first*D_001D5444;
 float secondArg=D_00313088*D_001D7FAC;
 int second=func_001313C0(secondArg);
 float finalValue=D_00313088*D_001D6138-(float)second*D_001D3F8C;
 *out1=func_00131460(finalValue);
 *out2=func_001313C0(rem);
 D_003130F8=0;
}
void _func_000AA6E0(int value)
{
    extern char _D_003130F8;
    extern int _D_0031309C;
    _D_003130F8 = 1;
    _D_0031309C = value;
}

void func_000AA700(void)
{
    extern float D_00313060, D_001D4F8C, D_00313404, D_00313068, D_0031306C, D_0031310C, D_00313110;
    extern float D_00313078, D_0031307C, D_0031311C, D_001D5414, D_00313084;
    extern float D_001D286C, D_001D2868, D_001D2874;
    extern char D_00313188, D_00313130, D_003130FC, D_00313400;
    int func_0012F120(...);
    int func_0012FE20(...);
    int func_0012E650(...);
    int func_0012F2E0(...);
    int func_0012E590(...);
    int func_001105E0(...);
    int iVar1, iVar2, iVar4, n;
    int *p;
    int m[16];
    char local_50[76];

    D_00313060 = D_00313060 + D_001D4F8C;
    p = (int *)&D_00313188;
    iVar4 = 0;
    n = 10;
    D_00313404 = D_00313404 + D_001D4F8C;
    D_00313068 = D_00313068 + D_001D4F8C;
    D_0031306C = D_0031306C + D_001D4F8C;
    D_0031310C = D_0031310C + D_001D4F8C;
    D_00313110 = D_00313110 + D_001D4F8C;
    D_00313078 = D_00313078 + D_001D4F8C;
    D_0031307C = D_0031307C + D_001D4F8C;
    D_0031311C = D_0031311C - D_001D5414;
    D_00313084 = D_00313084 + D_001D4F8C;
    do {
        iVar1 = *(int *)(&D_00313130 + iVar4);
        if (D_001D286C < *(float *)(&D_003130FC + iVar4))
            *(float *)(&D_003130FC + iVar4) = *(float *)(&D_003130FC + iVar4) - D_001D2868;
        if (*(float *)(&D_003130FC + iVar4) < D_001D2874)
            *(float *)(&D_003130FC + iVar4) = *(float *)(&D_003130FC + iVar4) + D_001D2868;
        if (D_001D286C < *(float *)(&D_00313400 + iVar4))
            *(float *)(&D_00313400 + iVar4) = *(float *)(&D_00313400 + iVar4) - D_001D2868;
        if (*(float *)(&D_00313400 + iVar4) < D_001D2874)
            *(float *)(&D_00313400 + iVar4) = *(float *)(&D_00313400 + iVar4) + D_001D2868;
        if (D_001D286C < *(float *)((char *)&D_00313060 + iVar4))
            *(float *)((char *)&D_00313060 + iVar4) = *(float *)((char *)&D_00313060 + iVar4) - D_001D2868;
        if (*(float *)((char *)&D_00313060 + iVar4) < D_001D2874)
            *(float *)((char *)&D_00313060 + iVar4) = *(float *)((char *)&D_00313060 + iVar4) + D_001D2868;
        func_0012F120(local_50);
        func_0012FE20(local_50, *(int *)(&D_003130FC + iVar4), *(int *)(&D_00313400 + iVar4), *(int *)((char *)&D_00313060 + iVar4));
        m[1] = p[-1];
        m[0] = p[-2];
        m[2] = p[0];
        m[4] = p[2];
        m[3] = p[1];
        m[7] = p[5];
        m[5] = p[3];
        m[6] = p[4];
        m[10] = p[8];
        m[8] = p[6];
        m[9] = p[7];
        m[13] = p[11];
        m[11] = p[9];
        m[12] = p[10];
        iVar2 = iVar1 + 0xc0;
        m[14] = p[12];
        m[15] = p[13];
        func_0012E650(&m[12], iVar2);
        func_0012F2E0(m, local_50);
        func_0012E590(&m[12], iVar2);
        func_001105E0(iVar1, m, 0);
        iVar4 = iVar4 + 4;
        p = p + 0x10;
        n = n - 1;
    } while (n != 0);
}

#pragma optimize("", on)
void func_000AA9B0(void)
{
  int func_000A9D90(...);
  int func_000AA470(...);
  int func_000A9E10(...);
  int func_000AA700(...);
  func_000A9D90();
  func_000AA470();
  func_000A9E10();
  func_000AA700();
  return;
}
