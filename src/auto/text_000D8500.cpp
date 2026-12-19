/* 10 functions from 0x000D8500 to 0x000D9430, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

uint func_000D8500(int param_1, char param_2, char param_3)
{
  int func_000D74D0(...);
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined4 local_4;
  
  uVar4 = 0;
  cVar3 = param_2 + '\x01';
  local_4 = 0;
  if ((((-1 < cVar3) && (cVar3 < '\x10')) && (-1 < param_3)) && (param_3 < '\f')) {
    iVar1 = (int)param_3 + cVar3 * 0xc;
    if (*(int *)(param_1 + 4 + iVar1 * 0xc) != 0x14) {
      cVar2 = func_000D74D0(param_1 + iVar1 * 0xc);
      uVar4 = 1;
      if (cVar2 == '\0') goto LAB_0000206a;
    }
    uVar4 = local_4;
  }
LAB_0000206a:
  param_3 = param_3 + '\x01';
  if (((-1 < param_2) && (param_2 < '\x10')) &&
     ((-1 < param_3 &&
      ((param_3 < '\f' &&
       (iVar1 = param_1 + ((int)param_3 + param_2 * 0xc) * 0xc, *(int *)(iVar1 + 4) != 0x14)))))) {
    cVar2 = func_000D74D0(iVar1);
    if (cVar2 == '\0') {
      uVar4 = uVar4 | 2;
    }
  }
  if ((((-1 < cVar3) && (cVar3 < '\x10')) && (-1 < param_3)) &&
     ((param_3 < '\f' &&
      (iVar1 = (int)param_3 + cVar3 * 0xc, *(int *)(param_1 + 4 + iVar1 * 0xc) != 0x14)))) {
    cVar3 = func_000D74D0(param_1 + iVar1 * 0xc);
    if (cVar3 == '\0') {
      uVar4 = uVar4 | 4;
    }
  }
  return uVar4;
}

void _func_000D85F0(char *param_1, char param_2)
{
    extern int D_0031E508;
    extern int D_001E5468[];
    int func_000D74D0(...);
    int *iVar1;
    int iVar3;
    int iVar4;
    char cVar5;
    char cVar7;

    iVar4 = D_0031E508;
    iVar3 = ((int)param_1[1] + *param_1 * 6) * 0x900 + 4 + D_0031E508;
    if (param_2 != '\0') {
        cVar7 = param_1[3];
        cVar5 = func_000D8500(iVar3, param_1[2], cVar7);
        *(int *)(iVar3 + 4 + ((int)cVar7 + param_1[2] * 0xc) * 0xc) = D_001E5468[cVar5];
    }
    cVar7 = param_1[2];
    cVar5 = param_1[3] - 1;
    if (cVar7 >= 0 && cVar7 < 0x10 && cVar5 >= 0 && cVar5 < 0xc) {
        iVar1 = (int *)(iVar3 + ((int)cVar5 + cVar7 * 0xc) * 0xc);
        if (iVar1[1] != 0x14 && !(char)func_000D74D0(iVar1)) {
            cVar7 = func_000D8500(iVar3, cVar7, cVar5);
            iVar1[1] = D_001E5468[cVar7];
        }
    }
    cVar7 = param_1[3];
    cVar5 = param_1[2] - 1;
    if (cVar5 >= 0 && cVar5 < 0x10 && cVar7 >= 0 && cVar7 < 0xc) {
        iVar1 = (int *)(iVar3 + ((int)cVar7 + cVar5 * 0xc) * 0xc);
        if (iVar1[1] != 0x14 && !(char)func_000D74D0(iVar1)) {
            cVar7 = func_000D8500(iVar3, cVar5, cVar7);
            iVar1[1] = D_001E5468[cVar7];
        }
    }
    cVar7 = param_1[2] - 1;
    cVar5 = param_1[3] - 1;
    if (cVar7 >= 0 && cVar7 < 0x10 && cVar5 >= 0 && cVar5 < 0xc) {
        iVar1 = (int *)(iVar3 + ((int)cVar5 + cVar7 * 0xc) * 0xc);
        if (iVar1[1] != 0x14 && !(char)func_000D74D0(iVar1)) {
            cVar7 = func_000D8500(iVar3, cVar7, cVar5);
            iVar1[1] = D_001E5468[cVar7];
        }
    }
    if (param_2 != '\0') {
        *(int *)(iVar4 + 0xd804) = *(int *)param_1;
    }
}

void func_000D87B0(char *param_1)
{
  extern int D_0031E508;
  extern int D_00307DB4;
  extern char D_0031E50C;
  extern undefined D_001DB248;
  extern undefined D_001DB23C;
  char *func_000D72B0(char *a, char *b, char c, char d);
  int func_000D85F0(char *a, int b);
  int func_000D88D0(void *a);
  int func_001031C0(int a, void *b, int c);
  int func_00103990(int a, ...);
  char *puVar1;
  int iVar2;
  int *piVar3;
  int uVar4;
  char cVar5;
  char cVar6;
  char local_4[4];

  iVar2 = D_0031E508;
  cVar5 = 0;
  do {
    if (*(char *)(iVar2 + 0xeecc + cVar5 * 0xc) == 0) {
      puVar1 = (char *)(iVar2 + 0xeecc + cVar5 * 0xc);
      if (puVar1 != 0) {
        *puVar1 = 1;
        *(int *)(puVar1 + 8) = D_00307DB4;
        *(int *)(puVar1 + 1) = *(int *)param_1;
        uVar4 = *(int *)(iVar2 + 0xd804);
        cVar5 = -1;
        do {
          cVar6 = -1;
          do {
            if ((cVar6 | cVar5) != 0) {
              piVar3 = (int *)func_000D72B0(param_1,local_4,cVar6,cVar5);
              if ((piVar3[1] == 0x14) && (D_0031E50C == 0)) {
                piVar3[1] = 0;
                func_000D85F0(local_4,1);
                *(int *)(iVar2 + 0xd804) = uVar4;
              }
              else if (*piVar3 == 3) {
                func_000D88D0(&D_001DB248);
              }
            }
            cVar6 = cVar6 + 1;
          } while (cVar6 < 2);
          cVar5 = cVar5 + 1;
        } while (cVar5 < 2);
        uVar4 = func_001031C0(*(int *)(iVar2 + 0xefec),&D_001DB23C,0);
        func_00103990(uVar4);
      }
      return;
    }
    cVar5 = cVar5 + 1;
  } while (cVar5 < 10);
  return;
}

void func_000D88D0(int param_1)
{
  extern int D_0031E508;
  extern int D_00307DB4;
  int func_000D87B0(...);
  int func_001031C0(...);
  int func_00103990(...);
  int base = D_0031E508;
  char *p;
  *(char *)(base + 0xda98) = 0;
  *(int *)(base + 0xda9c) = D_00307DB4;
  p = (char *)(base + 0xd804);
  *(int *)(D_0031E508 + 4 + ((((p[0] * 6 + p[1]) * 16 + p[2]) * 12 + p[3]) * 12)) = 0;
  func_000D87B0(p);
  func_00103990(func_001031C0(*(int *)(D_0031E508 + 0xefec), param_1), 0);
}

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

void _func_000D8C60(void)
{
    extern int D_0031E508;
    extern char D_001DB248;
    int *func_000D72B0(...);
    char func_000D7FE0(...);
    int func_000D74D0(...);
    void func_000D7870(...);
    void func_000D8020(...);
    void func_000D83C0(...);
    void func_000D87B0(...);
    void func_000D88D0(...);
    void func_000D79D0(...);
    int iVar2;
    int *piVar8;
    int *puVar9;
    int uVar4, uVar5, uVar6, uVar7;
    int local_8;

    puVar9 = (int *)(D_0031E508 + 0xdcec);
    local_8 = 0x96;
    do {
        iVar2 = puVar9[3] + 1;
        puVar9[3] = iVar2;
        if (iVar2 >= 2) {
            puVar9[3] = 0;
            switch (puVar9[1]) {
            case 2:
                piVar8 = func_000D72B0(puVar9 - 1, puVar9, 0, 1);
                if (func_000D7FE0(piVar8) != 0) {
                    puVar9[1] = 3;
                } else if (*piVar8 == 1) {
                    uVar4 = (int)func_000D72B0(puVar9 - 1, puVar9, -1, 0);
                    uVar5 = (int)func_000D72B0(puVar9 - 1, puVar9, -1, 1);
                    uVar6 = (int)func_000D72B0(puVar9 - 1, puVar9, 1, 0);
                    uVar7 = (int)func_000D72B0(puVar9 - 1, puVar9, 1, 1);
                    if (func_000D7FE0(uVar4) != 0 && func_000D7FE0(uVar5) != 0) {
                        puVar9[1] = 4;
                    } else if (func_000D7FE0(uVar6) != 0 && func_000D7FE0(uVar7) != 0) {
                        puVar9[1] = 5;
                    }
                }
                break;
            case 3:
                piVar8 = func_000D72B0(puVar9 - 1, puVar9, 0, 1);
                if (piVar8[1] == 0x14 || func_000D74D0(piVar8) != 0) {
                    func_000D87B0(puVar9 - 1);
                    func_000D7870(puVar9 - 1);
                } else {
                    switch (*piVar8) {
                    case 1:
                        func_000D87B0(puVar9 - 1);
                        func_000D7870(puVar9 - 1);
                        break;
                    case 2:
                        func_000D8020(puVar9);
                        func_000D87B0(puVar9);
                        func_000D7870(puVar9 - 1);
                        break;
                    case 3:
                        func_000D88D0(&D_001DB248);
                        func_000D7870(puVar9 - 1);
                        break;
                    default:
                        func_000D79D0(puVar9 - 1, puVar9, 1);
                        *(puVar9 - 1) = *puVar9;
                        break;
                    }
                }
                break;
            case 4:
            case 5:
                func_000D83C0(puVar9 - 1);
            }
        }
        puVar9 += 5;
        local_8--;
    } while (local_8 != 0);
}

void func_000D8E30(undefined4 *param_1, undefined4 param_2)
{
  int func_000D72B0(...);
  int func_000D88D0(...);
  extern undefined D_001DB268;
  int func_000D7FE0(...);
  int func_000D79D0(...);
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 local_10 [4];
  
  puVar2 = param_1;
  puVar1 = param_1 + 1;
  local_10[0] = 3;
  local_10[1] = 2;
  local_10[2] = 0;
  local_10[3] = 1;
  piVar4 = (int *)func_000D72B0(puVar1,&param_1,0,0);
  if (*piVar4 == 3) {
    func_000D88D0(((undefined *)&D_001DB268));
  }
  cVar3 = func_000D7FE0(param_2);
  if (cVar3 != '\0') {
    func_000D79D0(puVar2,puVar1,2);
    *puVar2 = *puVar1;
    return;
  }
  puVar2[3] = local_10[puVar2[3]];
  return;
}

void func_000D8EC0(void)
{
  extern int D_0031E508, D_00313B34, D_00313AD0, D_00307D08, D_00307DB4;
  extern float D_001D27B8, D_001D288C, D_001D27EC;
  extern char D_001DB278[];
  int func_001031C0(...); int func_00103990(...); int func_000D74D0(...);
  int func_000D8410(...); int func_000D79D0(...); int func_000D85F0(...);
  int i = D_0031E508;
  char dir = -1;
  int cnt = *(int *)(i + 0xda94) + 1;
  int dirw = 0xff;
  int packed;
  char *p = (char *)&packed;
  int iv[2];
  float *fv = (float *)iv;
  short dx, dy;
  *(int *)(i + 0xda94) = cnt;
  if (*(char *)(i + 0xda98) == 0) return;
  packed = *(int *)(i + 0xd804);
  {
    char *a = (char *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
    char *b = (char *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
    iv[0] = *(int *)a;
    dx = *(short *)(a + 0x10);
    iv[1] = *(int *)b;
    dy = -*(short *)(b + 0x10);
  }
  if (dy == 0 && dx == 0 && fv[0] == D_001D27B8 && fv[1] == D_001D27B8) {
    char *q = (char *)*(int *)(D_00307D08 + 0x10);
    fv[0] = *(float *)(q + 0x138) - *(float *)(q + 0x120);
    dx = *(short *)(q + 0x148) - *(short *)(q + 0x130);
    dy = *(short *)(q + 0x118) - *(short *)(q + 0x100);
    fv[1] = *(float *)(q + 0xf0) - *(float *)(q + 0x108);
  }
  if (dy == 0 && dx == 0) {
    if (*(char *)(i + 0xda91) == 0 || cnt < 4) goto common;
    *(int *)(i + 0xda94) = 0;
    if (fv[0] < D_001D288C) { dx = -1; goto common; }
    if (fv[0] > D_001D27EC) { dx = 1; goto common; }
    if (fv[1] < D_001D288C) { dy = 1; goto common; }
    if (fv[1] > D_001D27EC) { dy = -1; goto common; }
    *(char *)(i + 0xda91) = 0;
  } else {
    *(char *)(i + 0xda91) = 1;
    *(int *)(i + 0xda94) = 0;
  }
common:
  if (dx != 0) {
    int v = p[2] + dx;
    if (v < 0) {
      if (p[0] <= 0) goto end;
      p[0]--; p[2] = 15; dir = 2;
    } else if (v < 16) {
      p[2] += (char)dx; dir = (dx >= 0) + 2;
    } else {
      if (p[0] >= 3) goto end;
      p[0]++; p[2] = 0; dir = 3;
    }
  } else if (dy != 0) {
    int v = p[3] + dy;
    if (v < 0) {
      if (p[1] <= 0) goto end;
      p[1]--; p[3] = 11; dir = 1;
    } else if (v < 12) {
      if (p[1] == 0 && v < 1) goto end;
      p[3] += (char)dy; dir = dy < 0;
    } else {
      if (p[1] >= 5) goto end;
      p[1]++; p[3] = 0; dir = 0;
    }
  } else goto end;
  *(char *)&dirw = dir;
end:
  if (p[0] != *(char *)(i + 0xd804) || p[1] != *(char *)(i + 0xd805))
    *(int *)(i + 0xd808) = packed;
  if (dir >= 0) {
    int idx = p[3] + ((p[1] + p[0] * 6) * 16 + p[2]) * 12;
    int *q = (int *)(i + 4 + idx * 12);
    if (q[1] == 0x14)
      func_00103990(func_001031C0(*(int *)(i + 0xefec), D_001DB278, 0));
    if ((char)func_000D74D0(q) == 0) {
      switch (*q) {
      case 0:
        *(int *)(i + 0xda8c) = D_00307DB4;
        *(char *)(i + 0xda90) = dir;
        if ((char)func_000D79D0(i + 0xd804, &packed, 3) == 0)
          func_000D85F0(&packed, 1);
        break;
      case 1:
        if ((char)func_000D8410(&packed, dirw) != 0) {
          func_000D79D0(i + 0xd804, &packed, 3);
          func_000D85F0(&packed, 1);
        }
        break;
      }
    }
  }
}

void func_000D9230(void){extern int D_0031E508;extern float D_00307DB4;int func_000D8960(...);int func_000D85F0(...);char*base=(char*)D_0031E508;int i;for(i=0;i<0x96;i++){*(char*)(base+0xdcf4+i*20)=0;*(int*)(base+0xdcf0+i*20)=0;}for(i=0;i<0x32;i++){*(char*)(base+0xe964+i*28)=0;*(int*)(base+0xe95c+i*28)=0;*(int*)(base+0xe960+i*28)=3;*(int*)(base+0xe96c+i*28)=0;}func_000D8960();*(float*)(base+0xda8c)=D_00307DB4+160.0f;*(char*)(base+0xd804)=*(char*)(base+0xd808);*(char*)(base+0xd805)=*(char*)(base+0xd809);*(int*)(base+0xda94)=0;*(char*)(base+0xda98)=1;*(char*)(base+0xd806)=*(char*)(base+0xd80a);*(char*)(base+0xd807)=*(char*)(base+0xd80b);func_000D85F0(base+0xd804,1);}

void func_000D92E0(void)
{
    extern int D_0031E508;
    char *func_000D72B0(char *, char *, char, char);
    char func_000D74D0(int *);
    int dir[4];
    char scratch[4];
    char *base;
    int i;
    int z;
    int *hit;
    int *nxt;

    dir[0] = 2;
    dir[1] = 3;
    dir[2] = 1;
    dir[3] = 0;
    base = (char *)D_0031E508;
    z = 0;
    i = 0;
    do {
        char *p = base + 0xe95c + i * 0x1c;
        int count = *(int *)(p + 0xc) + 1;
        *(int *)(p + 0xc) = count;
        if (*(int *)p != z && count >= 3) {
            *(int *)(p + 0xc) = z;
            switch (*(int *)(p + 4)) {
            case 1:
                hit = (int *)func_000D72B0(p - 8, scratch, 1, 0);
                nxt = (int *)func_000D72B0(p - 8, p - 4, z, -1);
                break;
            case 0:
                hit = (int *)func_000D72B0(p - 8, scratch, -1, 0);
                nxt = (int *)func_000D72B0(p - 8, p - 4, z, 1);
                break;
            case 2:
                hit = (int *)func_000D72B0(p - 8, scratch, 0, -1);
                nxt = (int *)func_000D72B0(p - 8, p - 4, -1, z);
                break;
            case 3:
                hit = (int *)func_000D72B0(p - 8, scratch, 0, 1);
                nxt = (int *)func_000D72B0(p - 8, p - 4, 1, z);
                break;
            }
            if (hit[1] == 0x14 || *hit == 2 || *hit == 1 || func_000D74D0(hit)) {
                func_000D8E30((undefined4 *)(p - 8), (undefined4)nxt);
                p[9] = 1;
            } else if (p[9] == 1) {
                *(int *)(p + 4) = dir[*(int *)(p + 4)];
                p[9] = (char)z;
            } else {
                func_000D8E30((undefined4 *)(p - 8), (undefined4)nxt);
            }
        }
        i += 1;
    } while (i < 0x32);
}
char func_000D74D0(int *cell);
static inline bool func_000D8500_blocked(int *grid, char x, char y)
{
    if (x >= 0 && x < 16 && y >= 0 && y < 12) {
        int *c = grid + (x * 12 + y) * 3;
        if (c[1] != 0x14 && !func_000D74D0(c))
            return true;
    }
    return false;
}
