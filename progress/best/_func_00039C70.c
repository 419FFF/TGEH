/* _func_00039C70: the closest attempt so far, 86.9% match, by autopilot; it belongs in src/auto/text_000397C0.cpp */

void func_00039C70(int param_1, int param_2)
{
  extern float *func_0009C7A0(int, void *, int);
  extern undefined D_001D3550;
  int func_000A22B0(...);
  extern char D_001D3314;
  extern void func_00110060(int, void *);
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined1 local_50 [48];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  puVar2 = (undefined4 *)func_0009C7A0((int)(param_1), (void *)(((undefined *)&D_001D3550)), (int)(0));
  func_000A22B0(param_1 + 100,1,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
  *(undefined4 *)(param_2 + 0x318) = 0;
  *(undefined4 *)(param_2 + 0x31c) = 0x3e99999a;
  pfVar3 = (float *)func_0009C7A0((int)(param_1), (void *)(((undefined *)&D_001D3314)), (int)(0));
  fVar1 = *pfVar3;
  *(float *)(param_2 + 0x310) = fVar1;
  *(float *)(param_2 + 0x314) = -(fVar1 / *(float *)(param_2 + 0x31c));
  func_00110060((int)(*(undefined4 *)(param_1 + 0x2c)), (void *)(local_50));
  *(undefined4 *)(param_2 + 800) = local_20;
  *(undefined4 *)(param_2 + 0x324) = local_1c;
  *(undefined4 *)(param_2 + 0x328) = local_18;
  *(undefined4 *)(param_2 + 0x9c) = 0;
  return;
}
