/* _func_000498E0: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000498E0.cpp */

void _func_000498E0(int param_1)
{
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_0012F120(...);
  int func_001105E0(...);
  int func_00110000(...);
  extern int D_00307DF8;
  float func_0012E7B0(...);
  extern float D_001D3418;
  int func_00049660(...);
  int func_001100A0(...);
  int func_0012E6D0(...);
  float func_0012EA60(...);
  float func_00047510(int, int);
  int func_000475E0(int, int *, int *, float, int);
  int *func_0009C7A0(...);
  extern char D_001D2DB4[], D_001D4C84[], D_001D4EB4[];
  int func_000A22B0(int, int, int, int, int, int);
  extern float D_001E461C, D_001D4EC0;
  int func_0012ED20(int *, int *, float);
  int func_0012E590(...);
  int func_000480E0(...);
  int func_00106410(...);
  int func_0013F2E9(...);
  int func_00012D60(...);
  int m3[16];
  int m2[16];
  int m1[16];
  int local_10c[3];
  int local_e0[3];
  int local_f0[3];
  int local_f4[3];
  int local_104[3];
  int local_11c[3];
  int local_12c[3];
  int *edi;
  int *puVar4;
  int ebx, iVar5;
  float fv, ft;
  __m128 dummy = _mm_setzero_ps();

  edi = *(int **)(param_1 + 0x110);
  switch (*edi) {
  case 0:
    func_00110060(*(int *)edi[0x96], m1);
    {
      int **src = (int **)edi[0x96];
      puVar4 = *src;
      local_12c[0] = puVar4[0];
      local_12c[1] = puVar4[1];
      local_12c[2] = puVar4[2];
      *(float *)&local_12c[1] = *(float *)&local_12c[1] - *(float *)((char *)*src + 0x14);
    }
    func_0012F7A0(local_12c, m1);
    func_0012F120(m1);
    m1[12] = local_12c[0];
    m1[13] = local_12c[1];
    m1[14] = local_12c[2];
    func_001105E0(*(int *)(param_1 + 0x2c), m1, 0);
    func_00110000(*(int *)(param_1 + 0x2c));
    *(char *)((char *)edi + 0x264) = 0;
    func_00110060(*(int *)(param_1 + 0x2c), m3);
    func_00110060(*(int *)(D_00307DF8 + 0x2c), m2);
    local_104[0] = *(int *)(param_1 + 0xe8);
    local_104[1] = *(int *)(param_1 + 0xec);
    local_104[2] = *(int *)(param_1 + 0xf0);
    local_11c[0] = *(int *)(D_00307DF8 + 0xe8);
    local_11c[1] = *(int *)(D_00307DF8 + 0xec);
    local_11c[2] = *(int *)(D_00307DF8 + 0xf0);
    func_0012F7A0(local_104, m3);
    func_0012F7A0(local_11c, m2);
    if (func_0012E7B0(local_104, local_11c) < D_001D3418) {
      *edi = 1;
      return;
    }
    break;
  case 1:
    func_00110060(*(int *)(param_1 + 0x2c), m1);
    func_00110060(*(int *)(D_00307DF8 + 0x2c), m2);
    local_11c[0] = *(int *)(param_1 + 0xe8);
    local_11c[2] = *(int *)(param_1 + 0xf0);
    *(float *)&local_11c[1] = 0.0f;
    local_e0[0] = *(int *)(D_00307DF8 + 0xe8);
    local_e0[1] = *(int *)(D_00307DF8 + 0xec);
    local_e0[2] = *(int *)(D_00307DF8 + 0xf0);
    func_0012F7A0(local_11c, m1);
    func_0012F7A0(local_e0, m2);
    *edi = 2;
    func_00049660(param_1, edi[0x96]);
    {
      int obj = edi[0x96];
      puVar4 = *(int **)(obj + 4);
      local_f0[0] = puVar4[0];
      local_f0[1] = puVar4[1];
      local_f0[2] = puVar4[2];
      func_001100A0(*(int *)(obj + 4), local_f4);
    }
    func_0012F7A0(local_f0, local_f4[0]);
    func_0012E6D0(local_104, local_f0, local_11c);
    *(float *)&local_104[1] = 0.0f;
    func_0012EA60(local_104);
    fv = func_00047510(local_104[0], local_104[2]);
    local_12c[0] = *(int *)(param_1 + 0xe8);
    local_12c[2] = *(int *)(param_1 + 0xf0);
    *(float *)&local_12c[1] = 0.0f;
    func_000475E0((int)m1, local_12c, local_11c, fv, 0);
    func_001105E0(*(int *)(param_1 + 0x2c), m1, 0);
    *(float *)&edi[0x97] = 0.0f;
    puVar4 = func_0009C7A0(param_1, D_001D2DB4, 0);
    edi[0x98] = *puVar4;
    puVar4 = func_0009C7A0(param_1, D_001D4C84, 0);
    func_000A22B0(param_1 + 100, 2, puVar4[0], puVar4[1], puVar4[2], 0x3e4ccccd);
  case 2:
    ft = D_001E461C * *(float *)&edi[0x98] + *(float *)&edi[0x97];
    *(float *)&edi[0x97] = ft;
    if (ft > D_001D4EC0) {
      *edi = 3;
    }
    func_00110060(*(int *)(param_1 + 0x2c), m1);
    func_0012ED20(local_12c, m1 + 8, D_001E461C * *(float *)&edi[0x98]);
    func_0012E590(m1 + 12, local_12c);
    func_001105E0(*(int *)(param_1 + 0x2c), m1, 0);
    func_000480E0(param_1, 0);
    return;
  case 3:
    edi[1] = 10;
    *edi = 4;
    ebx = *(int *)(edi[0x1b] + 8);
    func_00106410(ebx, edi + 0x4f, local_10c);
    iVar5 = *(int *)(ebx + 0x68) * local_10c[1] + local_10c[0];
    if ((*(unsigned char *)(iVar5 + *(int *)(ebx + 0xc4)) & 7) != 3) {
      *(char *)(iVar5 + *(int *)(ebx + 0xc4)) = 7;
    }
    iVar5 = func_0013F2E9(**(int **)(param_1 + 0x1c), D_001D4EB4);
    *(int *)(param_1 + 0x134) = 0x44bb8000;
    *(int *)(param_1 + 0x130) = ebx;
    if (iVar5 == 0) {
      func_00012D60(param_1, 0x3d);
      return;
    }
    func_00012D60(param_1, 0x3e);
  }
}
