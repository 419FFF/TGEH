/* 17 functions from 0x00081DC0 to 0x00082CBB, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern float D_001D290C,D_001D2BF4,D_001D27AC,D_001D29D8,D_001D2C00,D_001D31C8,D_001D2B64;
static int D_002FBB18;
static int D_002FBB08;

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
