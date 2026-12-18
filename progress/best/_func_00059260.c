/* _func_00059260: the closest attempt so far, 72.3% match, by autopilot; it belongs in src/auto/text_00058610.cpp */

void func_00059260(undefined1 *param_1, undefined4 *param_2)
{
  int func_00131220(...);
  float func_000587D0(float*a,float*b);
  int func_00012070(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  longdouble lVar5;
  
  *param_1 = 1;
  *(undefined4 *)(param_1 + 0x28) = *param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_2[1];
  *(undefined4 *)(param_1 + 0x30) = param_2[2];
  fVar3 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x34) = param_2[3];
  uVar2 = param_2[8];
  *(float *)(param_1 + 4) = fVar3;
  puVar1 = (undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  fVar4 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 8) = fVar4;
  fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
  *(float *)(param_1 + 0x40) = fVar3;
  func_00131220(fVar3);
  *(undefined4 *)(param_1 + 0x40) = 0x42c80000;
  *puVar1 = 0x3f800000;
  *(undefined4 *)(param_1 + 8) = 0;
  lVar5 = (longdouble)func_000587D0((float*)(param_2 + 4), (float*)(puVar1));
  *(float *)(param_1 + 0x70) = (float)lVar5;
  lVar5 = (longdouble)func_000587D0((float*)(param_2 + 6), (float*)(puVar1));
  *(float *)(param_1 + 0x74) = (float)lVar5;
  lVar5 = (longdouble)func_00012070((float)lVar5,*(undefined4 *)(param_1 + 0x70));
  *(float *)(param_1 + 0x44) = (float)lVar5;
  *(undefined4 *)(param_1 + 0x38) = param_2[4];
  *(undefined4 *)(param_1 + 0x3c) = param_2[5];
  return;
}
