/* _func_0011EC30: the closest attempt so far, 46.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0011DF00.cpp */

void func_0011EC30(int param_1, int param_2)
{
  extern float D_001D2A2C;
  extern float D_001D2808;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int i;
  *(int *)(param_1 + 0x90) = *(int *)(param_2 + 0x28);
  *(int *)(param_1 + 0x94) = *(int *)(param_2 + 0x2c);
  *(int *)(param_1 + 0x98) = *(int *)(param_2 + 0x30);
  *(int *)(param_1 + 0x9c) = *(int *)(param_2 + 0x34);
  *(int *)(param_1 + 0x78) = *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 0x7c) = *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 0x80) = *(int *)(param_2 + 0x18);
  *(int *)(param_1 + 0x84) = *(int *)(param_2 + 0x1c);
  *(int *)(param_1 + 0x88) = *(int *)(param_2 + 0x20);
  *(int *)(param_1 + 0x8c) = *(int *)(param_2 + 0x24);
  *(int *)(param_1 + 0xdc) = *(int *)(param_2 + 0x74);
  *(int *)(param_1 + 0xe0) = *(int *)(param_2 + 0x78);
  *(int *)(param_1 + 0xe4) = *(int *)(param_2 + 0x7c);
  *(int *)(param_1 + 0xe8) = *(int *)(param_2 + 0x80);
  for (i = 0; i < 6; i++) {
    static const int ob[6][4] = {{0x0c,4,8,0x60},{0x58,0x38,0x48,0xa0},{0x5c,0x3c,0x4c,0xac},{0x60,0x40,0x50,0xb8},{0x64,0x44,0x54,0xc4},{0x70,0x68,0x6c,0xd0}};
    fVar1 = *(float *)(param_2 + ob[i][0]);
    fVar2 = *(float *)(param_2 + ob[i][1]);
    fVar4 = *(float *)(param_2 + ob[i][2]) * D_001D2A2C;
    fVar3 = fVar2 + fVar1;
    *(float *)(param_1 + ob[i][3]) = (fVar3 + fVar3) - fVar4;
    *(float *)(param_1 + ob[i][3] + 4) = fVar4 - (fVar2 * D_001D2808 + fVar1);
    *(float *)(param_1 + ob[i][3] + 8) = fVar2;
  }
  *(int *)(param_1 + 0x58) = 0;
  *(int *)(param_1 + 0x5c) = 0;
  *(char *)(param_1 + 0x54) = 1;
}
