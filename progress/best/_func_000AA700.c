/* _func_000AA700: the closest attempt so far, 85.2% match, by deep-permuter; it belongs in src/auto/text_000A9E10.cpp */

void func_000AA700(void)
{
  extern float D_00313060;
  extern float D_001D4F8C;
  extern char D_00313188;
  extern float D_00313404;
  extern float D_00313068;
  extern float D_0031306C;
  extern float D_0031310C;
  extern float D_00313110;
  extern float D_00313078;
  extern float D_0031307C;
  extern float D_0031311C;
  extern float D_001D5414;
  extern float D_00313084;
  extern char D_00313130;
  extern float D_001D286C;
  extern char D_003130FC;
  extern float D_001D2868;
  extern float D_001D2874;
  extern char D_00313400;
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_0012E650(...);
  int func_0012F2E0(...);
  int func_0012E590(...);
  int func_001105E0(...);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50[76];
  D_00313060 = D_00313060 + D_001D4F8C;
  puVar3 = (undefined4 *) ((undefined *) (&D_00313188));
  iVar4 = 0;
  local_98 = 10;
  D_00313404 = D_00313404 + D_001D4F8C;
  D_00313068 = D_00313068 + D_001D4F8C;
  D_0031306C = D_0031306C + D_001D4F8C;
  D_0031310C = D_0031310C + D_001D4F8C;
  D_00313110 = D_00313110 + D_001D4F8C;
  D_00313078 = D_00313078 + D_001D4F8C;
  D_0031307C = D_0031307C + D_001D4F8C;
  D_0031311C = D_0031311C - D_001D5414;
  D_00313084 = D_00313084 + D_001D4F8C;
  do
  {
    iVar1 = *((int *) (((undefined *) (&D_00313130)) + iVar4));
    if (D_001D286C < (*((float *) (((undefined *) (&D_003130FC)) + iVar4))))
    {
      *((float *) (((undefined *) (&D_003130FC)) + iVar4)) = (*((float *) (((undefined *) (&D_003130FC)) + iVar4))) - D_001D2868;
    }
    if ((*((float *) (((undefined *) (&D_003130FC)) + 0))) < D_001D2874)
    {
      *((float *) (((undefined *) (&D_003130FC)) + 0)) = (*((float *) (((undefined *) (&D_003130FC)) + 0))) + D_001D2868;
    }
    if (D_001D286C < (*((float *) (((undefined *) (&D_00313400)) + 0))))
    {
      *((float *) (((undefined *) (&D_00313400)) + 0)) = (*((float *) (((undefined *) (&D_00313400)) + 0))) - D_001D2868;
    }
    if ((*((float *) (((undefined *) (&D_00313400)) + 0))) < D_001D2874)
    {
      *((float *) (((undefined *) (&D_00313400)) + 0)) = (*((float *) (((undefined *) (&D_00313400)) + 0))) + D_001D2868;
    }
    if (D_001D286C < (*((float *) (0 + 0x3e00))))
    {
      *((float *) (0 + 0x3e00)) = (*((float *) (0 + 0x3e00))) - D_001D2868;
    }
    if ((*((float *) (0 + 0x3e00))) < D_001D2874)
    {
      *((float *) (0 + 0x3e00)) = (*((float *) (0 + 0x3e00))) + D_001D2868;
    }
    func_0012F120(local_50);
    func_0012FE20(local_50, *((undefined4 *) (((undefined *) (&D_003130FC)) + 0)), *((undefined4 *) (((undefined *) (&D_00313400)) + 0)), *((undefined4 *) (0 + 0x3e00)));
    local_8c = puVar3[-1];
    local_90 = puVar3[-2];
    local_88 = *puVar3;
    local_80 = puVar3[2];
    local_84 = puVar3[1];
    local_74 = puVar3[5];
    local_7c = puVar3[3];
    local_78 = puVar3[4];
    local_68 = puVar3[8];
    local_70 = puVar3[6];
    local_6c = puVar3[7];
    local_5c = puVar3[0xb];
    local_64 = puVar3[9];
    local_60 = puVar3[10];
    iVar2 = iVar1 + 0xc0;
    local_58 = puVar3[0xc];
    local_54 = puVar3[0xd];
    func_0012E650(&local_60, iVar2);
    func_0012F2E0(&local_90, local_50);
    func_0012E590(&local_60, iVar2);
    func_001105E0(iVar1, &local_90, 0);
    iVar4 = iVar4 + 4;
    puVar3 = puVar3 + 0x10;
    local_98 = local_98 + (-1);
  }
  while (local_98 != 0);
  return;
}
