/* _func_0007BC40: the closest attempt so far, 87.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0007ADC0.cpp */

void func_0007BC40(void)
{
  extern int D_002FA71C;
  extern int D_002FA900;
  extern int D_002FA718;
  int func_0011BF40(...);
  extern char D_001D663C;
  extern int D_002FA720;
  int func_0011BDD0(...);
  extern int D_002FA8D0, D_002FA8D4, D_002FA8A8, D_002FA8AC, D_002FA8D8, D_002FA8F0, D_002FA8EC, D_002FA8F4, D_002FA8F8, D_002FA8C0;
  extern int D_002FA72C;
  extern int D_002FA8B0;
  float func_00131230(float);
  float func_00131250(float);
  extern float D_001D6638;
  extern float D_001D6634;
  bool bVar1;
  float fVar2;
  int iVar3;
  int *puVar4;
  int *puVar5;
  float local_c;
  float local_8;

  D_002FA71C = 0;
  puVar4 = &D_002FA900;
  for (iVar3 = 0xe0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  bVar1 = false;
  D_002FA718 = func_0011BF40(&D_001D663C,0);
  D_002FA720 = func_0011BDD0(D_002FA718,0);
  D_002FA8D0 = 1;
  D_002FA8D4 = 1;
  D_002FA8A8 = 2;
  D_002FA8AC = 0;
  D_002FA8D8 = 0;
  D_002FA8F0 = 0;
  D_002FA8EC = 0;
  D_002FA8F4 = 2;
  D_002FA8F8 = 0;
  D_002FA8C0 = 3;
  local_8 = 0.0f;
  puVar4 = &D_002FA72C;
  D_002FA8B0 = D_002FA720;
  do {
    local_c = 50.0f;
    if (!bVar1) {
      local_c = 40.0f;
    }
    bVar1 = (bool)(bVar1 ^ 1);
    *(float *)(puVar4 - 1) = func_00131230(local_8) * local_c;
    *puVar4 = 0x41a00000;
    *(float *)(puVar4 + 1) = func_00131250(local_8) * local_c;
    *(float *)(puVar4 + 5) = func_00131230(local_8) * local_c;
    puVar4[6] = 0;
    *(float *)(puVar4 + 7) = func_00131250(local_8) * local_c;
    fVar2 = local_8 + D_001D6638;
    *(float *)(puVar4 + 2) = func_00131230(fVar2) * local_c;
    puVar4[3] = 0x41a00000;
    *(float *)(puVar4 + 4) = func_00131250(fVar2) * local_c;
    *(float *)(puVar4 + 8) = func_00131230(fVar2) * local_c;
    puVar4[9] = 0;
    puVar5 = puVar4 + 0xc;
    *(float *)(puVar4 + 10) = func_00131250(fVar2) * local_c;
    local_8 = local_8 + D_001D6634;
    puVar4 = puVar5;
  } while ((int)puVar5 < (int)&D_002FA8AC);
}
