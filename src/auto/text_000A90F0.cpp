/* 6 functions from 0x000A90F0 to 0x000A9E04, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void _func_000A90F0(void)
{
  extern unsigned D_00312DDC;
  extern float D_001D29E0, D_001D28C0, D_001D2BB4, D_001D7B70, D_001D27FC;
  extern int D_00312E0C[];
  float func_001165C0(int);
  int func_001313C0(float);
  float func_00131210(float);
  int func_00116610(int);
  int func_001160E0(int, int, int, int, int);
  int func_00116130(int, float);
  float local_c[3];
  float local_14;
  float fVar1;
  unsigned uVar3;

  local_c[0] = (float)((D_00312DDC / 100) % 10) * D_001D29E0;
  local_c[1] = (float)((D_00312DDC / 10) % 10) * D_001D29E0;
  local_c[2] = (float)(D_00312DDC % 10) * D_001D29E0;
  uVar3 = 0;
  do {
    local_14 = func_001165C0(D_00312E0C[uVar3]);
    if (uVar3 == 0) {
      local_14 = local_14 + D_001D28C0;
    }
    local_14 = local_14 - (float)func_001313C0(local_14);
    fVar1 = local_c[uVar3];
    if ((func_00131210(local_14 - fVar1) < D_001D2BB4) ||
        (D_001D7B70 < func_00131210(local_14 - fVar1))) {
      func_00116610(D_00312E0C[uVar3]);
    } else {
      func_001160E0(D_00312E0C[uVar3], 5, 0, 100, 0x3dcccccd);
      if (uVar3 == 0) {
        func_00116130(D_00312E0C[0], (local_14 - D_001D28C0) * D_001D27FC);
      } else {
        func_00116130(D_00312E0C[uVar3], local_14 * D_001D27FC);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
}

void func_000A9280(void)
{
  int func_000A8E40(...);
  int func_000A90F0(...);
  int func_001006C0(...);
  extern undefined4 D_00312E08;
  int func_000A89C0(...);
  int func_000A8AC0(...);
  func_000A8E40();
  func_000A90F0();
  func_001006C0(D_00312E08);
  func_000A89C0();
  func_000A8AC0();
  return;
}

void _func_000A92B0(void)
{
  int func_000F91D0(...);
  int func_000F7EF0(...);
  int func_00110300(...);
  int func_00100400(...);
  int func_0011AF60(...);
  int func_000A8FD0(...);
  int func_000F93A0(...);
  int func_00100540(...);
  int func_0009CBE0(...);
  int func_0009C590(...);
  int func_0009D3E0(...);
  int func_0009C7A0(...);
  int func_000A8930(...);
  int func_001100A0(...);
  int func_0011A600(...);
  int func_0009CBF0(...);
  int func_00110330(...);
  int func_00103210(...);
  int func_00064190(...);
  extern char D_001D7CDC[], D_001D7CD4[], D_001D7CC0[], D_001D7CAC[], D_001D7CA0[], D_001D7C94[], D_001D7C88[], D_001D7C7C[], D_001D7C70[], D_001D7C64[], D_001D7C54[], D_001D7C44[], D_001D7C34[], D_001D7C2C[], D_001D7C24[], D_001D7C1C[], D_001D7C14[], D_001D7C0C[], D_001D7BFC[], D_001D7BF4[], D_001D7BEC[], D_001D7BE0[], D_001D7BD4[], D_001D7AB8[], D_001D697C[], D_001D7AAC[], D_001D7BC4[], D_001D7BBC[], D_001D7304[], D_001D7BAC[], D_001D7B9C[], D_001D7B8C[], D_001D7B74[];
  extern int D_00308158, D_00312DE8, D_00312DEC, D_00312DF0, D_00312DF4, D_00312DF8, D_00312DFC, D_00312E00, D_00312E04, D_00312E1C, D_00312DD0, D_00312DD4, D_00312DD8, D_00312E0C, D_00312E10, D_00312E14, D_00312E08, D_0031304C, D_00313050, D_00313054, D_00313058, D_00312E18, D_00313048, D_00312DE0, D_00312DE4;
  extern float D_001D27B8;
  int iVar2;
  float *pfVar3;
  char *puVar4;
  int local_4;

  iVar2 = func_000F91D0(D_001D7CDC);
  iVar2 = func_000F91D0(D_001D7CD4, iVar2);
  func_000F7EF0(iVar2);
  iVar2 = func_000F91D0(D_001D7CD4);
  iVar2 = func_000F91D0(D_001D7CDC, iVar2);
  func_000F7EF0(iVar2);
  D_00312DE8 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7CC0, 0);
  D_00312DEC = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7CAC, 0);
  D_00312DF0 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7CA0, 0);
  D_00312DF4 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C94, 0);
  D_00312DF8 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C88, 0);
  D_00312DFC = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C7C, 0);
  D_00312E00 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C70, 0);
  D_00312E04 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C64, 0);
  D_00312E1C = 0;
  D_00312DD0 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C54, 0);
  D_00312DD4 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C44, 0);
  D_00312DD8 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C34, 0);
  D_00312E0C = func_00100400(0, 1, 0);
  D_00312E10 = func_00100400(0, 1, 0);
  D_00312E14 = func_00100400(0, 1, 0);
  func_0011AF60(D_00312DD0, D_00312E0C);
  func_0011AF60(D_00312DD4, D_00312E10);
  func_0011AF60(D_00312DD8, D_00312E14);
  func_000A8FD0(0);
  func_000F93A0(D_001D7CDC, D_001D7C2C);
  iVar2 = func_000F91D0(D_001D7C24);
  *(int *)(iVar2 + 0x290) = 1;
  iVar2 = func_000F91D0(D_001D7C1C);
  *(int *)(iVar2 + 0x290) = 1;
  iVar2 = func_000F91D0(D_001D7C14);
  *(int *)(iVar2 + 0x290) = 1;
  iVar2 = func_000F91D0(D_001D7C0C);
  *(int *)(iVar2 + 0x290) = 1;
  iVar2 = func_000F91D0(D_001D7BFC);
  *(int *)(iVar2 + 0x290) = 1;
  iVar2 = func_000F91D0(D_001D7BF4);
  *(int *)(iVar2 + 0x290) = 1;
  D_00312E08 = func_00100540(D_001D7BEC);
  iVar2 = func_0009CBE0(D_001D7BE0);
  if (iVar2 != 0) {
    iVar2 = func_0009C590(D_001D7BE0);
    func_0009D3E0(iVar2);
  }
  iVar2 = func_0009CBE0(D_001D7BD4);
  if (iVar2 != 0) {
    func_0009D3E0(iVar2);
    pfVar3 = (float *)func_0009C7A0(D_00308158, D_001D7AB8, 0);
    if ((double)*pfVar3 == D_001D27B8) {
      puVar4 = D_001D697C;
    } else {
      puVar4 = D_001D7AAC;
    }
    iVar2 = func_0009C590(puVar4);
    func_0009D3E0(iVar2);
  }
  func_000A8930();
  D_0031304C = 0;
  D_00313050 = func_000F91D0(D_001D7BC4);
  D_00313054 = func_0009C590(D_001D7BBC);
  D_00313058 = 1;
  iVar2 = func_0009C590(D_001D7304, &local_4);
  func_001100A0(*(int *)(iVar2 + 0x2c));
  func_0011A600(local_4);
  D_00312E18 = func_0009C590(D_001D7BAC);
  D_00313048 = func_0009CBF0(D_00308158, D_001D7B9C);
  D_00313048 = D_00313048 + 4;
  func_00110330(*(int *)(D_00312E18 + 0x2c), 0);
  D_00312DE0 = func_00103210(D_001D7B8C);
  D_00312DE4 = func_00103210(D_001D7B74);
  func_00064190();
}

void func_000A9660(void) { volatile int x = 2; (void)x; }

void func_000A9D70(void)
{
  int func_00110480(...);
  extern undefined4 D_00324968;
  extern undefined4 D_00313158;
  func_00110480(*(undefined4 *)(D_00324968 + 0xe0),D_00313158,0);
  return;
}

#include <xmmintrin.h>
#pragma optimize("y", on)
void _func_000A9D90(void) { extern int D_00313158,D_00313B60; int _func_00110060(int,void *); int _func_001100A0(int,void *); int _func_0012E650(void *,int); int _func_001105E0(int,void *,int); unsigned char local[0x50]; int *object; int *values=(int *)(local+0x40); _func_00110060(D_00313158,local+0x10); _func_001100A0(D_00313B60,local+0x14); object=*(int **)(local+0x1c); values[0]=object[12]; values[1]=object[13]; values[2]=object[14]; _func_0012E650(values,D_00313158+0xc0); _func_001105E0(D_00313158,local+0x1c,0); }
