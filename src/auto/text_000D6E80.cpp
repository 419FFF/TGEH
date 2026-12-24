/* 12 functions from 0x000D65D0 to 0x000D753D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

static inline short func_000D6B70_span(char *q)
{
  return *(short *)(q + 0x148) - *(short *)(q + 0x130);
}

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

void func_000D6E80()
{
    extern int D_0031B9B0, D_0031E504, D_0031B900, D_0031B9D0, D_0031BA60;
    extern char D_0031B9C0, D_0031E4E0, D_0031E500;
    extern char D_001DB028, D_001D2968, D_0031B860, D_0031BCA0, D_001DAF88, D_001DADE8;
    extern char D_001DB01C, D_0031B910, D_001DABE8, D_001DB00C, D_001DAFFC;
    extern char D_001DAFEC, D_001DAFE0, D_001DAFD0, D_001D70A4, D_001D7094, D_001D7084;
    extern float D_00307DB4, D_0031E4E8, D_0031E4EC, D_0031E4F0;
    extern float D_001D2BF4, D_001D27EC, D_001D2B64, D_001D504C, D_001D4EB0;
    extern int D_00307D08, D_00313A88, D_0031B864;
    void func_000D56C0(char *, int), func_000D50D0(char *, char *, int);
    void func_000D58C0(char *, int, int), func_000D5AD0(char *);
    void func_000D64F0(), func_000D6B70(), func_000D5810(), func_000D6C00();
    void func_000B6BE0(), func_000B6C80();
    char func_000D5A30(), func_000D5120(), func_000D5C80(), func_000D5C00(int);
    int sound_find(int, char *);
    void sound_play(int, int);
    void func_000ECB20(int, float, float), func_00110060(int, void *), func_00091F00(void *);
    void func_0001B520(int, int, int), func_00091510(char *, int, void *, int, int);
    void func_00090180(float *, float *, float, float, unsigned int, int);

    __m128 aligned = _mm_setzero_ps();
    int display;
    signed char &digit = *(signed char *)&display;
    digit = 0;
    switch (D_0031B9B0) {
    case 0x11:
        D_0031B9B0 = 0x12;
        D_0031E504 = 0;
        break;
    case 0x12: {
        float elapsed = D_0031E504;
        digit = 3 - (int)(elapsed * D_001D2BF4);
        if (digit < 1)
            digit = 1;
        func_000D56C0(&D_001DB028, 0x13);
        func_000D50D0(&D_0031B860, &D_001D2968, 2);
        func_000D58C0(&D_0031BCA0, display, 1);
        func_000D5A30();
        if (!(++D_0031E504 & 1))
            sound_play(sound_find(D_0031B9D0, &D_001DAF88), 0);
        break;
    }
    case 0x13:
        func_000D56C0(&D_001DADE8, 0x14);
        break;
    case 0x14:
        D_0031E4E8 = D_00307DB4;
        D_0031B9B0 = 0x15;
        sound_play(sound_find(D_0031B9D0, &D_001DB01C), 1);
        break;
    case 0x15: {
        func_000D50D0(&D_0031B910, &D_001DABE8, 2);
        D_0031B900 = 0x1b;
        func_000D6B70();
        func_000D5810();
        func_000D6C00();
        char cancel = func_000D5C80();
        if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A88 * 24) != 0
            && D_0031E4E0 == 3) {
            digit = 1;
            char selection = func_000D5A30();
            if (selection == 0) {
                sound_play(sound_find(D_0031B9D0, &D_001DB00C), 0);
            } else if (selection == 3) {
                sound_play(sound_find(D_0031B9D0, &D_001DAFFC), 0);
                D_0031B9B0 = 0x16;
                D_0031B900 = 0x1c;
                D_0031E4EC = D_00307DB4;
            } else {
                sound_play(sound_find(D_0031B9D0, &D_001DAFE0), 0);
            }
        }
        if (func_000D5C00(display)) {
            D_0031B9B0 = 0x18;
            D_0031E4F0 = D_00307DB4;
            func_000ECB20(0, 50.0f, 5.0f);
            sound_play(sound_find(D_0031B9D0, &D_001DAFEC), 0);
        }
        if (cancel)
            goto noBackdrop;
        break;
    }
    case 0x16:
        func_000D6C00();
        if (D_00307DB4 - D_0031E4EC >= D_001D27EC) {
            sound_play(sound_find(D_0031B9D0, &D_001DAFD0), 0);
            D_0031E4EC = D_00307DB4;
        }
        break;
    case 0x17:
        goto finish;
    case 0x18: {
        if (!(D_00307DB4 - D_0031E4F0 < D_001D2B64)) {
            D_0031B9B0 = 0x19;
            return;
        }
        if (!D_0031E500) {
            float matrix[16];
            float rect[4];
            func_00110060(*(int *)(D_0031B864 + 0x2c), matrix);
            func_00091F00(matrix);
            matrix[12] += D_001D504C;
            matrix[13] += D_001D4EB0;
            func_0001B520(D_0031BA60, 255, 1);
            func_00091510(&D_001D70A4, D_0031BA60, matrix, 0, 0);
            func_00091510(&D_001D7094, D_0031BA60, matrix, 0, 0);
            func_00091510(&D_001D7084, D_0031BA60, matrix, 0, 0);
            rect[0] = 0;
            rect[1] = 0;
            rect[2] = 1;
            rect[3] = 1;
            func_00090180(rect, &matrix[12], 500.0f, 1.0f, 0xff4080c0, 0);
            D_0031E500 = 1;
        }
        return;
    }
    case 0x19:
        if (D_0031B9C0)
            goto run;
        func_000B6C80();
        return;
    }
    func_000D5AD0(&D_0031BCA0);
    goto draw;
noBackdrop:
    func_000D5AD0(0);
draw:
    func_000D64F0();
    if (func_000D5120() || D_0031B9C0) {
finish:
        D_0031B9C0 = 1;
run:
        func_000B6BE0();
    }
}
#pragma optimize("", on)

char *func_000D72B0(char *a,char *b,char c,char d)
{
 extern int D_0031E508; extern char D_0031E50C; extern char D_001E5520;
 int base=D_0031E508; char x=a[0], y=a[1], z=a[2]+c, w=a[3]+d;
 D_0031E50C=0;
 if(z>=16||z<0||w>=12||w<0){D_0031E50C=1;return &D_001E5520;}
 b[1]=y;b[2]=z;b[0]=x;b[3]=w;
 return (char *)(base+4+((int)w+(((int)y+x*6)*16+z)*12)*12);
}

char *func_000D7340(char *param)
{
 extern char *D_0031E508;
 struct E { char id[4]; int unk4; int type; int unkC; int unk10; };
 unsigned int i;
 char *base = D_0031E508;
 E *e;
 for (i = 0; i < 0x96; i++) {
  e = (E *)(base + 0xdce8 + i * 0x14);
  if (e->type==2 && e->id[0]==param[0]&&e->id[1]==param[1]&&e->id[2]==param[2]&&e->id[3]==param[3]) return (char *)e;
 }
 return 0;
}

char *func_000D7390(char *param)
{
 extern char *D_0031E508;
 struct E { char id[4]; int unk4; int type; int unkC; int unk10; int unk14; int unk18; };
 unsigned int i;
 char *base = D_0031E508;
 E *e;
 for (i = 0; i < 0x32; i++) {
  e = (E *)(base + 0xe954 + i * 0x1c);
  if (e->type==1 && e->id[0]==param[0]&&e->id[1]==param[1]&&e->id[2]==param[2]&&e->id[3]==param[3]) return (char *)e;
 }
 return 0;
}

void func_000D73E0(undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4)
{
  extern undefined4 D_0031E508;
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = D_0031E508;
  uVar2 = 0;
  piVar3 = (int *)(D_0031E508 + 0xdcf0);
  do {
    if (*piVar3 == 0) {
      *(undefined4 *)(D_0031E508 + (uVar2 * 5 + 0x373c) * 4) = 2;
      iVar1 = iVar1 + uVar2 * 0x14;
      *(undefined1 *)(iVar1 + 0xdce8) = param_1;
      *(undefined1 *)(iVar1 + 0xdce9) = param_2;
      *(undefined1 *)(iVar1 + 0xdcea) = param_3;
      *(undefined1 *)(iVar1 + 0xdceb) = param_4;
      *(undefined4 *)(iVar1 + 0xdcf8) = 0;
      return;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 5;
  } while (uVar2 < 0x96);
  return;
}

void func_000D7450(char a,char b,char c,char d){extern int D_0031E508;struct W{char id[4];int next;int active;int dir;char u10;char turned;int count;int u18;};struct G{char pad[0xe954];W w[50];};G*g=(G*)D_0031E508;unsigned int i;for(i=0;i<0x32;i++)if(!g->w[i].active){g->w[i].active=1;g->w[i].id[0]=a;g->w[i].id[1]=b;g->w[i].id[2]=c;g->w[i].id[3]=d;g->w[i].dir=3;g->w[i].turned=1;g->w[i].count=0;return;}}

unsigned char func_000D74D0(int *p)
{
 extern int _D_001E54E8;
 int *q = &_D_001E54E8;
 if (*q == -1) return 0;
 do { if (*q++ == *(int *)((char *)p + 4)) return 1; } while (*q != -1);
 return 0;
}

char func_000D7500(int param_1)
{
  char func_001034A0(...);
  int func_0013F2E9(...);
  extern undefined D_001DB1D0;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x7c) == 0)) {
    return 1;
  }
  if ((func_001034A0(param_1) != '\0') ||
     (func_0013F2E9(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xc),((undefined *)&D_001DB1D0)) == 0)) {
    return 0;
  }
  return 1;
}

