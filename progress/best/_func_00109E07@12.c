/* _func_00109E07@12: the closest attempt so far, 72.5% match, by deep-permuter; it belongs in src/auto/text_00109A69.cpp */

int __stdcall func_00109E07(int param_1, unsigned int *param_2, unsigned int *param_3)
{
  extern int *D_00010118;
  extern char D_001DECF0[];
  extern unsigned int D_001E6258;
  void func_0013EB10(...);
  unsigned int tmp;
  int h;
  int r;
  unsigned int id;
  int off[2];
  int io[2];
  int oa[3];
  unsigned int sec[128];
  int new_var;
  unsigned int uVar2;
  unsigned int uVar3;
  unsigned int uVar5;
  unsigned int uVar7;
  unsigned int uVar9;
  unsigned int *p;
  int i;
  id = D_00010118[2];
  oa[0] = 0;
  oa[2] = 0x40;
  oa[1] = (int) D_001DECF0;
  r = NtOpenFile(&h, 0xc0100000, oa, io, 3, 0x10);
  if (r < 0)
  {
    return r;
  }
  off[0] = 0x800;
  off[1] = 0;
  r = NtReadFile(h, 0, 0, 0, io, sec, 0x200, off);
  if (r >= 0)
  {
    uVar2 = (*HalDiskCachePartitionCount) - 1;
    if (((sec[0] != 0x97315286) || (sec[126] != 0xaa550000)) || (sec[1] != 2))
    {
      for (i = 0; i < 128; i++)
      {
        sec[i] = 0;
      }

      sec[0] = 0x97315286;
      sec[1] = 2;
      sec[126] = 0xaa550000;
    }
    *param_3 = 1;
    uVar5 = *HalDiskCachePartitionCount;
    if (uVar5 > 0x29)
    {
      uVar5 = 0x29;
    }
    uVar9 = uVar5 - 1;
    uVar7 = 0;
    uVar3 = 0;
    tmp = uVar9;
    if (uVar5 != 0)
    {
      p = &sec[2];
      do
      {
        if ((id == (*p)) && (p[2] != 0))
        {
          uVar7 = sec[(uVar3 * 3) + 3] + 3;
          *param_3 = 0;
          uVar2 = uVar3;
          uVar9 = tmp;
          if (uVar7 != 0)
          {
            goto L1;
          }
          break;
        }
        uVar3++;
        p += 3;
        uVar9 = tmp;
      }
      while (uVar3 < uVar5);
    }
    uVar3 = uVar2;
    param_3 = 0;
    new_var = param_1 != 0;
    if (uVar5 == 0)
    {
      L0:
      uVar7 = sec[(uVar9 * 3) + 3] + 3;

    }
    else
    {
      do
      {
        tmp = 0;
        p = sec;
        do
        {
          p += 3;
          if ((p[1] != 0) && (p[0] == ((unsigned int) param_3)))
          {
            break;
          }
          tmp++;
        }
        while (tmp < uVar5);
        if (tmp == uVar5)
        {
          uVar7 = ((unsigned int) param_3) + 3;
        }
        param_3 = (unsigned int *) (((int) param_3) + 1);
      }
      while (((unsigned int) param_3) < uVar5);
      if (uVar7 == 0)
      {
        goto L0;
      }
    }
    L1:
    if ((uVar5 + 3) <= uVar7)
    {
      uVar7 = uVar5 + 2;
    }

    *param_2 = uVar7;
    D_001E6258 = (-new_var) & uVar9;
    if (D_001E6258 < uVar3)
    {
      func_0013EB10(&sec[2], &sec[5], uVar3 * 12);
    }
    else
      if (uVar3 < D_001E6258)
    {
      uVar9 = uVar9 - uVar3;
      func_0013EB10(&sec[(uVar3 * 3) + 2], &sec[(uVar3 * 3) + 5], uVar9 * 12);
    }
    sec[(D_001E6258 * 3) + 2] = id;
    sec[(D_001E6258 * 3) + 3] = uVar7 - 3;
    sec[(D_001E6258 * 3) + 4] = param_1 == 0;
    NtWriteFile(h, 0, 0, 0, io, sec, 0x200, off);
  }
  NtClose(h);
  return r;
}
