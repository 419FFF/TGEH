/* 33 functions from 0x0013AD40 to 0x0013BB8D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void *memset(void *, int, unsigned int);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memset, strcpy)

/* The sound system's state, private to its source file. */
static undefined4 D_001E8878 = 8;

/* The running sound threads, and the lock around them. */
static volatile int D_00334E10;
extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
struct SoundThread
{
  int handle, id, user, extra;
  char unk10[0x80];
  int unk90, unk94;
  char unk98[0x80];
};

void _func_0013AD40(char *p, char *arg)
{
  void _func_0011C3E0(void *);
  void _func_0011C3B0(void *, void *, void *);
  void _func_0013A120(float);
  if (*(char **)(p + 0x78))
  {
    _func_0011C3E0(p + 0x7c);
    *(char **)(p + 0x78) = 0;
  }
  *(char **)(p + 0x78) = arg;
  if (arg)
    _func_0011C3B0(arg, p + 0x7c, p);
  if (!p[0x1c])
  {
    *(int *)(p + 0x10) |= 0x40;
    if (D_001E8878 == 8)
    {
      if (*(char **)(p + 0x78))
        _func_0013A120(*(float *)(*(char **)(p + 0x78) + 0x18) * *(float *)(p + 0x6c));
      else
        _func_0013A120(*(float *)(p + 0x6c));
    }
  }
}

longdouble func_0013ADC0(int param_1)
{
  return (longdouble)*(float *)(param_1 + 0x18);
}

void func_0013ADD0(int param_1)
{
  extern undefined4 D_001E8878;
  if (param_1 == 0) {
    param_1 = 1;
  }
  D_001E8878 = param_1;
  return;
}

void _func_0013ADF0(void *p) {
void _func_0013AB30(void*);void _func_0011C3E0(void*);void _func_00116FB0(void*);
if(*(int*)((char*)p+0x14))_func_0013AB30(p);
_func_0011C3E0(p);if(*(int*)((char*)p+0x78))_func_0011C3E0((char*)p+0x7c);_func_00116FB0(p);
}

void _func_0013AE30(void)
{
  extern int _D_00332B00, _D_00334C98, _D_00332B84;
  void _func_001AFA38(void);
  void _func_0013AF50(int);
  void _func_0013AF70(int);
  void _func_0013A960(void *);
  void _func_0013AB30(void *);
  void __stdcall _func_001AF9D9(int, int *);
  int __stdcall _func_001B0FA1(int);
  int st;

  _func_001AFA38();
  int *node = (int *)_D_00332B00;
  while (node) {
    int *next = (int *)node[0];
    char *it = (char *)node[2];
    if (it[0x1d] == 0 || *(int *)(it + 0x14) == 1) {
      _func_0013A960(it);
    } else {
      _func_0013AF50(_D_00334C98);
      _func_001AF9D9(*(int *)(it + 0x88), &st);
      _func_0013AF70(_D_00334C98);
      if ((st & 1) == 0) {
        if (*(volatile int *)(it + 0x24)) {}
        _func_0013AB30(it);
      } else {
        _func_0013A960(it);
      }
    }
    node = next;
  }
  _func_001B0FA1(_D_00332B84);
}

extern "C" __declspec(dllimport) void __stdcall RtlInitializeCriticalSection(void*);
void _func_0013AEC0(void)
{
  int _func_0010BA93(void);
  extern volatile int _D_00334DC0;
  extern volatile int _D_00334E10;
  extern volatile int _D_00334D3C;
  extern volatile int _D_00334D38;
  extern int _D_00334CAC;
  extern int _D_00334E14;
  extern volatile char _D_00334CB8;
  _D_00334DC0 = 0;
  _D_00334E10 = 1;
  _D_00334E14 = _func_0010BA93();
  int r = _D_00334E14;
  _D_00334CAC = r;
  r = 0;
  _D_00334CB8 = (char) r;
  _D_00334D38 = r;
  _D_00334D3C = -1;
  RtlInitializeCriticalSection(&_D_00334E14);
}
#pragma optimize("", on)
extern "C" void (__stdcall *__imp__RtlInitializeCriticalSection)(void*);
void* _func_0013AF00(void) {
extern unsigned char _D_00334E31; void* _func_00116A90(int,int,int);
_D_00334E31=1; void*p=_func_00116A90(0x1c,1,1); __imp__RtlInitializeCriticalSection(p); _D_00334E31=0; return p;
}

void _func_0013AF30(void *p) { extern unsigned char _D_00334E31; void _func_00116FB0(void*); _D_00334E31=1; if(p)_func_00116FB0(p); _D_00334E31=0; }

void func_0013AF50(void *param_1)
{
  extern unsigned char D_00334E31;
  extern void *__imp__RtlEnterCriticalSection;
  if (D_00334E31 == 0 && param_1 != 0)
    ((void (__stdcall *)(void *))__imp__RtlEnterCriticalSection)(param_1);
}

void func_0013AF70(void *param_1)
{
  extern unsigned char D_00334E31;
  extern void *__imp__RtlLeaveCriticalSection;
  if (D_00334E31 == 0 && param_1 != 0)
    ((void (__stdcall *)(void *))__imp__RtlLeaveCriticalSection)(param_1);
}

int __stdcall func_0013AF90(int *a0) { ((void (__cdecl *)(int))a0[2])(a0[3]); return 0; }

void *_func_0013AFB0(int user, int extra, unsigned int size)
{
  extern int D_00334E14;
  extern SoundThread *D_00334DC0[];
  extern void *_func_00116A90(int, int, int);
  extern int __stdcall _func_0010BA25(int, unsigned int, void *, void *, int, void *);
  extern int __stdcall _func_0013AF90(int *);
  if (size < 0x8000)
    size = 0x8000;
  RtlEnterCriticalSection(&D_00334E14);
  SoundThread *thread = (SoundThread *)_func_00116A90(sizeof(SoundThread), 1, 1);
  thread->user = user;
  thread->handle = _func_0010BA25(0, size, (void *)_func_0013AF90, thread, 0, &thread->id);
  thread->extra = extra;
  thread->unk90 = 0;
  thread->unk94 = -1;
  D_00334DC0[D_00334E10++] = thread;
  RtlLeaveCriticalSection(&D_00334E14);
  return thread;
}

int _func_0013B050(void)
{
    extern int _D_00334E14;
    extern volatile unsigned int _D_00334E10;
    extern int _D_00334DC0[];
    extern void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
    extern void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
    int _func_0010BA93(void);
    unsigned int i;
    int result, key;
    (*__imp__RtlEnterCriticalSection)(&_D_00334E14);
    key=_func_0010BA93();
    result=0;
    for(i=0;i<_D_00334E10;i++) {
        if(*(int *)(_D_00334DC0[i]+4)==key) { result=_D_00334DC0[i]; break; }
    }
    (*__imp__RtlLeaveCriticalSection)(&_D_00334E14);
    return result;
}

void _func_0013B0B0(int *param_1, int param_2)
{
    int __stdcall _func_0010B84E(int, int);
    if(param_2<=-3) { _func_0010B84E(param_1[0],15); return; }
    if(param_2==-2) { _func_0010B84E(param_1[0],2); return; }
    if(param_2==-1) { _func_0010B84E(param_1[0],1); return; }
    if(param_2==0) { _func_0010B84E(param_1[0],0); return; }
    if(param_2==1) { _func_0010B84E(param_1[0],-1); return; }
    if(param_2==2) { _func_0010B84E(param_1[0],-2); return; }
    _func_0010B84E(param_1[0],-15);
}

void _func_0013B140(void *param_1)
{
    extern int _D_00334E14;
    extern volatile unsigned int _D_00334E10;
    extern int _D_00334DC0[];
    extern volatile int _D_00334DBC[];
    extern void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
    extern void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
    void __stdcall _func_0010B7F8(int);
    void _func_00116FB0(int);
    unsigned int i;
    (*__imp__RtlEnterCriticalSection)(&_D_00334E14);
    _func_0010B7F8(*(int *)param_1);
    _func_00116FB0((int)param_1);
    for(i=0;i<_D_00334E10;) {
        int v=_D_00334DC0[i++];
        if((void *)v==param_1) {
            for(;i<_D_00334E10;i++) _D_00334DBC[i]=_D_00334DC0[i];
            _D_00334E10--;
            break;
        }
    }
    (*__imp__RtlLeaveCriticalSection)(&_D_00334E14);
}

int _func_0013B1E0(void)
{
    extern unsigned char _D_00334E31;
    extern int _D_00334E14;
    extern volatile unsigned int _D_00334E10;
    extern int _D_00334DC0[];
    extern void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
    extern void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
    int _func_0010BA93(void);
    unsigned int i;
    int result, key;
    if(!_D_00334E31) (*__imp__RtlEnterCriticalSection)(&_D_00334E14);
    result=0;
    key=_func_0010BA93();
    for(i=0;i<_D_00334E10;i++) {
        if(*(int *)(_D_00334DC0[i]+4)==key) { result=_D_00334DC0[i]+0x10; break; }
    }
    if(!_D_00334E31) (*__imp__RtlLeaveCriticalSection)(&_D_00334E14);
    return result;
}

void* __stdcall _func_00109BBE(unsigned int,unsigned int,unsigned int,unsigned int);
int _func_00116A90(int,int,int);
int __stdcall _func_00109BBE(int,int,int,int);
void* _func_0013B250(void) { int* p=(int*)_func_00116A90(4,1,1); *p=_func_00109BBE(0,0,0,0); return p; }

void func_0013B280(undefined4 *param_1, char param_2)
{
  int __stdcall func_00109C1F(int);
  int __stdcall func_00109C3F(int);
  if (param_2 != '\0') {
    func_00109C1F((int)(*param_1));
    return;
  }
  func_00109C3F((int)(*param_1));
  return;
}

int _func_0013B2B0(int *param_1, float param_2)
{
    int __stdcall func_00109CF3(int, int);
    int func_001313C0(float);
    if (param_2 < 0.0f) {
        func_00109CF3(*param_1, -1);
        return 0;
    }
    return func_00109CF3(*param_1, func_001313C0(param_2 * 1000.0f)) == 0x102;
}

void func_0013B300(undefined4 *param_1)
{
  int __stdcall func_0010B7F8(int);
  int func_00116FB0(...);
  func_0010B7F8((int)(*param_1));
  func_00116FB0(param_1);
  return;
}

extern "C" void *__imp__RtlEnterCriticalSection;
extern "C" void *__imp__RtlLeaveCriticalSection;
int _func_0013B320(float d){void *_func_00116A90(...);int __stdcall _func_00147220(long long*);int __stdcall _func_00147231(long long*);int *p=(int*)_func_00116A90(0x28,1,1);long long a;long long b;_func_00147220(&a);_func_00147231(&b);p[6]=0;p[7]=0;*(long long*)(p+4)=a;*(long long*)(p+2)=(long long)(b/d);return (int)p;}

void _func_0013B380(int *p) {
 int __stdcall _func_00147220(__int64*);void __stdcall _func_0013F4D0(__int64,int,int);
 __int64 now;
 if(!*((char*)p+0x20)){
  _func_00147220(&now);
  *(__int64*)(p+6) += now - *(__int64*)(p+4);
  *(__int64*)(p+4) = now;
 }
 _func_0013F4D0(*(__int64*)(p+6),p[2],p[3]);
}

void _func_0013B3F0(int *self, unsigned int param_2)
{
    void __stdcall _func_00147220(longlong *);
    void __stdcall _func_00147231(longlong *);
    longlong counter;
    longlong frequency;
    _func_00147220(&counter);
    _func_00147231(&frequency);
    *(longlong *)(self + 4) = counter;
    *(longlong *)(self + 6) = *(longlong *)(self + 2) * param_2;
}

static __declspec(noinline) void _func_0013B440(int movie, int track, int speaker)
{
    extern int _D_00334E34;
    extern char _D_001E8900[];
    extern int _D_001E88FC;
    extern int _D_001E88F8;
    int __stdcall _func_0017E7A8(int, int, int **);
    int __stdcall _func_0017E591(int, int, void *);
    int __stdcall _func_001AFA11(int *, int);
    int __stdcall _func_001B04BC(int *, void *);
    int *obj;
    char buf[20];
    _func_0017E7A8(movie, track, &obj);
    if (obj) {
        _func_0017E591(movie, 0, buf);
        _D_001E88FC = (int)(_D_001E8900 + speaker * 16);
        _func_001AFA11(obj, _D_00334E34);
        _func_001B04BC(obj, &_D_001E88F8);
        ((void (__stdcall *)(int *))(*(int **)obj)[1])(obj);
    }
}

static __declspec(noinline) void _func_0013B4B0(int dev, unsigned int index, int *ctx);
static __forceinline void _func_0013B4B0(int *ctx, int dev, unsigned int index) { _func_0013B4B0(dev, index, ctx); }
static __declspec(noinline) void _func_0013B4B0(int dev, unsigned int index, int *ctx) {
    extern int _D_001E8938, _D_001E8930, _D_00334E34, _D_001E894C;
    int __stdcall _func_0017E575(int, void*); int __stdcall _func_0017E7A8(int, unsigned int, void*); int __stdcall _func_0017E591(int, unsigned int, void*);
    void __stdcall _func_001AFA11(void*, int); void __stdcall _func_001B04BC(void*, void*);
    struct Obj { void (__stdcall **vt)(void*); } *obj;
    int info[4];
    int fmt[5];
    int v;
    _func_0017E575(dev, info);
    if (info[3] == 0) return;
    if (index > (unsigned int)info[3]) index = 0;
    _func_0017E7A8(dev, index, &obj);
    if (obj == 0) return;
    if (ctx) v = ctx[2];
    else { _func_0017E591(dev, index, fmt); v = fmt[1]; }
    if (v == 1) { _D_001E8938 = 2; _D_001E8930 = v; }
    else { _D_001E8938 = 0; _D_001E8930 = 2; }
    _D_001E894C = 0;
    _func_001AFA11(obj, _D_00334E34);
    _func_001B04BC(obj, &_D_001E8930);
    obj->vt[1](obj);
}

extern int _D_00332380, _D_00332458, _D_0033245C, _D_00332490, _D_00332494, _D_00332488, _D_00332508, _D_003324A0, _D_003324A4, _D_00332498, _D_00332518;
extern int _D_00159EE8, _D_00159EF0, _D_00159EF4, _D_00159F28, _D_00159F2C, _D_00159F20, _D_00159FA0, _D_00159F38, _D_00159F3C, _D_00159F30, _D_00159FB0;
void _func_001360A0(float*, int);
void _func_00136510(unsigned, unsigned, unsigned, unsigned);
void _func_001383B0(void);
int _func_00157EC0(void);
void _func_0014AF70(void);
void __stdcall _func_0014BB30(int, int);
void _func_00088F10(int);
void _func_0011E4A0(int, int, unsigned, unsigned, float*, float*, int, unsigned);
void _func_00136360(void);
static __declspec(noinline) char _func_0013B570(unsigned int w, unsigned int h, int s, int surface, int (*cb)(void));
static __forceinline char _func_0013B570(unsigned int w, unsigned int h, int s, int (*cb)(void)) { return _func_0013B570(w, h, s, 0, cb); }
static __declspec(noinline) char _func_0013B570(unsigned int w, unsigned int h, int s, int surface, int (*cb)(void))
{
    float rect[4];
    float sz[2];
    int z = 0;
    rect[0] = rect[1] = rect[2] = rect[3] = 0;
    sz[0] = 0; sz[1] = 0;
    float fw = (float)w, fh = (float)h;
    _func_001360A0(rect, z);
    _func_00136510(0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000);
    _func_001383B0();
    if (_func_00157EC0() == 0) _func_0014AF70();
    if (_D_00332380 != s) { _func_0014BB30(z, s); _D_00332380 = s; }
    if (_D_00332458 != 3) { _D_00159EE8 |= 1; _D_00159EF0 = 3; _D_00332458 = 3; }
    if (_D_0033245C != 3) { _D_00159EE8 |= 1; _D_00159EF4 = 3; _D_0033245C = 3; }
    if (_D_00332490 != 2) { _D_00159EE8 |= 0x800; _D_00159F28 = 2; _D_00332490 = 2; }
    if (_D_00332494 != 0) { _D_00159EE8 |= 0x800; _D_00159F2C = 0; _D_00332494 = 0; }
    if (_D_00332488 != 2) { _D_00159EE8 |= 0x800; _D_00159F20 = 2; _D_00332488 = 2; }
    if (_D_00332508 != 1) { _D_00159EE8 |= 0x800; _D_00159FA0 = 1; _D_00332508 = 1; }
    if (_D_003324A0 != 2) { _D_00159EE8 |= 0x800; _D_00159F38 = 2; _D_003324A0 = 2; }
    if (_D_003324A4 != 0) { _D_00159EE8 |= 0x800; _D_00159F3C = 0; _D_003324A4 = 0; }
    if (_D_00332498 != 2) { _D_00159EE8 |= 0x800; _D_00159F30 = 2; _D_00332498 = 2; }
    if (_D_00332518 != 1) { _D_00159EE8 |= 0x800; _D_00159FB0 = 1; _D_00332518 = 1; }
    _func_00088F10(0xa0);
    _func_00088F10(0x3e);
    _func_00088F10(0x3f);
    _func_00088F10(0x40);
    _func_00088F10(0x39);
    _func_00088F10(0x3b);
    _func_00088F10(0x3c);
    _func_00088F10(0x93);
    _func_0011E4A0(z, z, 0x44200000, 0x43f00000, &fw, &fh, z, 0x3f800000);
    _func_00088F10(0xa0);
    if (cb && cb()) { _func_00136360(); return 1; }
    _func_00136360();
    return 0;
}

struct MovieInfo { unsigned int width, height, unk8, tracks; };
/* Plays a movie; the high bit of `track` asks for a 5.1 mix, three stereo tracks in a row. */
void __cdecl _func_0013B7E0(int a, int unused, unsigned int track, int (*cb)(void))
{
  extern int _func_00131920(int, void *);
  extern char *_func_0013EA50(void *, int);
  extern int _D_0015A1F4;
  int __stdcall _func_0017DF4D(int, char *, int *);
  int __stdcall _func_0017E575(int, void *);
  int __stdcall _func_0017E629(int, unsigned int, int, int, int);
  int __stdcall _func_0017E491(int);
  int __stdcall _func_0017E7C7(int, unsigned int);
  int __stdcall _func_0017E7D8(int, int, int *, int);
  int __stdcall _func_0014DF80(int);
  void __fastcall _func_001496B0(int, int);
  void _func_001AFA38(void);
  struct D3D {
    static __forceinline int CreateTexture(int w, int h, int *out)
    {
      int __stdcall _func_0014E270(int, int, int, int, int, int, int);
      *out = _func_0014E270(w, h, 1, 1, 0, 0x24, 3);
      return *out ? 0 : 1;
    }
    static __forceinline int GetSurfaceLevel(int texture, int level, int *out)
    {
      int __stdcall _func_0014E340(int, int);
      *out = _func_0014E340(texture, level);
      return 0;
    }
  };
  int movie;
  int status;
  int tex[2];
  MovieInfo info;
  int surf[2];
  char name[0x400];
  unsigned int i;
  int frames, cur;

  _func_00131920(a, name);
  strcpy(_func_0013EA50(name, 0x2e), ".xmv");
  if (_func_0017DF4D(0, name, &movie) < 0) return;
  bool surround = (track >> 31) & 1;
  track &= 0x7fffffff;
  _func_0017E575(movie, &info);
  if (info.tracks != 0) {
    if (surround) {
      track *= 3;
      if (info.tracks >= track + 3) {
        if (_func_0017E629(movie, track, 0, 0, 0) < 0) _func_0017E491(movie);
        if (_func_0017E629(movie, track + 1, 0, 0, 0) < 0) _func_0017E491(movie);
        if (_func_0017E629(movie, track + 2, 0, 0, 0) < 0) _func_0017E491(movie);
        _func_0013B440(movie, track, 0);
        _func_0013B440(movie, track + 1, 1);
        _func_0013B440(movie, track + 2, 2);
        _func_0017E7C7(movie, track);
      }
    } else {
      if (track > info.tracks) track = 0;
      _func_0017E629(movie, track, 0, 0, 0);
      _func_0013B4B0(movie, track, 0);
      _func_0017E7C7(movie, track);
    }
  }
  for (i = 0; i < 2; i++) {
    D3D::CreateTexture(info.width, info.height, &tex[i]);
    D3D::GetSurfaceLevel(tex[i], 0, &surf[i]);
  }
  _func_001496B0(0x40310, 1);
  _D_0015A1F4 = 1;
  cur = 0;
  frames = 0;
  status = 0;
  _func_00136510(0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000);
  while (status != 2 && status != 3) {
    _func_001AFA38();
    if (_func_0017E7D8(movie, surf[cur], &status, 0) < 0) {
      status = 0;
      break;
    }
    if (frames != 0) {
      int *shown = &tex[cur ^ 1];
      if (_func_0013B570(info.width, info.height, *shown, cb)) break;
    }
    if (status == 1) {
      frames++;
      cur ^= 1;
    }
  }
  if (status == 2) {
    int *shown = (int *)((char *)tex + (cur ^ 1) * 4);
    _func_0013B570(info.width, info.height, *shown, 0);
  }
  for (i = 0; i < 2; i++) {
    _func_0014DF80(surf[i]);
    _func_0014DF80(tex[i]);
  }
  _func_0017E491(movie);
}

extern "C" double __cdecl pow(double, double);
#pragma intrinsic(pow)
void func_0013BA90(float x) {
    extern int _D_00334E34;
    int _func_001313C0(float);
    float value = (float)-pow(10.0, 3.80618f - x * 3.80618f);
    if (value > 0.0)
        value = 0.0f;
    else if (value < -10000.0)
        value = -10000.0f;
    _D_00334E34 = _func_001313C0(value);
    if (_D_00334E34 > 0)
        _D_00334E34 = 0;
    else if (_D_00334E34 < -10000)
        _D_00334E34 = -10000;
}
void func_0013BB20(void) {
    extern char D_00334F50;
    D_00334F50 = 0;
}

void func_0013BB30(undefined4 param_1)
{
  int func_00116A90(...);
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_00116A90(0x50,1,1);
  *(undefined4 *)(puVar1 + 4) = param_1;
  *puVar1 = 1;
  return;
}

void func_0013BB50(undefined1 *param_1, undefined4 param_2)
{
  int func_00011CB0(...);
  func_00011CB0(param_1 + 0x10,param_2);
  *param_1 = 0;
  return;
}

undefined4 func_0013BB70(int param_1)
{
  extern undefined D_00334E40;
  return *(undefined4 *)(((undefined *)&D_00334E40) + param_1 * 4);
}

undefined * func_0013BB80(int param_1)
{
  extern undefined D_00334E50;
  return ((undefined *)&D_00334E50) + param_1 * 0x40;
}

