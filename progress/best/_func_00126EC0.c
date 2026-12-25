/* _func_00126EC0: the closest attempt so far, 90.5% match, by deep-permuter; it belongs in src/auto/text_001266B0.cpp */

int _func_00126EC0(int param_1)
{
  extern int D_00331950;
  short new_var;
  extern char D_0000FF00;
  int func_00117100(...);
  int func_00132140(...);
  int func_00117130(...);
  int func_00126E80(...);
  S36_00126EC0 *func_00128050(...);
  int func_00127B70(int, int, S36_00126EC0);
  int func_00126B90(...);
  int func_00116A90(...);
  int func_00116FB0(...);
  int iVar2;
  int obj;
  unsigned int uVar3;
  unsigned char *src;
  unsigned char *dst;
  unsigned int uVar9;
  int flag;
  char *new_var3;
  int depth;
  int w;
  int hgt;
  int bpp;
  int h[12];
  S36_00126EC0 b4;
  char buf0[36];
  char buf1[36];
  char buf2[36];
  char buf3[36];
  S36_00126EC0 *new_var2;
  func_00117100();
  iVar2 = func_00132140(param_1, 0);
  D_00331950 = iVar2;
  func_00117130();
  if (iVar2 == 0)
  {
    return 0;
  }
  h[0] = func_00126E80(1);
  h[1] = func_00126E80(1);
  h[2] = func_00126E80(1);
  h[3] = func_00126E80(2);
  new_var = (h[4] = func_00126E80(2));
  uVar3 = new_var;
  depth = (h[5] = func_00126E80(1));
  h[6] = func_00126E80(2);
  h[7] = func_00126E80(2);
  w = (h[8] = func_00126E80(2));
  hgt = (h[9] = func_00126E80(2));
  bpp = (h[10] = func_00126E80(1));
  h[11] = func_00126E80(1);
  switch (bpp)
  {
    new_var3 = buf2;
    case 8:
      new_var2 = func_00128050(new_var3, 0, 0xff0000, &D_0000FF00, 0xff, 0x20);
      if (depth != 0x18)
    {
      b4 = *func_00128050(buf1, 0xff000000, 0xff0000, &D_0000FF00, 0xff, 0x20);
    }
    else
    {
      b4 = *new_var2;
    }
      break;

    case 0x18:
      flag = (int) 4;
      b4 = *func_00128050(buf3, 0, 0xff0000, &D_0000FF00, 0xff, 0);
      break;

    case 0x20:
      flag = 4;
      b4 = *func_00128050(buf0, 0xff000000, 0xff0000, &D_0000FF00, 0xff, 0);
      break;

  }

  obj = func_00127B70(w, hgt, b4);
  if ((bpp == 0x18) || (bpp == 0x20))
  {
    func_00126B90(*((int *) (obj + 0x30)), (h[0] + 0x12) + iVar2, h, flag);
  }
  else
  {
    src = (unsigned char *) ((h[0] + 0x12) + iVar2);
    *((unsigned int *) (obj + 0x34)) = uVar3;
    if (depth == 0x20)
    {
      *((int *) (obj + 0x38)) = func_00116A90(0x400, 1, 1);
      for (uVar9 = 0; uVar9 < uVar3; uVar9++)
      {
        *((unsigned char *) ((*((int *) (obj + 0x38))) + (uVar9 * 4))) = src[0];
        *((unsigned char *) (((*((int *) (obj + 0x38))) + 1) + (uVar9 * 4))) = src[1];
        *((unsigned char *) (((*((int *) (obj + 0x38))) + 2) + (uVar9 * 4))) = src[2];
        *((unsigned char *) (((*((int *) (obj + 0x38))) + 3) + (uVar9 * 4))) = src[3];
        src += 4;
      }

    }
    else
    {
      *((int *) (obj + 0x38)) = func_00116A90(0x400, 1, 1);
      for (uVar9 = 0; uVar9 < uVar3; uVar9++)
      {
        *((unsigned char *) ((*((int *) (obj + 0x38))) + (uVar9 * 4))) = src[0];
        *((unsigned char *) (((*((int *) (obj + 0x38))) + 1) + (uVar9 * 4))) = src[1];
        *((unsigned char *) (((*((int *) (obj + 0x38))) + 2) + (uVar9 * 4))) = src[2];
        src += 3;
      }

    }
    dst = (unsigned char *) func_00116A90(hgt * w, 1, 1);
    *((unsigned char **) (obj + 0x30)) = dst;
    memcpy(dst, src, hgt * w);
  }
  func_00116FB0(iVar2);
  return obj;
}
