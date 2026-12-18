/* _func_0001A000: the closest attempt so far, 57.6% match, by autopilot; it belongs in src/auto/text_0001A000.cpp */

void func_0001A000(int param_1)
{
  extern float D_001D27EC;
  int func_00047960(...);
  int func_001100A0(...);
  extern int D_00307DF8;
  int func_0012F7A0(...);
  int func_00047DA0(...);
  int func_000A22B0(...);
  int func_00045CC0(...);
  int func_00045D00(...);
  int func_00045C20(...);
  int func_000463C0(...);
  int func_000476A0(...);
  int func_000A2370(...);
  int func_00046F90(...);
  extern undefined4 D_001E461C;
  int func_000492F0(...);
  int func_000471B0(...);
  int func_000461D0(...);
  int func_00045E00(...);
  int func_000124E0(...);
  int func_0004EF90(...);
  int func_00012070(...);
  extern undefined4 D_001D29E0;
  extern undefined4 D_001D29DC;
  int func_0007A4D0(...);
  int func_00110330(...);
  extern undefined4 D_001D27B8;
  int func_0007A5C0(...);
  int func_0009D3E0(...);
  int func_00048AE0(...);
  int func_000A2310(...);
  int func_000A2350(...);
  int func_000475E0(...);
  int func_001105E0(...);
  int func_0009C7A0(...);
  extern undefined D_001D2AF8;
  extern undefined4 D_001D27F4;
  extern undefined D_001D2910;
  extern float D_001D290C;
  int func_000120B0(...);
  extern float D_001D27B0;
  extern undefined D_001D2AE0;
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  longdouble lVar9;
  longdouble lVar10;
  float local_80;
  float local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined1 local_50 [76];
  
  puVar1 = *(undefined4 **)(param_1 + 0x110);
  local_80 = (float)puVar1[0x2a];
  fVar3 = *(float *)puVar1[5] * D_001D27EC;
  fVar5 = (float)func_00047960(param_1,puVar1 + 10,0,0,1,0);
  local_70 = fVar5;
  func_001100A0(*(undefined4 *)(D_00307DF8 + 0x2c),&local_74);
  local_60 = *(undefined4 *)(D_00307DF8 + 0xe8);
  local_5c = *(float *)(D_00307DF8 + 0xec);
  local_58 = *(undefined4 *)(D_00307DF8 + 0xf0);
  func_0012F7A0(&local_60,local_74);
  local_78 = *(float *)(puVar1[4] + 8);
  switch(*puVar1) {
  case 0:
    func_00047DA0(puVar1 + 0xe,puVar1[0xd],puVar1[0x28],0xfffffffe,*(undefined4 *)puVar1[5],
                   puVar1 + 0x29);
    puVar2 = (undefined4 *)puVar1[4];
    func_000A22B0(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
    *puVar1 = 1;
  case 1:
    if (((uint)fVar5 & 3) != 0) {
      puVar2 = puVar1 + 0x29;
      func_00045CC0(puVar1[3],puVar2);
      func_00045D00(puVar1[3],puVar2);
      func_00045C20(puVar1[3],1,0);
      if (*(char *)puVar1[3] != '\0') {
        puVar1[0x51] = *puVar2;
        puVar1[0x52] = puVar1[0x2a];
        puVar1[0x53] = puVar1[0x2b];
      }
      iVar6 = func_000463C0(puVar1[3],&local_60,puVar1[0xc]);
      if (iVar6 == 0) {
        puVar2 = (undefined4 *)puVar1[7];
        func_000A22B0(param_1 + 100,1,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
        *puVar1 = 2;
      }
    }
    func_000476A0(puVar1 + 0xe,puVar1 + 0x29,puVar1 + 0x2c);
    local_80 = (float)puVar1[0x27];
    break;
  case 2:
    iVar6 = func_000A2370(param_1 + 100);
    if (iVar6 == 0) {
      func_00046F90(puVar1[3],*(undefined4 *)puVar1[6],D_001E461C,puVar1[0x28],0x3f800000,0);
      puVar2 = (undefined4 *)puVar1[4];
      func_000A22B0(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
      *puVar1 = 3;
      *(undefined4 *)(puVar1[3] + 0x600) = 0;
    }
    break;
  case 3:
    if ((**(int **)(D_00307DF8 + 0x110) == 0x11) || (**(int **)(D_00307DF8 + 0x110) == 0x13)) {
      local_80 = local_5c - *(float *)(param_1 + 0xf8);
    }
    local_78 = (*(float *)puVar1[6] / *(float *)puVar1[5]) * local_78;
    if (((uint)fVar5 & 4) != 0) {
      *puVar1 = 6;
    }
    puVar2 = puVar1 + 0x29;
    iVar6 = func_000492F0(puVar1[3],puVar2,puVar1 + 0x2c);
    if (iVar6 != 0) {
      func_00045D00(puVar1[3],puVar2);
      func_00045C20(puVar1[3],1,0);
      iVar6 = func_000463C0(puVar1[3],&local_60,puVar1[0xc]);
      if (iVar6 == 0) {
        func_00046F90(puVar1[3],*(undefined4 *)puVar1[6],D_001E461C,puVar1[0x28],0x3f000000,0);
      }
      else {
        *puVar1 = 4;
      }
    }
    cVar4 = func_000471B0(puVar1[3],puVar2,0);
    if ((cVar4 != '\0') && (*(char *)(D_00307DF8 + 0x175) != '\0')) goto LAB_00002732;
    goto LAB_00002738;
  case 4:
    *(undefined4 *)(puVar1[3] + 0x600) = 0;
    puVar2 = puVar1 + 0x29;
    func_00045D00(puVar1[3],puVar2);
    func_00045C20(puVar1[3],1,0);
    iVar6 = func_000461D0(puVar1[3],puVar1[3] + 0xf0);
    if (iVar6 != 0) {
      func_00045D00(puVar1[3],puVar2);
      func_00045CC0(puVar1[3],puVar1 + 0x51);
      func_00045C20(puVar1[3],0,0);
      func_001100A0(*(undefined4 *)(param_1 + 0x2c),&local_70);
      cVar4 = func_00045E00(puVar1[3],puVar1 + 0x2d,puVar2,(int)local_70 + 0x20,
                             *(undefined4 *)puVar1[5],0,puVar1[0x28],0);
      if (cVar4 == '\0') {
        *puVar1 = 0;
      }
      else {
        puVar2 = (undefined4 *)puVar1[4];
        func_000A22B0(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
        *puVar1 = 0xb;
      }
      break;
    }
    *puVar1 = 5;
    func_00046F90(puVar1[3],*(undefined4 *)puVar1[5],D_001E461C,puVar1[0x28],0x7f7fffff,0);
    fVar5 = local_70;
  case 5:
    if (((uint)fVar5 & 3) != 0) {
      func_00045D00(puVar1[3],puVar1 + 0x29);
      func_00045C20(puVar1[3],1,0);
      iVar6 = func_000463C0(puVar1[3],&local_60,puVar1[0xc]);
      if (iVar6 == 0) {
        func_00046F90(puVar1[3],*(undefined4 *)puVar1[6],D_001E461C,puVar1[0x28],0x3f800000,0);
        *puVar1 = 3;
        *(undefined4 *)(puVar1[3] + 0x604) = 2;
      }
    }
    iVar6 = func_000492F0(puVar1[3],puVar1 + 0x29,puVar1 + 0x2c);
    if (iVar6 == 2) {
      *puVar1 = 0;
    }
    goto LAB_00002738;
  case 6:
    puVar2 = (undefined4 *)puVar1[8];
    *puVar1 = 7;
    func_000A22B0(param_1 + 100,1,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
  case 7:
    iVar6 = func_000A2370(param_1 + 100);
    if (iVar6 == 0) {
      if (((uint)fVar5 & 4) != 0) {
        *puVar1 = 6;
        break;
      }
      *puVar1 = 3;
      *(undefined4 *)(puVar1[3] + 0x604) = 2;
      *(undefined4 *)(puVar1[3] + 0x600) = 0;
    }
    func_001100A0(*(undefined4 *)(param_1 + 0x2c),&local_70);
    func_000124E0(param_1,local_70,*(undefined4 *)puVar1[9],0x41700000);
    lVar10 = (longdouble)func_0004EF90(param_1);
    lVar9 = (longdouble)func_00012070(puVar1[0x2c],(float)lVar10);
    if (lVar9 <= (longdouble)D_001D29E0) {
      if ((longdouble)D_001D29DC <= lVar9) {
        puVar1[0x2c] = (float)lVar10;
      }
      else {
        puVar1[0x2c] = (float)puVar1[0x2c] - D_001D29E0;
      }
    }
    else {
      puVar1[0x2c] = (float)puVar1[0x2c] + D_001D29E0;
    }
    break;
  case 8:
    iVar6 = func_000A2370(param_1 + 100);
    if (iVar6 == 0) {
      func_00045CC0(puVar1[3],puVar1 + 0x29);
      func_00045D00(puVar1[3],puVar1 + 0x29);
      func_00045C20(puVar1[3],1,0);
      iVar6 = func_000463C0(puVar1[3],&local_60,puVar1[0xc]);
      if (iVar6 == 0) {
        func_00046F90(puVar1[3],*(undefined4 *)puVar1[6],D_001E461C,puVar1[0x28],0x3f800000,0);
        puVar2 = (undefined4 *)puVar1[4];
        func_000A22B0(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
        *(undefined4 *)(puVar1[3] + 0x600) = 0;
        *puVar1 = 3;
      }
      else {
        *puVar1 = 4;
      }
    }
    break;
  case 9:
    if (*(char *)(param_1 + 0x175) == '\0') {
      *puVar1 = 10;
      func_0007A4D0(param_1,param_1);
      func_00110330(*(undefined4 *)(param_1 + 0x2c),0);
      puVar1[0x54] = 0x40000000;
    }
    break;
  case 10:
    if (D_001D27B8 < (float)puVar1[0x54]) {
      fVar5 = (float)puVar1[0x54] - D_001E461C;
      puVar1[0x54] = fVar5;
      if (fVar5 < D_001D27B8 != (fVar5 == D_001D27B8)) {
        func_0007A5C0(*(undefined4 *)(param_1 + 0x2c),param_1);
        puVar1[0x54] = 0xbf800000;
        func_0009D3E0(param_1);
      }
    }
    break;
  case 0xb:
    cVar4 = func_00048AE0(puVar1 + 0x2d,puVar1 + 0x29,puVar1 + 0x2c);
    if (cVar4 == '\0') break;
LAB_00002732:
    *puVar1 = 4;
LAB_00002738:
    iVar6 = param_1 + 100;
    lVar10 = (longdouble)func_000A2310(iVar6);
    local_70 = (float)lVar10;
    fVar5 = *(float *)(puVar1[3] + 0x600);
    if (*(float *)(puVar1[3] + 0x600) < D_001D27EC) {
      fVar5 = D_001D27EC;
    }
    func_000A22B0(iVar6,2,*(undefined4 *)puVar1[4],((undefined4 *)puVar1[4])[1],fVar5 * local_78,0)
    ;
    func_000A2350(iVar6,local_70);
  }
  fVar3 = D_001E461C * fVar3;
  fVar5 = fVar3 + (float)puVar1[0x2a];
  if (local_80 <= fVar5) {
    fVar3 = (float)puVar1[0x2a] - fVar3;
    if (fVar3 <= local_80) {
      puVar1[0x2a] = local_80;
    }
    else {
      puVar1[0x2a] = fVar3;
    }
  }
  else {
    puVar1[0x2a] = fVar5;
  }
  local_6c = *(undefined4 *)(param_1 + 0xe8);
  local_64 = *(undefined4 *)(param_1 + 0xf0);
  local_68 = 0;
  func_000475E0(local_50,&local_6c,puVar1 + 0x29,puVar1[0x2c],0);
  func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_50,1);
  if (*(char *)(param_1 + 0x174) != '\0') {
    *(undefined1 *)(param_1 + 0x174) = 0;
    pfVar7 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D2AF8),2);
    if (*pfVar7 < D_001D27F4) {
      piVar8 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D2910),0);
      local_70 = (float)(piVar8[1] - *piVar8);
      fVar3 = (float)(int)local_70;
      if ((int)local_70 < 0) {
        fVar3 = fVar3 + D_001D290C;
      }
      func_000120B0(param_1 + 0x150,fVar3 / (float)piVar8[2],0,0);
      func_000A22B0(param_1 + 100,1,*piVar8,piVar8[1],piVar8[2],0x3dcccccd);
      *puVar1 = 9;
      return;
    }
    *pfVar7 = *pfVar7 - D_001D27B0;
    *puVar1 = 8;
    piVar8 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D2AE0),0);
    func_000A22B0(param_1 + 100,1,*piVar8,piVar8[1],piVar8[2],0x3dcccccd);
    local_70 = (float)(piVar8[1] - *piVar8);
    fVar3 = (float)(int)local_70;
    if ((int)local_70 < 0) {
      fVar3 = fVar3 + D_001D290C;
    }
    func_000120B0(param_1 + 0x150,fVar3 / (float)piVar8[2],1,1);
  }
  return;
}
