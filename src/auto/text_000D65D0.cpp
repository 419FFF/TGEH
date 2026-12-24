#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

/* 12 functions from 0x000D65D0 to 0x000D753D, found by Ghidra. */

static inline short func_000D6B70_span(char *q)
{
  return *(short *)(q + 0x148) - *(short *)(q + 0x130);
}

#pragma optimize("y", on)
void func_000D65D0(void)
{
  __m128 aligned = _mm_setzero_ps();
  extern char D_0031E500, D_001D80F8, D_0031B870, D_0031E4E0, D_0031B9C0;
  extern int D_0031B9D0,D_0031BA60,D_0031B8A0,D_0031B864,D_00307DB4,g_player,D_002EECA0;
  int func_00136450(...),func_0010F8A0(...),func_0011BE30(...),func_0009C590(...),func_0009D280(...);
  void func_00110060(int,void*); char func_000D5A30();
  int func_000D51E0(...),func_000A2E30(...);
  extern char D_001DAF2C, D_0031BCC0, D_0031D460, D_0031D7C0, D_0031E514;
  int func_0013B380(...);
  extern undefined4 D_00313B00;
  int func_00131370(...);
  extern undefined4 D_00324AFC;
  int func_000F86E0(...);
  int func_000688D0(...);
  int func_0009D780(...);
  int func_0011BED0(...);
  int func_0009D9E0(...);
  extern undefined D_001DAF78;
  int func_000D52C0(...);
  extern undefined D_001DAF68;
  extern undefined D_001DAF4C;
  extern undefined4 D_0031BAF0;
  extern undefined D_001DAF3C;
  int func_0013E469(...);
  extern undefined D_001DAF20;
  extern undefined D_001DAF14;
  extern undefined D_0031D610;
  extern undefined D_001DAF04;
  extern undefined D_001DAEF4;
  extern undefined D_001DAEE4;
  extern undefined D_0031D96F;
  extern undefined D_001DAED4;
  extern undefined D_0031BC10;
  extern undefined4 D_0031E4D0;
  int func_0009CBF0(...);
  extern undefined D_001DAEC8;
  extern undefined D_0031D9D4;
  extern undefined D_001DAEB8;
  int func_00110300(...);
  int func_000D5250(...);
  int func_00110330(...);
  extern undefined4 D_0031E4CC;
  extern undefined4 D_0031BB84;
  extern undefined D_001DAEB0;
  extern undefined D_0031BB90;
  extern undefined D_0031BCB2;
  int func_00131310(...);
  int func_000D54E0(...);
  extern undefined4 D_0031BAF4;
  int vec3_rotate(...);
  int vec3_add(...);
  extern undefined D_0031BB30;
  int func_000D5FF0(...);
  int object_get_property(...);
  extern undefined D_001DAEA0;
  extern undefined4 D_0031E4C0;
  extern undefined D_001DAE8C;
  extern undefined4 D_0031E4C4;
  extern undefined4 D_0031E4E4;
  extern undefined4 D_0031E4C8;
  int func_0002D7B0(...);
  int func_00110420(...);
  extern undefined4 D_00313B60;
  int func_00110480(...);
  extern unsigned short D_0031151E;
  extern undefined4 D_0031E4F4;
  int func_000B5520(...);
  int func_000687C0(...);
  extern undefined D_001DAE80;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  volatile undefined4 *puVar5;
  int iVar6;
  char *puVar7;
  int local_164;
  float local_160[4];
  undefined4 local_15c;
  undefined4 local_158;
  undefined1 local_150 [64];
  undefined1 local_110 [256];
  
  D_0031E500 = 0;
  uVar1 = func_0013B380(D_00313B00);
  func_00131370(uVar1);
  func_00136450();
  uVar3 = 0;
  iVar6 = D_00324AFC;
  if (uVar3 < *(uint *)(D_00324AFC + 0xe4)) {
    do {
      if (1 < *(uint *)(iVar6 + 0xec + uVar3 * 8)) {
        func_000F86E0(*(undefined4 *)(iVar6 + 0xe8 + uVar3 * 8));
        iVar6 = D_00324AFC;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(iVar6 + 0xe4));
  }
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  func_000688D0();
  uVar1 = func_0009C590(((undefined *)&D_001D80F8));
  func_0009D280(uVar1);
  uVar1 = func_0009C590(((undefined *)&D_001D80F8));
  func_0009D780(uVar1);
  func_0011BED0();
  uVar1 = func_0009C590(((undefined *)&D_001D80F8));
  func_0009D9E0(uVar1);
  func_000688D0();
  D_0031B9D0 = func_0009C590(((undefined *)&D_001DAF78));
  func_000D52C0(&D_0031B9D0,((undefined *)&D_001DAF68),&D_0031B9D0);
  D_0031BA60 = func_0009C590(((undefined *)&D_001DAF4C));
  D_0031BAF0 = D_0031BA60;
  func_000D52C0(&D_0031BA60,((undefined *)&D_001DAF3C),&D_0031BA60);
  func_000D52C0(&D_0031BAF0,&D_001DAF2C,&D_0031BAF0);
  iVar6 = 1;
  local_164 = (int)&D_0031BCC0;
  do {
    iVar2 = 7;
    iVar4 = local_164;
    do {
      func_0013E469(local_110,((undefined *)&D_001DAF20),iVar6);
      func_000D52C0(&D_0031BA60,local_110,iVar4 + 0x3f0);
      func_0013E469(local_110,((undefined *)&D_001DAF14),iVar6);
      func_000D52C0(&D_0031BA60,local_110,iVar4);
      iVar4 = iVar4 + 0x90;
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    local_164 = local_164 + 0x7e0;
  } while (local_164 < (int)&D_0031D460);
  iVar6 = 1;
  puVar7 = ((char *)&D_0031D610);
  do {
    func_0013E469(local_110,((undefined *)&D_001DAF04),iVar6);
    func_000D52C0(&D_0031BA60,local_110,puVar7 + -0x1b0);
    func_0013E469(local_110,((undefined *)&D_001DAEF4),iVar6);
    func_000D52C0(&D_0031BA60,local_110,puVar7);
    func_0013E469(local_110,((undefined *)&D_001DAEE4),iVar6);
    func_000D52C0(&D_0031BA60,local_110,puVar7 + 0x1b0);
    (((undefined *)&D_0031D96F))[iVar6] = 0;
    puVar7 = puVar7 + 0x90;
    iVar6 = iVar6 + 1;
  } while ((int)puVar7 < (int)&D_0031D7C0);
  func_000D52C0(&D_0031BA60,((undefined *)&D_001DAED4),((undefined *)&D_0031BC10));
  D_0031E4D0 = func_0009CBF0(D_0031BA60,((undefined *)&D_001DAEC8));
  iVar6 = 0;
  puVar5 = (undefined4 *)((undefined *)&D_0031D9D4);
  do {
    iVar6 = iVar6 + 1;
    func_0013E469(local_110,((undefined *)&D_001DAEB8),iVar6);
    uVar1 = func_00110300(*(undefined4 *)(D_0031BA60 + 0x2c),local_110,0x18);
    puVar5[-0x14] = uVar1;
    func_00110060(uVar1,local_150);
    func_000D5250(uVar1,puVar5 + -0x11);
    puVar5[-1] = puVar5[-0x11];
    *puVar5 = puVar5[-0x10];
    puVar5[1] = puVar5[-0xf];
    puVar5[2] = puVar5[-0xe];
    puVar5[3] = puVar5[-0xd];
    puVar5[4] = puVar5[-0xc];
    puVar5[5] = puVar5[-0xb];
    puVar5[6] = puVar5[-10];
    puVar5[7] = puVar5[-9];
    puVar5[8] = puVar5[-8];
    puVar5[9] = puVar5[-7];
    puVar5[10] = puVar5[-6];
    puVar5[0xb] = puVar5[-5];
    puVar5[0xc] = puVar5[-4];
    puVar5[0xd] = puVar5[-3];
    puVar5[0xe] = puVar5[-2];
    func_00110330(puVar5[-0x14],1);
    puVar5 = puVar5 + 0x24;
  } while ((int)puVar5 < (int)&D_0031E514);
  D_0031E4CC = 0x447a0000;
  D_0031BB84 = func_00110300(*(undefined4 *)(D_0031BA60 + 0x2c),((undefined *)&D_001DAEB0),0x18);
  func_000D5250(D_0031BB84,((undefined *)&D_0031BB90));
  iVar6 = 3;
  puVar7 = ((char *)&D_0031BCB2);
  do {
    uVar3 = func_00131310();
    iVar6 = iVar6 + -1;
    *puVar7 = (char)(uVar3 % 10U);
    puVar7 = puVar7 + -1;
  } while (iVar6 != 0);
  func_000D5A30();
  func_000D54E0(D_0031B9D0,0x1a,0x11);
  local_160[0] = -270.0f;
  local_160[1] = 0;
  local_160[2] = -50.0f;
  func_00110060(D_0031BAF4,local_150);
  vec3_rotate(&local_160,local_150);
  vec3_add(((undefined *)&D_0031B8A0),((undefined *)&D_0031BB30),&local_160);
  func_000D51E0(((undefined *)&D_0031B870),D_0031B864);
  func_000D5FF0();
  puVar5 = (undefined4 *)object_get_property(D_0031BA60,((undefined *)&D_001DAEA0),0);
  D_0031E4C0 = *puVar5;
  puVar5 = (undefined4 *)object_get_property(D_0031BA60,((undefined *)&D_001DAE8C),0);
  D_0031E4C4 = *puVar5;
  D_0031E4E4 = D_00307DB4;
  *(float *)&D_0031E4C8 = 0.0f;
  func_0002D7B0(g_player,1);
  D_002EECA0 = 0x12;
  func_00110420(D_00313B60,**(undefined4 **)(D_00313B60 + 0x2c));
  func_00110480(*(undefined4 *)(D_0031B9D0 + 0x2c),D_00313B60,8);
  D_0031151E = D_0031151E | 0x80;
  *(float *)&D_0031E4F4 = 0.0f;
  D_0031E4E0 = 0;
  D_0031B9C0 = 0;
  func_000B5520(1);
  func_000687C0(((undefined *)&D_001DAE80));
  func_000A2E30(1);
  return;
}
#pragma optimize("", on)

void func_000D6AB0(void)
{
  int func_0009D280(...);
  extern undefined4 D_0031BA60;
  int func_0001B3F0(...);
  int func_00136450(...);
  int func_000D6390(...);
  int func_0009C590(...);
  extern undefined D_001D80F8;
  int func_0009D3E0(...);
  int func_0009D640(...);
  int func_000ECB60(...);
  int func_0010F8A0(...);
  int func_0011BE30(...);
  int func_000F8B60(...);
  int func_000F9700(...);
  int func_0002DF20(...);
  extern undefined4 g_player;
  extern undefined4 D_002EECA0;
  extern undefined D_0031B9C0;
  int func_00107C40(...);
  extern undefined4 D_00325148;
  extern undefined4 D_00308158;
  int func_000687F0(...);
  int func_000A2E30(...);
  undefined4 uVar1;
  
  func_0009D280(D_0031BA60);
  func_0001B3F0(D_0031BA60);
  func_00136450();
  func_000D6390();
  uVar1 = func_0009C590(((undefined *)&D_001D80F8));
  func_0009D3E0(uVar1);
  uVar1 = func_0009C590(((undefined *)&D_001D80F8));
  func_0009D640(uVar1);
  func_000ECB60();
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  func_000F8B60(1,0);
  func_000F9700();
  func_0002DF20(g_player);
  D_002EECA0 = 1;
  if (D_0031B9C0 != '\0') {
    func_00107C40(D_00325148,D_00308158,D_00308158);
  }
  func_000687F0();
  func_000A2E30(0);
  return;
}

void func_000D6B70(void)
{
  int sound_find(...);
  int sound_play(...);
  void func_000D5750(char);
  extern int D_00307D08, D_00313B34, D_0031B9D0;
  extern char D_0031E4E0;
  extern char D_001DAF88;
  short step = *(short *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18 + 0x10);
  char next;

  if (step == 0) step = *(short *)(*(int *)(D_00307D08 + 0x10) + 0x148) - *(short *)(*(int *)(D_00307D08 + 0x10) + 0x130);
  if (step != 0) sound_play(sound_find(D_0031B9D0, &D_001DAF88), 0);
  next = (char)((D_0031E4E0 + step + 4) % 4);
  if (next != D_0031E4E0) func_000D5750(next);
}

void func_000D6C00(void)
{
  extern undefined4 D_0031B8A0;
  extern undefined4 D_0031B8A4;
  extern undefined4 D_0031B8A8;
  float func_0012E780(...);
  extern undefined4 D_0031B8F4;
  extern float D_001D2808;
  extern undefined4 D_0031B900;
  int func_000D50D0(...);
  extern undefined4 D_0031B860;
  extern undefined D_001D2968;
  extern undefined D_001DAFB8;
  extern undefined D_001DAF9C;
  double func_000A2310(...);
  extern undefined4 D_0031B864;
  extern undefined4 D_0031B8F0;
  extern float D_001D290C;
  char func_000D4FB0(void *,void *,float,float,int,float);
  extern undefined D_001DAC04;
  int func_0012FE20(...);
  extern undefined D_0031B870;
  int func_000D6490(...);
  int func_000D51E0(...);
  int func_00110000(...);
  char func_000D5E00(void);
  extern undefined4 D_0031B9B0;
  extern undefined4 D_0031B8F8;
  extern undefined4 D_0031B8FC;
  extern undefined D_0031B920;
  extern undefined4 D_0031B914;
  char cVar1;
  float lVar2;
  float lVar3;
  float fVar4;
  unsigned int vec[3];
  unsigned int tmp[3];
  
  vec[0] = D_0031B8A0;
  vec[1] = D_0031B8A4;
  vec[2] = D_0031B8A8;
  fVar4 = func_0012E780(&vec[0],((undefined *)&D_0031B8F4));
  if (fVar4 < D_001D2808) {
    fVar4 = 0.0;
  }
  switch(D_0031B900) {
  case 0x1a:
    func_000D50D0(((undefined *)&D_0031B860),((undefined *)&D_001D2968),2);
    break;
  case 0x1b:
    func_000D50D0(((undefined *)&D_0031B860),((undefined *)&D_001DAFB8),2);
    break;
  case 0x1c:
    func_000D50D0(((undefined *)&D_0031B860),((undefined *)&D_001DAF9C),1);
    D_0031B900 = 0x1d;
    break;
  case 0x1d:
    if (func_000A2310(D_0031B864 + 100) >= (float)*(unsigned int *)(D_0031B8F0 + 4)) {
      func_000D4FB0(((undefined *)&D_0031B860),((undefined *)&D_001DAC04),0.1f,6.0f,1,0.0f);
      func_0012FE20(((undefined *)&D_0031B870),0,0x3fc90fdb,0);
      tmp[0] = 0;
      tmp[1] = 0;
      tmp[2] = 0xc32a0000;
      func_000D6490(((undefined *)&D_0031B8A0),&tmp[0],0x3fc90fdb);
      func_000D51E0(((undefined *)&D_0031B870),D_0031B864);
      func_00110000(D_0031B860);
      D_0031B900 = 0x1f;
      vec[0] = D_0031B8A0;
      vec[1] = D_0031B8A4;
      vec[2] = D_0031B8A8;
    }
    break;
  case 0x1f:
    cVar1 = func_000D5E00();
    if (cVar1 != '\0') {
      D_0031B900 = 0x20;
      D_0031B9B0 = 0x17;
    }
    tmp[0] = 0;
    tmp[1] = 0;
    tmp[2] = 0xc32a0000;
    func_000D6490(&vec[0],&tmp[0],0x3fc90fdb);
    cVar1 = func_000D4FB0(((undefined *)&D_0031B860),((undefined *)&D_001DAC04),fVar4,6.0f,1,0.2f);
    if (cVar1 != '\0') {
      D_0031B8F4 = vec[0];
      D_0031B8F8 = vec[1];
      D_0031B8FC = vec[2];
    }
  }
  D_0031B8A0 = vec[0];
  D_0031B8A4 = vec[1];
  D_0031B8A8 = vec[2];
  func_000D51E0(((undefined *)&D_0031B870),D_0031B864);
  func_000D51E0(((undefined *)&D_0031B920),D_0031B914);
  return;
}

#pragma optimize("y", on)
#pragma optimize("", on)

extern undefined4 D_0031B9B0;
extern undefined4 D_0031B900;
extern undefined D_001D2968;
extern undefined4 D_0031B860;
extern int D_00307DB4;
#define D_0031B9B0 (*(int *)&D_0031B9B0)
#define D_0031B900 (*(int *)&D_0031B900)
#define D_001D2968 (*(char *)&D_001D2968)
#define D_0031B860 (*(char *)&D_0031B860)
#define D_00307DB4 (*(float *)&D_00307DB4)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

void func_000D6E80()
{
    struct Level { char pad0[0x10]; short unk10; char pad12[6]; };
    extern int D_0031E504;
    extern int D_0031B9D0;
    extern int D_0031BA60;
    extern char D_0031B9C0;
    extern char D_0031E4E0;
    extern char D_0031E500;
    extern char D_001DB028;
    extern char D_0031BCA0;
    extern char D_001DAF88;
    extern char D_001DADE8;
    extern char D_001DB01C;
    extern char D_0031B910;
    extern char D_001DABE8;
    extern char D_001DB00C;
    extern char D_001DAFFC;
    extern char D_001DAFEC;
    extern char D_001DAFE0;
    extern char D_001DAFD0;
    extern char D_001D70A4;
    extern char D_001D7094;
    extern char D_001D7084;
    extern float D_0031E4E8;
    extern float D_0031E4EC;
    extern float D_0031E4F0;
    extern int D_00307D08;
    extern int D_00313A88;
    extern int D_0031B864;
    void func_000D56C0(char *, int), func_000D50D0(char *, char *, int);
    void func_000D58C0(char *, char, int), func_000D5AD0(char *);
    void func_000D64F0(), func_000D6B70(), func_000D5810(), func_000D6C00();
    void func_000B6BE0(), func_000B6C80();
    char func_000D5A30(), func_000D5120(), func_000D5C80(), func_000D5C00(char);
    int func_001031C0(int, char *);
    void func_00103990(int, int);
    void func_000ECB20(int, float, float), func_00110060(int, void *), func_00091F00(void *);
    void func_0001B520(int, int, int), func_00091510(char *, int, void *, int, int);
    void func_00090180(void *, float *, float, float, unsigned int, int);

    signed char count = 0;
    switch (D_0031B9B0) {
    case 0x11:
        D_0031B9B0 = 0x12;
        D_0031E504 = 0;
        break;
    case 0x12: {
        signed char elapsed = (signed char)(D_0031E504 * 0.05f);
        count = 3 - elapsed;
        if (count < 1)
            count = 1;
        func_000D56C0(&D_001DB028, 0x13);
        func_000D50D0(&D_0031B860, &D_001D2968, 2);
        func_000D58C0(&D_0031BCA0, count, 1);
        func_000D5A30();
        if (!(++D_0031E504 & 1))
            func_00103990(func_001031C0(D_0031B9D0, &D_001DAF88), 0);
        break;
    }
    case 0x13:
        func_000D56C0(&D_001DADE8, 0x14);
        break;
    case 0x17:
        goto finish;
    case 0x14:
        D_0031E4E8 = D_00307DB4;
        D_0031B9B0 = 0x15;
        func_00103990(func_001031C0(D_0031B9D0, &D_001DB01C), 1);
        break;
    case 0x15: {
        func_000D50D0(&D_0031B910, &D_001DABE8, 2);
        D_0031B900 = 0x1b;
        func_000D6B70();
        func_000D5810();
        func_000D6C00();
        char cancel = func_000D5C80();
        if ((*(Level **)(D_00307D08 + 0x10))[D_00313A88].unk10 != 0 && D_0031E4E0 == 3) {
            count = 1;
            switch (func_000D5A30()) {
            case 0:
                func_00103990(func_001031C0(D_0031B9D0, &D_001DB00C), 0);
                break;
            case 3:
                func_00103990(func_001031C0(D_0031B9D0, &D_001DAFFC), 0);
                D_0031B9B0 = 0x16;
                D_0031B900 = 0x1c;
                D_0031E4EC = D_00307DB4;
                break;
            default:
                func_00103990(func_001031C0(D_0031B9D0, &D_001DAFE0), 0);
                break;
            }
        }
        if (func_000D5C00(count)) {
            D_0031B9B0 = 0x18;
            D_0031E4F0 = D_00307DB4;
            func_000ECB20(0, 50.0f, 5.0f);
            func_00103990(func_001031C0(D_0031B9D0, &D_001DAFEC), 0);
        }
        func_000D5AD0(cancel ? 0 : &D_0031BCA0);
        goto draw;
    }
    case 0x16:
        func_000D6C00();
        if (D_00307DB4 - D_0031E4EC >= 0.5f) {
            func_00103990(func_001031C0(D_0031B9D0, &D_001DAFD0), 0);
            D_0031E4EC = D_00307DB4;
        }
        break;
    case 0x18: {
        if (D_00307DB4 - D_0031E4F0 < 5.0f) {
            if (!D_0031E500) {
                __declspec(align(16)) float matrix[16];
                struct __declspec(align(16)) Vector4 { float x, y, z, w; } rect;
                func_00110060(*(int *)(D_0031B864 + 0x2c), matrix);
                func_00091F00(matrix);
                matrix[12] += 250.0f;
                matrix[13] += 400.0f;
                func_0001B520(D_0031BA60, 255, 1);
                func_00091510(&D_001D70A4, D_0031BA60, matrix, 0, 0);
                func_00091510(&D_001D7094, D_0031BA60, matrix, 0, 0);
                func_00091510(&D_001D7084, D_0031BA60, matrix, 0, 0);
                rect.x = 0;
                rect.y = 0;
                rect.z = 1;
                rect.w = 1;
                func_00090180(&rect, &matrix[12], 500.0f, 1.0f, 0xff4080c0, 0);
                D_0031E500 = 1;
            }
        } else {
            D_0031B9B0 = 0x19;
        }
        return;
    }
    case 0x19:
        if (D_0031B9C0)
            goto run;
        else
            func_000B6C80();
        return;
    }
    func_000D5AD0(&D_0031BCA0);
draw:
    func_000D64F0();
    if (func_000D5120() || D_0031B9C0) {
finish:
        D_0031B9C0 = 1;
run:
        func_000B6BE0();
    }
}
#pragma optimize("", on)

char *func_000D72B0(char *a,char *b,char c,char d)
{
 extern int D_0031E508; extern char D_0031E50C; extern char D_001E5520;
 int base=D_0031E508; char x=a[0], y=a[1], z=a[2]+c, w=a[3]+d;
 D_0031E50C=0;
 if(z>=16||z<0||w>=12||w<0){D_0031E50C=1;return &D_001E5520;}
 b[1]=y;b[2]=z;b[0]=x;b[3]=w;
 return (char *)(base+4+((int)w+(((int)y+x*6)*16+z)*12)*12);
}

char *func_000D7340(char *param)
{
 extern char * D_0031E508;
 struct E { char id[4]; int unk4; int type; int unkC; int unk10; };
 unsigned int i;
 char *base = D_0031E508;
 E *e;
 for (i = 0; i < 0x96; i++) {
  e = (E *)(base + 0xdce8 + i * 0x14);
  if (e->type==2 && e->id[0]==param[0]&&e->id[1]==param[1]&&e->id[2]==param[2]&&e->id[3]==param[3]) return (char *)e;
 }
 return 0;
}

char *func_000D7390(char *param)
{
 extern char * D_0031E508;
 struct E { char id[4]; int unk4; int type; int unkC; int unk10; int unk14; int unk18; };
 unsigned int i;
 char *base = D_0031E508;
 E *e;
 for (i = 0; i < 0x32; i++) {
  e = (E *)(base + 0xe954 + i * 0x1c);
  if (e->type==1 && e->id[0]==param[0]&&e->id[1]==param[1]&&e->id[2]==param[2]&&e->id[3]==param[3]) return (char *)e;
 }
 return 0;
}

void func_000D73E0(undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4)
{
  extern undefined4 D_0031E508;
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = D_0031E508;
  uVar2 = 0;
  piVar3 = (int *)(D_0031E508 + 0xdcf0);
  do {
    if (*piVar3 == 0) {
      *(undefined4 *)(D_0031E508 + (uVar2 * 5 + 0x373c) * 4) = 2;
      iVar1 = iVar1 + uVar2 * 0x14;
      *(undefined1 *)(iVar1 + 0xdce8) = param_1;
      *(undefined1 *)(iVar1 + 0xdce9) = param_2;
      *(undefined1 *)(iVar1 + 0xdcea) = param_3;
      *(undefined1 *)(iVar1 + 0xdceb) = param_4;
      *(undefined4 *)(iVar1 + 0xdcf8) = 0;
      return;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 5;
  } while (uVar2 < 0x96);
  return;
}

void func_000D7450(char a,char b,char c,char d){extern int D_0031E508;struct W{char id[4];int next;int active;int dir;char u10;char turned;int count;int u18;};struct G{char pad[0xe954];W w[50];};G*g=(G*)D_0031E508;unsigned int i;for(i=0;i<0x32;i++)if(!g->w[i].active){g->w[i].active=1;g->w[i].id[0]=a;g->w[i].id[1]=b;g->w[i].id[2]=c;g->w[i].id[3]=d;g->w[i].dir=3;g->w[i].turned=1;g->w[i].count=0;return;}}

unsigned char func_000D74D0(int *p)
{
 extern int _D_001E54E8;
 int *q = &_D_001E54E8;
 if (*q == -1) return 0;
 do { if (*q++ == *(int *)((char *)p + 4)) return 1; } while (*q != -1);
 return 0;
}

char func_000D7500(int param_1)
{
  char func_001034A0(...);
  int func_0013F2E9(...);
  extern undefined D_001DB1D0;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x7c) == 0)) {
    return 1;
  }
  if ((func_001034A0(param_1) != '\0') ||
     (func_0013F2E9(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xc),((undefined *)&D_001DB1D0)) == 0)) {
    return 0;
  }
  return 1;
}
#pragma optimize("", on)
#undef D_0031B9B0
#undef D_0031B900
#undef D_001D2968
#undef D_0031B860
#undef D_00307DB4
