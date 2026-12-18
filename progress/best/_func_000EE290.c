/* _func_000EE290: the closest attempt so far, 99.9% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000EDF00.cpp */

void __fastcall func_000EE290(char param_1)
{
  extern int D_00324638,D_0032463C,D_003246D0;
  int func_0009D280(...); int func_00110480(...); int func_0012F120(...); int func_0012FE20(...); int func_001105E0(...); int func_00110000(...);
  int func_0009D3E0(...);
  int func_00110420(...);
  int func_0012E650(...);
  int func_0012F250(...);
  int func_0012E590(...);
  __declspec(align(16)) unsigned char frame[208];
  unsigned *v=(unsigned*)(frame+4);
  void *local_d0=frame+16, *local_90=frame+80, *local_50=frame+144, *local_20=frame+192;
  float *local_60=(float*)(frame+128);
  
  if (param_1 == '\0') {
    func_0009D3E0(D_00324638);
    func_0009D3E0(D_0032463C);
    func_00110420(D_003246D0,*(undefined4 *)(D_00324638 + 0x2c));
    func_00110420(D_003246D0,*(undefined4 *)(D_0032463C + 0x2c));
    func_0009D3E0(*(undefined4 *)(((undefined *)&D_00324620) + D_003246F4 * 4));
    func_0009D3E0(*(undefined4 *)(((undefined *)&D_00324620) + D_003246E8 * 4));
    func_00110420(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246F4 * 4) + 0x2c));
    func_00110420(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246E8 * 4) + 0x2c));
    return;
  }
  v[0] = 0;
  v[1] = 0x437a0000;
  v[2] = 0;
  func_0012F120(local_90);
  func_0012E650(local_60,&v[0]);
  if ((unsigned)D_003246CC > 0) { D_003246F4=D_003246CC-1; } else { D_003246F4=5; }
  if ((unsigned)D_003246CC < 5) {
    D_003246E8 = D_003246CC + 1;
  }
  else {
    D_003246E8 = 0;
  }
  func_0009D280(*(undefined4 *)(((undefined *)&D_00324620) + D_003246CC * 4));
  func_00110480(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246F4 * 4) + 0x2c),8);
  func_00110480(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246CC * 4) + 0x2c),8);
  func_00110480(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246E8 * 4) + 0x2c),8);
  func_0012F120(local_d0);
  if (D_003246CC == 6) {
    func_0012FE20(local_d0,0x3fc90fd0,0,0);
  }
  else {
    func_0012FE20(local_d0,0xbfc90fd0,0,0);
    local_60[1] = (float)-(double)local_60[1];
  }
  func_0012F250(local_50,local_90,local_d0);
  func_0012E590(local_20,&v[0]);
  func_001105E0(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246CC * 4) + 0x2c),local_50,0);
  func_0012FE20(local_d0,0,0x40060a8b,0);
  func_001105E0(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246F4 * 4) + 0x2c),local_d0,0);
  func_0012FE20(local_d0,0,0xc0060a8b,0);
  func_001105E0(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246E8 * 4) + 0x2c),local_d0,0);
  func_00110000(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246F4 * 4) + 0x2c));
  func_00110000(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246CC * 4) + 0x2c));
  func_00110000(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246E8 * 4) + 0x2c));
  return;
}
