/* _func_00109730: the closest attempt so far, 56.3% match, by autopilot; it belongs in src/auto/text_001095A0.cpp */

void func_00109730(void)
{
  void func_00136510(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
  int func_0011BDD0(u16* p1, int val);
  extern u16 D_003252C0;
  void func_00133F30(int* p);
  void func_0011E4A0(unsigned int a, unsigned int b, unsigned int c, unsigned int d, void* e, unsigned int f, unsigned int g, unsigned int h);
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_6c = 0;
  local_68 = 0;
  local_74 = 0x3f800000;
  local_70 = 0x3f800000;
  local_64 = 0x3f800000;
  local_60 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  func_00136510((unsigned int)(0xbf800000), (unsigned int)(0x3f800000), (unsigned int)(0xbf800000), (unsigned int)(0x3f800000));
  local_54 = 1;
  local_50 = 0;
  local_4c = func_0011BDD0((u16*)(D_003252C0), (int)(0));
  local_3c = 3;
  local_2c = 1;
  local_28 = 0;
  local_24 = 0;
  local_c = 6;
  local_10 = 0;
  local_8 = 2;
  func_00133F30((int*)(&local_54));
  func_0011E4A0((unsigned int)(0x42800000), (unsigned int)(0xc1800000), (unsigned int)(0x44100000), (unsigned int)(0x43f80000), (void*)(&local_6c), (unsigned int)(&local_74), (unsigned int)(&local_64), (unsigned int)(0x3f800000));
  *(short *)(D_003252C0 + 0x2a) = *(short *)(D_003252C0 + 0x2a) + -1;
  return;
}
