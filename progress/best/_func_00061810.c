/* _func_00061810: the closest attempt so far, 52.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00061810.cpp */

void _func_00061810(void)
{
  int func_00060980(...); int func_00060AA0(...);
  extern int D_00307D08, D_00313AC4, D_00313A90, D_00313B34, D_00313AD0, D_00313B60, D_00313A6C, D_00307DF8;
  extern float D_001D4F80, D_001D386C, D_001D27B8, D_001D2BF4, D_001D2B60;
  extern float D_002EF408, D_002EF40C, D_002EF410, D_002EF414, D_002EF418;
  int func_00110060(...); int func_0012F120(...); int func_0012FE20(...); int func_0012F610(...); int func_00130DD0(...);
  int func_001105E0(...); int func_0012F0F0(...); int func_00110420(...); int func_00110480(...); int func_00110000(...); int func_000F8FA0(...);
  float fVar1, fVar2, local_6c, local_68;
  int iVar3;
  struct { unsigned int v[3]; } local_5c;
  struct { __declspec(align(16)) float m[12]; float l[4]; } L;

  func_00060980();
  func_00060AA0();
  local_68 = (float)-(long double)*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AC4 * 0x18);
  fVar1 = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313A90 * 0x18);
  if (((long double)D_001D4F80 < (long double)local_68) && ((long double)local_68 < (long double)D_001D386C)) local_68 = 0.0f;
  if (((long double)D_001D4F80 < (long double)fVar1) && ((long double)fVar1 < (long double)D_001D386C)) fVar1 = D_001D27B8;
  local_68 = (float)((long double)local_68 * D_001D2BF4);
  fVar1 = (float)((long double)fVar1 * D_001D2BF4);
  local_6c = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
  fVar2 = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
  if (((long double)D_001D4F80 < (long double)local_6c) && ((long double)local_6c < (long double)D_001D386C)) local_6c = 0.0f;
  if (((long double)D_001D4F80 < (long double)fVar2) && ((long double)fVar2 < (long double)D_001D386C)) fVar2 = D_001D27B8;
  local_6c = (float)((long double)local_6c * D_001D2B60);
  fVar2 = (float)((long double)fVar2 * D_001D2B60);
  func_00110060(D_00313B60, &L.m[0]);
  D_002EF408 = (float)((long double)D_002EF408 + local_68);
  D_002EF40C = (float)((long double)D_002EF40C + fVar1);
  D_002EF410 = (float)((long double)L.m[3] * local_6c + D_002EF410 + (long double)L.m[7] * fVar2);
  D_002EF414 = (float)((long double)L.m[4] * local_6c + D_002EF414 + (long double)L.m[8] * fVar2);
  D_002EF418 = (float)((long double)L.m[5] * local_6c + D_002EF418 + (long double)L.m[9] * fVar2);
  func_0012F120(&L.m[0]);
  func_0012FE20(&L.m[0], 0, D_002EF40C, 0);
  local_5c.v[0] = 0xbf800000; local_5c.v[1] = 0; local_5c.v[2] = 0;
  func_0012F610(&local_5c, &L.m[0]);
  func_00130DD0(&L.m[0], &L.m[0], &local_5c, D_002EF408);
  func_00130DD0(&L.m[0], &L.m[0], &local_5c, D_002EF408);
  func_00130DD0(&L.m[0], &L.m[0], &local_5c, D_002EF408);
  L.l[0] = D_002EF410; L.l[1] = D_002EF414; L.l[2] = D_002EF418;
  func_001105E0(D_00313B60, &L.m[0], 1);
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A6C * 0x18) != 0) {
    func_0012F0F0(&L.m[0]);
    iVar3 = *(int *)(D_00307DF8 + 0x2c);
    if (*(int *)(iVar3 + 0x2c) != 0) func_00110420(iVar3, **(int **)(iVar3 + 0x2c));
    func_00110480(**(int **)(D_00313B60 + 0x2c), *(int *)(D_00307DF8 + 0x2c), 8);
    func_001105E0(*(int *)(D_00307DF8 + 0x2c), &L.m[0], 1);
    func_00110000(*(int *)(D_00307DF8 + 0x2c));
    func_000F8FA0(D_00307DF8);
  }
}
