/* 17 functions from 0x00081DC0 to 0x00082CBB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float D_001D290C,D_001D2BF4,D_001D27AC,D_001D29D8,D_001D2C00,D_001D31C8,D_001D2B64;
static int D_002FBB18;

void func_00081DC0(int*p,unsigned q){int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);float func_00131760(...);extern float D_001D27EC,D_001D5D00,D_001D28C0,D_001D31D0,D_001D31C8;unsigned i;*p=func_0011CD40(32,10,1,4,1);for(i=0;i<384;i+=12){*(float*)(*(int*)(*p+4)+i)=(func_00131760()-D_001D27EC)*D_001D5D00;*(unsigned*)(*(int*)(*p+4)+i+4)=0;*(float*)(*(int*)(*p+4)+i+8)=(func_00131760()-D_001D27EC)*D_001D5D00;}for(i=0;i<120;i+=12){*(float*)(*(int*)(*p+12)+i)=(func_00131760()-D_001D27EC)*D_001D28C0;*(unsigned*)(*(int*)(*p+12)+i+4)=0x3f800000;*(float*)(*(int*)(*p+12)+i+8)=(func_00131760()-D_001D27EC)*D_001D28C0;}*(unsigned*)(*(int*)(*p+20))=0x3f4ccccd;*(unsigned*)(*(int*)(*p+20)+4)=0x3f4ccccd;*(unsigned*)(*(int*)(*p+20)+8)=0x3f4ccccd;*(unsigned*)(*(int*)(*p+20)+12)=0x3e99999a;for(i=0;i<32;i+=8){*(float*)(*(int*)(*p+28)+i)=func_00131760()*D_001D31D0+D_001D31C8;*(float*)(*(int*)(*p+28)+i+4)=func_00131760()*D_001D31D0+D_001D31C8;}*(unsigned*)(*(int*)(*p+36))=0;*(unsigned*)(*(int*)(*p+36)+4)=0;*(unsigned*)(*(int*)(*p+36)+8)=0x3f800000;*(unsigned*)(*(int*)(*p+36)+12)=0x3f800000;func_0011CDF0(q);func_0011CE10(q,0);func_0011CE20(q,0);func_0011CE30(q,0x41f00000,0x41b00000);func_0011CE50(q,0,0,0,0xbdcccccd);func_0011CF30(q,0,0);func_0011CFC0(q,0x41c80000);}

void _func_00081F60(void)
{
  extern int D_001D67EC;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00081DC0(...);
  int _func_00081460(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D67EC, _func_00081DC0);
  _func_0011D270(&D_001D67EC, _func_00081460);
  _func_0011D290(&D_001D67EC, _func_00085E20);
  _func_0011D2B0(&D_001D67EC, _func_000688D0);
}

void func_00081FA0(void) {
    extern int D_001D67EC;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D67EC);
}

void func_00081FB0(int *p,unsigned int q) {
 int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 float func_00131760(void); float func_00131230(float);float func_00131250(float);
 *p=func_0011CD40(64,20,1,10,1);
 unsigned int offset=0;
 for(;offset<64;++offset) {
 *(unsigned int *)(offset*12+*(int *)(*p+4))=0;
 *(unsigned int *)(*(int *)(*p+4)+offset*12+4)=0;
 *(unsigned int *)(*(int *)(*p+4)+offset*12+8)=0;
 }
 unsigned int i=0;offset=0;
 do {
 float angle=(float)i*D_001D27AC*D_001D2BF4;
 float radius=func_00131760()*D_001D29D8+D_001D2C00;radius+=radius;
 *(float *)(*(int *)(*p+12)+offset)=func_00131230(angle)*radius;
 *(unsigned int *)(*(int *)(*p+12)+offset+4)=0x3f800000;
 *(float *)(*(int *)(*p+12)+offset+8)=func_00131250(angle)*radius;
 offset+=12;++i;
 }while(offset<240);
 *(unsigned int *)(*(int *)(*p+20))=0x3f2eaeaf;
 *(unsigned int *)(*(int *)(*p+20)+4)=0x3f119192;
 *(unsigned int *)(*(int *)(*p+20)+8)=0x3edededf;
 *(unsigned int *)(*(int *)(*p+20)+12)=0x3ecccccd;
 offset=0;
 do {
 *(float *)(*(int *)(*p+28)+offset+4)=func_00131760()*D_001D31C8+D_001D2B64;
 *(unsigned int *)(*(int *)(*p+28)+offset)=*(unsigned int *)(*(int *)(*p+28)+offset+4);
 offset+=8;
 }while(offset<80);
 *(unsigned int *)(*(int *)(*p+36))=0;
 *(unsigned int *)(*(int *)(*p+36)+4)=0;
 *(unsigned int *)(*(int *)(*p+36)+8)=0x3f800000;
 *(unsigned int *)(*(int *)(*p+36)+12)=0x3f800000;
 func_0011CDF0(q);func_0011CE20(q,0x3dcccccd);func_0011CE10(q,0);
 func_0011CE30(q,0x42200000,0x42200000);func_0011CE50(q,0,0,0,0xbecccccd);
 func_0011CF30(q,0x41a00000,0x41a00000);func_0011CFC0(q,0x461c4000);
}

void func_00082230(int param_1, int param_2)
{
  extern float D_001D27B8;
  extern int D_002FBB08, D_0030809C;
  extern char D_002FBB04;
  int func_000F8F40(...);
  int func_00110420(...);
  int func_00110480(...);
  int iVar1;
  unsigned int uVar1;
  unsigned int uVar3;
  float *pfVar4;

  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar1 = *(int *)(param_1 + 0x15c);
    uVar1 = iVar1;
    uVar3 = 0;
    if (iVar1 >= 4) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x160) + 0x78);
      do {
        if (!((long double)D_001D27B8 == pfVar4[-0x16])) goto done;
        if (!((long double)D_001D27B8 == pfVar4[0])) { uVar3++; goto done; }
        if (!((long double)D_001D27B8 == pfVar4[0x16])) { uVar3 += 2; goto done; }
        if (!((long double)D_001D27B8 == pfVar4[0x2c])) { uVar3 += 3; goto done; }
        uVar3 += 4;
        pfVar4 += 0x58;
      } while (uVar3 < uVar1 - 3);
    }
    if (uVar3 < uVar1) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x160) + 0x20 + uVar3 * 0x58);
      do {
        if (!((long double)D_001D27B8 == *pfVar4)) break;
        uVar3++;
        pfVar4 += 0x16;
      } while (uVar3 < uVar1);
    }
done:
    if (uVar3 == uVar1) {
      iVar1 = func_000F8F40(param_2);
      func_00110420(*(int *)(iVar1 + 0xe0), D_002FBB08);
      func_00110480(D_0030809C, D_002FBB08, 8);
      D_002FBB04 = 0;
    }
  }
}

void func_00082340(void)
{
  extern int D_001D67F8;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int func_00081FB0(...); int func_00078730(...); int func_00085E20(...); int func_00082230(...); int func_0007A8D0(...);
  func_0011D000(&D_001D67F8,func_00081FB0);
  func_0011D270(&D_001D67F8,func_00078730);
  func_0011D290(&D_001D67F8,func_00085E20);
  func_0011D2B0(&D_001D67F8,func_00082230);
  func_0011D2D0(&D_001D67F8,func_0007A8D0);
}

void func_00082390(void) {
    extern int D_001D67F8;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D67F8);
}

extern "C" void *memset(void *, int, unsigned int);
extern "C" char *strcpy(char *, const char *);
struct Emitter823A0 { char pad[0x14c]; int frames; };

void func_000823A0(void)
{
  extern int D_001D67F8, D_0030809C;
  extern int D_002FBB08, D_002FBB0C;
  extern char D_002FBB04;
  int func_0011E840(...), func_0011DD60(...), func_0011E830(...), func_0011DEF0(...), func_00110480(...);
  struct {
    char name[0x90];
    int f90, f94;
    int pad98[4];
    int fa8;
    int padac[3];
    int fb8, fbc;
    int padc0[6];
    int fd8, fdc;
    int pade0;
    int fe4;
    int pade8;
    int fec;
    int f_f0;
  } __declspec(align(8)) s;
  memset(&s, 0, sizeof(s));
  s.f90 = 2;
  s.f94 = 2;
  s.fb8 = 4;
  s.fbc = 5;
  s.fa8 = 3;
  s.fd8 = 0;
  s.fdc = 0;
  s.f_f0 = 10;
  s.fe4 = 0x28;
  strcpy(s.name, "sprites/whitecloud.tga");
  s.fec = 0x58;
  int obj = func_0011E840("__GroundFallSmoke", &s);
  int n = *(int *)(obj + 0x14c);
  D_002FBB08 = obj;
  D_002FBB0C = func_0011DD60(&D_001D67F8, 0x28, obj, n);
  func_0011E830(D_002FBB08, D_002FBB0C);
  func_0011DEF0(D_002FBB0C);
  func_00110480(D_0030809C, D_002FBB08, 8);
  D_002FBB04 = 0;
}

void func_000824A0(void)
{
  int func_001160B0(...);
  extern undefined4 D_002FBB0C;
  int func_00110760(...);
  extern undefined4 D_002FBB08;
  func_001160B0(D_002FBB0C);
  func_00110760(D_002FBB08);
  return;
}

void func_000824C0(int p)
{
  int func_00110060(...), func_00110420(...), func_001105E0(...), func_00110000(...);
  int func_000F8F40(...), func_00110480(...), func_0011E3A0(...), func_0011DED0(...);
  extern char D_002FBB04;
  extern int D_002FBB08, D_002FBB0C;
  __declspec(align(16)) char local[64];
  if (!D_002FBB04) {
    func_00110060(*(int *)(p + 0x2c), local);
    if (*(int **)(D_002FBB08 + 0x2c))
      func_00110420(D_002FBB08, **(int **)(D_002FBB08 + 0x2c));
    func_001105E0(D_002FBB08, local, 0);
    func_00110000(D_002FBB08);
    int r = func_000F8F40(*(int *)(p + 0x2c));
    func_00110480(*(int *)(r + 0xe0), D_002FBB08, 8);
    func_0011E3A0(D_002FBB0C, p);
    func_0011DED0(D_002FBB0C);
    D_002FBB04 = 1;
  }
}

void func_00082570(int *p,unsigned q) {
 int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 float func_00131760(void); float func_00131230(float);float func_00131250(float);
 extern float D_001D29E0,D_001D4270,D_001D27B0,D_001D3F88,D_001D2A14;
 *p=func_0011CD40(20,20,1,10,4);
 float angle; volatile float row=0; int i=0;unsigned offset=0;
 do {
 angle=i*D_001D27AC*D_001D29E0;
 float radius=row*D_001D4270;
 float trig=func_00131230(angle);
 *(float*)(*(int*)(*p+4)+offset)=func_00131760()*trig*radius;
 *(unsigned*)(*(int*)(*p+4)+offset+4)=0x40a00000;
 trig=func_00131250(angle);
 *(float*)(*(int*)(*p+4)+offset+8)=func_00131760()*trig*radius;
 if(++i==10){row+=D_001D27B0;i=0;}
 offset+=12;
 }while(offset<240);
 i=0;offset=0;
 do{
 float radius;
 angle=i*D_001D27AC*D_001D29E0;
 radius=(func_00131760()*D_001D29D8+D_001D2C00)*D_001D31C8;
 *(float*)(*(int*)(*p+12)+offset)=func_00131230(angle)*radius;
 *(unsigned*)(*(int*)(*p+12)+offset+4)=0x3f800000;
 *(float*)(*(int*)(*p+12)+offset+8)=func_00131250(angle)*radius;
 if(++i==10)i=0;
 offset+=12;
 }while(offset<240);
 *(unsigned*)(*(int*)(*p+20))=0x3f800000;
 *(unsigned*)(*(int*)(*p+20)+4)=0;
 *(unsigned*)(*(int*)(*p+20)+8)=0;
 *(unsigned*)(*(int*)(*p+20)+12)=0x3e99999a;
 offset=0;
 do {
 *(float*)(*(int*)(*p+28)+offset+4)=func_00131760()*D_001D3F88+D_001D2A14;
 *(unsigned*)(*(int*)(*p+28)+offset)=*(unsigned*)(*(int*)(*p+28)+offset+4);
 offset+=8;
 }while(offset<80);
 *(unsigned*)(*(int*)(*p+36)+0)=0x0;
 *(unsigned*)(*(int*)(*p+36)+4)=0x0;
 *(unsigned*)(*(int*)(*p+36)+8)=0x3f000000;
 *(unsigned*)(*(int*)(*p+36)+12)=0x3f000000;
 *(unsigned*)(*(int*)(*p+36)+16)=0x3f000000;
 *(unsigned*)(*(int*)(*p+36)+20)=0x0;
 *(unsigned*)(*(int*)(*p+36)+24)=0x3f800000;
 *(unsigned*)(*(int*)(*p+36)+28)=0x3f000000;
 *(unsigned*)(*(int*)(*p+36)+32)=0x0;
 *(unsigned*)(*(int*)(*p+36)+36)=0x3f000000;
 *(unsigned*)(*(int*)(*p+36)+40)=0x3f000000;
 *(unsigned*)(*(int*)(*p+36)+44)=0x3f800000;
 *(unsigned*)(*(int*)(*p+36)+48)=0x3f000000;
 *(unsigned*)(*(int*)(*p+36)+52)=0x3f000000;
 *(unsigned*)(*(int*)(*p+36)+56)=0x3f800000;
 *(unsigned*)(*(int*)(*p+36)+60)=0x3f800000;
 func_0011CDF0(q);func_0011CE20(q,0x3f000000);func_0011CE10(q,0);func_0011CE30(q,0x41f00000,0x41f00000);func_0011CE50(q,0,0,0,0xbecccccd);func_0011CF30(q,0x42200000,0x42200000);func_0011CFC0(q,0x447a0000);
}

#pragma optimize("p", on)
void func_00082820(int param_1, int param_2)
{
  extern float D_001D27B8;
  extern int D_002FBB18, D_0030809C, D_002FBB14;
  int func_000F8F40(...);
  int func_00110420(...);
  int func_00110480(...);
  unsigned int n, i;

  if (*(int *)(param_1 + 0x4c) == 0) {
    n = *(int *)(param_1 + 0x15c);
    for (i = 0; i < n; i++) {
      if (D_001D27B8 != *(float *)(*(int *)(param_1 + 0x160) + i * 0x58 + 0x20)) break;
    }
    if (i == n) {
      int r = func_000F8F40(param_2);
      func_00110420(*(int *)(r + 0xe0), D_002FBB18);
      func_00110480(D_0030809C, D_002FBB18, 8);
      D_002FBB14 = 0;
    }
  }
}
#pragma optimize("", on)
void func_00082930(int *p, int *q)
{
  extern float D_001D29E0, D_001D27AC, D_001D29D8, D_001D2C00, D_001D2A2C;
  extern float D_001D27B0, D_001D2A14, D_001D31C8, D_001D3F88;
  float func_00131760(...);
  float func_00131230(float);
  float func_00131250(float);
  int func_0011CF30(...);
  struct Point { float x, y, z; };
  struct Size { float width, height; };
  struct Particles {
    char unk_0x0[0xc];
    Point *points;
    char unk_0x10[0xc];
    Size *sizes;
  };
  Particles *particles = *(Particles **)(*(int *)((char *)p + 0x50) + 0x2c);
  int i;
  int k = 0;
  float angle;
  float speed;

  if (*q == 0) {
    for (i = 0; i < 20; i++) {
      angle = (float)k * D_001D29E0 * D_001D27AC;
      speed = (func_00131760() * D_001D29D8 + D_001D2C00) * D_001D31C8;
      particles->points[i].x = func_00131230(angle) * speed;
      particles->points[i].y = (func_00131760() + D_001D27B0) * 2.0f;
      particles->points[i].z = func_00131250(angle) * speed;
      k++;
      if (k == 10)
        k = 0;
    }
    for (i = 0; i < 10; i++) {
      particles->sizes[i].height = func_00131760() * D_001D3F88 + D_001D2A14;
      particles->sizes[i].width = particles->sizes[i].height;
    }
    func_0011CF30((char *)p + 0x54, 0x42b40000, 0x42b40000);
    return;
  }
  for (i = 0; i < 20; i++) {
    angle = (float)k * D_001D29E0 * D_001D27AC;
    speed = (func_00131760() * D_001D29D8 + D_001D2C00) * D_001D2A2C;
    particles->points[i].x = func_00131230(angle) * speed;
    particles->points[i].y = func_00131760() + D_001D27B0;
    particles->points[i].z = func_00131250(angle) * speed;
    k++;
    if (k == 10)
      k = 0;
  }
  for (i = 0; i < 10; i++) {
    particles->sizes[i].height = func_00131760() * D_001D2A14 + D_001D2A2C;
    particles->sizes[i].width = particles->sizes[i].height;
  }
  func_0011CF30((char *)p + 0x54, 0x42200000, 0x42200000);
}

void func_00082B20(void)
{
  extern int D_001D681C;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int func_00082570(...); int func_00078730(...); int func_00085E20(...); int func_00082820(...); int func_00082930(...);
  func_0011D000(&D_001D681C,func_00082570);
  func_0011D270(&D_001D681C,func_00078730);
  func_0011D290(&D_001D681C,func_00085E20);
  func_0011D2B0(&D_001D681C,func_00082820);
  func_0011D2D0(&D_001D681C,func_00082930);
}

void func_00082B70(void) {
    extern int D_001D681C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D681C);
}

void func_00082B80(void)
{
    extern int D_001D670C, D_001D6710, D_001D6714, D_001D6718, D_001D671C;
    extern int D_001D6828, D_001D681C;
    extern int D_002FBB1C, D_002FBB20, D_002FBB14, D_0030809C;
    int func_0011E840(...);
    int func_0011DD60(...);
    int func_0011E830(...);
    int func_0011DEF0(...);
    int func_00110480(...);
    __declspec(align(8)) int s[0x3d];
    memset(s, 0, sizeof(s));
    s[0x24] = 2;
    s[0x25] = 2;
    s[0] = D_001D670C;
    s[1] = D_001D6710;
    s[0x2e] = 4;
    s[0x2f] = 5;
    s[0x2a] = 3;
    s[0x36] = 0;
    s[0x37] = 0;
    s[0x3c] = 10;
    s[0x39] = 0x14;
    s[2] = D_001D6714;
    s[3] = D_001D6718;
    s[4] = D_001D671C;
    s[0x3b] = 0x58;
    D_002FBB18 = func_0011E840(&D_001D6828, s);
    D_002FBB1C = func_0011DD60(&D_001D681C, 0x14, D_002FBB18, *(int *)(D_002FBB18 + 0x14c));
    func_0011E830(D_002FBB18, D_002FBB1C);
    func_0011DEF0(D_002FBB1C);
    D_002FBB20 = 0;
    func_00110480(D_0030809C, D_002FBB18, 8);
    D_002FBB14 = 0;
}

void func_00082CA0(void)
{
  int func_001160B0(...);
  extern undefined4 D_002FBB1C;
  int func_00110760(...);
  extern int D_002FBB18;
  func_001160B0(D_002FBB1C);
  func_00110760(D_002FBB18);
  return;
}

