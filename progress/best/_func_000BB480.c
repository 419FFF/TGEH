/* _func_000BB480: the closest attempt so far, 81.7% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000BB020.cpp */

void func_000BB480(int param_1)
{
  extern undefined D_0031444C;
  int func_0012E6D0(...);
  extern undefined D_00314450;
  extern float D_001D333C;
  extern float D_001D7FA4;
  extern char D_00314370;
  int func_00110060(...),func_0012F120(...),func_0012FE20(float *, float, float, float);
  extern undefined D_0031445C;
  int func_000473B0(...);
  int func_00110140(...);
  extern undefined D_00314448;
  int func_0012F2E0(...);
  int func_0010FF70(...);
  extern undefined D_00314464;
  extern undefined D_00314468;
  extern undefined D_00314474;
  extern undefined D_00314460;
  float *pfVar1;
  float fVar2;
  int *out;
  float pos[3];
  __declspec(align(16)) float local_a0[16];
  float local_60[4];
  __declspec(align(16)) float local_50[16];
  
  param_1 = param_1 * 0x1f0;
  func_00110060(*(undefined4 *)(*(int *)(((undefined *)&D_0031444C) + param_1) + 0x2c),local_a0);
  func_0012E6D0(local_60,local_a0+12,((undefined *)&D_00314450) + param_1);
  out=(int *)((char *)&D_00314450+param_1);
  out[1]=((int *)local_a0)[13];
  out[0]=((int *)local_a0)[12];
  out[2]=((int *)local_a0)[14];
  fVar2 = *(float *)(((undefined *)&D_00314370) + param_1) * D_001D333C;
  if (D_001D7FA4 < fVar2) {
    fVar2 = D_001D7FA4;
  }
  pfVar1 = (float *)(((undefined *)&D_0031445C) + param_1);
  *pfVar1 = fVar2 + *pfVar1;
  func_000473B0(pfVar1);
  func_00110140(*(undefined4 *)(((undefined *)&D_00314448) + param_1),pos);
  func_0012F120(local_a0);
  local_a0[12] = -(double)pos[0];
  local_a0[13] = -(double)pos[1];
  local_a0[14] = -(double)pos[2];
  func_0012F120(local_50);
  func_0012FE20(local_50,*pfVar1,0,0);
  func_0012F2E0(local_a0,local_50);
  local_a0[12] = (double)local_a0[12] + pos[0];
  local_a0[13] = (double)local_a0[13] + pos[1];
  local_a0[14] = (double)local_a0[14] + pos[2];
  func_0010FF70(*(undefined4 *)(((undefined *)&D_00314448) + param_1),local_a0);
  func_00110060(*(undefined4 *)(*(int *)(((undefined *)&D_00314464) + param_1) + 0x2c),local_a0);
  func_0012E6D0(local_60,&local_a0[12],((undefined *)&D_00314468) + param_1);
  out=(int *)((char *)&D_00314468+param_1);
  out[1]=((int *)local_a0)[13];
  out[0]=((int *)local_a0)[12];
  out[2]=((int *)local_a0)[14];
  fVar2 = *(float *)(((undefined *)&D_00314370) + param_1) * D_001D333C;
  if (D_001D7FA4 < fVar2) {
    fVar2 = D_001D7FA4;
  }
  pfVar1 = (float *)(((undefined *)&D_00314474) + param_1);
  *pfVar1 = fVar2 + *pfVar1;
  func_000473B0(pfVar1);
  func_00110140(*(undefined4 *)(((undefined *)&D_00314460) + param_1),&pos[0]);
  func_0012F120(local_a0);
  local_a0[12] = -(double)pos[0];
  local_a0[13] = -(double)pos[1];
  local_a0[14] = -(double)pos[2];
  func_0012F120(local_50);
  func_0012FE20(local_50,*pfVar1,0,0);
  func_0012F2E0(local_a0,local_50);
  local_a0[12] = (double)local_a0[12] + pos[0];
  local_a0[13] = (double)local_a0[13] + pos[1];
  local_a0[14] = (double)local_a0[14] + pos[2];
  func_0010FF70(*(undefined4 *)(((undefined *)&D_00314460) + param_1),local_a0);
  return;
}
