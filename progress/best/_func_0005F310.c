/* _func_0005F310: the closest attempt so far, 96.1% match, by permuter; it belongs in src/auto/text_0005EB20.cpp */

void func_0005F310(char param_1)
{
    int func_0005EB20(...);
  extern float D_002EEEE0;
  extern float D_002EEEDC;
  extern undefined4 D_002EED18;
  int func_000F8F40(...);
  extern undefined4 D_00313B60;
  int func_00110060(...);
  extern undefined4 D_002EED64;
  int func_0005DB00(...);
  int func_000606C0(...);
  extern float D_002EEE94;
  extern float D_002EEE6C;
  extern float D_001D27EC;
  extern float D_002EEEF8;
  extern float D_002EEEE8;
  extern float D_002EEF0C;
  extern float D_002EEEFC;
  extern float D_002EEEEC;
  extern float D_002EEF00;
  extern float D_002EEEF0;
  extern float D_001D2D4C;
  extern float D_002EEF08;
  extern float D_002EEF10;
  extern undefined4 D_002EEF14;
  int func_0012F610(...);
  int func_0012E590(...);
  int func_00130620(...);
  extern undefined D_002EEE70;
  int func_001105E0(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_0012E760(...);
  extern undefined D_002EEECC;
  extern undefined D_002EEEB0;
  void _func_0005F110(void);
  int func_00060980(...);
  char func_0005DE30(void);
  char func_00060B60(float *, float *, float *);
  void func_0012E6D0(float *, float *, float *);
  float func_0012EA60(float *);
  void func_0012ECA0(float *, float);
  int func_00060AA0(...);

  int func_0005E650(...);
  extern float D_002EEE98;
  extern float D_001D35F8;
  float func_0012E7B0(float *, float *);
  extern float D_001D27FC;
  int func_00110000(...);
  extern undefined4 D_002EEF78;
  extern undefined4 D_002EEF74;
  extern float D_001D2888;
  extern undefined4 D_00307C08;
  extern undefined4 D_00307C04;
  extern undefined4 D_00307DF8;
  extern undefined4 D_002ED780;
  extern float D_002EEE88;
  extern float D_002EEE9C;
  int func_00063F10(...);
  char cVar8;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double fVar6;
  int *piVar1;
  char cVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  double lVar13;
  __m128 alignment = _mm_setzero_ps();
  float local_90[16];
  float local_50[16];
  
  float distance[3];
  float camera[4];
  float target[3];
  *(int *)&D_002EEEE0 = 0x40000000;
  *(int *)&D_002EEEDC = 0x3f800000;
  D_002EED18 = func_000F8F40(**(undefined4 **)(D_00313B60 + 0x2c));
  func_00110060(*(undefined4 *)(D_002EED64 + 0x2c),local_50);
  func_0005DB00();
  uVar12 = 0;
  do {
    func_000606C0(&D_002EEE94);
    fVar6 = (double)D_002EEE6C * D_002EEEDC * D_002EEEE0 * D_001D27EC;
    volatile float (&trial)[3] = distance;
    trial[0] = (D_002EEEF8 - D_002EEEE8) * fVar6 + D_002EEEE8;
    trial[1] = (D_002EEEFC - D_002EEEEC) * fVar6 + D_002EEEEC;
    float &local_a8 = distance[2];
    local_a8 = (D_002EEF00 - D_002EEEF0) * fVar6 + D_002EEEF0;
    if (param_1 == '\0') {
      local_a8 = local_a8 * D_001D2D4C;
    }
    D_002EEF08 = 0.0f;
    *(int *)&D_002EEF0C = *(volatile int *)&trial[1];
    D_002EEF10 = 0.0f;
    if (uVar12 == 0 || uVar12 == 4) {
      goto store_z;
    } else if (uVar12 == 1) {
      lVar13 = -local_a8;
      goto store_n;
store_z:
      lVar13 = local_a8;
store_n:
      D_002EEF10 = lVar13;
    } else if (uVar12 == 2) {
      D_002EEF08 = local_a8;
    } else if (uVar12 == 3) {
      D_002EEF08 = -local_a8;
    }
    D_002EEF14 = 0x3f800000;
    func_0012F610(&D_002EEF08,local_50);
    func_0012E590(&D_002EEF08,&D_002EEE94);
    func_00130620(local_90,&D_002EEF08,((undefined *)&D_002EEE70),0);
    ((int *)local_90)[13] = *(int *)&D_002EEF0C;
    ((int *)local_90)[14] = *(int *)&D_002EEF10;
    ((int *)local_90)[12] = *(int *)&D_002EEF08;
    ((int *)local_90)[15] = D_002EEF14;
    func_001105E0(D_00313B60,local_90,0);
    if (**(int **)(D_00313B60 + 0x2c) != 0) {
      func_00110420(**(int **)(D_00313B60 + 0x2c),D_00313B60);
    }
    func_00110480(**(undefined4 **)(*(int *)(D_002EED64 + 0x2c) + 0x2c),D_00313B60,8);
    func_0012E760(((undefined *)&D_002EEECC));
    uVar3 = D_002EEEB0;
    _func_0005F110();
    D_002EEEB0 = uVar3;
    func_00060980();
    uVar10 = 0;
    bVar2 = true;
    do {
      if (!bVar2) break;
      bVar2 = false;
      if (func_0005DE30()) bVar2 = true;
      cVar9 = func_00060B60(&D_002EEE94,&D_002EEF08,&D_002EEF08);
      if (cVar9 != '\0') {
        func_0012E6D0(distance,&D_002EEE94,&D_002EEF08);
        func_0012EA60(distance);
        func_0012ECA0(distance,30.0f);
        func_0012E590(&D_002EEF08,distance);
        bVar2 = true;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 10);
    func_00060AA0();
    func_0005EB20(0);
    iVar11 = 0x14;
    do {
      func_0005E650();
      func_0005EB20(1);
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    cVar8 = func_00060B60(&D_002EEE94,&D_002EEF08,&D_002EEF08);
    if (!cVar8 && D_002EEF0C > D_002EEE98 - D_001D35F8 &&
        func_0012E7B0(&D_002EEF08, &D_002EEE94) > D_001D27FC)
      break;
  } while (++uVar12 < 5);
  *(int *)&D_002EEEDC = 0x3f800000;
  func_00110000(D_00313B60);
  uVar4 = D_002EEF74;
  uVar5 = D_002EEF78;
  camera[1] = (double)D_002EEF0C + D_001D2888;
  unsigned int count = D_00307C04;
  D_002EEF74 = D_00307C08;
  ((int *)camera)[2] = *(int *)&D_002EEF10;
  ((int *)camera)[0] = *(int *)&D_002EEF08;
  ((int *)target)[0] = *(int *)&D_002EEF08;
  ((int *)target)[1] = *(int *)&D_002EEF0C;
  D_002EEF78 = count;
  ((int *)target)[2] = *(int *)&D_002EEF10;
  const int mode = **(int **)(D_00307DF8 + 0x110);
  if ((short)mode == 0x13 || (mode == 0x43 && D_002ED780 == 0x13)) {
    ((int *)camera)[0] = *(int *)&D_002EEF08;
    ((int *)camera)[1] = *(int *)&D_002EEF0C;
    ((int *)camera)[2] = *(int *)&D_002EEF10;
    D_002EEEB0 = 1;
    *(int *)&D_002EEE88 = 0x461c4000;
    ((int *)target)[0] = *(int *)&D_002EEE94;
    ((int *)target)[1] = *(int *)&D_002EEE98;
    ((int *)target)[2] = *(int *)&D_002EEE9C;
LAB_00002c2c:
    cVar8 = func_00060B60(camera,target,target);
    if (cVar8 != '\0') {
      if (target[1] > D_002EEF0C) {
        D_002EEEB0 = 1;
        D_002EEE88 = target[1] - D_002EEF0C;
      } else {
        D_002EEEB0 = 0;
        *(int *)&D_002EEE88 = 0;
      }
    }
  }
  else {
    uVar12 = 0;
    D_002EEEB0 = 0;
    *(int *)&D_002EEE88 = 0;
    for (uVar12 = 0; uVar12 < count; ) {
      {
        iVar11 = *(int *)(D_002EEF74 + uVar12 * 4);
        piVar1 = *(int **)(iVar11 + 0x2c);
        if (((piVar1 == (int *)0x0) || ((*(byte *)(*piVar1 + 0x20) & 1) == 0)) &&
           (iVar11 = func_000F8F40(iVar11),
           *(int *)(iVar11 + 0xe0) == **(int **)(D_00313B60 + 0x2c))) goto LAB_00002c2c;
        uVar12 = uVar12 + 1;
      }
      count = D_002EEF78;
    }
  }
  D_002EEF74 = uVar4;
  D_002EEF78 = uVar5;
  func_00063F10();
  return;
}
