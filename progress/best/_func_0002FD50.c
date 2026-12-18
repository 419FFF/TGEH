/* _func_0002FD50: the closest attempt so far, 92.8% match, by autopilot; it belongs in src/auto/text_0002FAB0.cpp */

void func_0002FD50(int param_1)
{
  int func_0009C7A0(...);
  extern char D_001D3DE0;
  int func_000A22B0(...);
  int func_00115100(...);
  extern char D_001D3DD4;
  extern char D_001D3408;
  int func_00115170(...);
  extern char D_001D3DB8;
  int func_0012E6D0(...);
  extern char D_001D3D9C;
  extern char D_001D3D90;
  extern char D_001D3D84;
  int func_000A21A0(...);
  extern char D_001D3D68;
  int func_000A1D10(...);
  extern float D_001D27EC;
  extern char D_001D3D50;
  int func_0012E5F0(...);
  int func_0012ECA0(...);
  extern float D_001D31C8;
  extern char D_001D3D3C;
  extern char D_001D3D28;
  extern char D_001D3D0C;
  extern char D_001D31B8;
  extern float D_002EE7C0;
  extern float D_002EE7C4;
  extern float D_002EE7C8;
  extern char D_001D3CEC;
  extern char D_001D3CD4;
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined1 local_190 [48];
  undefined1 local_160 [16];
  undefined1 local_150 [48];
  undefined1 local_120 [16];
  undefined1 local_110 [48];
  float local_e0;
  float local_dc;
  float local_d8;
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_90 [48];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_50 [48];
  float local_20;
  float local_1c;
  float local_18;
  
  iVar2 = *(int *)(param_1 + 0x110);
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3DE0),0);
  iVar1 = param_1 + 100;
  func_000A22B0(iVar1,1,*puVar4,puVar4[1],puVar4[2],0);
  uVar5 = func_00115100(*(undefined4 *)(param_1 + 0x98),((undefined *)&D_001D3DD4));
  uVar6 = func_00115100(*(undefined4 *)(param_1 + 0x98),((undefined *)&D_001D3408));
  func_00115170(*(undefined4 *)(param_1 + 0x98),uVar5,local_d0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),uVar6,local_90);
  *(undefined4 *)(iVar2 + 0xbc) = local_a0;
  *(undefined4 *)(iVar2 + 0xc0) = local_9c;
  *(undefined4 *)(iVar2 + 0xc4) = local_98;
  *(undefined4 *)(iVar2 + 200) = local_60;
  *(undefined4 *)(iVar2 + 0xcc) = local_5c;
  *(undefined4 *)(iVar2 + 0xd0) = local_58;
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3DB8),0);
  func_000A22B0(iVar1,1,*puVar4,*puVar4,puVar4[2],0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),0,local_190);
  func_000A22B0(iVar1,1,puVar4[1],puVar4[1],puVar4[2],0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),0,local_150);
  func_0012E6D0(iVar2 + 0xec,local_120,local_160);
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3D9C),0);
  func_000A22B0(iVar1,1,*puVar4,*puVar4,puVar4[2],0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),0,local_190);
  func_000A22B0(iVar1,1,puVar4[1],puVar4[1],puVar4[2],0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),0,local_150);
  func_0012E6D0(iVar2 + 0xf8,local_120,local_160);
  uVar7 = func_00115100(*(undefined4 *)(param_1 + 0x98),((undefined *)&D_001D3D90));
  *(undefined4 *)(iVar2 + 0x1c8) = uVar7;
  uVar7 = func_00115100(*(undefined4 *)(param_1 + 0x98),((undefined *)&D_001D3D84));
  *(undefined4 *)(iVar2 + 0x1cc) = uVar7;
  cVar3 = func_000A21A0(*(undefined4 *)(iVar2 + 0x238));
  if (cVar3 != '\0') {
    iVar8 = func_0009C7A0(param_1,((undefined *)&D_001D3D68),0);
    func_000A1D10(*(undefined4 *)(iVar2 + 0x238),1,*(undefined4 *)(iVar8 + 4),
                   *(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8),0);
    func_00115170(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x238) + 0x18) + 0x34),
                   *(undefined4 *)(iVar2 + 0x1cc),local_50);
    func_00115170(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x238) + 0x18) + 0x34),
                   *(undefined4 *)(iVar2 + 0x1c8),local_110);
    *(float *)(iVar2 + 0xe0) = (local_20 + local_e0) * D_001D27EC;
    *(float *)(iVar2 + 0xe4) = (local_1c + local_dc) * D_001D27EC;
    *(float *)(iVar2 + 0xe8) = (local_18 + local_d8) * D_001D27EC;
  }
  iVar8 = func_0009C7A0(param_1,((undefined *)&D_001D3D50),0);
  func_000A22B0(iVar1,1,*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 4),
                 *(undefined4 *)(iVar8 + 8),0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),uVar5,local_190);
  func_00115170(*(undefined4 *)(param_1 + 0x98),uVar6,local_150);
  func_0012E5F0(&local_19c,local_160,local_120);
  func_0012ECA0(&local_19c,0x3f000000);
  *(undefined4 *)(iVar2 + 0xd4) = local_19c;
  *(undefined4 *)(iVar2 + 0xd8) = local_198;
  *(undefined4 *)(iVar2 + 0xdc) = local_194;
  *(float *)(iVar2 + 0xdc) = *(float *)(iVar2 + 0xdc) + D_001D31C8;
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3D3C),0);
  func_000A22B0(iVar1,1,*puVar4,*puVar4,puVar4[2],0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),uVar5,local_d0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),uVar6,local_90);
  func_0012E5F0(iVar2 + 0x104,&local_a0,&local_60);
  func_0012ECA0(iVar2 + 0x104,0x3f000000);
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3D28),0);
  func_000A22B0(iVar1,1,*puVar4,*puVar4,puVar4[2],0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),0,local_190);
  func_000A22B0(iVar1,1,puVar4[1],puVar4[1],puVar4[2],0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),0,local_150);
  func_0012E6D0(iVar2 + 0x110,local_120,local_160);
  iVar8 = func_0009C7A0(param_1,((undefined *)&D_001D3D0C),0);
  if (iVar8 != 0) {
    func_000A22B0(iVar1,1,*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 4),
                   *(undefined4 *)(iVar8 + 8),0);
    uVar5 = func_00115100(*(undefined4 *)(param_1 + 0x98),((undefined *)&D_001D31B8));
    func_00115170(*(undefined4 *)(param_1 + 0x98),uVar5,local_110);
    D_002EE7C0 = local_e0;
    D_002EE7C4 = local_dc;
    D_002EE7C8 = local_d8;
  }
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3CEC),0);
  func_000A22B0(iVar1,1,*puVar4,*puVar4,puVar4[2],0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),0,local_190);
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3CD4),0);
  func_000A22B0(iVar1,1,*puVar4,*puVar4,puVar4[2],0);
  func_00115170(*(undefined4 *)(param_1 + 0x98),0,local_150);
  func_0012E6D0(iVar2 + 0x164,local_120,local_160);
  return;
}
