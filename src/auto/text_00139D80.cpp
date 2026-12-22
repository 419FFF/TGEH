/* 28 functions from 0x00139D80 to 0x0013AD35, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct S960 { char pad0[0x10]; unsigned int flags; char pad14[8]; char a; char b; char pad1e[6]; int c; char pad28[0x40]; unsigned int d; float e; char pad70[8]; char *f; char pad7c[0xc]; int g; };
struct SndData { int data; char adpcm; char pad5[3]; int size; int samples; char pad10[0x28]; int start; int end; };
struct SndObj { char pad0[0x10]; int f10; int f14; char pad18[4]; char b1c; char b1d; char pad1e; char b1f; SndData *f20; int f24; char pad28[0x30]; float f58; float f5c; char pad60[0x28]; int f88; };
struct DsDesc { int size; int flags; int bytes; void *wfx; void *mix; int mixIn; };
extern "C" void *__cdecl memset(void *, int, unsigned int);
struct Wfx { unsigned short tag, ch; unsigned int rate, avg; unsigned short align, bits, cb; };
struct SndVec { float x, y, z; };
struct Snd3D { char pad0[0x10]; unsigned int dirty; char pad14[0x14]; SndVec position; float pad34; SndVec velocity; float pad44; SndVec orientation; };
extern int _D_001E8878;
int _func_00139F00(...);
int _func_00126180(...);
int _func_00116A90(...);
int _func_0012E760(...);
int _func_0011C3B0(...);
int _func_00116FB0(...);
extern int _D_00334C98;
extern int _D_00334C8C;
extern "C" double acos(double);
#pragma intrinsic(acos)
void func_00139D80(void)
{
  extern int D_00334C9C, D_00334C98, D_00332B80, D_00332B84, D_001E8878, D_00332B18, D_00332B00, D_00334C8C;
  extern char D_001DF9FC, D_001E8334;
  extern float D_00332C84[], D_001D27B0, D_001D27B8, D_001D2C6C, D_001DF9F8;
  extern int D_00332B10[];
  int func_0013AF00(...);
  int func_00132140(...);
  int func_00116FB0(...);
  int func_00139CD0(...);
  void __stdcall func_001B14F9(int, int, int);
  void func_001AEB4D(...);
  void __stdcall func_001AF922(int, int, int, int *, int *);
  void __stdcall func_001B1333(int, void *, int);
  void __stdcall func_001B12EB(int, int, int);
  void __stdcall func_001B130F(int, int, int);
  if (D_00334C9C == 0) {
    int h;
    unsigned int i;
    D_00334C98 = func_0013AF00();
    func_001B14F9(D_00332B80, (int)&D_00332B84, 0);
    func_001AEB4D();
    if (D_001E8878 == 8) {
      int v[3];
      int w[2];
      h = func_00132140(&D_001DF9FC, &v[0]);
      w[0] = 2;
      w[1] = 3;
      func_001AF922(D_00332B84, h, v[0], &w[0], &v[1]);
      func_001B1333(D_00332B84, &D_001E8334, 0);
      func_00116FB0(h);
      func_001B12EB(D_00332B84, 0x3c23d70a, 0);
      func_001B130F(D_00332B84, 0x3f800000, 0);
      func_00139CD0(1);
    }
    for (i = 0; i < 0x801; ) {
      float d = (float)i * D_001DF9F8 - D_001D27B0;
      d = D_001D27B0 - (float)acos(d) * D_001D2C6C;
      if (d > D_001D27B0) d = D_001D27B0;
      else if (d < D_001D27B8) d = D_001D27B8;
      i++;
      D_00332C84[i] = d + d - D_001D27B0;
    }
    for (int k = 0; k < 0x1c; k++) D_00332B10[k] = 0;
    *(int *)&D_00332B18 = 0x3f800000;
    D_00332B00 = 0;
    D_00334C8C = 0;
  }
  D_00334C9C++;
}
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
int *_func_00139F00(unsigned char *p)
{
    int _func_0013AF50(...); void _func_0013AF70(...); int _func_00116A90(...);
    _func_0013AF50(_D_00334C98);
    unsigned int size=*(unsigned int *)(p+0x20);
    int *out=(int *)_func_00116A90(size+0x40,0x20,1);
    out[2]=size; out[0]=(int)(out+0x10); out[3]=*(int *)(p+8); out[0xc]=0;
    memcpy(out+0x10, *(void **)(p+0x24), size);
    if ((*p&2)!=0) { *(unsigned char *)(out+1)=1; out[0xe]=*(int *)(p+0x14); out[0xf]=*(int *)(p+0x18); }
    else { *(unsigned char *)(out+1)=0; if (*(int *)(p+0x18)==0) { out[0xe]=0; out[0xf]=(size+1)&~1; } else { out[0xe]=(*(unsigned int *)(p+0x14)* *(unsigned int *)(p+0x10)* *(unsigned int *)(p+4))>>3; out[0xf]=(*(unsigned int *)(p+0x18)* *(unsigned int *)(p+0x10)* *(unsigned int *)(p+4))>>3; } }
    _func_0013AF70(_D_00334C98); return out;
}
int _func_00139FC0(int param_1)
{
  int _func_00126180(...);
  int _func_00139F00(...);
  int _func_00116FB0(...);
  int a = _func_00126180(param_1);
  int b = _func_00126180(param_1);
  *(int *)(a + 0x24) = b;
  int result = _func_00139F00(a);
  _func_00116FB0(*(int *)(a + 0x24));
  _func_00116FB0(a);
  return result;
}

void func_0013A000(void)
{
  int func_0013AF50(...);
  extern undefined4 D_00334C98;
  int func_0013AF70(...);
  int func_00116FB0(...);
  func_0013AF50(D_00334C98);
  func_0013AF70(D_00334C98);
  func_00116FB0();
  return;
}

int _func_0013A020(int param_1, undefined4 param_2)
{
  int _func_00116A90(...); int _func_0012E760(...); int _func_0011C3B0(...);
  extern int _D_00334C8C;
  int p=_func_00116A90(0x8c,1,1);
  *(undefined4 *)(p+0x18)=param_2; *(int *)(p+0x20)=param_1; *(undefined1 *)(p+0x1c)=0;
  _func_0012E760(p+0x28); _func_0012E760(p+0x38); _func_0012E760(p+0x48);
  *(undefined4 *)(p+0x58)=0; *(undefined4 *)(p+0x5c)=0; *(undefined4 *)(p+0x60)=0; *(undefined4 *)(p+0x64)=0;
  *(undefined4 *)(p+0x68)=*(undefined4 *)(param_1+0xc); *(undefined4 *)(p+0x6c)=0x3f800000; *(undefined4 *)(p+0x70)=0;
  _func_0011C3B0(&_D_00334C8C,p,p); *(undefined1 *)(p+0x1e)=0; return p;
}

int _func_0013A0A0(int param_1,int param_2){extern int _func_00116A90(int,int,int);extern void _func_0012E760(void*);extern void _func_0011C3B0(void*,void*,void*);extern int _D_00334C8C;int* p=(int*)_func_00116A90(0x8c,1,1);p[6]=param_2;p[8]=param_1;*((char*)p+0x1c)=1;_func_0012E760(p+10);_func_0012E760(p+14);_func_0012E760(p+18);p[22]=0;p[23]=0;p[24]=0;p[25]=0;p[26]=*(int*)(param_1+0xc);p[27]=0x3f800000;p[28]=0;p[5]=0;_func_0011C3B0(&_D_00334C8C,p,p);*((char*)p+0x1e)=0;return (int)p;}

extern "C" double __cdecl pow(double, double);
void __fastcall _func_0013A120(char *s, int unused, float p)
{
  extern float _D_001D333C;
  extern float _D_001DF7DC;
  extern float _D_001DF7D8;
  extern float _D_001D27B8;
  int new_var;
  extern int _func_001313C0(float);
  extern void __stdcall _func_001AF961(int, int);
  float v;
  new_var = *((int *) (s + 0x88));
  _D_001DF7DC = -10000.0f;
  if (new_var)
  {
    if (p < _D_001D333C)
    {
      v = _D_001DF7DC;
      if (((!v) && (!v)) && (!v))
      {
      }
    }
    else
    {
      v = -((float) pow(10.0, _D_001DF7DC - (_D_001DF7DC * p)));
      if (v > _D_001D27B8)
      {
        v = 0.0f;
      }
      else
        if (v < _D_001DF7D8)
      {
        v = _D_001DF7DC;
      }
      if (1)
      {
      }
      if (1)
      {
      }
      if (1)
      {
      }
      if (1)
      {
      }
      if (1)
      {
      }
      {
      }
    }
    _func_001AF961(new_var, _func_001313C0(v));
  }
}

void func_0013A1B0(SndObj *obj, int mode)
{
  extern int D_00334C98, D_001E8878, D_00334CA0, D_00332B88[], D_00332B84, D_00334CA4, D_00332B18;
  extern float D_001D314C;
  extern char D_001DF7E8[], D_001E88B8[], D_001E88E0[], D_001E88D0[];
  int func_0013AF50(...);
  void func_0013AF70(...);
  void __stdcall func_001AEBB6(int, int, void *);
  int __stdcall func_001B0A8E(int, void *);
  int __stdcall func_001B12C7(int, void *, int *, int);
  void __stdcall func_001B0AAA(int, int, int);
  void __stdcall func_001AF9F5(int, int);
  void __stdcall func_001AF961(int, int);
  void __stdcall func_001B0430(int, int, int);
  void __stdcall func_001B03A2(int, int, int);
  void __stdcall func_001B037E(int, int, int);
  void __stdcall func_001B0478(int, void *, int, int);
  void __stdcall func_001B0454(int, int, int);
  void __stdcall func_001B0362(int, void *);
  void __stdcall func_001B049C(int, int, int);
  void __stdcall func_001AF9B9(int, int, int);
  void __stdcall func_001AF97D(int, int, int, int);
  DsDesc desc;
  Wfx wfx;
  unsigned char adp[0x12];
  void *fmt;
  int h;
  float v;
  SndData *d;

  if (!obj->b1d) {
    func_0013AF50(D_00334C98);
    desc.flags = 0;
    desc.bytes = 0;
    desc.wfx = 0;
    desc.mix = 0;
    desc.mix = 0;
    desc.mixIn = 0;
    desc.size = 0x18;
    if (D_001E8878 == 8) {
      desc.flags = -(unsigned int)(obj->b1c != 0) & 0x10;
    } else {
      desc.flags = 0;
    }
    d = obj->f20;
    desc.bytes = 0;
    if (d->adpcm) {
      memset(adp, 0, 0x12);
      func_001AEBB6(1, d->samples, adp);
      fmt = adp;
    } else {
      memset(&wfx, 0, 0x12);
      wfx.tag = 1;
      wfx.ch = 1;
      wfx.rate = d->samples;
      wfx.avg = d->samples * 2;
      wfx.bits = 0x10;
      wfx.align = 2;
      fmt = &wfx;
    }
    desc.wfx = fmt;
    if (obj->b1c && D_001E8878 == 8) {
      if (D_00334CA0 < 0x40) {
        h = D_00332B88[D_00334CA0];
        D_00334CA0 = D_00334CA0 + 1;
        func_001B0A8E(h, fmt);
      } else {
        h = 0;
      }
      obj->f88 = h;
      if (h == 0)
        return;
    } else {
      if (func_001B12C7(D_00332B84, &desc, &obj->f88, 0) != 0)
        return;
      D_00334CA4 = D_00334CA4 + 1;
    }
    h = obj->f88;
    func_001B0AAA(h, obj->f20->data, obj->f20->size);
    func_001AF9F5(obj->f88, 0);
    func_001AF961(obj->f88, -10000);
    if (D_001E8878 == 8) {
      if (obj->b1c) {
        func_001B0430(obj->f88, D_00332B18, 1);
        v = obj->f58;
        if (!((double)v < (double)obj->f5c))
          v = obj->f5c;
        if ((double)v < (double)D_001D314C)
          *(int *)&v = 0x3c23d70a;
        func_001B03A2(obj->f88, *(int *)&v, 1);
        func_001B037E(obj->f88, *(int *)&obj->f5c, 1);
        func_001B0478(obj->f88, D_001DF7E8, 1, 1);
        func_001B0454(obj->f88, 0x41200000, 0);
        func_001B0362(obj->f88, D_001E88B8);
      } else if (obj->b1f) {
        func_001B0362(obj->f88, D_001E88E0);
      } else {
        func_001B0362(obj->f88, D_001E88D0);
      }
    }
    obj->f24 = mode;
    obj->f14 = 2;
    obj->f10 = -1;
    obj->b1d = 1;
    func_001B049C(obj->f88, 0, obj->f20->size);
    func_001AF9B9(obj->f88, obj->f20->start, obj->f20->end - obj->f20->start);
    func_001AF97D(obj->f88, 0, 0, mode == 1);
    func_0013AF70(D_00334C98);
  }
}

void _func_0013A470(int param_1){extern int _D_00334C98,_D_001E8878,_D_00334CA4;extern void _func_0013AF50(int);extern void __stdcall _func_001AF9A1(int);extern void __stdcall _func_001AEB37(int);extern void _func_00139C70(int);extern void _func_0013AF70(int);char*p=(char*)param_1;if(*(p+0x1d)==0||*(int*)(p+0x14)==0)return;_func_0013AF50(_D_00334C98);_func_001AF9A1(*(int*)(p+0x88));if(*(p+0x1c)!=0&&_D_001E8878==8){_func_00139C70(*(int*)(p+0x88));}else{_func_001AEB37(*(int*)(p+0x88));--_D_00334CA4;}int global=_D_00334C98;*(int*)(p+0x88)=0;*(int*)(p+0x14)=0;*(p+0x1d)=0;_func_0013AF70(global);}

void _func_0013A4F0(S960 *obj)
{
  int func_0012E6D0(...);
  float func_0012E9D0(...);
  int func_0012F810(...);
  int func_0012F670(...);
  int func_0013FA6B(double);
  extern char D_00332B60[], D_00332B30[], D_00332B70[];
  void func_0013A1B0(int, int);
  void func_0013A120(float);
  int __stdcall func_001B0346(int, int);
  int __stdcall func_001AF961(int, int);
  int __stdcall func_001B03C6(int, float, float, float, int);
  int __stdcall func_001B03FB(int, float, float, float, int);
  void func_0013A470(int);
  register int param_1 = (int)obj;
  float pos[4];
  float vel[3];
  float tmp[3];
  float diff[4];
  unsigned int freq;
  float range;

  func_0012E6D0(diff, param_1 + 0x28, D_00332B60);
  double len = func_0012E9D0(diff);
  range = *(float *)(param_1 + 0x5c);
  if (len >= range * range) {
    if (*(char *)(param_1 + 0x1d) != 0 && *(int *)(param_1 + 0x24) != 0) {
      func_001AF961(*(int *)(param_1 + 0x88), 0xffffd8f0);
      func_0013A470(param_1);
    }
    return;
  }
  if (*(char *)(param_1 + 0x1d) == 0) {
    func_0013A1B0(param_1, *(int *)(param_1 + 0x24));
  }
  if (*(char *)(param_1 + 0x1d) != 0) {
    freq = *(unsigned int *)(param_1 + 0x68);
    if (freq > 0x2edef) {
      func_001B0346(*(int *)(param_1 + 0x88), 0x2edef);
    } else if (freq < 0xbc) {
      func_001B0346(*(int *)(param_1 + 0x88), 0xbc);
    } else {
      func_001B0346(*(int *)(param_1 + 0x88), freq);
    }
    func_0012F810(pos, param_1 + 0x28, D_00332B30);
    if (func_0013FA6B(pos[0]) && func_0013FA6B(pos[1]) && func_0013FA6B(pos[2])) {
      func_001B03C6(*(int *)(param_1 + 0x88), pos[0], pos[1], pos[2], 1);
    }
    func_0012E6D0(tmp, D_00332B70, param_1 + 0x48);
    func_0012F670(vel, tmp, D_00332B30);
    if (func_0013FA6B(vel[0]) && func_0013FA6B(vel[1]) && func_0013FA6B(vel[2])) {
      func_001B03FB(*(int *)(param_1 + 0x88), vel[0] * *(float *)(param_1 + 0x74), vel[1] * *(float *)(param_1 + 0x74), vel[2] * *(float *)(param_1 + 0x74), 1);
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      func_0013A120(*(float *)(*(int *)(param_1 + 0x78) + 0x18) * *(float *)(param_1 + 0x6c));
    } else {
      func_0013A120(*(float *)(param_1 + 0x6c));
    }
  }
}

void func_0013A700(int param_1)
{
  int func_0012E6D0(...);
  extern char D_00332B60[], D_00332B50[], D_00332B30[], D_00332B70[];
  double func_0012E940(...);
  void func_0013A1B0(int, int);
  int func_0012EA60(...);
  double func_0012E8C0(...);
  void func_0013A120(float);
  extern float D_001D27EC, D_001D27B0, D_001D27B8, D_001D8FAC, D_001DFA18, D_001D290C, D_001DFA14, D_001DFA10, D_00332B18;
  int __stdcall func_001B0346(int, int);
  int func_0013E3F4(...);
  int __stdcall func_001AF961(int, int);
  void func_0013A470(int);
  float fVar1, fVar2, local_1c;
  double lVar4, lVar5;
  char local_18[12], local_c[12];

  func_0012E6D0(local_18, param_1 + 0x28, D_00332B60);
  lVar4 = func_0012E940(local_18);
  fVar1 = (float)lVar4;
  if (lVar4 < (double)*(float *)(param_1 + 0x5c)) {
    if (*(char *)(param_1 + 0x1d) == '\0') {
      func_0013A1B0(param_1, *(int *)(param_1 + 0x24));
    }
    if (fVar1 < *(float *)(param_1 + 0x58) == (fVar1 == *(float *)(param_1 + 0x58))) {
      local_1c = D_001D27B0 - (fVar1 - *(float *)(param_1 + 0x58)) / (*(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x58));
      fVar2 = D_001D27B0;
    } else {
      local_1c = 1.0f;
      fVar2 = (D_001D27B0 / *(float *)(param_1 + 0x58)) * fVar1;
      fVar2 = fVar2 * fVar2;
    }
    fVar2 = D_001D27B0 - fVar2 * D_001D27EC;
    func_0012EA60(local_18);
    lVar4 = func_0012E8C0(D_00332B50, local_18);
    lVar4 = (lVar4 + (double)D_001D27B0) * (double)D_001D27EC;
    if (fVar1 < D_001D27B0 != (fVar1 == D_001D27B0)) {
      lVar4 = (double)D_001D27EC;
    }
    lVar4 = (((double)D_001D27B0 - (double)fVar2) * lVar4 + (double)fVar2) * (double)local_1c;
    if (*(int *)(param_1 + 0x78) != 0) {
      lVar4 = lVar4 * (double)*(float *)(*(int *)(param_1 + 0x78) + 0x18);
    }
    func_0013A120((float)(lVar4 * (double)*(float *)(param_1 + 0x6c)));
    func_0012E8C0(D_00332B30, local_18);
    if (*(float *)(param_1 + 0x74) == D_001D27B8) {
      lVar4 = (double)D_001D27B0;
    } else {
      func_0012E6D0(local_c, D_00332B70, param_1 + 0x48);
      lVar4 = func_0012E8C0(local_c, local_18);
      lVar4 = ((double)D_001D8FAC - lVar4 * (double)*(float *)(param_1 + 0x74) * (double)D_00332B18) * (double)D_001DFA18;
    }
    if (((*(unsigned char *)(param_1 + 0x10) & 0x20) != 0) || (lVar4 != (double)D_001D27B0)) {
      lVar5 = (double)*(int *)(param_1 + 0x68);
      if (*(int *)(param_1 + 0x68) < 0) {
        lVar5 = lVar5 + (double)D_001D290C;
      }
      if (D_001DFA14 < (float)(lVar5 * lVar4)) {
        func_001B0346(*(int *)(param_1 + 0x88), 0x2edef);
        *(int *)(param_1 + 0x10) = 0;
        return;
      }
      if ((float)(lVar5 * lVar4) < D_001DFA10) {
        func_001B0346(*(int *)(param_1 + 0x88), 0xbc);
        *(int *)(param_1 + 0x10) = 0;
        return;
      }
      func_001B0346(*(int *)(param_1 + 0x88), func_0013E3F4());
      *(int *)(param_1 + 0x10) = 0;
      return;
    }
    *(int *)(param_1 + 0x10) = 0;
  } else if ((*(char *)(param_1 + 0x1d) != '\0') && (*(int *)(param_1 + 0x24) != 0)) {
    func_001AF961(*(int *)(param_1 + 0x88), 0xffffd8f0);
    func_0013A470(param_1);
    return;
  }
}

void _func_0013A4F0(S960 *);
void _func_0013A700(S960 *);
void _func_0013A1B0(S960 *, int);
void _func_0013A120(float);
int __stdcall _func_001B0346(int, unsigned int);
void _func_0013A960(S960 *p)
{
    if (p->a) {
        int m = _D_001E8878;
        if (m == 8) { _func_0013A4F0(p); return; }
        _func_0013A700(p);
        return;
    }
    if (!p->b) _func_0013A1B0(p, p->c);
    if (p->flags & 0x40) {
        float v = p->e;
        if (p->f) v = v * *(float *)(p->f + 0x18);
        _func_0013A120(v);
    }
    if (p->flags & 0x20) {
        unsigned int n = p->d;
        if (n > 0x2edef) { _func_001B0346(p->g, 0x2edef); p->flags = 0; return; }
        if (n < 0xbc) { _func_001B0346(p->g, 0xbc); p->flags = 0; return; }
        _func_001B0346(p->g, n);
    }
    p->flags = 0;
}

int __stdcall func_001AF97D(int,int,int,int);
int __stdcall func_001AF9A1(int);
int func_0013AF50(int);
int func_0013A960(int);
int func_0011C3E0(int);
int func_0011C3B0(int,int,int);
int func_0013AF70(int);
int func_0013A470(int);
extern int D_00334C98;
extern int D_00332B00;
extern int D_00334C8C;
void func_0013AA30(int p, int arg) { if (*(int *)(p+0x14)!=0) { if (*(char *)(p+0x1d) && *(int *)(p+0x88)) { int x=*(int *)(p+0x24); func_001AF97D(*(int *)(p+0x88),0,0,(x==1)|2); } } else { func_0013AF50(D_00334C98); *(int *)(p+0x24)=arg; *(int *)(p+0x14)=2; *(int *)(p+0x10)=-1; func_0013A960(p); func_0011C3E0(p); func_0011C3B0((int)&D_00332B00,p,p); unsigned int y=(unsigned int)D_00334C98; *(char *)(p+0x1e)=1; func_0013AF70(y); } }

void func_0013AAC0(int p, char arg)
{
  switch (*(int *)(p + 0x14)) {
  case 1:
    if (!arg && *(char *)(p + 0x1d)) {
      func_001AF97D(*(int *)(p + 0x88), 0, 0, *(int *)(p + 0x24) == 1);
      *(int *)(p + 0x14) = 2;
    }
    break;
  case 2:
    if (arg && *(char *)(p + 0x1d)) {
      func_001AF9A1(*(int *)(p + 0x88));
      *(int *)(p + 0x14) = 1;
    }
    break;
  }
}

#pragma optimize("w", on)
void func_0013AB30(int p)
{
  SndObj *obj = (SndObj *)p;
  if (obj->f14) {
    func_0013AF50(D_00334C98);
    func_0013A470(p);
    func_0011C3E0(p);
    func_0011C3B0((int)&D_00334C8C, p, p);
    obj->pad1e = 0;
    obj->f14 = 0;
    func_0013AF70(D_00334C98);
  }
}
#pragma optimize("", on)
void _func_0013AB80(Snd3D *s, SndVec *v)
{
  SndVec *d = &s->velocity;
  d->x = v->x;
  d->y = v->y;
  d->z = v->z;
  s->dirty |= 2;
}

void _func_0013ABA0(Snd3D *s, SndVec *v)
{
  SndVec *d = &s->position;
  d->x = v->x;
  d->y = v->y;
  d->z = v->z;
  s->dirty |= 1;
}

void _func_0013ABC0(Snd3D *s, SndVec *v)
{
  SndVec *d = &s->orientation;
  d->x = v->x;
  d->y = v->y;
  d->z = v->z;
  s->dirty |= 4;
}

#pragma optimize("s", on)
void _func_0013ABE0(int *p, float x, int y)
{
  double d = x;
  int *q = p + 0x16;
  *(float *)q = (float)d;
  q[1] = y;
  p[4] |= 8;
}
#pragma optimize("", on)
void _func_0013AC00(void* p,float v){double t=v;*((float*)((char*)p+0x6c))=(float)t;if(!*((char*)p+0x1c))*((int*)((char*)p+0x10))|=0x40;}

void func_0013AC20(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
  return;
}

void func_0013AC30(void *p, float value) { double promoted=value; *(float *)((char *)p+0x70)=(float)promoted; if (!*((char *)p+0x1c)) *(int *)((char *)p+0x10)|=0x80; }

void _func_0013AC50(char *param_1, float param_2)
{
  double value = param_2;
  *(float *)(param_1 + 0x74) = (float)value;
}

void _func_0013AC60(int param_1, char param_2)
{
  extern int _D_001E8878;
  extern char _D_001E88F0;
  extern char _D_001E88B8;
  int __stdcall _func_001B0362(int, const char *);
  struct S { char pad[0x1f]; char flag; char pad2[0x68]; int value; } *s = (struct S *)param_1;
  int value;
  int mode = _D_001E8878;
  s->flag = param_2;
  if (mode == 8 && (value = s->value) != 0) {
    if (param_2) _func_001B0362(value, &_D_001E88F0);
    else _func_001B0362(value, &_D_001E88B8);
  }
}

int _func_0013ACA0(int p){if(*(int*)(p+0x14)==1)return 1;return *(char*)(p+0x1e)?2:0;}

void _func_0013ACC0(unsigned int p){extern unsigned int D_001E8878,D_00332B18,D_00332B10;if(D_001E8878==8){D_00332B18=p;return;}unsigned int x=D_00332B10;x|=0x100;D_00332B18=p;D_00332B10=x;}

void func_0013ACF0(undefined4 param_1)
{
  int func_00011CB0(...);
  extern undefined D_00332B30;
  extern undefined4 D_00332B10;
  func_00011CB0(((undefined *)&D_00332B30),param_1);
  D_00332B10 = D_00332B10 | 1;
  return;
}

void _func_0013AD10(unsigned int *p){extern unsigned int D_00332B70,D_00332B74,D_00332B78,D_00332B10;D_00332B70=p[0];D_00332B74=p[1];D_00332B78=p[2];D_00332B10|=4;}
