/* 12 functions from 0x000D65D0 to 0x000D753D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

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
