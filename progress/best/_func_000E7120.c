/* _func_000E7120: the closest attempt so far, 87.6% match, by autopilot; it belongs in src/auto/text_000E7120.cpp */

void func_000E7120(void)
{
  extern char D_00323504;
  int func_0013E469(...);
  extern char D_001DC494;
  int func_0009CBE0(...);
  void func_00110060(int, void*);
  extern char D_001DC484;
  int func_0009D3E0(...);
  int func_00110330(...);
  extern int D_00323AA0;
  extern char D_001DC474;
  extern int D_00323AA4;
  extern int D_00323AA8;
  extern int D_00323AF0;
  extern unsigned int D_00323AF4;
  extern char D_00323AB0;
  extern char D_001DC460;
  extern float D_00323AF8;
  extern float D_00323AE4;
  extern int D_00323B04;
  int func_0009C590(...);
  extern char D_001DC450;
  extern char D_00323B10;
  extern S7300 D_00323500[];
  int func_000E7E40(...);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int local_154;
  undefined1 local_150 [52];
  float local_11c;
  undefined1 local_110 [268];
  
  iVar2 = 1;
  puVar3 = (undefined4 *)((undefined *)&D_00323504);
  local_154 = 0xf;
  do {
    func_0013E469(local_110,((undefined *)&D_001DC494),iVar2);
    iVar1 = func_0009CBE0(local_110);
    puVar3[-1] = iVar1;
    *puVar3 = 1;
    puVar3[1] = 0;
    puVar3[0x13] = 0;
    puVar3[0x14] = 0;
    func_00110060((int)(*(undefined4 *)(iVar1 + 0x2c)), (void*)(puVar3 + 3));
    func_0013E469(local_110,((undefined *)&D_001DC484),iVar2);
    iVar1 = func_0009CBE0(local_110);
    func_00110060((int)(*(undefined4 *)(iVar1 + 0x2c)), (void*)(local_150));
    puVar3[0x15] = (float)puVar3[0x10] - local_11c;
    func_0009D3E0(iVar1);
    func_00110330(*(undefined4 *)(iVar1 + 0x2c),0);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x18;
    local_154 = local_154 + -1;
  } while (local_154 != 0);
  D_00323AA0 = func_0009CBE0(((undefined *)&D_001DC474));
  D_00323AA4 = 4;
  D_00323AA8 = 0;
  D_00323AF0 = 0;
  D_00323AF4 = 0xc3480000;
  func_00110060((int)(*(undefined4 *)(D_00323AA0 + 0x2c)), (void*)(((undefined *)&D_00323AB0)));
  iVar2 = func_0009CBE0(((undefined *)&D_001DC460));
  func_00110060((int)(*(undefined4 *)(iVar2 + 0x2c)), (void*)(local_150));
  D_00323AF8 = D_00323AE4 - local_11c;
  func_00110330(*(undefined4 *)(iVar2 + 0x2c),0);
  D_00323B04 = func_0009C590(((undefined *)&D_001DC450));
  func_00110060((int)(*(undefined4 *)(D_00323B04 + 0x2c)), (void*)(((undefined *)&D_00323B10)));
  puVar4 = ((undefined *)&D_00323500);
  do {
    func_000E7E40(puVar4);
    puVar4 = puVar4 + 0x60;
  } while ((int)puVar4 < 0x3d48);
  func_000E7E40(((undefined *)&D_00323AA0));
  return;
}
