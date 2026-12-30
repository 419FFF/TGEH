/* 10 functions from 0x0013BB90 to 0x0013CB5D, found by Ghidra. */
#include "common.h"
extern "C" void (__stdcall * __imp__RtlEnterCriticalSection)(void*);
extern "C" void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
#include "ghidra.h"
extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void*);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* func_0013C0F0: append one vertex to the depth-sort list when it is visible */
#define SORT_VISIT(k, s) \
        p = verts + (k) * stride; \
        if (!(*(float *)(p + 0x20) <= 0.0f)) { \
            z = m12 * *(float *)(p + 4) + m02 * *(float *)p + m22 * *(float *)(p + 8) + m32; \
            if (!(z < 0.0f) && !(z > D_001D2888)) { \
                *(float *)(self[1] + cnt * 12) = z; \
                *(int *)(self[1] + cnt * 12 + 4) = self[1] + cnt * 12 + 12; \
                *(int *)(self[1] + cnt * 12 + 8) = (s); \
                cnt++; \
            } \
        }

/* the same with the entry's byte offset kept in `at` */
#define SORT_VISIT_AT(k, s) \
        p = verts + (k) * stride; \
        if (!(*(float *)(p + 0x20) <= 0.0f)) { \
            z = m12 * *(float *)(p + 4) + m02 * *(float *)p + m22 * *(float *)(p + 8) + m32; \
            if (!(z < 0.0f) && !(z > D_001D2888)) { \
                *(float *)(self[1] + at) = z; \
                *(int *)(self[1] + at + 4) = self[1] + at + 12; \
                *(int *)(self[1] + at + 8) = (s); \
                cnt++; \
                at += 12; \
            } \
        }

#pragma pack(push, 2)
struct PadState { int a, b, c, d, e; short f; };
#pragma pack(pop)
struct PadDev { int pad[0x1e]; int handle; int pad2[3]; };
struct PadInput { unsigned short buttons; unsigned char analog[8]; short sticks[4]; };
#pragma pack(push, 2)
struct PadPacket { unsigned int number; PadInput input; };
#pragma pack(pop)
/* PadPort with its input, rumble and hot-plug fields named */
struct PadSlot {
    PadInput input;
    char unk12[0x46];
    unsigned short rumble[2];
    char caps[0x1c];
    int handle;
    int inserted;
    int removed;
    int unk84;
};
struct PadPort { char input[0x5c]; char caps[0x1c]; int handle; int flags[3]; };
#include <string.h>
struct Matrix16 { float m[16]; };
extern float _D_00334E50[4][16];
extern void __stdcall _func_0014ADB0(unsigned int, float *);
static inline void SetPadMatrix(unsigned int i, float *m)
{
    memcpy(_D_00334E50[i], m, 64);
    _func_0014ADB0(i + 2, m);
}

/* Sets the matrix of each of the first `count` pads (controllers) from its object: an object
   that is set (objs[i] non-NULL) gets a matrix from its own transform, and an empty slot is
   reset to its default. Pads 0 to 3 that have no object get a matrix from the camera-ish
   default, in a critical section. */
void update_pad_matrices(unsigned int count, char **objs)
{
 extern int g_texture_lock, _D_003324C8, _D_003324AC, _D_00159EE8, _D_00159F44, _D_00332340;
 extern unsigned char _D_00334F50;
 extern int _D_00334E40[4];
 extern int _D_001E8988[], _D_001E8968[];
 extern unsigned char __cdecl _func_00133C60(float *, unsigned int);
 extern void __stdcall _func_00149F20(unsigned int, int);
 int MatrixStore(...), _func_0012F120(...), _func_0002CEB0(...), MatrixMultiplyInPlace(...), matrix_multiply(...);
 __declspec(align(16)) float m20[16];
 __declspec(align(16)) float m60[16];
 __declspec(align(16)) float mA0[16];
 unsigned int i, j;
 unsigned char ok;
 float *src;
 RtlEnterCriticalSection(&g_texture_lock);
 for (i = 0; i < count; i++) {
  if (objs[i]) {
   int v;
   ok = _func_00133C60(m60, i);
   v = _D_001E8988[*(int*)(objs[i] + 4)] | i;
   if ((&_D_003324C8)[i * 32] != v) { _func_00149F20(i, v); (&_D_003324C8)[i * 32] = v; }
   _D_00334E40[i] = _D_001E8968[*(int*)(objs[i] + 4)];
   if (*objs[i]) {
    if (ok) {
     if ((&_D_003324AC)[i * 32] != 2) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 2; (&_D_003324AC)[i * 32] = 2; }
     SetPadMatrix(i, m60);
     _D_00334F50 = 1;
    } else {
     if ((&_D_003324AC)[i * 32] != 0) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 0; (&_D_003324AC)[i * 32] = 0; }
    }
   } else {
    _D_00334F50 = 1;
    if ((&_D_003324AC)[i * 32] != 0x103) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 0x103; (&_D_003324AC)[i * 32] = 0x103; }
    switch (*(int*)(objs[i] + 4)) {
    case 1: case 2: case 3:
     if (*(int*)(objs[i] + 4) == 3) {
      MatrixStore(m20, &_D_00332340);
     } else {
      _func_0012F120(m20);
      _func_0002CEB0(m20, &_D_00332340);
     }
     MatrixMultiplyInPlace(m20, objs[i] + 0x10);
     if (ok) {
      MatrixStore(mA0, m20);
      matrix_multiply(m20, mA0, m60);
     }
     SetPadMatrix(i, m20);
     break;
    case 0: case 4: case 5: case 6:
     if (ok) {
      matrix_multiply(m20, m60, objs[i] + 0x10);
      SetPadMatrix(i, m20);
     } else {
      SetPadMatrix(i, (float*)(objs[i] + 0x10));
     }
     break;
    }
   }
  } else {
   _D_00334E40[i] = 0;
   if ((&_D_003324C8)[i * 32] != (int)i) { _func_00149F20(i, i); (&_D_003324C8)[i * 32] = i; }
   if ((&_D_003324AC)[i * 32] != 0) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 0; (&_D_003324AC)[i * 32] = 0; }
  }
 }
 if (i < 4) {
  j = i + 2;
  do {
   if (_func_00133C60(m60, i)) {
    _D_00334F50 = 1;
    if ((&_D_003324AC)[i * 32] != 2) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 2; (&_D_003324AC)[i * 32] = 2; }
    memcpy(_D_00334E50[i], m60, 64);
    _func_0014ADB0(j, m60);
   } else {
    _func_0012F120(mA0);
    if ((&_D_003324C8)[i * 32] != (int)i) { _func_00149F20(i, i); (&_D_003324C8)[i * 32] = i; }
    if ((&_D_003324AC)[i * 32] != 0) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 0; (&_D_003324AC)[i * 32] = 0; }
    memcpy(_D_00334E50[i], mA0, 64);
    _func_0014ADB0(j, mA0);
   }
   i++; j++;
  } while (i < 4);
 }
 RtlLeaveCriticalSection(&g_texture_lock);
}

void reset_texture_stage_coords(void) { extern unsigned char _D_00334F50; extern int g_texture_lock,_D_003324C8,_D_003324AC,_D_00159EE8,_D_00159F44; extern void (__stdcall * __imp__RtlEnterCriticalSection)(void*); extern void (__stdcall * __imp__RtlLeaveCriticalSection)(void*); extern void __stdcall _func_00149F20(int,int); int index; unsigned int offset; if(!_D_00334F50)return; __imp__RtlEnterCriticalSection(&g_texture_lock); for(index=0,offset=0;offset<0x200;index++,offset+=0x80){int *p=(int*)((char*)&_D_003324C8+offset);if(*p!=index){_func_00149F20(index,index);*p=index;} if(*(int*)((char*)&_D_003324AC+offset)){_D_00159EE8|=0x400;*(int*)((char*)&_D_00159F44+offset)=0;*(int*)((char*)&_D_003324AC+offset)=0;}} __imp__RtlLeaveCriticalSection(&g_texture_lock);_D_00334F50=0;}

void func_0013C000(undefined4 param_1)
{
  int func_00116A90(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(8,1,0);
  *puVar1 = param_1;
  puVar1[1] = 0;
  return;
}

void func_0013C020(int param_1)
{
  int heap_free(...);
  if (*(int *)(param_1 + 4) != 0) {
    heap_free(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  heap_free(param_1);
  return;
}

#pragma optimize("y", on)
void _func_0013C050(void)
{
    extern int g_texture_lock, g_current_vertex_shader;
    extern void (__stdcall * _imp__RtlEnterCriticalSection)(void*);
    extern void _func_0012F120(void*);
    extern void __stdcall _func_0014ADB0(int,int);
    extern void _func_00138440(int);
    extern void _func_00138490(int);
    extern void __stdcall d3d_set_vertex_shader(int);
    __declspec(align(16)) int x[16];
    _imp__RtlEnterCriticalSection(&g_texture_lock);
    _func_0012F120(x);
    _func_0014ADB0(6,(int)x);
    _func_0014ADB0(0,(int)x);
    _func_00138440(0);
    _func_00138490(0);
    if (g_current_vertex_shader != 0x142) { g_current_vertex_shader=0x142; d3d_set_vertex_shader(0x142); }
}
#pragma optimize("", on)
void _func_0013C0C0(void)
{
    extern int _D_003326D0;
    extern int _D_003323A0;
    extern int g_texture_lock;
    extern void __stdcall _func_0014ADB0(int,int);
    extern void (__stdcall * __imp__RtlLeaveCriticalSection)(void*);
    _func_0014ADB0(6, (int)&_D_003326D0);
    _func_0014ADB0(0, (int)&_D_003323A0);
    __imp__RtlLeaveCriticalSection(&g_texture_lock);
}

void func_0013C0F0(int *self, char *verts, int flags, int stride)
{
    extern unsigned char _D_00334F50;
    extern int g_texture_lock, g_triangles_drawn, g_vertices_drawn;
    extern float D_003323A0[16], D_003326D0[16], D_001D2888;
    extern float D_001E89A8[][2];
    int matrix_multiply(...);
    int func_00116A90(...);
    int rnode_radix_sort(...);
    extern void _func_0013C050(void);
    extern void update_pad_matrices(unsigned int, char **);
    extern void __stdcall _func_0014DD40(int);
    extern void __stdcall _func_0014DCF0(int, int);
    extern void __stdcall _func_0014DC50(int, float, float);
    extern void __stdcall _func_0014DC90(int, float, float, float, float);
    extern void _func_0014DD80(void);
    __declspec(align(16)) float m[16];
    float m00, m01, m02, m10, m11, m12, m20, m21, m22, m30, m31, m32;
    float x, y, z, hw, hh;
    int n, i, cnt, sorted, nolock, idx, t;
    int *node;
    char *p;

    n = self[0];
    if (n == 0) return;
    if (!_D_00334F50) update_pad_matrices(0, 0);
    if (flags & 8) {
        m00 = D_003323A0[0]; m01 = D_003323A0[1]; m02 = D_003323A0[2];
        m10 = D_003323A0[4]; m11 = D_003323A0[5]; m12 = D_003323A0[6];
        m20 = D_003323A0[8]; m21 = D_003323A0[9]; m22 = D_003323A0[10];
        m30 = D_003323A0[12]; m31 = D_003323A0[13]; m32 = D_003323A0[14];
    } else {
        matrix_multiply(m, D_003326D0, D_003323A0);
        m00 = m[0]; m01 = m[1]; m02 = m[2];
        m10 = m[4]; m11 = m[5]; m12 = m[6];
        m20 = m[8]; m21 = m[9]; m22 = m[10];
        m30 = m[12]; m31 = m[13]; m32 = m[14];
    }
    sorted = flags & 1;
    if (sorted) {
        if (self[1] == 0) self[1] = func_00116A90(self[0] * 12, 1, 0);
        cnt = 0;
        i = self[0] - 1;
        if (i + 1 >= 4) {
            int at = cnt;
            unsigned int index = (unsigned int)i - 2;
            do {
                SORT_VISIT_AT(i, i)
                SORT_VISIT_AT(i - 1, index + 1)
                SORT_VISIT_AT(i - 2, index)
                SORT_VISIT_AT(i - 3, index - 1)
                i -= 4;
                index -= 4;
            } while (i >= 3);
        }
        for (; i >= 0; i--) {
            SORT_VISIT(i, i)
        }
        if (cnt == 0) return;
        *(int *)(self[1] + cnt * 12 - 8) = 0;
        node = (int *)rnode_radix_sort(self[1]);
        n = cnt;
    }
    nolock = flags & 4;
    if (!nolock) _func_0013C050();
    RtlEnterCriticalSection(&g_texture_lock);
    _func_0014DD40(8);
    for (i = n - 1; i >= 0; i--) {
        if (sorted) {
            p = node[2] * stride + verts;
            idx = node[2];
            node = (int *)node[1];
        } else {
            p = verts + i * stride;
        }
        if (!(*(float *)(p + 0x20) <= 0.0f)) {
            z = m22 * *(float *)(p + 8) + m12 * *(float *)(p + 4) + m02 * *(float *)p + m32;
            if (!(z <= 0.0f)) {
                x = m20 * *(float *)(p + 8) + m10 * *(float *)(p + 4) + m00 * *(float *)p + m30;
                y = m21 * *(float *)(p + 8) + m11 * *(float *)(p + 4) + m01 * *(float *)p + m31;
                t = *(int *)(p + 0x28);
                if (flags & 2) {
                    t = idx;
                    if (!sorted) t = *(int *)(p + 0x2c);
                    t &= 0x1f;
                }
                g_triangles_drawn += 2;
                g_vertices_drawn += 4;
                if (t != 0) {
                    hw = D_001E89A8[t][0] * *(float *)(p + 0x20);
                    hh = D_001E89A8[t][1] * *(float *)(p + 0x24);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x18), *(float *)(p + 0x14));
                    _func_0014DC90(-1, hw + x - hh, (y - hw) - hh, z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x18), *(float *)(p + 0x1c));
                    _func_0014DC90(-1, (x - hw) - hh, (y - hw) + hh, z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x10), *(float *)(p + 0x1c));
                    _func_0014DC90(-1, (x - hw) + hh, (hh + hw) + y, z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x10), *(float *)(p + 0x14));
                    _func_0014DC90(-1, (hh + hw) + x, hw + y - hh, z, 1.0f);
                } else {
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x18), *(float *)(p + 0x14));
                    _func_0014DC90(-1, x - *(float *)(p + 0x20), y - *(float *)(p + 0x24), z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x18), *(float *)(p + 0x1c));
                    _func_0014DC90(-1, x - *(float *)(p + 0x20), y + *(float *)(p + 0x24), z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x10), *(float *)(p + 0x1c));
                    _func_0014DC90(-1, x + *(float *)(p + 0x20), y + *(float *)(p + 0x24), z, 1.0f);
                    _func_0014DCF0(3, *(int *)(p + 0xc));
                    _func_0014DC50(9, *(float *)(p + 0x10), *(float *)(p + 0x14));
                    _func_0014DC90(-1, x + *(float *)(p + 0x20), y - *(float *)(p + 0x24), z, 1.0f);
                }
            }
        }
    }
    _func_0014DD80();
    if (!nolock) {
        _func_0014ADB0(6, D_003326D0);
        _func_0014ADB0(0, D_003323A0);
        RtlLeaveCriticalSection(&g_texture_lock);
    }
    RtlLeaveCriticalSection(&g_texture_lock);
}

void func_0013C980(int a0, int a1, int a2) {
    int func_0013C0F0(...);
    func_0013C0F0(a0, a1, a2, 48);
}

int _func_0013C9A0(void)
{
    extern PadPort D_00334FB0[4];
    extern PadState D_00334F58[4];
    extern int __stdcall _func_001CD409(int);
    extern int __stdcall _func_001CD102(int, int, int, int);
    extern int __stdcall _func_001CD164(int, void *);
    unsigned int mask = _func_001CD409(0x1cc34c);
    int i = 0;
    int n = 4;
    do {
        memset(&D_00334F58[i], 0, sizeof(PadState));
        memset(&D_00334FB0[i], 0, sizeof(PadPort));
        if (mask & (1 << i)) {
            D_00334FB0[i].handle = _func_001CD102(0x1cc34c, i, 0, 0);
            _func_001CD164(D_00334FB0[i].handle, D_00334FB0[i].caps);
        }
        i++;
    } while (--n);
    return 0;
}

#pragma intrinsic(memcpy)
#pragma optimize("y", on)
void _func_0013CA40(void)
{
    extern unsigned char _D_003351D0;
    extern PadPacket D_00334F58[4];
    extern PadSlot D_00334FB0[4];
    extern void __stdcall _func_001CD42B(int, unsigned int*, unsigned int*);
    extern void __stdcall _func_001CD158(int);
    extern int __stdcall _func_001CD102(int, int, int, int);
    extern void __stdcall _func_001CD164(int, void*);
    extern void __stdcall _func_001CD33C(int, void*);
    unsigned int inserted, removed;
    int i, n;
    if (!_D_003351D0) return;
    _func_001CD42B(0x1cc34c, &inserted, &removed);
    i = 0;
    n = 4;
    do {
        D_00334FB0[i].removed = (removed & (1 << i)) != 0;
        if (D_00334FB0[i].removed) {
            if (D_00334FB0[i].handle) _func_001CD158(D_00334FB0[i].handle);
            D_00334FB0[i].handle = 0;
            D_00334FB0[i].rumble[0] = 0;
            D_00334FB0[i].rumble[1] = 0;
        }
        D_00334FB0[i].inserted = (inserted & (1 << i)) != 0;
        if (D_00334FB0[i].inserted) {
            D_00334FB0[i].handle = _func_001CD102(0x1cc34c, i, 0, 0);
            if (D_00334FB0[i].handle) _func_001CD164(D_00334FB0[i].handle, D_00334FB0[i].caps);
        }
        if (D_00334FB0[i].handle) {
            _func_001CD33C(D_00334FB0[i].handle, &D_00334F58[i]);
            memcpy(&D_00334FB0[i].input, &D_00334F58[i].input, sizeof(PadInput));
            for (unsigned int j = 0; j < 8; j++) {
                if (D_00334FB0[i].input.analog[j] > -0x20 && D_00334FB0[i].input.analog[j] < 0x20)
                    D_00334FB0[i].input.analog[j] = 0;
            }
        }
        i++;
    } while (--n);
}
#pragma optimize("", on)
