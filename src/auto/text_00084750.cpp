/* 9 functions from 0x00084750 to 0x000856E2, found by Ghidra. */
#include "common.h"

static inline int FloatNotEqual(float a, float b) { return a != b; }

int func_00084750(char *node)
{
  int func_0011B4F0(const char *, const char *);

  if ((node[0] == 'h' || node[0] == 'H') && (node[1] == 'u' || node[1] == 'U') &&
      (node[2] == 'd' || node[2] == 'D') && node[3] == '_') {
    char *name = node + 4;
    if (func_0011B4F0(name, "pumpkin") == 0) return 0;
    if (func_0011B4F0(name, "apple1") == 0) return 1;
    if (func_0011B4F0(name, "apple2") == 0) return 2;
    if (func_0011B4F0(name, "apple3") == 0) return 3;
    if (func_0011B4F0(name, "apple4") == 0) return 4;
    if (func_0011B4F0(name, "bubble1") == 0) return 5;
    if (func_0011B4F0(name, "moody1") == 0) return 6;
    if (func_0011B4F0(name, "moody2") == 0) return 7;
    if (func_0011B4F0(name, "moody3") == 0) return 8;
    if (func_0011B4F0(name, "moodypa") == 0) return 9;
    if (func_0011B4F0(name, "nuggets") == 0) return 10;
    if (func_0011B4F0(name, "acmea") == 0) return 11;
    if (func_0011B4F0(name, "acmec") == 0) return 12;
    if (func_0011B4F0(name, "acmem") == 0) return 13;
    if (func_0011B4F0(name, "acmee") == 0) return 14;
    if (func_0011B4F0(name, "edgar") == 0) return 15;
    if (func_0011B4F0(name, "script") == 0) return 16;
    if (func_0011B4F0(name, "timer") == 0) return 17;
    if (func_0011B4F0(name, "horseangry") == 0) return 18;
    if (func_0011B4F0(name, "horseball") == 0) return 19;
    if (func_0011B4F0(name, "horsehappy") == 0) return 20;
    if (func_0011B4F0(name, "burst") == 0) return 21;
    if (func_0011B4F0(name, "ripple1") == 0) return 22;
    if (func_0011B4F0(name, "ripple2") == 0) return 23;
    if (func_0011B4F0(name, "textbox") == 0 || func_0011B4F0(name, "texbox") == 0) return 24;
    if (func_0011B4F0(name, "fuse") == 0) return 25;
    if (func_0011B4F0(name, "splash1") == 0) return 26;
    if (func_0011B4F0(name, "splash2") == 0) return 27;
    if (func_0011B4F0(name, "skelbone") == 0) return 28;
    if (func_0011B4F0(name, "ghost") == 0) return 29;
    if (func_0011B4F0(name, "crown") == 0) return 30;
    if (func_0011B4F0(name, "sheep") == 0) return 31;
    if (func_0011B4F0(name, "bean") == 0) return 32;
    if (func_0011B4F0(name, "timber") == 0) return 45;
    if (func_0011B4F0(name, "emerald") == 0) return 33;
    if (func_0011B4F0(name, "key1") == 0) return 34;
    if (func_0011B4F0(name, "key2") == 0) return 35;
    if (func_0011B4F0(name, "key3") == 0) return 36;
    if (func_0011B4F0(name, "scarab") == 0) return 37;
    if (func_0011B4F0(name, "feather") == 0) return 38;
    if (func_0011B4F0(name, "wax") == 0) return 39;
    if (func_0011B4F0(name, "stick") == 0) return 40;
    if (func_0011B4F0(name, "blueprint") == 0) return 41;
    if (func_0011B4F0(name, "slave") == 0) return 42;
    if (func_0011B4F0(name, "ass") == 0) return 43;
    if (func_0011B4F0(name, "wakhead") == 0) return 44;
    if (func_0011B4F0(name, "filmreels") == 0) return 46;
    if (func_0011B4F0(name, "datebox") == 0) return 47;
    if (func_0011B4F0(name, "cameralock") == 0) return 48;
    if (func_0011B4F0(name, "limbo") == 0) return 49;
    if (func_0011B4F0(name, "ticketinsp") == 0) return 50;
    if (func_0011B4F0(name, "bridehead") == 0) return 51;
    if (func_0011B4F0(name, "wagrothhead") == 0) return 52;
    if (func_0011B4F0(name, "yakkohead") == 0) return 53;
    if (func_0011B4F0(name, "benhimhead") == 0) return 56;
    if (func_0011B4F0(name, "romburleyhead") == 0) return 55;
    if (func_0011B4F0(name, "romskinnyhead") == 0) return 54;
    if (func_0011B4F0(name, "magnet") == 0) return 57;
    if (func_0011B4F0(name, "wheel") == 0) return 58;
    if (func_0011B4F0(name, "ccboost") == 0) return 59;
    if (func_0011B4F0(name, "Cheeky") == 0) return 60;
    if (func_0011B4F0(name, "goat") == 0) return 61;
    if (func_0011B4F0(name, "pausearrow1") == 0) return 62;
    if (func_0011B4F0(name, "pausearrow2") == 0) return 63;
    if (func_0011B4F0(name, "pausearrow3") == 0) return 64;
    if (func_0011B4F0(name, "pausearrow4") == 0) return 65;
    if (func_0011B4F0(name, "pausearrow5") == 0) return 66;
    if (func_0011B4F0(name, "pausearrow6") == 0) return 67;
    if (func_0011B4F0(name, "pausearrow7") == 0) return 68;
    if (func_0011B4F0(name, "pausearrow8") == 0) return 69;
  }
  return -1;
}

#pragma optimize("r", off)
void func_00084E80(int *param_1, int param_2)
{
 int func_0011CD40(...);
 float func_00131760(void);
 extern float D_001D31C8,D_001D2A2C;
 int func_0011CDF0(...),func_0011CE20(...),func_0011CE10(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 unsigned int i;
 float f;
 *param_1=func_0011CD40(20,20,1,5,4);
 i=0;
 do {
 *(float *)(*(int *)(*param_1+4)+i)=(func_00131760()-0.5f)*2.0f;
 *(float *)(*(int *)(*param_1+4)+i+4)=func_00131760()*5.0f;
 f=func_00131760();
 i+=12;
 *(float *)(*(int *)(*param_1+4)+i-4)=(f-0.5f)*2.0f;
 }while(i<240);
 i=0;
 do {
 *(float *)(*(int *)(*param_1+12)+i)=(func_00131760()-0.5f)*5.0f;
 *(float *)(*(int *)(*param_1+12)+i+4)=func_00131760()*2.0f;
 f=func_00131760();
 i+=12;
 *(float *)(*(int *)(*param_1+12)+i-4)=(f-0.5f)*5.0f;
 }while(i<240);
 *(int *)(*(int *)(*param_1+20)+0)=0x3f4ccccd;
 *(int *)(*(int *)(*param_1+20)+4)=0x3f4ccccd;
 *(int *)(*(int *)(*param_1+20)+8)=0x3f4ccccd;
 *(int *)(*(int *)(*param_1+20)+12)=0x3e4ccccd;
 i=0;
 do {
 *(float *)(*(int *)(*param_1+28)+i+4)=(float)(func_00131760()*D_001D31C8+D_001D2A2C);
 int *q=(int *)(*(int *)(*param_1+28)+i+4);
 int *p=(int *)(*(int *)(*param_1+28)+i);
 i+=8;
 *p=*q;
 }while(i<40);
 *(int *)(*(int *)(*param_1+36)+0)=0x0;
 *(int *)(*(int *)(*param_1+36)+4)=0x0;
 *(int *)(*(int *)(*param_1+36)+8)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+12)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+16)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+20)=0x0;
 *(int *)(*(int *)(*param_1+36)+24)=0x3f800000;
 *(int *)(*(int *)(*param_1+36)+28)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+32)=0x0;
 *(int *)(*(int *)(*param_1+36)+36)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+40)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+44)=0x3f800000;
 *(int *)(*(int *)(*param_1+36)+48)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+52)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+56)=0x3f800000;
 *(int *)(*(int *)(*param_1+36)+60)=0x3f800000;
 func_0011CDF0(param_2);
 func_0011CE20(param_2,0x3e99999a);
 func_0011CE10(param_2,0);
 func_0011CE30(param_2,0x42200000,0x42200000);
 func_0011CE50(param_2,0,0,0,0xbecccccd);
 func_0011CF30(param_2,0x42200000,0x42200000);
 func_0011CFC0(param_2,0x447a0000);
}
#pragma optimize("", on)
void func_000850A0(int param_1, int *param_2)
{
  extern float D_001D27EC;
  extern float D_001D2B64;
  extern float D_001D2A14;
  extern float D_001D2A2C;
  extern float D_001D31C8;
  extern float D_001D54E4;
  float func_00131760(...);
  int func_0011CF30(...);
  int iVar2 = *((int *) ((*((int *) (param_1 + 0x50))) + 0x2c));
  int i;
  if ((*param_2) == 0)
  {
    for (i = 0; i < 0xf0; i += 0xc)
    {
      *((float *) (i + (*((int *) (iVar2 + 0xc))))) = (func_00131760() - D_001D27EC) * D_001D2B64;
      float a = func_00131760();
      *((float *) (((*((int *) (iVar2 + 0xc))) + 4) + i)) = a + ((float) a);
      *((float *) (((*((int *) (iVar2 + 0xc))) + 8) + i)) = (func_00131760() - D_001D27EC) * D_001D2B64;
    }

    for (i = 0; i < 0x28; i += 8)
    {
      *((float *) ((i + (*((int *) (iVar2 + 0x1c)))) + 4)) = (func_00131760() * D_001D2A14) + D_001D2A2C;
      *((int *) ((*((int *) (iVar2 + 0x1c))) + i)) = *((int *) (((*((int *) (iVar2 + 0x1c))) + 4) + i));
    }

    func_0011CF30(param_1 + 0x54, 0x42200000, 0x42200000);
    return;
  }
  for (i = 0; i < 0xf0; i += 0xc)
  {
    *((float *) (i + (*((int *) (iVar2 + 0xc))))) = (func_00131760() - D_001D27EC) * D_001D31C8;
    float a = func_00131760();
    *((float *) (((*((int *) (iVar2 + 0xc))) + 4) + i)) = a + a;
    *((float *) (((*((int *) (iVar2 + 0xc))) + 8) + i)) = (func_00131760() - D_001D27EC) * D_001D31C8;
  }

  for (i = 0; i < 0x28; i += 8)
  {
    *((float *) ((i + (*((int *) (iVar2 + 0x1c)))) + 4)) = (func_00131760() * D_001D54E4) + D_001D2A14;
    *((int *) ((*((int *) (iVar2 + 0x1c))) + i)) = *((int *) (((*((int *) (iVar2 + 0x1c))) + 4) + i));
  }

  func_0011CF30(param_1 + 0x54, 0x428c0000, 0x428c0000);
}

#pragma optimize("p", on)
void func_000851F0(int param_1, int param_2)
{
  extern float D_001D27B8;
  extern char D_002FDD68[], D_002FDD64[];
  extern int D_0030809C;
  int func_000F8F40(...);
  int func_00110420(...);
  int func_00110480(...);
  struct Target { char unk0[0x20]; float alive; char unk24[0x34]; };
  unsigned int i;

  if (*(int *)(param_1 + 0x4c) == 0) {
    for (i = 0; i < *(unsigned int *)(param_1 + 0x15c); i++) {
      if ((*(Target **)(param_1 + 0x160))[i].alive != D_001D27B8)
        break;
    }
    if (i == *(unsigned int *)(param_1 + 0x15c)) {
      for (unsigned int k = 0; k < 3; k++) {
        if (*(int *)(D_002FDD68 + k * 0x10) == param_1) {
          int obj = func_000F8F40(param_2);
          func_00110420(*(int *)(obj + 0xe0), *(int *)(D_002FDD64 + k * 0x10));
          func_00110480(D_0030809C, *(int *)(D_002FDD64 + k * 0x10), 8);
        }
      }
    }
  }
}
#pragma optimize("", on)
void func_00085310(void)
{
  extern int D_001D6B84;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int func_00084E80(...); int func_00078730(...); int func_00085E20(...); int func_000851F0(...); int func_000850A0(...);
  func_0011D000(&D_001D6B84,func_00084E80);
  func_0011D270(&D_001D6B84,func_00078730);
  func_0011D290(&D_001D6B84,func_00085E20);
  func_0011D2B0(&D_001D6B84,func_000851F0);
  func_0011D2D0(&D_001D6B84,func_000850A0);
}

void func_00085360(void) {
    extern int D_001D6B84;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6B84);
}

void func_00085370(void)
{
  extern int D_001D670C, D_001D6710, D_001D6714, D_001D6718, D_001D671C;
  extern char D_001D6B90, D_001D6B84, D_002FDD64[], D_002FDD68[], D_002FDD6C[], D_002FDD70[];
  extern int D_0030809C, D_002FDD94;
  int func_0011E840(...); int func_0011DD60(...); int func_0011E830(...); int func_0011DEF0(...); int func_00110480(...);
  int a[61];
  unsigned int k;
  int r;
  int *p = a;
  for (r = 0x3d; r != 0; r--)
    *p++ = 0;
  a[36] = 2;
  a[37] = 2;
  a[0] = D_001D670C;
  a[1] = D_001D6710;
  a[46] = 4;
  a[47] = 5;
  a[42] = 3;
  a[54] = 0;
  a[55] = 0;
  a[60] = 10;
  a[57] = 0x14;
  a[2] = D_001D6714;
  a[3] = D_001D6718;
  a[4] = D_001D671C;
  a[59] = 0x58;
  for (k = 0; k < 0x30; k += 0x10) {
    r = func_0011E840(&D_001D6B90, a);
    *(int *)(D_002FDD64 + k) = r;
    r = func_0011DD60(&D_001D6B84, 0x14, r, *(int *)(r + 0x14c));
    *(int *)(D_002FDD68 + k) = r;
    func_0011E830(*(int *)(D_002FDD64 + k), r);
    func_0011DEF0(*(int *)(D_002FDD68 + k));
    *(int *)(D_002FDD6C + k) = 0;
    *(int *)(D_002FDD70 + k) = 0;
    func_00110480(D_0030809C, *(int *)(D_002FDD64 + k), 8);
  }
  D_002FDD94 = 0;
}

void func_000854B0(void)
{
  extern char D_002FDD64[];
  extern unsigned int D_002FDD94;
  int func_001160B0(...);
  int func_00110760(...);
  int *record = (int *)D_002FDD64;
  do {
    func_001160B0(record[1]);
    func_00110760(record[0]);
    record += 4;
  } while ((int)record < (int)&D_002FDD94);
}

void func_000854E0(int param_1, int param_2) {
extern char D_002FDD64[], D_002FDD70[];
extern unsigned int D_002FDD80,D_002FDD90,D_002FDD94,D_003080F4;
extern char D_002FDD74,D_002FDD84;
int func_00110060(...),func_00110420(...),func_001105E0(...),func_00110000(...),func_000F8F40(...),func_00110480(...),func_0011E3A0(...),func_0011DED0(...);
float func_00131760(void);
extern float D_001D29E0,D_001D29D8,D_001D2C00,D_001D27EC,D_001D28C0,D_001D27B0;
unsigned int u=999999999;
int *p=0;
__declspec(align(16)) char local[64];
if(*(unsigned int*)D_002FDD70<u){u=*(unsigned int*)D_002FDD70;p=(int*)D_002FDD64;}
if(D_002FDD80<u){u=D_002FDD80;p=(int*)&D_002FDD74;}
if(D_002FDD90<u)p=(int*)&D_002FDD84;
func_00110060(*(int*)(param_1+0x2c),local);
int *q=*(int**)(*p+0x2c);
if(q)func_00110420(*p,*q);
func_001105E0(*p,local,0);
func_00110000(*p);
int r=func_000F8F40(*(int*)(param_1+0x2c));
func_00110480(*(int*)(r+0xe0),*p,8);
func_0011E3A0(p[1],&param_2);
func_0011DED0(p[1]);
p[3]=D_002FDD94++;
if(param_2) {
int x=p[1];

switch(D_003080F4) { case 1: {
 double v=func_00131760()*D_001D29E0;
 float *dest=(float *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+0);
 *dest=(float)(v+D_001D2C00);
 *(int *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+4)=0x3f800000;
 *(float *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+8)=func_00131760()*D_001D29E0+D_001D28C0;
 *(float *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+12)=(func_00131760()+D_001D27B0)*D_001D29E0;
 } break; case 2: case 10: 
 *(int *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+0)=0x3f800000;
 *(float *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+4)=func_00131760()*D_001D29E0+D_001D29D8;
 *(float *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+8)=func_00131760()*D_001D29E0+D_001D27EC;
 *(float *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+12)=func_00131760()*D_001D2C00+D_001D29E0;
 break; default: 
 *(float *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+0)=func_00131760()*D_001D2C00+D_001D27EC;
 *(float *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+4)=func_00131760()*D_001D2C00+D_001D27EC;
 *(float *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+8)=func_00131760()*D_001D2C00+D_001D27EC;
 *(float *)(*(int*)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14)+12)=func_00131760()*D_001D2C00+D_001D29E0;
 break; }
}
}

