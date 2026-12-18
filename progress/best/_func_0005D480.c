/* _func_0005D480: the closest attempt so far, 92.4% match, by autopilot; it belongs in src/auto/text_0005CFA0.cpp */

void func_0005D480(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  extern float D_002EEE44;
  extern float D_001E461C;
  extern float D_002EEE48;
  extern float D_001D27B8;
  extern float D_001D27B0;
  extern void func_0012ED80(int *, char *, int *, float);
  extern char D_002EED04;
  extern char D_002EEDB0;
  extern void func_0012F120(int);
  void func_0012E6D0(void *out, int a, int b);
  extern float func_0012EA60(int);
  extern void func_0012EE00(int, int *, int);
  int iVar1;
  float fVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  D_002EEE44 = D_001E461C + D_002EEE44;
  if ((D_002EEE48 == D_001D27B8) || (fVar2 = D_002EEE44 / D_002EEE48, D_001D27B0 <= fVar2)
     ) {
    local_30 = *param_3;
    local_2c = param_3[1];
    local_28 = param_3[2];
    local_20 = *param_2;
    local_1c = param_2[1];
    local_18 = param_2[2];
    D_002EEE48 = 0.0;
  }
  else {
    func_0012ED80((int *)(&local_30), (char *)(((undefined *)&D_002EED04)), (int *)(param_3), fVar2);
    func_0012ED80((int *)(&local_20), (char *)(((undefined *)&D_002EEDB0)), (int *)(param_2), fVar2);
  }
  local_10 = 0;
  local_c = 0x3f800000;
  local_8 = 0;
  local_4 = 0;
  func_0012F120((int)(param_1));
  iVar1 = param_1 + 0x20;
  func_0012E6D0((void *)(iVar1), (int)(&local_20), (int)(&local_30));
  func_0012EA60((int)(iVar1));
  func_0012EE00((int)(param_1), (int *)(&local_10), (int)(iVar1));
  func_0012EA60((int)(param_1));
  func_0012EE00((int)(param_1 + 0x10), (int *)(iVar1), (int)(param_1));
  func_0012EA60((int)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x30) = local_30;
  *(undefined4 *)(param_1 + 0x34) = local_2c;
  *(undefined4 *)(param_1 + 0x38) = local_28;
  return;
}
