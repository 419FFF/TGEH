/* 31 functions from 0x001095A0 to 0x0010A569, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" __declspec(dllimport) int __stdcall IoCreateSymbolicLink(void *, void *);
extern "C" __declspec(dllimport) int *LaunchDataPage;
extern "C" int __stdcall ExQueryNonVolatileSetting(int, void *, void *, int, int);
extern "C" __declspec(dllimport) long __stdcall NtSetEvent(void *, void *);
extern "C" __declspec(dllimport) int __stdcall NtOpenSymbolicLinkObject(void *, void *);
extern "C" __declspec(dllimport) int __stdcall NtQuerySymbolicLinkObject(int, void *, unsigned int *);
extern "C" __declspec(dllimport) int __stdcall NtClose(int);
extern "C" __declspec(dllimport) int __stdcall RtlInitAnsiString(void*, const char*);
extern "C" __declspec(dllimport) int __stdcall NtOpenFile(int*, unsigned int, void*, void*, unsigned int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall NtQueryVolumeInformationFile(int, void*, void*, unsigned int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall NtReadFile(int, int, int, int, void *, void *, unsigned int, void *);
extern "C" __declspec(dllimport) int __stdcall NtWriteFile(int, int, int, int, void *, void *, unsigned int, void *);
extern "C" __declspec(dllimport) unsigned int *HalDiskCachePartitionCount;
extern "C" __declspec(dllimport) int __stdcall KeDelayExecutionThread(int, int, void *);
extern "C" __declspec(dllimport) int __stdcall NtCreateEvent(int *, int, int, int);
extern "C" __declspec(dllimport) void * __stdcall MmAllocateContiguousMemory(unsigned int);
extern "C" __declspec(dllimport) void __stdcall MmPersistContiguousMemory(void *, unsigned int, int);
#include <string.h>
#pragma intrinsic(memset, memcpy, strlen)

void _func_001095A0(void) { int func_001160B0(...); int func_0011D0E0(...); int func_00110760(...); extern unsigned int D_003252A8; extern unsigned int D_00325228[]; extern unsigned int D_00325268[]; unsigned int i=0; if(D_003252A8>0) do { func_001160B0(D_00325228[i]); func_0011D0E0(*(unsigned int*)((char*)D_00325268[i]+0x38)); func_00110760(D_00325268[i]); i++; } while(i<D_003252A8); D_003252A8=0; }

void _func_00109600(void)
{
  extern unsigned int D_003252C4, D_003252B8, D_003252B4, D_003252C8, D_003252C0;
  extern int D_001DEBA4;
  int func_000688D0(...);
  int func_0011BF40(...);
  *(float *)&D_003252C4 = 0.0f;
  *(float *)&D_003252B8 = 1.0f;
  *(float *)&D_003252B4 = 1.0f;
  *(float *)&D_003252C8 = 0.0f;
  func_000688D0();
  D_003252C0 = func_0011BF40(&D_001DEBA4, 0);
  func_000688D0();
}

void func_00109650(void)
{
  int func_000688D0(...);
  int func_0011B990(...);
  extern undefined4 D_003252C0;
  func_000688D0();
  func_0011B990(D_003252C0);
  func_000688D0();
  return;
}

extern undefined4 D_003252A8;
extern undefined4 D_003252B8;
extern undefined4 D_003252B4;
extern undefined4 D_003252C8;
extern undefined4 D_001DEBA4;
#pragma optimize("y", on)
void func_00109670(undefined4 param_1, undefined4 param_2)
{
  int func_0013F2E9(...);
  extern undefined D_001D4D38;
  extern int D_003252BC;
  extern undefined4 D_003252B8;
  extern undefined4 D_003252B4;
  extern undefined4 D_001E3A48;
  extern undefined4 D_00307DB4;
  int iVar1;
  
  iVar1 = func_0013F2E9(param_1,((undefined *)&D_001D4D38));
  if (iVar1 == 0) {
    D_003252BC = 0;
  }
  D_003252B8 = 0x3f800000;
  D_003252B4 = param_2;
  D_001E3A48 = D_00307DB4;
  return;
}

#pragma optimize("y", on)
void func_001096B0(undefined4 param_1, undefined4 param_2)
{
  int func_0013F2E9(...);
  extern undefined D_001D4D38;
  extern int D_003252BC;
  extern undefined4 D_003252B8;
  extern undefined4 D_003252B4;
  extern undefined4 D_001E3A48;
  extern undefined4 D_00307DB4;
  int iVar1;
  
  iVar1 = func_0013F2E9(param_1,((undefined *)&D_001D4D38));
  if (iVar1 == 0) {
    D_003252BC = 0;
  }
  D_003252B8 = 0xbf800000;
  D_003252B4 = param_2;
  D_001E3A48 = D_00307DB4;
  return;
}
#pragma optimize("", on)

#pragma optimize("p", off)
unsigned int _func_001096F0(void) { extern float D_003252C4,trail_min_life,D_001D27B0; if((long double)D_003252C4==(long double)trail_min_life)return 0; if((long double)D_003252C4==(long double)D_001D27B0)return 2; return 1; }
#pragma optimize("", on)
void _func_00109730(void)
{
  extern char *D_003252C0;
  void camera_set_viewport(float, float, float, float);
  float b[2] = {0.0f, 0.0f};
  int func_0011BDD0(void *, int);
  void func_00133F30(int *);
  void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
  float a[2] = {1.0f, 1.0f};
  float c[4] = {1.0f, 1.0f, 1.0f, 1.0f};
  int s[21];
  camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
  s[0] = 1;
  s[1] = 0;
  s[2] = func_0011BDD0(D_003252C0, 0);
  s[6] = 3;
  s[10] = 1;
  s[11] = 0;
  s[12] = 0;
  s[18] = 6;
  s[17] = 0;
  s[19] = 2;
  func_00133F30(s);
  func_0011E4A0(64.0f, -16.0f, 576.0f, 496.0f, b, a, c, 1.0f);
  (*((short *) (D_003252C0 + 0x2a)))--;
}

#pragma optimize("y", on)
void _func_00109830(void)
{
  extern float D_0032923C, D_003252C4;
  extern int D_003252BC;
  extern float D_001D27B0;
  int func_000688D0(...);
  int func_001383B0(...);
  int func_00133F30(...);
  int func_0011E4A0(float, float, float, float, int, int, float *, float);
  int func_00109730(...);
  float color[4];
  int s[21];
  float &last = *(float *)&D_003252C8;
  D_003252C4 = D_003252C4 - (D_0032923C - last) / *(float *)&D_003252B4 * *(float *)&D_003252B8;
  last = D_0032923C;
  if (D_003252C4 < 0.0f) {
    D_003252C4 = 0.0f;
    return;
  }
  if (D_003252C4 > 1.0f)
    D_003252C4 = 1.0f;
  func_000688D0();
  func_001383B0();
  color[0] = 0.0f;
  color[1] = 0.0f;
  color[2] = 0.0f;
  color[3] = 0.0f;
  s[0] = 0;
  s[1] = 0;
  s[2] = 0;
  s[6] = 3;
  s[10] = 1;
  s[11] = 0;
  s[12] = 0;
  s[18] = 6;
  s[17] = 0;
  s[19] = 2;
  func_00133F30(s);
  if (D_003252BC == 0) {
    func_0011E4A0(0.0f, 0.0f, D_003252C4 * 320.0f, 480.0f, 0, 0, color, 1.0f);
    func_0011E4A0(640.0f, 0.0f, 640.0f - D_003252C4 * 320.0f, 480.0f, 0, 0, color, 1.0f);
  }
  if ((double)D_003252C4 == (double)D_001D27B0)
    func_00109730();
}
#pragma optimize("", on)
extern "C" void *memset(void *, int, unsigned int);
void _func_001099A0(void)
{
  struct Startup
  {
    int unk0;
    int width, height, depth;
    int buffers, unk14, unk18;
    int memory, objects, unk24;
    int unk28, unk2c;
    int unk30[3];
    int pushBuffer;
    int unk40[11];
  };
  extern int D_00313A70, D_00332730;
  int func_000B0730(...);
  int func_000B09A0(...);
  char func_000D5120(void);
  Startup config;
  memset(&config, 0, sizeof(config));
  config.width = 640;
  config.height = 480;
  config.depth = 32;
  config.buffers = 2;
  config.unk14 = 2;
  config.unk18 = 1;
  config.memory = 0x2800000;
  config.objects = 30000;
  config.unk24 = 32;
  config.pushBuffer = 0x400000;
  config.unk2c = 8;
  D_00332730 = (int)&func_000D5120;
  D_00313A70 = 1;
  func_000B0730(&config);
  for (;;)
    func_000B09A0();
}

#pragma optimize("sy", on)
void __stdcall func_00109A27(unsigned int a,unsigned int b) { extern unsigned int D_001E3604,D_001E3608; int __stdcall _func_0010A6EB(unsigned int,unsigned int,int,int); unsigned int* p=&D_001E3604; while(p<&D_001E3608) { if(*p) { ((void (__stdcall *)(unsigned int,unsigned int,int,int))*p)(a,b,1,0); return; } p++; } _func_0010A6EB(a,b,0,0); }

#pragma optimize("s", on)
