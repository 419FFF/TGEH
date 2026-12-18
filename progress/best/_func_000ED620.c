/* _func_000ED620: the closest attempt so far, 92.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000ECF20.cpp */

void _func_000ED620(void)
{
  int _func_00120B80(...), _func_000ED3F0(...), _func_000B06B0(...), _func_0006E960(...), _func_00120BA0(...), _func_0006E8C0(...), _func_0006E860(...), _func_0006E870(...);
  char _func_0006E880(...), _func_0006E890(...);
  unsigned int _func_0013B380(...);
  extern int D_003245A4, D_003245A8, D_00313AF8, D_00313A94, D_00313B00, D_00313A70, D_003245AC;
  extern unsigned int D_003245EC;
  int iVar2;
  char cVar1;
  int v[4];
  int *p = &D_003245AC;

  v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0x3f800000;
  _func_00120B80(v, 0);
  if (D_003245A4 == 0) {
    _func_000ED3F0(0, 0, 0x44200000, 0x43f00000, p);
    iVar2 = _func_000B06B0();
    if ((*(short *)(*(int *)(iVar2 + 0x10) + 0x10 + D_00313AF8 * 0x18) == 0) &&
        (*(short *)(*(int *)(iVar2 + 0x10) + 0x10 + D_00313A94 * 0x18) == 0)) {
      if (_func_0013B380(D_00313B00) - D_003245EC <= 0x1d4c) goto LAB_skip;
    }
    D_003245A8 = 1;
  }
LAB_skip:
  _func_0006E960();
  _func_00120BA0();
  if (_func_0006E880() == 1) {
    iVar2 = D_003245A8;
    D_003245EC = _func_0013B380(D_00313B00);
    D_003245A4 = iVar2;
    if (iVar2 == 1) {
      D_00313A70 = 2;
    } else {
      _func_0006E860();
    }
  } else {
    cVar1 = _func_0006E890();
    if (cVar1 == 0 && D_003245A8 != D_003245A4)
      _func_0006E870();
  }
  _func_0006E8C0();
}
