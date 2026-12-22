/* _func_00113D30: the closest attempt so far, 53.5% match, by deep-permuter; it belongs in src/auto/text_00113780.cpp */

unsigned char *func_00113D30(char *param_1)
{
  extern int D_001DF1E0;
  char *new_var;
  extern char D_001DF1E4;
  char func_00131A10(...);
  int func_00125E80(...);
  int func_00126120(...);
  int func_00126170(...);
  unsigned char *func_00126180(...);
  int func_0012ADA0(...);
  int func_00126300(...);
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int auVar5;
  int iVar7;
  unsigned uVar8;
  unsigned uVar9;
  int iVar11;
  unsigned char *local_108;
  char local_100[264];
  pcVar3 = param_1;
  do
  {
    cVar2 = *pcVar3;
    pcVar3[(int) (local_100 - param_1)] = cVar2;
    pcVar3 += 1;
  }
  while (cVar2 != '\0');
  pcVar3 = local_100;
  new_var = pcVar4;
  do
  {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  }
  while ((*new_var) != '\0');
  pcVar4[-3] = '\0';
  pcVar3 = local_100 - 1;
  do
  {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  }
  while ((*pcVar3) != '\0');
  *((int *) pcVar3) = D_001DF1E0;
  pcVar3[4] = D_001DF1E4;
  if (func_00131A10(local_100))
  {
    auVar5 = func_00126120(local_100);
    func_00126170(auVar5, 1);
    local_108 = func_00126180(auVar5);
    *local_108 |= 1;
    *((unsigned char **) (local_108 + 0xc)) = func_00126180(auVar5);
    *((int *) (local_108 + 8)) = func_0012ADA0(auVar5, (*((unsigned short *) (local_108 + 4))) * (*((unsigned short *) (local_108 + 2))));
    uVar8 = 0;
    if ((*((unsigned short *) (local_108 + 4))) != 0)
    {
      do
      {
        uVar9 = 0;
        if ((*((unsigned short *) (local_108 + 2))) != 0)
        {
          iVar11 = 0;
          do
          {
            if ((*((short *) ((iVar11 + 2) + (*((int *) (local_108 + 8)))))) != 0)
            {
              iVar7 = ((*((unsigned short *) (local_108 + 2))) * uVar8) + uVar9;
              *((int *) ((*((int *) (local_108 + 0xc))) + (iVar7 * 4))) = (*((int *) (local_108 + 8))) + (iVar7 * 0x24);
            }
            uVar9 += 1;
            iVar11 = iVar11 + 0x24;
          }
          while (uVar9 < (*((unsigned short *) (local_108 + 2))));
        }
        uVar8 = uVar8 + 1;
      }
      while (uVar8 < (*((unsigned short *) (local_108 + 4))));
    }
    func_00126170(auVar5, 0);
    func_00126300(auVar5);
    return local_108;
  }
  if (!func_00131A10(param_1))
  {
    return 0;
  }
  func_00125E80(param_1, &local_108);
  return local_108;
}
