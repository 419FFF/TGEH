/* 12 functions from 0x000AFE90 to 0x000B0E76, found by Ghidra. */
#include "common.h"
extern int D_003291F8;
extern int D_00313B0C;
extern int D_00313B3C;
extern int D_00313A68;
extern int D_00313AE4;
extern int D_00313B30;
extern int D_00313B34;
extern int D_00313B28;
extern int D_00313AD0;
extern int D_00313A84;
extern int D_00313A90;
extern int D_00313B50;
extern int D_00313AC4;
extern int D_00313B08;
extern int D_00313AF8;
extern int D_00313A88;
extern int D_00313AA8;
extern int D_00313AF4;
extern int D_00313A98;
extern int D_00313B40;
extern int D_00313B68;
extern int D_00313B2C;
extern int D_00313AAC;
extern int D_00313B5C;
extern int D_00313ACC;
extern int D_00313B64;
extern int D_00313B4C;
extern int D_00313AB4;
extern int D_00313AC8;
extern int D_00313B18;
extern int D_00313B20;
extern int D_00313AEC;
extern int D_00313B10;
extern int D_00313AB0;
extern int D_00313A64;
extern int D_00313B48;
extern int D_00313A94;
extern int D_00313A6C;
extern int D_00313A80;
extern int D_00313B38;
extern int D_00313AC0;
extern int D_00313B04;
extern int D_00313AA4;
extern int D_00313ABC;
extern int D_00313B58;
extern int D_00313B24;
extern int D_00313AFC;
extern int D_00313B14;
extern int D_00313AF0;
extern int D_00313B44;

#pragma optimize("t", on)

#pragma optimize("", on)

extern int D_00313B54;
extern int D_00313A70;
extern int D_001E46BC[];
extern char D_001D29C7[];
void __cdecl _func_000A7890(void);
void __cdecl _func_000ED590(void);
void __cdecl _func_00070720(void);
void __cdecl _func_0009A610(void);
void __cdecl _func_000A75D0(void);
void __cdecl _func_000ED480(void);
void __cdecl _func_000705C0(void);
void __cdecl _func_0009B5C0(int, char *);
void __cdecl _func_000A7A30(void);
void __cdecl _func_000ED620(void);
void __cdecl _func_000708D0(void);
void __cdecl _func_0009ABD0(void);

struct SaveLevel {
    unsigned char flag;
    float times[100];
    unsigned char pad194[0x25c - 0x194];
    unsigned char items[64];
    unsigned short u29c;
    unsigned short u29e;
    int i2a0;
    int i2a4;
    unsigned char pad2a8[0x2b4 - 0x2a8];
};
struct SaveSlot {
    signed char name[32];
    SaveLevel levels[6];
    unsigned short u1058;
    unsigned char b105a, b105b, b105c;
    signed char c105d, c105e;
    unsigned short u1060;
    signed char c1062, c1063;
    unsigned char b1064, b1065;
    short s1066;
    int i1068;
};

void func_000B0AC0(int *sum)
{
  extern int D_00313B90;
  extern int D_00313BAC;
  int new_var;
  int base;
  int group;
  int f;
  int n;
  int i;
  if (!sum)
  {
    sum = &D_00313B90;
  }
  *sum = 0;
  for (base = 0; (base + 1) <= 0x3144; base += 0x106c)
  {
    for (i = 0; i < 32; i++)
    {
      *sum += *((signed char *) ((D_00313BAC + base) + i));
      if (!(*((signed char *) ((D_00313BAC + base) + i))))
      {
        break;
      }
    }

    new_var = D_00313BAC;
    for (group = base, f = base + 0x24, n = 6; n; n--, group += 0x2b4, f += 0x2b4)
    {
      *sum += *((unsigned char *) ((new_var + group) + 0x20));
      {
        int p = f;
        for (i = 100; i; i--, p += 4)
        {
          volatile __int64 v = (__int64) (*((float *) (D_00313BAC + p)));
          *sum += v;
        }

      }
      for (i = 0; i < 64; i++)
      {
        n = ((D_00313BAC + group) + 0x27c) + i;
        *sum += *((unsigned char *) n);
      }

      *sum += *((unsigned short *) ((D_00313BAC + group) + 0x2bc));
      *sum += *((unsigned short *) ((D_00313BAC + group) + 0x2be));
      *sum += *((int *) ((D_00313BAC + group) + 0x2c0));
      *sum += *((int *) ((D_00313BAC + group) + 0x2c4));
    }

    *sum += *((unsigned short *) ((D_00313BAC + base) + 4184));
    *sum += *((unsigned char *) ((D_00313BAC + base) + 4186));
    *sum += *((unsigned char *) ((D_00313BAC + base) + 4187));
    *sum += *((unsigned char *) ((D_00313BAC + base) + 4188));
    *sum += *((signed char *) ((D_00313BAC + base) + 4189));
    *sum += *((signed char *) ((D_00313BAC + base) + 4190));
    *sum += *((unsigned short *) ((D_00313BAC + base) + 4192));
    *sum += *((signed char *) ((D_00313BAC + base) + 4194));
    *sum += *((signed char *) ((D_00313BAC + base) + 4195));
    *sum += *((unsigned char *) ((D_00313BAC + base) + 4196));
    *sum += *((unsigned char *) ((D_00313BAC + base) + 4197));
    *sum += *((short *) ((D_00313BAC + base) + 4198));
    *sum += *((int *) ((D_00313BAC + base) + 4200));
  }

}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_000B0D90()
{
    extern int D_00313DAC, D_00313D7C, D_00313BB4, D_00313B90, D_00313B8C, D_00313B84, D_00313D84, D_00313BB0, D_00313BAC, D_00313DD4;
    extern void *D_00313D74;
    extern int D_00313B78;
    extern char D_001D8BAC;
    int func_00116A90(int, int, int);
    D_00313B8C = 0;
    D_00313BB4 = 0;
    D_00313DAC = 1;
    D_00313D7C = -1;
    D_00313B84 = 0;
    D_00313D84 = -1;
    D_00313BB0 = -1;
    D_00313BAC = func_00116A90(0x3144, 1, 1);
    memset(&D_00313D74, 0, 8);
    D_00313DD4 = 0;
    D_00313B90 = 0;
    D_00313B78 = (int)&D_001D8BAC;
}

extern int D_00313D38,D_00313BB4,D_00313B9C,D_00313BA0,D_00313BA4,D_00313DAC;
void func_000B0E00(void){D_00313D38=0x3144;D_00313BB4=1;D_00313B9C=1;D_00313BA0=1;D_00313BA4=1;D_00313DAC=1;}

extern int D_00313DAC,D_00313D7C,D_00313BB4,D_00313B90,D_001E46C4,D_00313AD4,D_00313AE8,D_00313B8C,D_00313B84,D_00313D84,D_00313BB0,D_00313BAC,D_00313D74,D_00313DD4,D_00313D78,D_00313B78,D_00313D38,D_00313B9C,D_00313BA0,D_00313BA4;
void func_000B0E30(void){D_00313DAC=1;D_00313D7C=-1;D_00313BB4=0;D_00313B90=0;}

int func_000B0E60(void) {
    extern int D_00313DAC;
    return D_00313DAC;
}

int func_000B0E70(void) {
    extern int D_00313BB0;
    return D_00313BB0;
}

