/* 9 functions from 0x0009F370 to 0x0009FB57, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern u16 D_00311510;

extern "C" void* memset(void*, int, unsigned int);
#pragma intrinsic(memset)
void func_0009F370()
{
    extern int D_00308158, D_00313B54, g_player, D_003080B0, D_00307D00;
    extern unsigned int D_003104B4;
    extern int D_0030C630[];
    extern unsigned char D_003104D8[], D_00311513;
    extern char D_001D74D4;
    extern char D_001D36F0, D_001D36D8, D_001D36C0, D_001D36A8, D_001D3690, D_001D3678;
    extern char D_001D3770, D_001D3744, D_001D3648, D_001D3788, D_001D3758, D_001D3730, D_001D371C, D_001D3708;
    extern unsigned char D_002F9C18[], D_002F9C1C[], D_002F9B48[], D_002F9B4C[];
    extern unsigned char D_002F9B50[], D_002F9B54[], D_002F9B58[], D_002F9B5C[];
    extern unsigned char D_002F9B60[], D_002F9B64[], D_002F9B68[], D_002F9B6C[];
    extern unsigned char D_002F9B70[], D_002F9B74[], D_002F9B78[], D_002F9B7C[], D_002F9B80[], D_002F9B84[];
    float* object_get_property(int, const void*, int);
    int object = D_00308158;
    unsigned char* record = D_003104D8 + (D_00313B54 - 3) * 0x2b4;
    *record = 1;
    int table = *(int*)(object + 0x1c);
    unsigned int index = 0;
    if (index < *(unsigned short*)(table + 4)) {
        int objectOffset = 0;
        int tableOffset = 0;
        int* output = (int*)(record + 4);
        do {
            int entry = *(int*)(table + 8) + tableOffset;
            if (*(short*)(entry + 4) == 2) {
                if (*(short*)(entry + 6) == 0) {
                    *output++ = *(int*)(*(int*)(D_00308158 + 0x24) + objectOffset);
                }
                objectOffset += 0x10;
            }
            ++index;
            tableOffset += 0x18;
        } while (index < *(unsigned short*)(table + 4));
    }
    unsigned int bit = 0;
    unsigned int i = 0;
    if (i < D_003104B4) do {
        int entry = D_0030C630[i];
        if (entry && *(int*)object_get_property(entry, &D_001D74D4, 0) == 0x40800000) {
            int status = *(int*)(D_0030C630[i] + 0x114);
            if (status == 4 || status == 3)
                record[0x25c + (bit >> 3)] |= (unsigned char)(1 << (bit & 7));
            ++bit;
        }
    } while (++i < D_003104B4);
    if (g_player && g_player != D_003080B0)
        D_00311513 = (g_player != D_00307D00) + 1;
    else
        D_00311513 = 0;

    unsigned int& first = *(unsigned int*)(record + 0x2a0);
    unsigned int& second = *(unsigned int*)(record + 0x2a4);
    first = 0;
    second = 0;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D36F0, 0) << 27;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D36D8, 0) << 22;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D36C0, 0) << 17;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D36A8, 0) << 12;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3690, 0) << 7;
    int optional = object_get_property(D_00308158, &D_001D3678, 0)
                 ? (int)*object_get_property(D_00308158, &D_001D3678, 0) : 0;
    first |= (unsigned int)optional << 2;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3770, 0) << 1;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3744, 0);
    optional = object_get_property(D_00308158, &D_001D3648, 0)
             ? (int)*object_get_property(D_00308158, &D_001D3648, 0) : 0;
    second |= (unsigned int)optional << 17;
    second |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3788, 0) << 8;
    second |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3758, 0) << 4;
    second |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3730, 0) << 3;
    second |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D371C, 0) << 2;
    second |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3708, 0) << 1;

    unsigned char* packed = record + 0x2a8;
    memset(packed, 0, 9);
    int level = D_00313B54;
    int pair = ((level - 3) * 9) << 3;
    int base = level * 9;
    packed[0] = D_002F9C18[pair] | D_002F9C1C[pair] << 2;
    record[0x2a9] = D_002F9B48[base * 8] | D_002F9B4C[base * 8] << 2;
    record[0x2aa] = D_002F9B50[base * 8] | D_002F9B54[base * 8] << 2;
    record[0x2ab] = D_002F9B58[base * 8] | D_002F9B5C[base * 8] << 2;
    record[0x2ac] = D_002F9B60[base * 8] | D_002F9B64[base * 8] << 2;
    record[0x2ad] = D_002F9B68[base * 8] | D_002F9B6C[base * 8] << 2;
    record[0x2ae] = D_002F9B70[base * 8] | D_002F9B74[base * 8] << 2;
    record[0x2af] = D_002F9B78[base * 8] | D_002F9B7C[base * 8] << 2;
    record[0x2b0] = D_002F9B80[base * 8] | D_002F9B84[base * 8] << 2;
}
unsigned int __cdecl _func_0009F820(void)
{
  extern unsigned char _D_00311512;
  extern unsigned short _D_00311510;
  extern int _D_0000FFFF;
  if (_D_00311512 & 1) return (unsigned int)&_D_0000FFFF;
  return _D_00311510;
}

void func_0009F840(unsigned short param_1)
{
  D_00311510 |= param_1;
}

#pragma intrinsic(memcpy)
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
void __cdecl _func_0009F850(unsigned int *dest)
{
  extern unsigned int _D_003104B8[];
  extern void __cdecl _func_0009F160(void);
  memcpy(dest, _D_003104B8, 0x41b * 4);
  _func_0009F160();
}
void func_0009F870(void)
{
  extern undefined4 D_003115C8;
  int func_0011B990(...);
  int iVar1;
  
  iVar1 = D_003115C8;
  *(short *)(D_003115C8 + 0x2a) = *(short *)(D_003115C8 + 0x2a) + -1;
  func_0011B990(iVar1);
  return;
}

void __cdecl _func_0009F890(float x,float y,float *out)
{
 extern char *_D_00313B60;
 extern float _D_001D68EC,_D_001D27B0,_D_001D6014;
 extern void __cdecl _func_00110060(void *,void *);
 __declspec(align(16)) unsigned char local[64];
 double a,b;
 _func_00110060(_D_00313B60,local);
 a=(x*0.00312500005f-_D_001D27B0)/(*(float *)(_D_00313B60+0xe4));
 b=(_D_001D27B0-y*0.00416666688f)/(*(float *)(_D_00313B60+0xe8));
 *(unsigned int *)(out+2)=0x3f800000;
 out[0]=(float)a; out[1]=(float)b;
}

void __cdecl _func_0009F8F0(unsigned char flag, unsigned int *src, unsigned int *dst)
{
  extern void __cdecl _func_0012E6D0(void *);
  extern float __cdecl _func_0012EA60(void *);
  extern void __cdecl _func_0012ECA0(void *, float);
  extern void __cdecl _func_0012E5F0(void *, void *, unsigned int *);
  extern unsigned int _D_003115B4, _D_003115B8, _D_003115BC;
  extern float _D_00307DB4, _D_001D29E0, _D_0031154C;
  extern unsigned int _D_00311548, _D_003115A0, _D_003115A4, _D_003115A8;
  unsigned char local[12];
  if (flag) {
    _func_0012E6D0(local);
    (void)_func_0012EA60(local);
    _func_0012ECA0(local, 100.0f);
    _func_0012E5F0(&_D_003115B4, src, dst);
  } else {
    _D_003115B4 = src[0]; _D_003115B8 = src[1]; _D_003115BC = src[2];
  }
  _D_00311548 = 1;
  _D_0031154C = _D_001D29E0 + _D_00307DB4;
  _D_003115A0 = dst[0]; _D_003115A4 = dst[1]; _D_003115A8 = dst[2];
}

void func_0009F990(void)
{
    extern int _D_003115C0;
    if (_D_003115C0 < 0)
        _D_003115C0 = 0;
    else if (_D_003115C0 < 0xaf)
        _D_003115C0 += 2;
    else
        _D_003115C0 = 0xaf;
}

void func_0009F9C0(void)
{
  int func_000B5650(...);
  int func_000688D0(...);
  int func_001383B0(...);
  int func_00133F30(...);
  extern undefined4 D_003115C0;
  int func_0011E4A0(...);
  extern undefined4 D_001D3F8C;
  extern undefined4 D_001D31C8;
  extern undefined4 D_001D74EC;
  extern undefined4 D_001D74E8;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar4 = 0;
  cVar1 = func_000B5650(0xc);
  if (cVar1 == '\0') {
    func_000688D0();
    func_001383B0();
    puVar3 = &local_54;
    for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
    }
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_3c = 0;
    local_2c = 1;
    local_28 = 0;
    local_24 = 0;
    local_c = 6;
    local_10 = 0;
    local_8 = 2;
    func_00133F30(&local_54);
    if (D_003115C0 < 0x2c) {
      local_74 = 0x3f400000;
      local_70 = 0;
      local_64 = 0x3f800000;
      local_60 = 0;
    }
    else {
      local_60 = 0x3f800000;
      local_70 = 0x3f400000;
      if (D_003115C0 < 0x28) {
        local_74 = 0x3f400000;
        local_64 = 0x3f800000;
      }
      else {
        local_74 = 0;
        local_64 = 0;
      }
    }
    local_6c = 0;
    local_68 = 0x3f800000;
    local_5c = 0;
    local_58 = 0x3f800000;
    local_78 = 440.0;
    cVar1 = func_000B5650(0xc);
    if (cVar1 != '\0') {
      local_78 = 400.0;
    }
    func_0011E4A0(0x43860000,local_78 - D_001D3F8C,0x43ba0000,local_78 + D_001D3F8C,0,0,
                   &local_74,0x3f800000);
    func_0011E4A0(0x43870000,local_78 - D_001D31C8,
                   (float)D_003115C0 * D_001D74EC + D_001D74E8,local_78 + D_001D31C8,0,0,
                   &local_64,0x3f800000);
  }
  return;
}

