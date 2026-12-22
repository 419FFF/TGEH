/* _func_00028B40: the closest attempt so far, 77.1% match, by autopilot; it belongs in src/auto/text_00027E00.cpp */

void func_00028B40(int param_1)
{
  extern float D_001D27B0;
  extern unsigned char D_0031151C;
  extern unsigned D_0031151D;
  double func_00131760(...);
  extern float D_00307DB4;
  extern float D_001D27FC;
  extern unsigned int D_003104B4;
  extern int D_0030C630[];
  extern undefined D_0030C634;
  extern undefined D_0030C638;
  extern undefined D_0030C63C;
  int func_0005C5E0(...);
  extern void func_0009D280(int);
  extern float D_001D31C8;
  int func_00110060(...);
  int func_000F8F40(...);
  int func_001105E0(...);
  int func_000F8FA0(...);
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longdouble lVar6;
  undefined1 local_50 [52];
  float local_1c;
  
  fVar1 = D_001D27B0 - (float)(int)(D_0031151C - 1) / (float)(int)(D_0031151D - 1);
  lVar6 = (longdouble)func_00131760();
  if ((longdouble)fVar1 <= lVar6) {
    return;
  }
  fVar1 = D_00307DB4 + D_001D27FC;
  iVar5 = 0;
  uVar3 = 0;
  if (3 < (int)D_003104B4) {
    do {
      iVar4 = *(int *)(((undefined *)&D_0030C630) + uVar3 * 4);
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0x13) == '4')) {
        if (*(int *)(iVar4 + 0x114) == 6) goto LAB_00002f81;
        if ((*(float *)(iVar4 + 0x138) < fVar1) && (*(int *)(iVar4 + 0x114) == 0)) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      iVar4 = *(int *)(((undefined *)&D_0030C634) + uVar3 * 4);
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0x13) == '4')) {
        if (*(int *)(iVar4 + 0x114) == 6) {
          uVar3 = uVar3 + 1;
          goto LAB_00002f81;
        }
        if ((*(float *)(iVar4 + 0x138) < fVar1) && (*(int *)(iVar4 + 0x114) == 0)) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      iVar4 = *(int *)(((undefined *)&D_0030C638) + uVar3 * 4);
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0x13) == '4')) {
        if (*(int *)(iVar4 + 0x114) == 6) {
          uVar3 = uVar3 + 2;
          goto LAB_00002f81;
        }
        if ((*(float *)(iVar4 + 0x138) < fVar1) && (*(int *)(iVar4 + 0x114) == 0)) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      iVar4 = *(int *)(((undefined *)&D_0030C63C) + uVar3 * 4);
      if ((iVar4 != 0) && (*(char *)(iVar4 + 0x13) == '4')) {
        if (*(int *)(iVar4 + 0x114) == 6) {
          uVar3 = uVar3 + 3;
          goto LAB_00002f81;
        }
        if ((*(float *)(iVar4 + 0x138) < fVar1) && (*(int *)(iVar4 + 0x114) == 0)) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      uVar3 = uVar3 + 4;
    } while (uVar3 < D_003104B4 - 3);
  }
  for (; uVar3 < D_003104B4; uVar3 = uVar3 + 1) {
    iVar4 = *(int *)(((undefined *)&D_0030C630) + uVar3 * 4);
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x13) == '4')) {
      if (*(int *)(iVar4 + 0x114) == 6) goto LAB_00002f81;
      if ((*(float *)(iVar4 + 0x138) < fVar1) && (*(int *)(iVar4 + 0x114) == 0)) {
        fVar1 = *(float *)(iVar4 + 0x138);
        iVar5 = iVar4;
      }
    }
  }
LAB_00002ede:
  iVar4 = iVar5;
  if (iVar4 == 0) {
    return;
  }
  func_0005C5E0(iVar4 + 0x140);
  *(undefined4 *)(iVar4 + 0x114) = 0;
LAB_00002f01:
  func_0009D280((int)(iVar4));
  *(undefined4 *)(iVar4 + 0x114) = 7;
  *(float *)(iVar4 + 0x138) = D_00307DB4 + D_001D31C8;
  func_00110060(*(undefined4 *)(param_1 + 0x2c),local_50);
  local_1c = local_1c + D_001D27FC;
  uVar2 = func_000F8F40(**(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c));
  *(undefined4 *)(iVar4 + 0x110) = uVar2;
  func_001105E0(*(undefined4 *)(iVar4 + 0x2c),local_50,0);
  func_000F8FA0(iVar4);
  return;
LAB_00002f81:
  if (uVar3 < D_003104B4) goto LAB_00002f01;
  goto LAB_00002ede;
}
