/* _func_000D8960: the closest attempt so far, 87.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000D8500.cpp */

void _func_000D8960(void)
{
  extern int D_0031E508;
  extern char D_001DB254[];
  int func_00126EC0(...);
  int func_000D73E0(...);
  int func_000D7450(...);
  int func_00127C30(...);
  int func_000D85F0(...);
  int tga;
  int base;
  int local_c, local_14, iVar3, iVar5;
  int *local_8, *local_10, *local_18, *p;
  int a, b, c, d;
  int col;
  unsigned char *src;
  char k[4];

  base = D_0031E508;
  tga = func_00126EC0(D_001DB254);
  local_8 = (int *)(base + 8);
  a = 0;
  local_c = 0;
  do {
    b = 0;
    k[1] = (char)a;
    local_14 = local_c;
    local_10 = local_8;
    do {
      c = 0;
      k[0] = (char)b;
      local_18 = local_10;
      d = 0;
      k[3] = 0;
      iVar3 = local_14;
      p = local_10;
      iVar5 = local_14;
L_top:
      do {
        *(char *)(p + 1) = 0;
        src = (unsigned char *)(*(int *)(tga + 0x30) + iVar5);
        col = (src[0] << 16) | (src[1] << 8) | src[2];
        switch (col) {
        case 0:
          *p = 0;
          p[-1] = 0;
          break;
        case 0xff:
          *p = 0;
          p[-1] = 2;
          func_000D7450(b, a, d, c);
          break;
        case 0xf4f9:
          *p = 0x14;
          p[-1] = 1;
          func_000D73E0(b, a, d, c);
          break;
        case 0x582ff:
          *p = 0x15;
          p[-1] = 0;
          break;
        case 0x6ea4c8:
          *p = 0x14;
          p[-1] = 0;
          break;
        case 0x7a7a7a:
          *p = 0x13;
          *(char *)(p + 1) = 1;
          p[-1] = 0;
          break;
        case 0x7b7b7b:
          *p = 0xd;
          p[-1] = 0;
          break;
        case 0x7c7c7c:
          *p = 9;
          p[-1] = 0;
          break;
        case 0x7d7d7d:
          *p = 0x12;
          *(char *)(p + 1) = 2;
          p[-1] = 0;
          break;
        case 0x7e7e7e:
          *p = 0x11;
          *(char *)(p + 1) = 2;
          p[-1] = 0;
          break;
        case 0x7f7f7f:
          *p = 0x10;
          *(char *)(p + 1) = 3;
          p[-1] = 0;
          break;
        case 0x808080:
          *p = 0xf;
          *(char *)(p + 1) = 1;
          p[-1] = 0;
          break;
        case 0x818181:
          *p = 8;
          p[-1] = 0;
          break;
        case 0x828282:
          *p = 7;
          p[-1] = 0;
          break;
        case 0x838383:
          *p = 0xb;
          p[-1] = 0;
          break;
        case 0x848484:
          *p = 0xc;
          p[-1] = 0;
          break;
        case 0x858585:
          *p = 0xa;
          p[-1] = 0;
          break;
        }
        k[2] = (char)d;
        func_000D85F0(k, 0);
        d++;
        iVar5 += 4;
        p += 0x24;
      } while (d < 0x10);
      c++;
      p = local_18 + 3;
      iVar3 += 0x100;
      local_18 = p;
      if (c < 0xc) {
        d = 0;
        k[3] = (char)c;
        iVar5 = iVar3;
        goto L_top;
      }
      b++;
      local_14 += 0x40;
      local_10 += 0xd80;
    } while (b < 4);
    local_c += 0xc00;
    a++;
    local_8 += 0x240;
  } while (local_c < 0x4800);
  func_00127C30(tga);
}
