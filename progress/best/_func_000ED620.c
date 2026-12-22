/* _func_000ED620: the closest attempt so far, 93.4% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_000ED300.cpp */

void _func_000ED620(void)
{
  int _func_00120B80(...), _func_000B06B0(...), _func_0006E960(...), _func_00120BA0(...), _func_0006E8C0(...), _func_0006E860(...), _func_0006E870(...);
  char _func_0006E880(...), _func_0006E890(...);
  unsigned int _func_0013B380(...);
  extern int D_003245A4, D_003245A8, D_00313AF8, D_00313A94, D_00313B00, D_00313A70, D_003245AC;
  extern unsigned int D_003245EC;
  int iVar2;
  float color[4];

  color[0] = 0.0f;
  color[1] = 0.0f;
  color[2] = 0.0f;
  color[3] = 1.0f;
  _func_00120B80(color, 0);
  if (D_003245A4 == 0) {
    func_000ED3F0(0.0f, 0.0f, 640.0f, 480.0f, &D_003245AC);
    iVar2 = _func_000B06B0();
    if (*(short *)(*(int *)(iVar2 + 0x10) + 0x10 + D_00313AF8 * 0x18) != 0 ||
        *(short *)(*(int *)(iVar2 + 0x10) + 0x10 + D_00313A94 * 0x18) != 0 ||
        _func_0013B380(D_00313B00) - D_003245EC > 0x1d4c)
      D_003245A8 = 1;
  }
  _func_0006E960();
  _func_00120BA0();
  if (_func_0006E880() == 1) {
    iVar2 = D_003245A8;
    D_003245EC = _func_0013B380(D_00313B00);
    D_003245A4 = iVar2;
    if (iVar2 == 1)
      D_00313A70 = 2;
    else
      _func_0006E860();
  } else if (_func_0006E890() == 0 && D_003245A8 != D_003245A4) {
    _func_0006E870();
  }
  _func_0006E8C0();
}
