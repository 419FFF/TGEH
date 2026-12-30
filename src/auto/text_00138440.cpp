#include "common.h"
#include "ghidra.h"
#include <string.h>
#include "render_state.h"
#include "save_file.h"

/* 19 functions from 0x00137EF0 to 0x00138E7C, found by Ghidra. */

extern "C" void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
extern "C" void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);

void _func_00138440(unsigned char a)
{
  extern unsigned char _D_00332AA9;
  extern int g_texture_lock;
  extern void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
  extern void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
  _D_00332AA9 = a;
  __imp__RtlEnterCriticalSection(&g_texture_lock);
  if (!a)
    func_00088F10(0x66, 0);
  else
    func_00088F10(0x66, 1);
  __imp__RtlLeaveCriticalSection(&g_texture_lock);
}

bool func_00138480(void)
{
  extern undefined D_00332AA8;
  return D_00332AA8 == '\0';
}

void _func_00138490(unsigned char a)
{
  extern unsigned char _D_00332AA8;
  extern int g_texture_lock;
  extern void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
  extern void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
  __imp__RtlEnterCriticalSection(&g_texture_lock);
  func_00088F10(0x5c, !_D_00332AA8 && a);
  __imp__RtlLeaveCriticalSection(&g_texture_lock);
}

void func_001384D0(int p){extern int g_texture_lock;extern void __stdcall RtlEnterCriticalSection(void*);extern void __stdcall RtlLeaveCriticalSection(void*);void func_00137EF0(...);int heap_free(...);extern void (__stdcall * __imp__RtlEnterCriticalSection)(void*);extern void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);__imp__RtlEnterCriticalSection(&g_texture_lock);func_00137EF0(p,0,0);__imp__RtlLeaveCriticalSection(&g_texture_lock);heap_free(p);}

int save_compute_signature(int a,int b,int c){int __stdcall func_0010EF64(int);int __stdcall func_0010EF78(int,int,int);int __stdcall func_0010EFC6(int,int);register int result=1;int s=func_0010EF64(0);if(s==-1)return 0;if(func_0010EF78(s,a,b))result=0;int r=result;if(func_0010EFC6(s,c))r=0;return r;}

static __declspec(noinline) int func_00138560(char *s)
{
  int __stdcall xbox_create_file_a(char *, int, int, int, int, int, int);
  int __stdcall func_0010B7F8(int);
  char path[0x200];
  int h;

  strcpy(path, s);
  strcat(path, "SaveImage.xbx");
  h = xbox_create_file_a(path, 0x80000000, 0, 0, 3, 0x80, 0);
  if (h == -1) {
    strcpy(path, s);
    strcat(path, "SaveMeta.xbx");
    h = xbox_create_file_a(path, 0x80000000, 0, 0, 3, 0x80, 0);
  }
  if (h != -1) {
    func_0010B7F8(h);
    return 1;
  }
  return 0;
}

int _func_00138650(char *s, int h, int x)
{
  int __stdcall _func_0014E330(int, int, int *);
  int __stdcall _func_0014E1A0(int, int, int, int);
  int __stdcall _func_0014E470(int, int);
  int __stdcall _func_0014E340(int, int);
  int __stdcall _func_001A5E47(int, int, int, int, char *, int, int, int);
  int __stdcall _func_0014DF80(int);
  int __stdcall _func_00147E12(int, char *, int);
  int info[7];
  char buf[0x400];
  char path[0x104];
  int obj, k, r, v;
  unsigned i;
  _func_0014E330(h, 0, info);
  obj = _func_0014E1A0(info[5], info[6], 0, 12);
  if ((int)(((unsigned)((obj != 0) - 1)) & 0x8007000eu) < 0) return 0;
  if (info[0] == 11) {
    char *q = (char *)_func_0014E470(x, 0x80);
    for (i = 0; i < 0x100; i++) {
      buf[i * 4] = q[i * 4 + 2];
      buf[i * 4 + 1] = q[i * 4 + 1];
      buf[i * 4 + 2] = q[i * 4];
      buf[i * 4 + 3] = (char)0xff;
    }
  }
  k = _func_0014E340(h, 0);
  r = _func_001A5E47(obj, 0, 0, k, buf, 0, -1, 0);
  _func_0014DF80(k);
  if (r < 0) {
    _func_0014DF80(obj);
    return 0;
  }
  strcpy(path, s);
  strcat(path, "SaveImage.xbx");
  v = _func_00147E12(obj, path, 1);
  _func_0014DF80(obj);
  return v >= 0;
}

int func_001387C0(void) {
    return -1;
}

extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void*);
int _func_001387D0(int unused, int *a, int *b){extern int _D_00332ABC;*a=(int)&_D_00332ABC;*b=4;return 0;}

int func_001387F0(int unused, char *s)
{
  extern int D_001D89C0;
  int __stdcall func_00147ADC(int, int, char *, int, char *, int);
  int __stdcall func_00147653(int *, char *, int, int, char *, int);
  int __stdcall xbox_create_file_a(char *, int, int, int, int, int, int);
  int __stdcall func_0010B7F8(int);
  char wide[0x20c];
  char out[0x200];
  char path[0x200];
  unsigned int i;
  int h;

  for (i = 0; i < strlen(s); i++) {
    if (s[i] == ':')
      s[i] = ' ';
  }
  func_00147ADC(0, 0, s, -1, wide, 0x104);
  if (func_00147653(&D_001D89C0, wide, 3, 0, out, 0x200) != 0)
    return 9;
  strcpy(path, out);
  strcat(path, s);
  h = xbox_create_file_a(path, 0x80000000, 0, 0, 3, 0x80, 0);
  if (h == -1)
    return (func_00138560(out) != 0 ? 3 : 0) + 9;
  func_0010B7F8(h);
  return 0;
}

int func_00138910(int a, int b)
{
  extern int D_001D89C0;
  int __stdcall func_00147ADC(int, int, int, int, int, int);
  int __stdcall func_001478B6(void*, void*);
  unsigned char buf[0x20c];

  func_00147ADC(0, 0, b, -1, (int)buf, 0x104);
  return func_001478B6(&D_001D89C0, buf) != 0;
}

int func_00138950(int unused, char *s, int *out)
{
    extern int D_001D89C0;
    int __stdcall func_00147ADC(int, int, char *, int, char *, int);
    int __stdcall func_00147653(int *, char *, int, int, char *, int);
    int __stdcall xbox_create_file_a(char *, int, int, int, int, int, int);
    int __stdcall xbox_get_file_attributes_ex_a(char *, int, void *);
    int __stdcall xbox_file_time_to_system_time(void *, void *);
    int func_00116A90(...);
    unsigned short st[8];
    unsigned char info[0x24];
    char path[0x200];
    char wide[0x20c];
    int h;
    char *obj;
    *out = 0;
    func_00147ADC(0, 0, s, -1, wide, 0x104);
    if (func_00147653(&D_001D89C0, wide, 3, 0, path, 0x200) != 0)
        return 1;
    strcat(path, s);
    h = xbox_create_file_a(path, 0xc0000000, 0, 0, 3, 0x80, 0);
    if (h == -1)
        return 1;
    if (xbox_get_file_attributes_ex_a(path, 0, info) == 0)
        return 1;
    xbox_file_time_to_system_time(info + 0x14, st);
    obj = (char *)func_00116A90(0x204, 1, 1);
    strcpy(obj, path);
    *(int *)(obj + 0x1f4) = h;
    *(unsigned short *)(obj + 0x1fe) = st[3];
    *(unsigned short *)(obj + 0x200) = st[1];
    *(unsigned short *)(obj + 0x202) = st[0];
    *(unsigned short *)(obj + 0x1fc) = st[4];
    *(unsigned short *)(obj + 0x1fa) = st[5];
    *(unsigned short *)(obj + 0x1f8) = st[6];
    *out = (int)obj;
    return 0;
}

int __stdcall xbox_get_file_size(int, int);
int __stdcall xbox_set_file_pointer(int, int, int, int);
int __stdcall func_0010BAA0(int, void *, unsigned int, unsigned int *, int);
int save_compute_signature(void *, unsigned int, unsigned int *);
int func_00138AD0(int p, void *buf, unsigned int got)
{
  unsigned int digest[5];
  unsigned int hdr[6];
  unsigned int size = got;
  int ok;

  do
  {
    if (size + 0x18 != xbox_get_file_size(*(int *)(p + 0x1f4), 0))
      return 0xc;
  } while (0);
  do
  {
    if (xbox_set_file_pointer(*(int *)(p + 0x1f4), 0, 0, 0) == -1)
      return 1;
  } while (0);
  do
  {
    ok = func_0010BAA0(*(int *)(p + 0x1f4), hdr, 0x18, &got, 0);
    if (got != 0x18)
      return 0xc;
    if (!ok)
      return 0xc;
    if (size + 0x18 != hdr[0])
      return 0xc;
  } while (0);
  do
  {
    if (xbox_set_file_pointer(*(int *)(p + 0x1f4), 0x18, 0, 0) == -1)
      return 1;
  } while (0);
  do
  {
    ok = func_0010BAA0(*(int *)(p + 0x1f4), buf, size, &got, 0);
    if (got != size)
      return 0xc;
    if (!ok)
      return 0xc;
  } while (0);
  do
  {
    if (!save_compute_signature(buf, size, digest))
      return 1;
    return memcmp(&hdr[1], digest, 0x14) == 0 ? 0 : 0xc;
  } while (0);
}

// Overwrite a same-size save, sign its payload and record the last write time.
int save_overwrite_file(SaveFileInfo *file, int payload, int payloadSize)
{
  int __stdcall xbox_get_file_size(int, int);
  int __stdcall xbox_set_file_pointer(int, int, int, int);
  int __stdcall xbox_write_file(int, void *, int, void *, int);
  int __stdcall xbox_get_file_attributes_ex_a(char *, int, void *);
  int __stdcall xbox_file_time_to_system_time(void *, void *);
  int save_compute_signature(int, int, void *);
  XboxFileAttributes attributes;
  SaveFileHeader header;
  XboxSystemTime written;
  int bytesWritten;
  int totalSize = payloadSize + sizeof(SaveFileHeader);
  int signedOk;

  if (totalSize != xbox_get_file_size(file->handle, 0))
    return SAVE_FILE_INVALID;
  memset(&header, 0, sizeof(header));
  if (xbox_set_file_pointer(file->handle, 0, 0, 0) == -1)
    return SAVE_FILE_ERROR;
  if (!xbox_write_file(file->handle, &header, sizeof(header), &bytesWritten, 0))
    return SAVE_FILE_ERROR;
  if (xbox_set_file_pointer(file->handle, sizeof(header), 0, 0) == -1)
    return SAVE_FILE_ERROR;
  if (!xbox_write_file(file->handle, (void *)payload, payloadSize, &bytesWritten, 0))
    return SAVE_FILE_ERROR;

  signedOk = save_compute_signature(payload, payloadSize, header.digest);
  header.size = totalSize;
  if (signedOk != 1)
    return SAVE_FILE_ERROR;
  if (xbox_set_file_pointer(file->handle, 0, 0, 0) == -1)
    return SAVE_FILE_ERROR;
  if (!xbox_write_file(file->handle, &header, sizeof(header), &bytesWritten, 0))
    return SAVE_FILE_ERROR;

  if (!xbox_get_file_attributes_ex_a(file->path, 0, &attributes))
    return SAVE_FILE_ERROR;
  xbox_file_time_to_system_time(attributes.written, &written);
  file->day = written.day;
  file->month = written.month;
  file->year = written.year;
  file->hour = written.hour;
  file->minute = written.minute;
  file->second = written.second;
  return SAVE_FILE_OK;
}

int func_00138D60(int p){int __stdcall func_0010B7F8(int);int heap_free(...);if(p){int x=*(int*)(p+0x1f4);if(x!=-1)func_0010B7F8(x);heap_free(p);}return 0;}

unsigned int func_00138D90(int p, float *out) {
 struct V { float v[3]; };
 if (!p) return 1;
 *(V *)out = *(V *)(p+0x1f8);
 return 0;
}

int func_00138DC0(int unused, unsigned int count, int flag, unsigned int *out)
{
  extern int D_001D89C0;
  int __stdcall func_0010A157(int*);
  int __stdcall func_00109D13(int*,unsigned long long*,int,int);
  unsigned long long value;
  unsigned int first;

  func_0010A157(&D_001D89C0);
  func_00109D13(&D_001D89C0,&value,0,0);
  first = (unsigned int)((value + 0x3fff) >> 14);
  if (out) {
    out[0] = first;
    if (!flag)
      return 0;
    out[1] = (unsigned int)(((unsigned long long)(count + func_0010A157(&D_001D89C0) * 2 + 0x4018) + 0x3fff) >> 14);
  }
  if (flag && count > 0) {
    if ((unsigned int)(((unsigned long long)(count + func_0010A157(&D_001D89C0) * 2 + 0x4018) + 0x3fff) >> 14) > first)
      return 10;
  }
  return 0;
}

extern int D_001D89C0;
#define D_001D89C0 ((char *)&D_001D89C0)
/* 20 functions from 0x00138E80 to 0x00139D80, found by Ghidra. */
#pragma pack(push, 2)
struct Wave139200 { unsigned short tag,channels; unsigned int rate,average; unsigned short block,bits,extra; };
#pragma pack(pop)
struct Desc139200 { unsigned int flags,size; void* format; unsigned int a,b,c; };
struct SaveHeader138E80 { int size; unsigned char sig[20]; };
struct SaveHead138E80 { int size; int sig[5]; };
struct SystemTime138E80 { unsigned short year, month, dayOfWeek, day, hour, minute, second, milliseconds; };
struct FileAttr138E80 { unsigned long attributes; unsigned long created[2]; unsigned long accessed[2]; unsigned long written[2]; unsigned long sizeHigh, sizeLow; };
extern "C" void *memset(void *, int, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" char *strcat(char *, const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memset, memcpy, strcat, strcpy)

/* Writes a save file: `size` bytes of save data are written after a header carrying
   their checksum, in the save folder plus `file_name`. On success the new save
   record is stored in *out and 0 is returned; otherwise an error code. */
int _func_00138E80(int a0, char *file_name, int size, int *out, char **a4)
{
  int func_00138DC0(...);
  int __stdcall func_00147ADC(int, int, char *, int, int *, int);
  int __stdcall func_00147653(void *, int *, int, int, int *, int);
  int __stdcall xbox_create_file_a(int *, int, int, int, int, int, int);
  int __stdcall xbox_set_file_pointer(int, int, int, int);
  int __stdcall xbox_write_file(int, void *, int, int *, int);
  char *func_00116A90(int, int, int);
  void heap_free(void *);
  int save_compute_signature(void *, int, int *);
  void func_00138650(int *, char *, char *);
  int __stdcall xbox_get_file_attributes_ex_a(char *, int, void *);
  void __stdcall xbox_file_time_to_system_time(void *, void *);
  int wide_name[0x83];
  int dir_path[0x80];
  int full_path[0x80];
  FileAttr138E80 info;
  SaveHead138E80 hdr;
  SystemTime138E80 st;
  int total = size + 0x18;
  int written;

  if (func_00138DC0(a0, size, a4, 0) == 10)
    return 10;
  func_00147ADC(0, 0, file_name, -1, wide_name, 0x104);
  int err = func_00147653(D_001D89C0, wide_name, 4, 0, dir_path, 0x200);
  if (err != 0)
    return err == 0x52 ? 0xc : 1;
  strcpy((char *)full_path, (char *)dir_path);
  strcat((char *)full_path, file_name);
  int handle = xbox_create_file_a(full_path, 0xc0000000, 0, 0, 2, 0x80, 0);
  if (handle == -1)
    return func_00138560((char *)dir_path) ? 0xc : 9;
  memset(&hdr, 0, sizeof(hdr));
  if (xbox_set_file_pointer(handle, 0, 0, 0) == -1)
    return 1;
  if (!xbox_write_file(handle, &hdr, sizeof(hdr), &written, 0))
    return 1;
  char *data = func_00116A90(size, 1, 1);
  memset(data, 0, size);
  if (xbox_set_file_pointer(handle, sizeof(hdr), 0, 0) == -1) {
    heap_free(data);
    return 1;
  }
  if (!xbox_write_file(handle, data, size, &written, 0)) {
    heap_free(data);
    return 1;
  }
  int checksum_ok = save_compute_signature(data, size, hdr.sig);
  hdr.size = total;
  if (!checksum_ok) {
    heap_free(data);
    return 1;
  }
  if (xbox_set_file_pointer(handle, 0, 0, 0) == -1) {
    heap_free(data);
    return 1;
  }
  if (!xbox_write_file(handle, &hdr, sizeof(hdr), &written, 0)) {
    heap_free(data);
    return 1;
  }
  heap_free(data);
  if (*a4)
    func_00138650(dir_path, *a4 + 0x20, *a4 + 0x48);
  char *record = func_00116A90(0x204, 1, 1);
  strcpy(record, (char *)full_path);
  *(int *)(record + 0x1f4) = handle;
  if (!xbox_get_file_attributes_ex_a(record, 0, &info))
    return 1;
  xbox_file_time_to_system_time(info.written, &st);
  *(unsigned short *)(record + 0x1fe) = st.day;
  *(unsigned short *)(record + 0x200) = st.month;
  *(unsigned short *)(record + 0x202) = st.year;
  *(unsigned short *)(record + 0x1fc) = st.hour;
  *(unsigned short *)(record + 0x1fa) = st.minute;
  *(unsigned short *)(record + 0x1f8) = st.second;
  *out = (int)record;
  return 0;
}

static __declspec(noinline) void func_00139170(void *p) {
extern int _D_00332AC0;
extern void __stdcall MmFreeContiguousMemory(void*);
void file_close(void*);
void heap_free(void*);
void _func_0011C3E0(void*);
void list_push_front(int*,void*,void*);
int *v;
if(!*(int*)((char*)p+0x90))return;
void*q=*(void**)((char*)p+0x9c);
if(q){(*(void(__stdcall**)(void*))(*(char**)q+4))(q);*(void**)((char*)p+0x9c)=0;v=(int*)((char*)p+0xa0);for(int i=0;i<3;i++){MmFreeContiguousMemory((void*)*v);*v++=0;}}
if(*(void**)((char*)p+0x94)){file_close(*(void**)((char*)p+0x94));*(void**)((char*)p+0x94)=0;}
if(*(void**)((char*)p+0xc)){heap_free(*(void**)((char*)p+0xc));*(void**)((char*)p+0xc)=0;}
_func_0011C3E0(p);list_push_front(&_D_00332AC0,p,p);*(int*)((char*)p+0x90)=0;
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
  Desc139200 b;
  memset(&a, 0, sizeof(a));
  func_001AEBB6(1, (*(int **)(self + 0xc))[2], &a);
  a.channels = 2;
  a.average *= 2;
  a.block *= 2;
  for (int i = 0; i < 3; i++)
    ((int *)(self + 0xa0))[i] = func_0010C49A(0x12000, -1, 0, 0x204);
  memset(&b, 0, sizeof(b));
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
void *_func_00116A90(int,int,int); int file_open(char*,int); void heap_free(void*);
void list_push_front(void*,void*,void*); int __stdcall _func_00109C1F(int);
extern char _D_00332AE0; extern int _D_00332ACC;
char*p=(char*)_func_00116A90(0xd0,0x20,1);
strcpy(p+0x10,s);
*(int*)(p+0x90)=1;int h=file_open(p+0x10,0);*(int*)(p+0x94)=h;
if(!h){heap_free(p);return 0;}
*(unsigned short*)(p+0xb8)=b;*(unsigned int*)(p+0xbc)=0x3f800000;list_push_front(&_D_00332AE0,p,p);_func_00109C1F(_D_00332ACC);return p;
}
void _func_00139370(void *p) {
extern int _D_00332AD8;
extern int _D_00332ACC;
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
    extern volatile float float_0_0;
    if (p == 0) return float_0_0;
    return *(float *)((char *)p + 0xbc);
}

extern "C" double pow(double, double);
#pragma intrinsic(pow)
void func_00139460(int p, float v)
{
    extern float float_0_0;
    extern float float_1_0;
    extern float D_001D333C;
    extern float D_001D3340;
    extern float D_001DF7D8;
    extern double D_001DF7E0;
    float func_0013ADC0(int);
    int floor_float_to_int(float);
    void __stdcall func_001AFA11(int, int);
    if (v < float_0_0) {
        v = 0.0f;
    } else if (v > float_1_0) {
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
        if (v > float_0_0) {
            v = 0.0f;
        } else if (v < D_001DF7D8) {
            v = -10000.0f;
        }
    }
    func_001AFA11(*(int *)(p + 0x9c), floor_float_to_int(v));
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
  extern int D_00332AD8;
  extern int D_00332AE0;
  extern int D_00332AEC;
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

static __declspec(noinline) void func_00139630(int p) { extern int func_0011C3E0(...),func_00139460(...),heap_free(...); extern int D_00332AEC; func_00139170((void *)p); if(p){ if(*(int*)(p+0xc0))func_0011C3E0(p+0xc4); int b=*(int*)(p+0xbc); *(int*)(p+0xc0)=0; func_00139460(p,b); } func_0011C3E0(p); heap_free(p); extern void __stdcall func_00109C1F(int); func_00109C1F(D_00332AEC); }

static __declspec(noinline) void func_00139690(int self)
{
  int __stdcall _D_001AFA1B(int, int); int func_00139460(...);
  _D_001AFA1B(*(int *)(self + 0x9c), 0);
  *(int *)(self + 0x90) = 4;
  func_00139460(self, *(int *)(self + 0xbc));
}

// Fills streaming buffer `slot` with the next 0x12000 bytes of the file, wrapping to the
// start of the file's loop when it runs out (or zero-filling if the file doesn't loop), then
// hands the buffer to the sink. On the last slot of a stopping or ending stream it moves the
// state on (to the loop-end handler, or to 2 or 4).
static __declspec(noinline) void func_001396C0(int reader, int slot)
{
    extern int D_00332AD8;
    extern char * D_00332AD4;
    int func_0013AF70(...), func_0013AF50(...), func_0012E460(...), func_00131EB0(...), file_read(...);
    struct Packet { int data; unsigned int size; int done; int *status; int event; int stamp; };
    unsigned int remaining, count;
    int offset;
    char *buf;

    if (*(int *)(reader + 0x90) == 1 && slot == 0) {
        func_0013AF70(D_00332AD8);
        *(int *)(reader + 0xc) = func_0012E460(*(int *)(reader + 0x94));
        func_00131EB0(*(int *)(reader + 0x94), *(int *)(*(int *)(reader + 0xc) + 0x1c), 0);
        *(int *)(reader + 0x98) = 0;
        ::func_00139200((char *)reader);
        func_0013AF50(D_00332AD8);
    }
    buf = D_00332AD4;
    remaining = 0x12000;
    offset = 0;
    func_0013AF70(D_00332AD8);
    while (remaining > 0) {
        count = *(int *)(*(int *)(reader + 0xc) + 0x20) - *(int *)(reader + 0x98);
        if (count >= remaining) {
            file_read(*(int *)(reader + 0x94), buf + offset, remaining);
            *(int *)(reader + 0x98) += remaining;
            break;
        }
        file_read(*(int *)(reader + 0x94), buf + offset, count);
        *(int *)(reader + 0x98) += count;
        offset += count;
        remaining -= count;
        if ((*(unsigned char *)(reader + 0xb8) & 2) == 0) {
            memset(buf + offset, 0, remaining);
            *(char *)(reader + 0xba) = 1;
            break;
        }
        func_00131EB0(*(int *)(reader + 0x94), *(int *)(*(int *)(reader + 0xc) + 0x1c), 0);
        *(int *)(reader + 0x98) = 0;
    }
    func_0013AF50(D_00332AD8);
    memcpy(((void **)(reader + 0xa0))[slot], buf, 0x12000);
    ((int *)(reader + 0xac))[slot] = 0x8000000a;
    Packet packet;
    memset(&packet, 0, sizeof(packet));
    packet.data = ((int *)(reader + 0xa0))[slot];
    packet.size = 0x12000;
    packet.status = &((int *)(reader + 0xac))[slot];
    int *stream = *(int **)(reader + 0x9c);
    (*(void (__stdcall ***)(int *, void *, int))stream)[4](stream, &packet, 0);
    int state = *(int *)(reader + 0x90);
    if ((state == 3 || state == 1) && slot == 2) {
        if (state == 1) {
            if (*(unsigned char *)(reader + 0xb8) & 4)
                func_00139690(reader);
            else
                *(int *)(reader + 0x90) = 2;
        } else {
            *(int *)(reader + 0x90) = 4;
        }
    }
}

/* Main loop of the object manager: walks the active object list, advances each
   object's state (5 = done, 6 = free it, 1/4 = waiting on its three slots) and
   repeats while any object changed state. Runs until D_00332ADC is set. */
void _func_001398C0(void)
{
    extern int D_00332AD8;
    extern int D_00332AE0;
    extern int D_00332AEC;
    extern int D_00332ACC;
    extern char D_00332ADC;
    int func_0013AF50(...), func_0013AF70(...), func_0011C3E0(...), func_00139460(...), heap_free(...);
    void __stdcall func_00109CF3(int, int);
    void __stdcall func_00109C1F(int);
    unsigned int i, n, j;
    int list[10];
    int *node;
    int obj;
    bool did;

    func_00109CF3(D_00332ACC, -1);
    while (D_00332ADC == 0) {
        do {
            func_0013AF50(D_00332AD8);
            n = 0;
            did = false;
            node = (int *)D_00332AE0;
            while (node) {
                list[n] = node[2];
                node = (int *)*node;
                n++;
            }
            for (i = 0; i < n; i++) {
                obj = list[i];
                switch (*(int *)(obj + 0x90)) {
                case 5:
                    ::func_00139170((void *)obj);
                    did = true;
                    break;
                case 6:
                    ::func_00139170((void *)obj);
                    if (*(int *)(obj + 0xc0) != 0) func_0011C3E0(obj + 0xc4);
                    *(int *)(obj + 0xc0) = 0;
                    func_00139460(obj, *(int *)(obj + 0xbc));
                    func_0011C3E0(obj);
                    heap_free(obj);
                    func_00109C1F(D_00332AEC);
                    did = true;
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
                            did = true;
                        } else {
                            *(int *)(obj + 0x90) = 4;
                        }
                    } else {
                        for (j = 0; j < 3; j++) {
                            if (*(int *)(obj + 0xac + j * 4) == 0) {
                                ::func_001396C0(obj, j);
                                did = true;
                            }
                        }
                    }
                    break;
                }
            }
            func_0013AF70(D_00332AD8);
        } while (did);
        func_00109CF3(D_00332ACC, -1);
    }
    D_00332ADC = 0;
}

unsigned char func_00139A70(void) { extern int D_00332AF0,D_00332AE0,D_00332AE4,D_00332AC0,D_00332AC4,D_00332AD8,D_00332AD4,D_00332ACC,D_00332AEC,D_00332AD0; extern int func_0013AF00(...),func_00116A90(...),func_001359C0(...),func_0013AFB0(...),func_001398C0(...),func_0013B0B0(...); extern int __stdcall func_00109BBE(int,int,int,int); extern void func_001392D0(...); if(!D_00332AF0){D_00332AE0=0;D_00332AE4=0;D_00332AC0=0;D_00332AC4=0;D_00332AD8=func_0013AF00();D_00332AD4=func_00116A90(0x24000,0x20,1);D_00332ACC=func_00109BBE(0,0,0,0);D_00332AEC=func_00109BBE(0,0,0,0);func_001359C0(func_001392D0);D_00332AD0=func_0013AFB0(func_001398C0,0,0x2000);func_0013B0B0(D_00332AD0,0);}D_00332AF0++;return 1;}

void func_00139B10(int p)
{
  extern int D_00332AD8;
  extern int D_00332ACC;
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
  extern int D_00332AD8;
  extern int D_00332ACC;
  extern char D_00332AE0;
  void func_0013AF50(int);
  void func_0013AF70(int);
  void func_0011C3E0(void *);
  void list_push_front(void *, void *, void *);
  int file_open(char *, int);
  void __stdcall func_00109C1F(int);
  int __stdcall _func_00109C1F(int);
  if (!p) return;
  func_0013AF50(D_00332AD8);
  switch (*(int *)(p + 0x90)) {
  case 0:
    *(unsigned char *)(p + 0xb8) |= 4;
    *(int *)(p + 0x90) = 1;
    *(int *)(p + 0x94) = file_open(p + 0x10, 0);
    func_0011C3E0(p);
    list_push_front(&D_00332AE0, p, p);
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
#pragma optimize("", on)
#undef D_001D89C0
