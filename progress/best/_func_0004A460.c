/* _func_0004A460: the closest attempt so far, 61.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000498E0.cpp */

void func_0004A460(int param_1, int param_2, char param_3)
{
  extern float D_001E461C, D_001D27B8, D_001D39B4, D_001D27FC;
  int func_000F8F40(...);
  int func_00069540(...);
  int func_00069E60(...);
  int func_000A1F80(...);
  float fVar1;
  char cVar2;
  int uVar3;
  int local_9e4;
  float local_9e0;
  int local_9dc;
  int local_9d4;
  int local_9d0;
  int local_9cc;
  char local_9c4[76];
  int local_978;
  char local_970[2412];
  int local_4;

  fVar1 = D_001E461C;
  if ((param_3 != 0) && (*(float *)(param_2 + 0x90) < D_001D27B8)) {
    fVar1 = D_001E461C * D_001E461C;
  } else {
    fVar1 = D_001E461C * D_001D39B4;
  }
  *(float *)(param_2 + 0x90) = *(float *)(param_2 + 0x90) - fVar1;
  *(float *)(param_2 + 0x6c) =
       D_001E461C * *(float *)(param_2 + 0x90) + *(float *)(param_2 + 0x6c);
  local_9e4 = *(int *)(param_2 + 0x68);
  local_9dc = *(int *)(param_2 + 0x70);
  local_9e0 = *(float *)(param_2 + 0x6c) + D_001D27FC;
  local_9d0 = *(int *)(param_2 + 0x6c);
  local_9d4 = local_9e4;
  local_9cc = local_9dc;
  uVar3 = func_000F8F40(**(int **)(*(int *)(param_1 + 0x2c) + 0x2c));
  local_4 = func_00069540(&local_9e4,0x43480000,local_970,uVar3);
  if ((local_4 != 0) &&
     (cVar2 = func_00069E60(&local_9e4,&local_9d4,local_970,local_9c4,0), cVar2 != 0)) {
    *(int *)(param_2 + 0x6c) = local_978;
    *(char *)(param_2 + 0xa8) = 1;
    func_000A1F80(*(int *)(param_2 + 0x58),0x41c00000);
  }
}
