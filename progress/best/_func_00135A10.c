/* _func_00135A10: the closest attempt so far, 97.9% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_00135260.cpp */

void _func_00135A10(P_00135A10 *param_1)
{
  extern int D_003323E8[17];
  extern int D_00332404, D_003323FC, D_003323EC, D_00332408, D_00332410, D_00332414, D_003323F0, D_0033240C, D_003323F4, D_00332418, D_003323F8;
  extern int D_00332330, D_00332324, D_003326C8, D_003326A4, D_00332430, D_003323E0;
  extern unsigned func_0014726E(void);
  extern int func_00147245(void);
  extern int __stdcall func_00157D70(int, int, int, int, int);
  struct Flags { unsigned interlaced : 1; };
  unsigned uVar1;
  int iVar2;

  memset(D_003323E8, 0, 0x44);
  D_00332404 = ((Flags *)param_1)->interlaced;
  uVar1 = func_0014726E();
  D_003323FC = 2;
  D_003323E8[0] = param_1->w;
  D_003323EC = param_1->h;
  D_00332408 = 1;
  D_00332410 = 0x100;
  iVar2 = func_00147245();
  if ((iVar2 == 3) && ((uVar1 & 0x40) != 0)) {
    D_003323E8[0] = 0x280;
    D_003323EC = 0x1e0;
    D_00332414 = 0x3c;
  }
  if (param_1->bpp == 0x10) {
    D_003323F0 = 5;
    D_0033240C = 0x2c;
  } else {
    D_003323F0 = 6;
    D_0033240C = 0x2a;
  }
  D_003323F4 = param_1->cnt;
  if (param_1->cnt < 1) {
    D_003323F4 = 1;
  }
  if (2 < param_1->cnt) {
    D_003323F4 = 2;
  }
  switch (param_1->mode) {
  case 0:
    D_00332418 = 0x80000000;
    break;
  case 2:
    D_00332418 = 2;
    break;
  default:
    D_00332418 = 1;
    break;
  }
  switch (param_1->fmt) {
  case 2:
    D_003323F8 = 0x1121;
    break;
  case 4:
    D_003323F8 = 0x1222;
    break;
  case 9:
    D_003323F8 = 0x2233;
    break;
  default:
    D_003323F8 = 0x11;
    break;
  }
  iVar2 = func_00157D70(0, 1, D_003323F0, 0, D_003323F8);
  if (iVar2 < 0) {
    D_003323F8 = 0x11;
  }
  D_00332330 = param_1->w;
  D_00332324 = param_1->h;
  D_0033232C = param_1->w;
  D_0033228C = param_1->h;
  D_003326C8 = 0;
  D_003326A4 = 0;
  D_00332430 = 0x280;
  D_003323E0 = 0x1e0;
}
