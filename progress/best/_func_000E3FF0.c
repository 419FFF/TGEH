/* _func_000E3FF0: the closest attempt so far, 75.2% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000E3EC0.cpp */

void func_000E3FF0(int param_1, int param_2)
{
  int func_00115100(...);
  extern undefined D_001DC0FC;
  int func_00115170(...);
  int func_00110060(...);
  int func_0012F2E0(...);
  extern int D_003234C0;
  float func_00131220(float);
  extern float D_001D4EB0;
  extern float D_001D27EC;
  int func_0012EE00(...);
  extern undefined D_0032282C;
  float func_00131230(float);
  extern float D_001D286C;
  extern float D_001D2868;
  extern float D_001DBF48;
  extern float D_001D54DC;
  extern undefined4 D_003234BC;
  int iVar2;
  float *pfVar6;
  float lVar8;
  float lVar9;
  float fVar1;
  int local_144;
  float local_140, local_13c, local_138;
  float local_134, local_130, local_12c;
  float local_128, local_124, local_120;
  float local_11c[3];
  Mat16 local_110;
  Mat16 local_d0;
  Mat16 local_90;
  Mat16 local_50;

  func_00115100(*(int *)(*(int *)(*(int *)(param_1 + 0xce4) + 0x18) + 0x34), &D_001DC0FC);
  func_00115170(*(int *)(*(int *)(*(int *)(param_1 + 0xce4) + 0x18) + 0x34),
                *(int *)(param_1 + 0xec4), (Mat16 *)(param_1 + 0xe40));
  iVar2 = *(int *)(param_1 + 0xba8);
  local_d0 = *(Mat16 *)(param_1 + 0xe40);
  local_90 = *(Mat16 *)(param_1 + 0xe80);
  func_00110060(*(int *)(iVar2 + 0x2c), &local_110);
  func_00110060(*(int *)(param_2 + 0x2c), &local_50);
  func_0012F2E0(&local_d0, &local_110);
  func_0012F2E0(&local_90, &local_50);
  local_140 = local_50.m[12] - local_d0.m[12];
  D_003234C0 = 0x29;
  local_13c = local_50.m[13] - local_d0.m[13];
  local_138 = local_50.m[14] - local_d0.m[14];
  lVar8 = func_00131220(local_140 * local_140 + local_138 * local_138);
  if (lVar8 < D_001D4EB0) {
    lVar8 = D_001D4EB0 / lVar8;
    local_140 = (float)(local_140 * lVar8);
    local_13c = (float)(local_13c * lVar8);
    local_138 = (float)(lVar8 * local_138);
  }
  local_134 = local_140 + local_d0.m[12];
  local_12c = local_138 + local_d0.m[14];
  local_11c[0] = 0;
  local_11c[1] = 1.0f;
  local_11c[2] = 0;
  local_130 = (local_110.m[13] + local_90.m[13]) * D_001D27EC;
  func_0012EE00(&local_128, local_11c, &local_140);
  local_144 = 0;
  if (0 < D_003234C0) {
    pfVar6 = (float *)(&D_0032282C);
    do {
      fVar1 = func_00131230(((float)local_144 * D_001D286C) / (float)D_003234C0);
      lVar8 = func_00131230(((float)local_144 * D_001D2868) / (float)D_003234C0);
      iVar2 = D_003234C0;
      if (D_003234C0 / 2 < local_144) {
        pfVar6[-1] = (float)(local_128 * lVar8 * D_001DBF48 +
                            (local_110.m[12] - local_d0.m[12]) +
                            (local_134 - local_110.m[12]) * fVar1);
        *pfVar6 = (float)(local_124 * lVar8 * D_001DBF48 +
                         (local_110.m[13] - local_d0.m[13]) +
                         (local_130 - local_110.m[13]) * fVar1);
        lVar9 = (local_110.m[14] - local_d0.m[14]) +
                (local_12c - local_110.m[14]) * fVar1;
        lVar8 = local_120 * lVar8 * D_001DBF48;
      }
      else {
        pfVar6[-1] = (float)(local_128 * lVar8 * D_001D54DC +
                            (local_90.m[12] - local_d0.m[12]) +
                            (local_134 - local_90.m[12]) * fVar1);
        *pfVar6 = (float)(local_124 * lVar8 * D_001D54DC +
                         (local_90.m[13] - local_d0.m[13]) +
                         (local_130 - local_90.m[13]) * fVar1);
        lVar9 = (local_90.m[14] - local_d0.m[14]) +
                (local_12c - local_90.m[14]) * fVar1;
        lVar8 = local_120 * lVar8 * D_001D54DC;
      }
      local_144 = local_144 + 1;
      pfVar6[1] = (float)(lVar8 + lVar9);
      pfVar6 = pfVar6 + 4;
    } while (local_144 < iVar2);
  }
  D_003234BC = 0;
}
