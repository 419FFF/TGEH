/* _func_001016A0: the closest attempt so far, 79.4% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00100A60.cpp */

void _func_001016A0(void)
{
  extern unsigned int _D_00313B54, _D_00313B6C;
  extern int _D_00324D6C, _D_001E46C0, _D_00307DF8, _D_002EED18, _D_00313B60, _D_003080AC;
  extern short _D_00313A78, _D_00313A7A, _D_00313A7C;
  extern float _D_001D29E0;
  void _func_00102090(unsigned char);
  void _func_001019C0(int);
  void _func_001007F0(void);
  void _func_00100BC0(float);
  void _func_00100BE0(float);
  void _func_00100C10(float);
  void _func_00068340(unsigned char);
  void _func_00100770(int);
  void _func_00100750(int);
  void _func_00100790(int);
  void _func_001007D0(unsigned char);
  void _func_00100A60(int);
  void _func_00101360(void);
  void _func_00104AB0(void);
  unsigned char m;
  _D_00324D6C = 0;
  m = 0xff;
  if (_D_00313B54 >= 3 && _D_00313B54 <= 8)
    m = (unsigned char)(1 << (_D_00313B54 - 3));
  _func_00102090(m);
  _func_001019C0(_D_001E46C0);
  _func_001007F0();
  _func_00100BC0((float)((longdouble)_D_00313A78 * _D_001D29E0));
  _func_00100BE0((float)((longdouble)_D_00313A7A * _D_001D29E0));
  _func_00100C10((float)((longdouble)_D_00313A7C * _D_001D29E0));
  _func_00068340(_D_00313B54 == 4 || _D_00313B54 == 6 || _D_00313B54 == 7 || _D_00313B54 == 3);
  _func_00100770(_D_00307DF8);
  _func_00100750(_D_002EED18);
  _func_00100790(_D_00313B60);
  _func_001007D0(_D_003080AC != 0);
  if (_D_00313B6C == 0) _func_00100A60(1);
  if (_D_00313B6C == 1) _func_00100A60(2);
  if (_D_00313B6C == 2) _func_00100A60(4);
  if (_D_00313B6C == 3) _func_00100A60(1);
  if (_D_00313B6C == 4) _func_00100A60(1);
  _func_00101360();
  _func_00104AB0();
}
