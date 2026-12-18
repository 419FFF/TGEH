/* _func_000A8E40: the closest attempt so far, 90.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000A81E0.cpp */

void _func_000A8E40(void)
{
  extern int D_00312E1C;
  extern char D_00312E20[];
  extern char D_00312DE8[], D_00313020[], D_001E4680[], D_00312E28[];
  extern float D_001D5414, D_001D2868;
  int func_00110060(...);
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_0012E650(...);
  int func_0012F2E0(...);
  int func_0012E590(...);
  int func_001105E0(...);
  float fVar1;
  int iVar2;
  int iVar3;
  char *puVar4;
  char *puVar5;
  __declspec(align(16)) int m[16];
  char local_50[64];

  if (D_00312E1C == 0) {
    puVar5 = D_00312E20;
    iVar3 = 0;
    iVar2 = 8;
    do {
      *(int *)(D_00313020 + iVar3) = 0;
      func_00110060(*(int *)(D_00312DE8 + iVar3), puVar5);
      puVar5 += 0x40;
      iVar3 += 4;
      iVar2--;
    } while (iVar2 != 0);
    D_00312E1C = 1;
  }
  puVar4 = D_00312E28;
  iVar3 = 0;
  iVar2 = 8;
  do {
    fVar1 = *(float *)(D_001E4680 + iVar3);
    fVar1 = fVar1 * D_001D5414;
    fVar1 = fVar1 + *(float *)(D_00313020 + iVar3);
    *(float *)(D_00313020 + iVar3) = fVar1;
    if (fVar1 > D_001D2868) {
      *(float *)(D_00313020 + iVar3) = fVar1 - D_001D2868;
    }
    func_0012F120(local_50);
    func_0012FE20(local_50, 0, *(int *)(D_00313020 + iVar3), 0);
    m[0] = *(int *)(puVar4 - 8);
    m[1] = *(int *)(puVar4 - 4);
    m[2] = *(int *)(puVar4);
    m[3] = *(int *)(puVar4 + 4);
    m[4] = *(int *)(puVar4 + 8);
    m[5] = *(int *)(puVar4 + 12);
    m[6] = *(int *)(puVar4 + 16);
    m[7] = *(int *)(puVar4 + 20);
    m[8] = *(int *)(puVar4 + 24);
    m[9] = *(int *)(puVar4 + 28);
    m[10] = *(int *)(puVar4 + 32);
    m[11] = *(int *)(puVar4 + 36);
    m[12] = *(int *)(puVar4 + 40);
    m[13] = *(int *)(puVar4 + 44);
    m[14] = *(int *)(puVar4 + 48);
    m[15] = *(int *)(puVar4 + 52);
    func_0012E650(&m[4], *(int *)(D_00312DE8 + iVar3));
    func_0012F2E0(m, local_50);
    func_0012E590(&m[4], *(int *)(D_00312DE8 + iVar3));
    func_001105E0(*(int *)(D_00312DE8 + iVar3), m, 0);
    puVar4 += 0x40;
    iVar3 += 4;
    iVar2--;
  } while (iVar2 != 0);
}
