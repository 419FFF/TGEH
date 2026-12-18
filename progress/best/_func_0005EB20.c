/* _func_0005EB20: the closest attempt so far, 38.2% match, by autopilot; it belongs in src/auto/text_0005EB20.cpp */

void func_0005EB20(char param_1)
{
  extern undefined4 D_00307DF8;
  int func_0012F120(...);
  int func_00130620(...);
  extern undefined4 D_002EEF08;
  extern float D_002EEE94;
  extern float D_002EEF0C;
  extern undefined4 D_002EEF10;
  int func_001100A0(...);
  extern float D_002EEE9C;
  extern float D_002EEE98;
  extern undefined4 D_002EED64;
  extern void __cdecl func_0012F810(float*,int,int);
  extern float D_002EECA8;
  extern undefined4 D_001D515C;
  extern undefined4 D_001D37D0;
  int func_0009C7A0(...);
  extern undefined D_001D3D68;
  extern undefined4 D_001D290C;
  int func_0005D410(...);
  extern undefined4 D_002EEEE4;
  extern undefined4 D_002EEEB8;
  extern float D_001D27B8;
  void func_0012E6D0(float *, float *, float *);
  int func_0012EDC0(...);
  float func_0012EA60(float *);
  int func_0012E750(...);
  int func_0012E650(...);
  int func_00130AC0(...);
  int func_0012F610(...);
  int func_0012E590(...);
  extern undefined4 D_001D2BF4;
  extern float D_001D35F8;
  extern float D_001D27B0;
  extern undefined D_002EEE70;
  extern undefined4 D_002EEE74;
  extern undefined4 D_002EEE78;
  void func_0012ECA0(float *, float);
  int func_0012E9B0(...);
  extern undefined4 D_001D333C;
  int func_0005D480(...);
  int func_00011CB0(...);
  extern undefined D_002EEF30;
  int func_001105E0(...);
  extern undefined4 D_00313B60;
  extern undefined4 D_00307D08;
  extern undefined4 D_00313B64;
  int func_000B5850(...);
  extern undefined4 D_003080FC;
  extern undefined4 D_002EE7D0;
  extern undefined4 D_002EE7D4;
  extern undefined4 D_002EE7D8;
  extern undefined D_002ED710;
  extern undefined D_001D2C4C;
  extern undefined D_001D42B8;
  int func_000A22B0(...);
  int func_0005CCC0(...);
  int func_00089320(...);
  int func_0002D450(...);
  extern undefined D_001D3BE4;
  int func_00110330(...);
  int *piVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  longdouble lVar7;
  undefined *puVar8;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  int local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  undefined1 local_90 [48];
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_50 [48];
  float local_20;
  float local_1c;
  float local_18;
  
  piVar1 = *(int **)(D_00307DF8 + 0x110);
  func_0012F120(local_50);
  func_0012F120(local_90);
  func_00130620(local_90,((undefined *)&D_002EEF08),((undefined *)&D_002EEE94),0);
  local_60 = D_002EEF08;
  local_5c = D_002EEF0C;
  local_58 = D_002EEF10;
  func_001100A0(*(undefined4 *)(D_00307DF8 + 0x2c),&local_ac);
  local_a8 = D_002EEE94;
  local_a0 = D_002EEE9C;
  local_a4 = D_002EEE98 - (*(float *)(D_002EED64 + 0x34) + *(float *)(D_002EED64 + 0x34));
  local_9c = 0x3f800000;
  func_0012F810((float*)(&local_d0), (int)(&local_a8), (int)(local_90));
  local_a4 = (local_c8 / D_002EECA8) * D_001D515C + local_a4;
  local_bc = *(float *)(local_ac + 0x30);
  local_b4 = *(float *)(local_ac + 0x38);
  local_b8 = *(float *)(D_002EED64 + 0x34) + *(float *)(D_002EED64 + 0x34) +
             *(float *)(local_ac + 0x34);
  local_b0 = 0x3f800000;
  func_0012F810((float*)(&local_d0), (int)(&local_bc), (int)(local_90));
  local_b8 = local_b8 - (local_c8 / D_002EECA8) * D_001D37D0;
  if (local_b8 <= local_a4) {
    local_d0 = local_a8;
    local_cc = local_a4;
    local_c8 = local_a0;
    local_c4 = local_9c;
  }
  else {
    local_d0 = local_bc;
    local_c8 = local_b4;
    local_c4 = local_b0;
    local_cc = local_b8;
  }
  func_0012F120(local_90);
  iVar2 = *piVar1;
  if (iVar2 == 0xf) {
    piVar5 = (int *)func_0009C7A0(D_00307DF8,((undefined *)&D_001D3D68),0);
    if (piVar1[0xd5] == 1) {
      local_c0 = (float)(piVar5[1] - *piVar5);
      fVar3 = (float)(int)local_c0;
      if ((int)local_c0 < 0) {
        fVar3 = fVar3 + D_001D290C;
      }
      func_0005D410(fVar3 / (float)piVar5[2],&local_d0,((undefined *)&D_002EEF08));
    }
  }
  else {
    if (iVar2 == 0x1c) {
      D_002EEEE4 = local_cc;
    }
    else if (iVar2 != 0x1d) {
      if (D_002EEEB8 <= D_001D27B8) {
        D_002EEEB8 = 0.0;
        func_0012E6D0((float *)(&local_a8), (float *)(((undefined *)&D_002EEE94)), (float *)(((undefined *)&D_002EEF08)));
        local_bc = 0.0;
        local_b8 = 1.0;
        local_b4 = 0.0;
        func_0012EDC0(&local_a8,&local_bc);
        func_0012EA60((float *)(&local_a8));
        func_0012E750(&local_bc);
        func_0012E650(&local_d0,((undefined *)&D_002EEF08));
        func_00130AC0(local_90,&local_a8,&local_bc,0);
        func_0012F610(&local_d0,local_90);
        func_0012E590(&local_d0,((undefined *)&D_002EEF08));
      }
      else {
        D_002EEEB8 = D_002EEEB8 - D_001D2BF4;
        local_cc = local_cc -
                   (local_cc - (*(float *)(local_ac + 0x34) + D_001D35F8)) * D_002EEEB8;
      }
      goto LAB_00002360;
    }
    if (D_001D27B0 <= D_002EEEB8) {
      D_002EEEB8 = 1.0;
    }
    else {
      D_002EEEB8 = D_002EEEB8 + D_001D2BF4;
    }
    local_cc = D_002EEEE4 -
               (D_002EEEE4 - (*(float *)(local_ac + 0x34) + D_001D35F8)) * D_002EEEB8;
  }
LAB_00002360:
  local_c0 = 1.0;
  switch(*piVar1) {
  case 10:
  case 0xb:
    local_c0 = 0.0;
    break;
  case 0xe:
  case 0xf:
    local_c0 = 4.0;
  }
  if (param_1 == '\0') {
    D_002EEE70 = local_d0;
    D_002EEE74 = local_cc;
    D_002EEE78 = local_c8;
  }
  else {
    func_0012ECA0((float *)(((undefined *)&D_002EEE70)), local_c0);
    func_0012E590(((undefined *)&D_002EEE70),&local_d0);
    func_0012ECA0((float *)(((undefined *)&D_002EEE70)), D_001D27B0 / (local_c0 + D_001D27B0));
  }
  local_98 = D_002EEF08 - D_002EEE70;
  local_94 = D_002EEF10 - D_002EEE78;
  lVar7 = (longdouble)func_0012E9B0(&local_98);
  if (((longdouble)D_002EEF0C - (longdouble)D_002EEE74) * (longdouble)D_001D333C <= lVar7) {
    func_0005D480(local_50,((undefined *)&D_002EEE70),((undefined *)&D_002EEF08));
    func_00011CB0(((undefined *)&D_002EEF30),local_50);
  }
  else {
    func_00011CB0(local_50,((undefined *)&D_002EEF30));
    local_20 = D_002EEF08;
    local_1c = D_002EEF0C;
    local_18 = D_002EEF10;
  }
  func_001105E0(D_00313B60,local_50,1);
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313B64 * 0x18) == 0) {
    return;
  }
  cVar4 = func_000B5850();
  if (cVar4 == '\0') {
    return;
  }
  if (((D_003080FC != 0) && (cVar4 = *(char *)(D_003080FC + 0x13), cVar4 != '0')) &&
     (cVar4 != '5')) {
    if (cVar4 != '\x05') {
      return;
    }
    if (*(char *)(D_003080FC + 0x15) != '\x03') {
      return;
    }
  }
  D_002EE7D0 = *(undefined4 *)(local_ac + 0x30);
  D_002EE7D4 = *(undefined4 *)(local_ac + 0x34);
  D_002EE7D8 = *(undefined4 *)(local_ac + 0x38);
  D_002ED710 = 0;
  iVar2 = *piVar1;
  if (iVar2 == 3) {
LAB_00002542:
    puVar8 = ((undefined *)&D_001D2C4C);
  }
  else {
    if (iVar2 != 0x11) {
      if (iVar2 != 0x15) goto LAB_0000257f;
      goto LAB_00002542;
    }
    if (piVar1[0xc9] != 1) goto LAB_0000257f;
    puVar8 = ((undefined *)&D_001D42B8);
  }
  puVar6 = (undefined4 *)func_0009C7A0(D_00307DF8,puVar8,0);
  func_000A22B0(D_00307DF8 + 100,2,*puVar6,puVar6[1],puVar6[2],0x3e4ccccd);
  func_0005CCC0(2);
LAB_0000257f:
  iVar2 = *(int *)(D_00307DF8 + 0x110);
  func_00089320(0,1);
  func_0002D450(((undefined *)&D_001D3BE4));
  func_00110330(*(undefined4 *)(iVar2 + 0x210),0);
  *(undefined1 *)(iVar2 + 0x1ac) = 0;
  return;
}
