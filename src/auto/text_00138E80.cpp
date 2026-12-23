/* 20 functions from 0x00138E80 to 0x00139D80, found by Ghidra. */
#include "common.h"
#pragma pack(push, 2)
struct Wave139200 { unsigned short tag,channels; unsigned int rate,average; unsigned short block,bits,extra; };
#pragma pack(pop)
struct Desc139200 { unsigned int flags,size; void* format; unsigned int a,b,c; };
extern "C" void *memset(void *, int, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" char *strcat(char *, const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memset, memcpy, strcat, strcpy)

int func_00138E80(int a0, char *name, int size, int *out, int a4, int **a5)
{
  extern char D_001D89C0[];
  int func_00138DC0(...);
  int __stdcall func_00147ADC(int, int, int, char *, int, int);
  int __stdcall func_00147653(void *, int, int, char *, int, int);
  int __stdcall func_0010BF49(char *, int, int, int, int, int, int);
  int func_00138560(...);
  int __stdcall func_0010BCE7(int, int, int, int);
  int __stdcall func_0010BB8D(int, void *, int, int *, int);
  int func_00116A90(...);
  void func_00116FB0(...);
  int func_00138510(...);
  void func_00138650(...);
  int __stdcall func_0010F1F7(int, int, void *);
  void __stdcall func_00147B97(void *, void *);
  char path[0x200];
  char full[0x104];
  char buf[0x200];
  int hdr[6];
  int info[6];
  int r, i, h, mem;
  short sh[6];
  int written;

  if (func_00138DC0(a0, size, a4, 0) == 10)
    return 10;
  func_00147ADC(0, 0, (int)name, (char *)-1, 0, 0);
  r = func_00147653(D_001D89C0, 4, 0, buf, 0x200, 0);
  if (r != 0)
    return (r != 0x52 ? 0 : 0) + 1;
  i = 0;
  do {
    full[i] = buf[i];
  } while (buf[i++] != 0);
  strcat(full, name);
  h = func_0010BF49(full, 0xc0000000, 0, 0, 2, 0x80, 0);
  if (h == -1) {
    r = func_00138560();
    return (-(r != 0) & 3) + 9;
  }
  hdr[0] = hdr[1] = hdr[2] = hdr[3] = hdr[4] = 0;
  if (func_0010BCE7(h, 0, 0, 0) == -1)
    return 1;
  if (func_0010BB8D(h, hdr, 0x18, &written, 0) == 0)
    return 1;
  mem = func_00116A90(size, 1, 1);
  memset((void *)mem, 0, size);
  if (func_0010BCE7(h, 0, 0x18, 0) == -1) {
    func_00116FB0(mem);
    return 1;
  }
  if (func_0010BB8D(h, (void *)mem, size, &written, 0) == 0 ||
      func_00138510(mem, size, hdr + 5) == 0 ||
      func_0010BCE7(h, 0, 0, 0) == -1 ||
      func_0010BB8D(h, hdr, 0x18, &written, 0) == 0) {
    func_00116FB0(mem);
    return 1;
  }
  func_00116FB0(mem);
  if (*a5 != 0)
    func_00138650(buf, (int)*a5 + 0x20, (int)*a5 + 0x48);
  r = func_00116A90(0x204, 1, 1);
  strcpy((char *)r, path);
  *(int *)(r + 0x1f4) = h;
  if (func_0010F1F7(r, 0, info) == 0)
    return 1;
  func_00147B97(path, sh);
  *(short *)(r + 0x1fe) = sh[2];
  *(short *)(r + 0x200) = sh[0];
  *(short *)(r + 0x202) = sh[1];
  *(short *)(r + 0x1fc) = sh[3];
  *(short *)(r + 0x1fa) = sh[4];
  *(short *)(r + 0x1f8) = sh[5];
  *out = r;
  return 0;
}

static __declspec(noinline) void func_00139170(void *p) {
extern int _D_00332AC0;
extern void __stdcall MmFreeContiguousMemory(void*);
void _func_00131D10(void*);
void _func_00116FB0(void*);
void _func_0011C3E0(void*);
void _func_0011C3B0(int*,void*,void*);
int *v;
if(!*(int*)((char*)p+0x90))return;
void*q=*(void**)((char*)p+0x9c);
if(q){(*(void(__stdcall**)(void*))(*(char**)q+4))(q);*(void**)((char*)p+0x9c)=0;v=(int*)((char*)p+0xa0);for(int i=0;i<3;i++){MmFreeContiguousMemory((void*)*v);*v++=0;}}
if(*(void**)((char*)p+0x94)){_func_00131D10(*(void**)((char*)p+0x94));*(void**)((char*)p+0x94)=0;}
if(*(void**)((char*)p+0xc)){_func_00116FB0(*(void**)((char*)p+0xc));*(void**)((char*)p+0xc)=0;}
_func_0011C3E0(p);_func_0011C3B0(&_D_00332AC0,p,p);*(int*)((char*)p+0x90)=0;
}

#pragma optimize("g", on)
static __declspec(noinline) void func_00139200(char *self)
{
  int __stdcall func_001AEBB6(int, int, void *);
  int __stdcall func_0010C49A(int, int, int, int);
  int __stdcall func_001B1540(void *, void *);
  int __stdcall D_001AFA16(int, int);
  int __stdcall D_001AFA1B(int, int);
  Wave139200 a;
  memset(&a, 0, sizeof(a));
  func_001AEBB6(1, (*(int **)(self + 0xc))[2], &a);
  a.channels = 2;
  a.average *= 2;
  a.block *= 2;
  for (int i = 0; i < 3; i++)
    ((int *)(self + 0xa0))[i] = func_0010C49A(0x12000, -1, 0, 0x204);
  Desc139200 b = {0};
  b.size = 3;
  b.format = &a;
  func_001B1540(&b, self + 0x9c);
  D_001AFA16(*(int *)(self + 0x9c), 600);
  D_001AFA1B(*(int *)(self + 0x9c), 1);
}
#pragma optimize("", on)
void func_001392D0(void) {
    extern int D_00332ACC;
    int __stdcall func_00109C1F(int);
    func_00109C1F(D_00332ACC);
}

#pragma intrinsic(strcpy)
void *_func_001392E0(char *s,int a,unsigned short b) {
void *_func_00116A90(int,int,int); int _func_00131C80(char*,int); void _func_00116FB0(void*);
void _func_0011C3B0(void*,void*,void*); int __stdcall _func_00109C1F(int);
extern char _D_00332AE0; extern int _D_00332ACC;
char*p=(char*)_func_00116A90(0xd0,0x20,1);
strcpy(p+0x10,s);
*(int*)(p+0x90)=1;int h=_func_00131C80(p+0x10,0);*(int*)(p+0x94)=h;
if(!h){_func_00116FB0(p);return 0;}
*(unsigned short*)(p+0xb8)=b;*(unsigned int*)(p+0xbc)=0x3f800000;_func_0011C3B0(&_D_00332AE0,p,p);_func_00109C1F(_D_00332ACC);return p;
}
void _func_00139370(void *p) {
extern int _D_00332AD8,_D_00332ACC;
extern void __stdcall _D_001AFA1B(void*,int);
void _func_0013AF50(int);
int __stdcall _func_00109C1F(int);
void _func_0013AF70(int);
if(!p)return;
_func_0013AF50(_D_00332AD8);
int s=*(int*)((char*)p+0x90);
if(s==4||s==3||s==1){void*q=*(void**)((char*)p+0x9c);if(q)_D_001AFA1B(q,1);*(int*)((char*)p+0x90)=5;_func_00109C1F(_D_00332ACC);}
_func_0013AF70(_D_00332AD8);
}

void func_001393E0(int self, char flag)
{
  extern int D_00332AD8;
  int func_0013AF50(...), func_0013AF70(...);
  void __stdcall _D_001AFA1B(int, int);
  if (self) {
    func_0013AF50(D_00332AD8);
    int state = *(int *)(self + 0x90);
    if (state == 4 || state == 3) {
      if (flag) _D_001AFA1B(*(int *)(self + 0x9c), 1);
      else _D_001AFA1B(*(int *)(self + 0x9c), 0);
    }
    func_0013AF70(D_00332AD8);
  }
}

float _func_00139440(void *p) {
    extern volatile float _D_001D27B8;
    if (p == 0) return _D_001D27B8;
    return *(float *)((char *)p + 0xbc);
}

extern "C" double pow(double, double);
#pragma intrinsic(pow)
void func_00139460(int p, float v)
{
    extern float D_001D27B8, D_001D27B0, D_001D333C, D_001D3340, D_001DF7D8;
    extern double D_001DF7E0;
    float func_0013ADC0(int);
    int func_001313C0(float);
    void __stdcall func_001AFA11(int, int);
    if (v < D_001D27B8) {
        v = 0.0f;
    } else if (v > D_001D27B0) {
        v = 1.0f;
    }
    *(float *)(p + 0xbc) = v;
    if (*(int *)(p + 0xc0) != 0) {
        v = func_0013ADC0(*(int *)(p + 0xc0)) * v;
    }
    if (*(int *)(p + 0x9c) == 0) return;
    if (v < D_001D333C) {
        v = -10000.0f;
    } else if (v > D_001D3340) {
        v = 0.0f;
    } else {
        float t = v * 0.5f;
        v = -pow(D_001DF7E0, 3.80618f - t * 3.80618f);
        if (v > D_001D27B8) {
            v = 0.0f;
        } else if (v < D_001DF7D8) {
            v = -10000.0f;
        }
    }
    func_001AFA11(*(int *)(p + 0x9c), func_001313C0(v));
}

int func_00139570(int param_1)
{
  if (param_1 != 0)
  {
    switch (*(int *)(param_1 + 0x90))
    {
    case 3:
    case 4:
      return 0;
    case 1:
      return 4;
    case 2:
      return 3;
    case 0:
      return 1;
    }
  }
  return 1;
}

void func_001395C0(void)
{
  extern int D_00332AD8, D_00332AE0, D_00332AEC;
  int func_0013AF50(...), func_0013AF70(...);
  void __stdcall func_00109CF3(int, int);
  for (;;) {
    func_0013AF50(D_00332AD8);
    int node = D_00332AE0;
    while (node && *(int *)(*(int *)(node + 8) + 0x90) != 6)
      node = *(int *)node;
    func_0013AF70(D_00332AD8);
    if (!node) break;
    func_00109CF3(D_00332AEC, -1);
  }
}

static __declspec(noinline) void func_00139630(int p) { extern int func_0011C3E0(...),func_00139460(...),func_00116FB0(...); extern int D_00332AEC; func_00139170((void *)p); if(p){ if(*(int*)(p+0xc0))func_0011C3E0(p+0xc4); int b=*(int*)(p+0xbc); *(int*)(p+0xc0)=0; func_00139460(p,b); } func_0011C3E0(p); func_00116FB0(p); extern void __stdcall func_00109C1F(int); func_00109C1F(D_00332AEC); }

static __declspec(noinline) void func_00139690(int self)
{
  int __stdcall _D_001AFA1B(int, int); int func_00139460(...);
  _D_001AFA1B(*(int *)(self + 0x9c), 0);
  *(int *)(self + 0x90) = 4;
  func_00139460(self, *(int *)(self + 0xbc));
}

static __declspec(noinline) void func_001396C0(int obj, int k)
{
    extern int D_00332AD8; extern char *D_00332AD4;
    int func_0013AF70(...), func_0013AF50(...), func_0012E460(...), func_00131EB0(...), func_00131D60(...);
    unsigned int rem, cnt;
    int off;
    char *buf;
    struct { int a; unsigned int sz; int c; int d; int e; int f; } v;

    if (*(int *)(obj + 0x90) == 1 && k == 0) {
        func_0013AF70(D_00332AD8);
        *(int *)(obj + 0xc) = func_0012E460(*(int *)(obj + 0x94));
        func_00131EB0(*(int *)(obj + 0x94), *(int *)(*(int *)(obj + 0xc) + 0x1c), 0);
        *(int *)(obj + 0x98) = 0;
        ::func_00139200((char *)obj);
        func_0013AF50(D_00332AD8);
    }
    buf = D_00332AD4;
    rem = 0x12000;
    off = 0;
    func_0013AF70(D_00332AD8);
    for (;;) {
        cnt = *(int *)(*(int *)(obj + 0xc) + 0x20) - *(int *)(obj + 0x98);
        if (rem <= cnt) {
            func_00131D60(*(int *)(obj + 0x94), (int)buf + off, rem);
            *(int *)(obj + 0x98) += rem;
            break;
        }
        func_00131D60(*(int *)(obj + 0x94), (int)buf + off, cnt);
        *(int *)(obj + 0x98) += cnt;
        off += cnt;
        rem -= cnt;
        if ((*(unsigned char *)(obj + 0xb8) & 2) == 0) {
            memset(buf + off, 0, rem);
            *(char *)(obj + 0xba) = 1;
            break;
        }
        func_00131EB0(*(int *)(obj + 0x94), *(int *)(*(int *)(obj + 0xc) + 0x1c), 0);
        *(int *)(obj + 0x98) = 0;
        if (rem == 0) break;
    }
    func_0013AF50(D_00332AD8);
    memcpy(*(void **)(obj + 0xa0 + k * 4), buf, 0x12000);
    v.a = *(int *)(obj + 0xa0 + k * 4);
    v.c = 0;
    v.e = 0;
    v.f = 0;
    v.d = (int)(obj + 0xac + k * 4);
    *(int *)v.d = 0x8000000a;
    v.sz = 0x12000;
    {
        int *dev = *(int **)(obj + 0x9c);
        ((void (__stdcall *)(int *, void *, int))(*(int **)dev)[4])(dev, &v, 0);
    }
    cnt = *(int *)(obj + 0x90);
    if ((cnt == 3 || cnt == 1) && k == 2) {
        if (cnt == 1) {
            if ((*(unsigned char *)(obj + 0xb8) & 4) == 0) {
                *(int *)(obj + 0x90) = 2;
                return;
            }
            func_00139690(obj);
            return;
        }
        *(int *)(obj + 0x90) = 4;
    }
}

void _func_001398C0(void)
{
    extern int D_00332AD8, D_00332AE0, D_00332AEC, D_00332ACC;
    extern char D_00332ADC;
    int func_0013AF50(...), func_0013AF70(...), func_0011C3E0(...), func_00139460(...), func_00116FB0(...);
    void __stdcall func_00109CF3(int, int);
    void __stdcall func_00109C1F(int);
    unsigned int i, n, j;
    int list[10];
    int *node;
    int obj;
    char did;

    func_00109CF3(D_00332ACC, -1);
    if (D_00332ADC == 0) {
        do {
            do {
                func_0013AF50(D_00332AD8);
                n = 0;
                did = 0;
                node = (int *)D_00332AE0;
                while (node) {
                    list[n] = node[2];
                    node = (int *)*node;
                    n++;
                }
                for (i = 0; i < n; i++) {
                    obj = list[i];
                    switch (*(int *)(obj + 0x90)) {
                    case 6:
                        ::func_00139170((void *)obj);
                        if (*(int *)(obj + 0xc0) != 0) func_0011C3E0(obj + 0xc4);
                        *(int *)(obj + 0xc0) = 0;
                        func_00139460(obj, *(int *)(obj + 0xbc));
                        func_0011C3E0(obj);
                        func_00116FB0(obj);
                        func_00109C1F(D_00332AEC);
                        did = 1;
                        break;
                    case 1:
                    case 4:
                        if (*(char *)(obj + 0xba) != 0) {
                            for (j = 0; j < 3; j++) {
                                if (*(int *)(obj + 0xac + j * 4) != 0) break;
                            }
                            if (j == 3) {
                                *(int *)(obj + 0x90) = 5;
                                ::func_00139170((void *)obj);
                                did = 1;
                            } else {
                                *(int *)(obj + 0x90) = 4;
                            }
                        } else {
                            for (j = 0; j < 3; j++) {
                                if (*(int *)(obj + 0xac + j * 4) == 0) {
                                    ::func_001396C0(obj, j);
                                    did = 1;
                                }
                            }
                        }
                        break;
                    case 5:
                        ::func_00139170((void *)obj);
                        did = 1;
                        break;
                    }
                }
                func_0013AF70(D_00332AD8);
            } while (did);
            func_00109CF3(D_00332ACC, -1);
        } while (D_00332ADC == 0);
    }
    D_00332ADC = 0;
}

unsigned char func_00139A70(void) { extern int D_00332AF0,D_00332AE0,D_00332AE4,D_00332AC0,D_00332AC4,D_00332AD8,D_00332AD4,D_00332ACC,D_00332AEC,D_00332AD0; extern int func_0013AF00(...),func_00116A90(...),func_001359C0(...),func_0013AFB0(...),func_001398C0(...),func_0013B0B0(...); extern int __stdcall func_00109BBE(int,int,int,int); extern void func_001392D0(...); if(!D_00332AF0){D_00332AE0=0;D_00332AE4=0;D_00332AC0=0;D_00332AC4=0;D_00332AD8=func_0013AF00();D_00332AD4=func_00116A90(0x24000,0x20,1);D_00332ACC=func_00109BBE(0,0,0,0);D_00332AEC=func_00109BBE(0,0,0,0);func_001359C0(func_001392D0);D_00332AD0=func_0013AFB0(func_001398C0,0,0x2000);func_0013B0B0(D_00332AD0,0);}D_00332AF0++;return 1;}

void func_00139B10(int p)
{
  extern int D_00332AD8, D_00332ACC;
  extern int func_0013AF50(...), func_00139370(...), func_0013AF70(...);
  extern void __stdcall func_00109C1F(int);
  if (p) {
    func_0013AF50(D_00332AD8);
    func_00139370(p);
    if (*(int *)(p + 0x90) == 0) {
      func_00139630(p);
    } else {
      *(int *)(p + 0x90) = 6;
      func_00109C1F(D_00332ACC);
    }
    func_0013AF70(D_00332AD8);
  }
}

void func_00139B80(char *p)
{
  extern int D_00332AD8, D_00332ACC;
  extern char D_00332AE0;
  void func_0013AF50(int);
  void func_0013AF70(int);
  void func_0011C3E0(void *);
  void func_0011C3B0(void *, void *, void *);
  int func_00131C80(char *, int);
  void __stdcall func_00109C1F(int);
  int __stdcall _func_00109C1F(int);
  if (!p) return;
  func_0013AF50(D_00332AD8);
  switch (*(int *)(p + 0x90)) {
  case 0:
    *(unsigned char *)(p + 0xb8) |= 4;
    *(int *)(p + 0x90) = 1;
    *(int *)(p + 0x94) = func_00131C80(p + 0x10, 0);
    func_0011C3E0(p);
    func_0011C3B0(&D_00332AE0, p, p);
    _func_00109C1F(D_00332ACC);
    break;
  case 1:
    *(unsigned char *)(p + 0xb8) |= 4;
    break;
  case 2:
    func_00139690((int)p);
    break;
  case 5:
    *(int *)(p + 0x90) = 4;
    func_00109C1F(D_00332ACC);
    break;
  }
  func_0013AF70(D_00332AD8);
}

void func_00139C70(int v) { extern unsigned D_00334CA0; extern int D_00332B88[64],D_00332B84[64]; extern int __stdcall func_001AF9D9(int,int*); unsigned i; int st; unsigned n=D_00334CA0; for(i=0;i<n;i++)if(D_00332B88[i]==v)break; if(i!=n){ D_00332B88[i]=D_00332B84[n]; n--; D_00334CA0=n; D_00332B88[n]=v; } do func_001AF9D9(v,&st); while(st==1); }

#pragma pack(push, 1)
void _func_00139CD0(char enabled) {
extern int _D_00332B84; extern int _D_00332B88[64]; int __stdcall _func_001B12C7(int,void*,int*,int);
struct WFX { unsigned short wFormatTag, nChannels; unsigned long nSamplesPerSec, nAvgBytesPerSec; unsigned short nBlockAlign, wBitsPerSample, cbSize; };
struct DSBD { unsigned long dwSize, dwFlags, dwBufferBytes; WFX *lpwfxFormat; void *lpMixBins; unsigned long dwInputMixBin; };
DSBD d = {0};
WFX w = {0};
w.wFormatTag = 1;
w.nChannels = 1;
w.wBitsPerSample = 0x10;
d.dwFlags = 0x10;
d.dwSize = 0x18;
w.cbSize = 0;
w.nSamplesPerSec = 0x2b2a;
w.nBlockAlign = 2;
w.nAvgBytesPerSec = 0x5654;
d.dwBufferBytes = 0;
d.lpwfxFormat = &w;
if(enabled){int *it=_D_00332B88;int n=64;do{_func_001B12C7(_D_00332B84,&d,it,0);it++;n--;}while(n);}
}
#pragma pack(pop)
/* A copy of the game's _func_0013A470, which text_0013A120.cpp holds: the only caller of the static
   func_00139C70, so it goes once the two files are joined. */
void func_0013A470(char *obj)
{
  extern int D_00334CA4, D_00334C98, D_001E8878;
  void func_0013AF50(int);
  void func_0013AF70(int);
  void __stdcall func_001AF9A1(int);
  void __stdcall func_001AEB37(int);

  if (obj[0x1d] && *(int *)(obj + 0x14)) {
    func_0013AF50(D_00334C98);
    func_001AF9A1(*(int *)(obj + 0x88));
    if (obj[0x1c] && D_001E8878 == 8) {
      func_00139C70(*(int *)(obj + 0x88));
      *(int *)(obj + 0x88) = 0;
    } else {
      func_001AEB37(*(int *)(obj + 0x88));
      D_00334CA4--;
      *(int *)(obj + 0x88) = 0;
    }
    *(int *)(obj + 0x14) = 0;
    obj[0x1d] = 0;
    func_0013AF70(D_00334C98);
  }
}

// Struct definitions
struct S_D_00139370_arg0 {
    int field_90; // +0x90 s32 (5 functions)
    int field_94; // +0x94 s32 (1)
    int field_9c; // +0x9C s32 (2)
    unsigned char field_b8; // +0xB8 s8 (1)
    float field_bc; // +0xBC f32 (1)
};

// Global data symbols
extern unsigned int _D_00332AD8;
extern unsigned int _D_00332AE0;
extern unsigned int _D_00332ACC;

// Literal constants/addresses used in the assembly
const unsigned int L00139BB1 = 0x00000000; // Placeholder for $L00139BB1
const unsigned int L00139C04 = 0x00000000; // Placeholder for $L00139C04
const unsigned int L00139C1B = 0x00000000; // Placeholder for $L00139C1B
const unsigned int L00139C45 = 0x00000000; // Placeholder for $L00139C45
const unsigned int L00139C30 = 0x00000000; // Placeholder for $L00139C30
