/* _func_00028B40: the closest attempt so far, 67.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00027E00.cpp */

void func_00028B40(int param_1)
{
  extern float D_001D27B0, D_00307DB4, D_001D27FC, D_001D31C8;
  extern unsigned char D_0031151C, D_0031151D;
  extern unsigned int D_003104B4;
  extern int D_0030C630[];
  float func_00131760(...);
  int func_0005C5E0(...);
  int func_0009D280(...);
  int func_00110060(...);
  int func_000F8F40(...);
  int func_001105E0(...);
  int func_000F8FA0(...);
  float limit;
  double fVar1;
  unsigned int i;
  int iVar4, iVar5;
  float local_50[16];

  limit = D_001D27B0 - (double)(int)(D_0031151C - 1) / (int)(D_0031151D - 1);
  if (!(func_00131760() < limit))
    return;
  fVar1 = (double)D_00307DB4 + D_001D27FC;
  iVar5 = 0;
  i = 0;
  if (3 < (int)D_003104B4) {
    do {
      iVar4 = D_0030C630[i];
      if (iVar4 != 0 && *(char *)(iVar4 + 0x13) == '4') {
        if (*(int *)(iVar4 + 0x114) == 6) goto found;
        if (*(float *)(iVar4 + 0x138) < fVar1 && *(int *)(iVar4 + 0x114) == 0) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      iVar4 = D_0030C630[i + 1];
      if (iVar4 != 0 && *(char *)(iVar4 + 0x13) == '4') {
        if (*(int *)(iVar4 + 0x114) == 6) { i = i + 1; goto found; }
        if (*(float *)(iVar4 + 0x138) < fVar1 && *(int *)(iVar4 + 0x114) == 0) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      iVar4 = D_0030C630[i + 2];
      if (iVar4 != 0 && *(char *)(iVar4 + 0x13) == '4') {
        if (*(int *)(iVar4 + 0x114) == 6) { i = i + 2; goto found; }
        if (*(float *)(iVar4 + 0x138) < fVar1 && *(int *)(iVar4 + 0x114) == 0) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      iVar4 = D_0030C630[i + 3];
      if (iVar4 != 0 && *(char *)(iVar4 + 0x13) == '4') {
        if (*(int *)(iVar4 + 0x114) == 6) { i = i + 3; goto found; }
        if (*(float *)(iVar4 + 0x138) < fVar1 && *(int *)(iVar4 + 0x114) == 0) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      i = i + 4;
    } while (i < D_003104B4 - 3);
  }
  for (; i < D_003104B4; i++) {
    iVar4 = D_0030C630[i];
    if (iVar4 != 0 && *(char *)(iVar4 + 0x13) == '4') {
      if (*(int *)(iVar4 + 0x114) == 6) goto found;
      if (*(float *)(iVar4 + 0x138) < fVar1 && *(int *)(iVar4 + 0x114) == 0) {
        fVar1 = *(float *)(iVar4 + 0x138);
        iVar5 = iVar4;
      }
    }
  }
done:
  iVar4 = iVar5;
  if (iVar4 == 0)
    return;
  func_0005C5E0(iVar4 + 0x140);
  *(int *)(iVar4 + 0x114) = 0;
use:
  func_0009D280(iVar4);
  *(int *)(iVar4 + 0x114) = 7;
  *(float *)(iVar4 + 0x138) = (double)D_00307DB4 + D_001D31C8;
  func_00110060(*(int *)(param_1 + 0x2c), local_50);
  local_50[15] = (double)local_50[15] + D_001D27FC;
  *(int *)(iVar4 + 0x110) = func_000F8F40(**(int **)(*(int *)(param_1 + 0x2c) + 0x2c));
  func_001105E0(*(int *)(iVar4 + 0x2c), local_50, 0);
  func_000F8FA0(iVar4);
  return;
found:
  if (i < D_003104B4) goto use;
  goto done;
}
