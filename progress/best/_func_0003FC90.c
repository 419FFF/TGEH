/* _func_0003FC90: the closest attempt so far, 98.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0003F990.cpp */

void _func_0003FC90(int key, char *self)
{
  extern int D_00307CFC, D_00307D00, D_003080B0;
  extern int D_001D42F8, D_001D42FC, D_001D42F0;
  extern short D_001D4300, D_001D42F4;
  extern char D_001D4A80, D_001D4A74, D_001D4A68, D_001D4A5C, D_001D4A50, D_001D4A44, D_001D4A38, D_001D4A2C, D_001D4A20, D_001D4A14, D_001D4A08, D_001D49FC, D_001D49F0, D_001D49E4, D_001D49D8, D_001D49D0, D_001D49C4, D_001D49B8, D_001D49AC, D_001D49A0, D_001D498C, D_001D4980, D_001D4974, D_001D4968, D_001D4958, D_001D494C, D_001D493C, D_001D492C, D_001D491C, D_001D490C, D_001D4904, D_001D48FC, D_001D48F4, D_001D48E4, D_001D48D8, D_001D48C8, D_001D48C0;
  extern int _func_000A1BB0(int, const char *);
  extern void _func_00131990(const char *);
  char name[64];
  char path[128];
  if (key == D_003080B0) {
    *(int *)name = D_001D42F8;
    *(int *)(name + 4) = D_001D42FC;
    *(short *)(name + 8) = D_001D4300;
  } else if (key == D_00307D00) {
    *(int *)name = D_001D42F0;
    *(short *)(name + 4) = D_001D42F4;
  } else {
    *(int *)name = 0x746f64;
  }
  strcpy(path, "models/");
  strcat(path, name);
  strcat(path, "/");
  _func_00131990(path);
  *(int *)(self + 0x238) = _func_000A1BB0(key, &D_001D4A80);
  *(int *)(self + 0x23c) = _func_000A1BB0(key, &D_001D4A74);
  *(int *)(self + 0x240) = _func_000A1BB0(key, &D_001D4A68);
  if (key == D_00307CFC) {
    *(int *)(self + 0x244) = _func_000A1BB0(key, &D_001D4A5C);
    *(int *)(self + 0x250) = _func_000A1BB0(key, &D_001D4A50);
    *(int *)(self + 0x254) = _func_000A1BB0(key, &D_001D4A44);
    *(int *)(self + 0x258) = _func_000A1BB0(key, &D_001D4A38);
    *(int *)(self + 0x24c) = _func_000A1BB0(key, &D_001D4A2C);
    *(int *)(self + 0x248) = _func_000A1BB0(key, &D_001D4A20);
  }
  *(int *)(self + 0x25c) = _func_000A1BB0(key, &D_001D4A14);
  *(int *)(self + 0x260) = _func_000A1BB0(key, &D_001D4A08);
  *(int *)(self + 0x264) = _func_000A1BB0(key, &D_001D49FC);
  *(int *)(self + 0x268) = _func_000A1BB0(key, &D_001D49F0);
  *(int *)(self + 0x26c) = _func_000A1BB0(key, &D_001D49E4);
  *(int *)(self + 0x270) = _func_000A1BB0(key, &D_001D49D8);
  *(int *)(self + 0x2b0) = _func_000A1BB0(key, &D_001D49D0);
  *(int *)(self + 0x2b4) = _func_000A1BB0(key, &D_001D49C4);
  *(int *)(self + 0x2b8) = _func_000A1BB0(key, &D_001D49B8);
  *(int *)(self + 0x2bc) = _func_000A1BB0(key, &D_001D49AC);
  *(int *)(self + 0x2c0) = _func_000A1BB0(key, &D_001D49A0);
  *(int *)(self + 0x2c4) = _func_000A1BB0(key, &D_001D498C);
  *(int *)(self + 0x2c8) = _func_000A1BB0(key, &D_001D4980);
  *(int *)(self + 0x2cc) = _func_000A1BB0(key, &D_001D4974);
  *(int *)(self + 0x2d0) = _func_000A1BB0(key, &D_001D4968);
  *(int *)(self + 0x2d4) = _func_000A1BB0(key, &D_001D4958);
  *(int *)(self + 0x2d8) = _func_000A1BB0(key, &D_001D494C);
  *(int *)(self + 0x2dc) = _func_000A1BB0(key, &D_001D493C);
  *(int *)(self + 0x274) = _func_000A1BB0(key, &D_001D492C);
  *(int *)(self + 0x278) = _func_000A1BB0(key, &D_001D491C);
  *(int *)(self + 0x27c) = _func_000A1BB0(key, &D_001D490C);
  *(int *)(self + 0x280) = _func_000A1BB0(key, &D_001D4904);
  *(int *)(self + 0x284) = _func_000A1BB0(key, &D_001D48FC);
  *(int *)(self + 0x288) = _func_000A1BB0(key, &D_001D48F4);
  *(int *)(self + 0x28c) = _func_000A1BB0(key, &D_001D48E4);
  *(int *)(self + 0x290) = _func_000A1BB0(key, &D_001D48D8);
  if (key == D_00307CFC) {
    *(int *)(self + 0x294) = _func_000A1BB0(key, &D_001D48C8);
    *(int *)(self + 0x29c) = _func_000A1BB0(key, &D_001D48C0);
  }
}
