/* _func_000194C0: the closest attempt so far, 99.6% match, by autopilot; it belongs in src/auto/text_000188E0.cpp */

void func_000194C0(int param_1)
{
  int func_00110300(int, void *, int);
  extern char D_001D2D40;
  extern char D_001D2D34;
  extern char D_001D2D28;
  extern char D_001D2D20;
  int *func_0009C7A0(...);
  extern char D_001D2D14;
  extern char D_001D2D08;
  extern float D_001D28E4;
  extern char D_001D2CFC;
  extern char D_001D2CF0;
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  
  *(undefined4 *)(param_1 + 0x120) = 0;
  uVar2 = func_00110300((int)(*(undefined4 *)(param_1 + 0x2c)), (void *)(((undefined *)&D_001D2D40)), (int)(0x18));
  *(undefined4 *)(param_1 + 0x110) = uVar2;
  uVar2 = func_00110300((int)(*(undefined4 *)(param_1 + 0x2c)), (void *)(((undefined *)&D_001D2D34)), (int)(0x18));
  *(undefined4 *)(param_1 + 0x114) = uVar2;
  uVar2 = func_00110300((int)(*(undefined4 *)(param_1 + 0x2c)), (void *)(((undefined *)&D_001D2D28)), (int)(0x18));
  *(undefined4 *)(param_1 + 0x118) = uVar2;
  uVar2 = func_00110300((int)(*(undefined4 *)(param_1 + 0x2c)), (void *)(((undefined *)&D_001D2D20)), (int)(0x18));
  *(undefined4 *)(param_1 + 0x11c) = uVar2;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D2D14),0);
  *(undefined4 *)(param_1 + 300) = *puVar3;
  pfVar4 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D2D08),0);
  *(float *)(param_1 + 0x130) = *pfVar4 * D_001D28E4;
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D2CFC),0);
  *(undefined4 *)(param_1 + 0x134) = *puVar3;
  pfVar4 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D2CF0),0);
  fVar1 = *pfVar4 * D_001D28E4;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined1 *)(param_1 + 0x150) = 1;
  *(float *)(param_1 + 0x138) = fVar1;
  return;
}
