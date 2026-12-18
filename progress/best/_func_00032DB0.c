/* _func_00032DB0: the closest attempt so far, 68.2% match, by autopilot; it belongs in src/auto/text_000326E0.cpp */

void func_00032DB0(int param_1, int param_2)
{
  extern float D_001D27B8;
  extern unsigned char __cdecl func_000A21A0(int);
  extern int __cdecl func_0009C7A0(int,void*,int);
  extern unsigned char D_001D3D68;
  extern void __cdecl func_000A1D10(int,int,int,int,int,int);
  extern void __cdecl func_00115170(int,int,void*);
  extern float D_001D27EC;
  extern void __cdecl func_000A1F10(int,float);
  extern unsigned D_001D3DE0;
  extern void __cdecl func_000A22B0(int,int,int,int,int,unsigned int);
  void func_00011CB0(int *, int *);
  extern void __cdecl func_00110060(int,void*);
  extern int D_00307D0C;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 local_90 [48];
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_50 [48];
  float local_20;
  float local_1c;
  float local_18;
  
  if (*(float *)(param_2 + 0xe4) == D_001D27B8) {
    cVar7 = func_000A21A0((int)(*(undefined4 *)(param_2 + 0x238)));
    if (cVar7 != '\0') {
      uVar1 = *(undefined2 *)(param_1 + 0x88);
      uVar2 = *(undefined2 *)(param_1 + 0x8e);
      uVar3 = *(undefined2 *)(param_1 + 0x8a);
      uVar5 = *(undefined4 *)(param_1 + 0x84);
      uVar4 = *(ushort *)(param_1 + 0x8c);
      uVar6 = *(undefined4 *)(param_1 + 0x90);
      iVar8 = func_0009C7A0((int)(param_1), (void*)(((undefined *)&D_001D3D68)), (int)(0));
      func_000A1D10((int)(*(undefined4 *)(param_2 + 0x238)), (int)(1), (int)(*(undefined4 *)(iVar8 + 4)), (int)(*(undefined4 *)(iVar8 + 4)), (int)(*(undefined4 *)(iVar8 + 8)), (int)(0));
      func_00115170((int)(*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x238) + 0x18) + 0x34)), (int)(*(undefined4 *)(param_2 + 0x1cc)), (void*)(local_90));
      func_00115170((int)(*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x238) + 0x18) + 0x34)), (int)(*(undefined4 *)(param_2 + 0x1c8)), (void*)(local_50));
      *(float *)(param_2 + 0xe0) = (local_60 + local_20) * D_001D27EC;
      *(float *)(param_2 + 0xe4) = (local_5c + local_1c) * D_001D27EC;
      *(float *)(param_2 + 0xe8) = (local_58 + local_18) * D_001D27EC;
      func_000A1D10((int)(uVar5), (int)(uVar2), (int)(uVar1), (int)(uVar3), (int)(uVar6), (int)(0));
      func_000A1F10((int)(uVar5), (float)uVar4);
    }
  }
  puVar9 = (undefined4 *)func_0009C7A0((int)(param_1), (void*)(((undefined *)&D_001D3DE0)), (int)(0));
  func_000A22B0((int)(param_1 + 100), (int)(2), (int)(*puVar9), (int)(puVar9[1]), (int)(puVar9[2]), (unsigned int)(0x3f000000));
  func_00011CB0((int *)(param_2 + 0x310), (int *)(param_2 + 0x410));
  func_00011CB0((int *)(param_2 + 0x10), (int *)(param_2 + 0x410));
  *(undefined4 *)(param_2 + 0x350) = 0;
  *(undefined4 *)(param_2 + 0x354) = 0;
  func_00110060((int)(D_00307D0C), (void*)(param_2 + 0x3c0));
  return;
}
