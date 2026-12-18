/* _func_000EDBC0: the closest attempt so far, 18.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000ECF20.cpp */

void _func_000EDBC0(float param_1, float param_2, float param_3, float param_4, char param_5)
{
  extern float D_00324640, D_001D27B0, D_001D27EC, D_003246E0, D_001D31C8;
  extern char D_001E59B8, D_001E59B0, D_001E59A8, D_00324670;
  extern int D_001E59A4, D_003246F8;
  int _func_0011BDD0(...), _func_00133F30(...), _func_0011E4A0(...);
  int unaff_EDI = 0;
  int local_64[3];
  float local_58;
  int l54, l50, l4c, l3c, l2c, l28, l24, l10, l0c, l08;
  float fVar1;
  int iVar2;

  if (D_00324640 < D_001D27B0 || (l54 = 1, param_5 != 0))
    l54 = 2;
  iVar2 = unaff_EDI * 0x14;
  l50 = l54;
  l4c = _func_0011BDD0(**(int **)(&D_001E59B8 + iVar2), 0);
  l3c = 3; l2c = 4; l28 = 5; l24 = 0; l0c = 6; l10 = 0; l08 = 2;
  _func_00133F30(&l54);
  local_64[0] = 0x3f800000; local_64[1] = 0x3f800000; local_64[2] = 0x3f800000;
  local_58 = D_00324640;
  if (param_5 != 0)
    local_58 = D_00324640 * D_001D27EC;
  if (D_001E59A4 == unaff_EDI || (D_003246F8 > -1 && (&D_00324670)[D_003246F8 * 5] == unaff_EDI)) {
    fVar1 = D_003246E0 * D_001D31C8;
    param_1 = param_1 - fVar1;
    param_3 = param_3 + fVar1;
    param_2 = param_2 - fVar1;
    param_4 = fVar1 + param_4;
  }
  _func_0011E4A0(param_1, param_2, param_3, param_4, &D_001E59A8 + iVar2, &D_001E59B0 + iVar2, local_64, 0x3f800000);
  *(short *)(**(int **)(&D_001E59B8 + iVar2) + 0x2a) -= 1;
}
