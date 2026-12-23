/* 6 functions from 0x00043710 to 0x00044350, found by Ghidra. */
#include "common.h"
struct V3 { int x, y, z; };
struct E43710 { int a, b, c; int d; short e; short f; int g; };
struct H43710 { int pad[3]; int count; E43710 *items; };

extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
void func_00043710(int param_1)
{
  extern char D_002EEAA4, D_002EEAAC, D_002EEAA3, D_002EEAA2;
  extern H43710 *D_00307D08;
  extern int D_00313A88, D_00313B34, D_00313AD0, D_00313AF8, D_00307DF0;
  int func_000FA580(...);
  int func_00042590(...);
  char buf[0x20c];
  E43710 *p;

  if (D_002EEAA4 == 0) {
    D_002EEAAC = func_000FA580() & 1;
    if (D_002EEAA3 != 0 || D_002EEAA2 != 0) {
      p = D_00307D08->items;
      memcpy(buf, p, D_00307D08->count * 24);
      if (D_002EEAA3 != 0) {
        p[D_00313A88].a = 0;
        D_00307D08->items[D_00313A88].e = 0;
        D_00307D08->items[D_00313A88].d = 0;
      }
      if (D_002EEAA2 != 0) {
        D_00307D08->items[D_00313B34].a = 0;
        D_00307D08->items[D_00313B34].e = 0;
        D_00307D08->items[D_00313B34].d = 0;
        D_00307D08->items[D_00313AD0].a = 0;
        D_00307D08->items[D_00313AD0].e = 0;
        D_00307D08->items[D_00313AD0].d = 0;
        D_00307D08->items[D_00313AF8].a = 0;
        D_00307D08->items[D_00313AF8].e = 0;
        D_00307D08->items[D_00313AF8].d = 0;
      }
    }
    D_00307DF0 = 0;
    func_00042590(param_1);
    if (D_002EEAA3 != 0 || D_002EEAA2 != 0)
      memcpy(D_00307D08->items, buf, D_00307D08->count * 24);
  }
}
void _func_000438D0(char *param)
{
    extern int _D_00307D10, _D_002EEAE0;
    extern char _D_002EEAE4[];
    extern int _func_00116A90(int, int, int);
    extern void _func_0004FA80(char*, void*);
    extern int _func_00048720(int, int, int, char*);
    extern void _func_001100A0(int, char**);
    extern void _func_00048820(int, void*);
    extern void _func_00012890(char*);
    char *obj = param;
    int *s;
    int i;
    int ptr;
    char none = -1;
    V3 *src, *dst;
    s = (int*)_func_00116A90(0x738, 1, 1);
    *(int**)(obj + 0x110) = s;
    for (i = 0; i < 0x1ce; i++) s[i] = 0;
    _func_0004FA80(obj, s + 1);
    ptr = *(int*)(obj + 0x134);
    s[0x1b] = _func_00048720(_D_00307D10, (int)(*(float*)(obj + 0x138) * 2 / *(float*)(ptr + 0x74)), ptr, obj);
    _func_001100A0(*(int*)(obj + 0x2c), &param);
    src = (V3*)(param + 0x30);
    dst = (V3*)(s + 0x4f);
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    _func_00048820(*(int*)(s[0x1b] + 8), dst);
    s[0] = 0;
    *(char*)(s + 0x4c) = none;
    for (i = 0; i != *(int*)(*(int*)(s[0x1b] + 8) + 0xd4); i++) {
        if (obj == *(char**)(*(int*)(*(int*)(s[0x1b] + 8) + 0xd8) + i * 8))
            *(char*)(s + 0x4c) = (char)i;
    }
    *(char*)(s + 0x1cd) = none;
    s[0x1c5] = 0;
    s[0x1c4] = 0;
    *(float*)(s + 0x1c6) = *(float*)(s + 0x1c) + *(float*)(s + 0x1c);
    s[0x96] = 0;
    s[0x97] = 0;
    ((char**)_D_002EEAE4)[_D_002EEAE0] = obj;
    _D_002EEAE0++;
    _func_00012890(obj);
}

#pragma optimize("t", on)
static __declspec(noinline) void func_00043A00(int a, int b)
{
  int func_00047040(...);
  int leader = *(int *)(a + 0x110);
  int follower = *(int *)(b + 0x110);
  *(int *)(leader + 0x25c) = 0;
  *(int *)(leader + 0x714) = 0;
  *(int *)(leader + 0x710) = 0;
  *(int *)(follower + 0x258) = 0;
  func_00047040(*(int *)(follower + 0x6c));
}
#pragma optimize("", on)
static __declspec(noinline) void func_00043A40(float *radius, int state, float *out)
{
  int func_0004FDE0(...);
  int leader = *(int *)(state + 0x258);
  if (leader == 0) {
    float target[4];
    func_0004FDE0(target);
    *(V3 *)out = *(V3 *)target;
    *radius = *(float *)(state + 0x78);
  } else {
    int *from = (int *)(*(int *)(leader + 0x110) + 0x13c);
    ((int *)out)[0] = from[0];
    ((int *)out)[1] = from[1];
    ((int *)out)[2] = from[2];
    *radius = *(float *)(state + 0x78) * 0.5f;
  }
}

/* NOT IN THE GAME: a stand-in for _func_00044350 (text_00044350.cpp), the other caller of
   func_00043A40, which was in this file originally. Its 16-byte aligned frame needs ebx, and that
   makes the compiler pass radius on the stack. Delete it once _func_00044350 is in this file. */
int stand_in_00044350(int entity)
{
  int func_0012F120(...);
  __declspec(align(16)) float m[16];
  float target[4];
  float radius;
  func_00043A40(&radius, *(int *)(entity + 0x110), target);
  func_0012F120(m, target);
  return radius > m[0];
}

int func_00043AB0(int param_1, int param_2, float *param_3, float *param_4)
{
  int func_0004FDE0(...);
  extern unsigned int D_002EEADC;
  extern unsigned int D_00307DC8;
  extern unsigned int D_002EEAE0;
  extern int D_002EEAE4[];
  int vec3_sub(...);
  float func_0012E9D0(...);
  int func_00047040(...);
  extern float D_001D27F4;
  extern float D_001D2CEC;
  int func_00106410(...);
  int func_00106070(...);
  void func_00043A40(int, float *, float *);
  int func_00106080(...);
  int func_00106210(...);
  int func_00026EA0(...);
  int func_00106AC0(...);
  int func_000463C0(int, float *, float);
  int func_0012ECA0(...);
  int vec3_add(...);
  unsigned int i, j, best;
  int prev, cur, o, q, ret;
  float bestd, d, r;
  int list[8];
  float diff[3];
  int pt[3];
  float pos[3];
  int p, cnt;

  func_0004FDE0(pos);
  prev = 0;
  if (D_002EEADC + 5 <= D_00307DC8 && D_002EEAE0 > 1) {
    memcpy(list, D_002EEAE4, D_002EEAE0 * 4);
    D_002EEADC = D_00307DC8;
    for (i = 0; i < D_002EEAE0; i++) {
      best = i;
      bestd = 3.4028235e+38f;
      j = i;
      if (j < D_002EEAE0) do {
        int x = *(int *)(list[j] + 0x110) + 0x13c;
        if (i == 0) vec3_sub(diff, pos, x);
        else vec3_sub(diff, prev + 0x13c, x);
        d = func_0012E9D0(diff);
        if (d < bestd) {
          bestd = d;
          best = j;
        }
      } while (++j < D_002EEAE0);
      if (i != best) {
        int t = list[i];
        list[i] = list[best];
        list[best] = t;
      }
      o = list[i];
      cur = *(int *)(o + 0x110);
      if (prev != 0 && *(int *)(*(int *)(cur + 0x6c) + 8) == *(int *)(*(int *)(prev + 0x6c) + 8)) {
        q = list[i - 1];
        if (*(int *)(cur + 0x258) != q) {
          vec3_sub(diff, cur + 0x13c, prev + 0x13c);
          if (func_0012E9D0(diff) <= D_001D2CEC) {
            if (*(int *)(cur + 0x258) != 0) {
              int t = *(int *)(*(int *)(cur + 0x258) + 0x110);
              int u = *(int *)(o + 0x110);
              *(int *)(t + 0x25c) = 0;
              *(int *)(t + 0x714) = 0;
              *(int *)(t + 0x710) = 0;
              *(int *)(u + 0x258) = 0;
              func_00047040(*(int *)(u + 0x6c));
            } else {
              func_00047040(*(int *)(cur + 0x6c));
            }
            if (*(int *)(prev + 0x25c) != 0) {
              int u = *(int *)(*(int *)(prev + 0x25c) + 0x110);
              int t = *(int *)(q + 0x110);
              *(int *)(t + 0x25c) = 0;
              *(int *)(t + 0x714) = 0;
              *(int *)(t + 0x710) = 0;
              *(int *)(u + 0x258) = 0;
              func_00047040(*(int *)(u + 0x6c));
            }
            *(int *)(cur + 0x258) = q;
            *(int *)(prev + 0x25c) = o;
            func_00106410(*(int *)(*(int *)(prev + 0x6c) + 8), prev + 0x13c, pt);
            *(int *)(prev + 0x260) = func_00106070(*(int *)(*(int *)(*(int *)(prev + 0x6c) + 8) + 0x68), pt);
          } else if (*(int *)(cur + 0x258) != 0) {
            int t = *(int *)(*(int *)(cur + 0x258) + 0x110);
            int u = *(int *)(o + 0x110);
            *(int *)(t + 0x25c) = 0;
            *(int *)(t + 0x714) = 0;
            *(int *)(t + 0x710) = 0;
            *(int *)(u + 0x258) = 0;
            func_00047040(*(int *)(u + 0x6c));
            *(float *)(cur + 0x718) = *(float *)(cur + 0x70) + *(float *)(cur + 0x70);
          }
        }
      } else if (*(int *)(cur + 0x258) != 0) {
        int t = *(int *)(*(int *)(cur + 0x258) + 0x110);
        *(int *)(t + 0x25c) = 0;
        *(int *)(t + 0x714) = 0;
        *(int *)(t + 0x710) = 0;
        *(int *)(cur + 0x258) = 0;
        func_00047040(*(int *)(cur + 0x6c));
        *(float *)(cur + 0x718) = *(float *)(cur + 0x70) * 1.5f;
      }
      prev = cur;
    }
  }
  p = *(int *)(param_1 + 0x110);
  if (*(int *)(p + 0x258) != 0) {
    int t;
    void func_00043A40(float *, int, float *);
    func_00043A40(param_4, p, param_3);
    t = *(int *)(*(int *)(p + 0x258) + 0x110);
    *(int *)(param_2 + 0x5c8) = 0;
    while (*(int *)(t + 0x710) != *(int *)(t + 0x714)) {
      func_00106080(*(int *)(*(int *)(*(int *)(t + 0x6c) + 8) + 0x68),
                    *(int *)(t + 0x260 + *(int *)(t + 0x710) * 4), pt);
      pt[1] -= *(int *)(param_2 + 0x18);
      pt[2] -= *(int *)(param_2 + 0x1c);
      *(int *)(param_2 + 0x118 + *(int *)(param_2 + 0x5c8) * 4) = func_00106070(*(int *)(param_2 + 0xc), &pt[1]);
      *(int *)(param_2 + 0x5c8) = *(int *)(param_2 + 0x5c8) + 1;
      *(int *)(t + 0x710) = (*(int *)(t + 0x710) + 1) % 300;
    }
    if (*(int *)(param_2 + 0x5c8) == 0) return 2;
    func_00106080(*(int *)(param_2 + 0xc), *(int *)(param_2 + 0x114 + *(int *)(param_2 + 0x5c8) * 4), pt);
    func_00106210(param_2 + 4, pt, diff);
    *(float *)(param_2 + 0x5d4) = diff[0];
    *(float *)(param_2 + 0x5dc) = diff[1];
    *(int *)(param_2 + 0x5c8) = func_00026EA0(*(int *)(param_2 + 0x28), param_2 + 0x118, *(int *)(param_2 + 0x5c8));
    func_00106AC0(param_2 + 4, p + 0x13c, pt);
    return (*(int *)(param_2 + 0x114 + *(int *)(param_2 + 0x5c8) * 4) !=
            *(int *)(param_2 + 0xc) * pt[1] + pt[0]) - 1 & 4;
  }
  param_3[0] = pos[0];
  param_3[1] = pos[1];
  param_3[2] = pos[2];
  r = *(float *)(p + 0x78);
  *param_4 = r;
  ret = func_000463C0(param_2, param_3, r);
  while (ret == 2) {
    vec3_sub(diff, param_3, p + 0x13c);
    r = *param_4;
    if (func_0012E9D0(diff) <= r * r) return ret;
    func_0012ECA0(diff, 0x3f400000);
    vec3_add(param_3, p + 0x13c, diff);
    ret = func_000463C0(param_2, param_3, *param_4);
  }
  func_00106AC0(param_2 + 4, p + 0x13c, pt);
  if (*(int *)(param_2 + 0x114 + *(int *)(param_2 + 0x5c8) * 4) == *(int *)(param_2 + 0xc) * pt[1] + pt[0])
    return 4;
  return ret;
}

unsigned char _func_00044020(int param_1, int param_2, float *param_3)
{
  int func_000471B0(...); int func_00106070(...); int func_00106410(...); int vec3_sub(...); float func_00131210(int);
  extern float D_001D27B8, D_001D27B0, D_001D2D4C;
  int func_0012ECA0(...); int vec3_add_to(...); int func_00106080(...); int func_00106340(...); float vec3_length(...);
  char func_00106150(...); int func_00047040(...);
  float fVar1, local_c, local_10, local_18[2], f1;
  bool bVar2;
  int iVar5, iVar6, iVar7, local_20, local_1c;
  char cVar3;

  cVar3 = func_000471B0(*(int *)(param_2 + 0x6c), param_2 + 0x13c, 0);
  if (cVar3 != 0) {
    iVar7 = *(int *)(*(int *)(param_2 + 0x6c) + 8);
    iVar5 = func_00106070(*(int *)(iVar7 + 0x68), *(int *)(param_2 + 0x6c) + 0x110);
    if ((*(unsigned char *)(iVar5 + *(int *)(iVar7 + 0xc4)) & 0x40) != 0) {
      func_00106410(iVar7, param_3, &local_20);
      iVar5 = func_00106070(*(int *)(iVar7 + 0x68), &local_20);
      if (((iVar5 < 0) || (iVar5 >= *(int *)(iVar7 + 0x6c) * *(int *)(iVar7 + 0x68))) ||
          ((*(unsigned char *)(iVar5 + *(int *)(iVar7 + 0xc4)) & 3) != 3)) {
        iVar5 = 0;
        if (0 < *(int *)(iVar7 + 0xf4)) {
          do {
            func_00106410(*(int *)(*(int *)(iVar7 + 0xf8) + iVar5 * 4), param_3, &local_20);
            if (((local_20 >= 0) &&
                 (iVar6 = *(int *)(*(int *)(iVar7 + 0xf8) + iVar5 * 4), local_20 < *(int *)(iVar6 + 0x68))) &&
                ((local_1c >= 0 && (local_1c < *(int *)(iVar6 + 0x6c))))) {
              iVar7 = *(int *)(*(int *)(iVar7 + 0xf8) + iVar5 * 4);
              break;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(iVar7 + 0xf4));
        }
        iVar5 = *(int *)(*(int *)(param_2 + 0x6c) + 8);
        if (iVar5 != iVar7) {
          vec3_sub(local_18, iVar7 + 0xb0, iVar5 + 0xb0);
          bVar2 = false;
          while (1) {
            f1 = func_00131210(*(int *)&local_18[0]);
            if (f1 <= func_00131210(*(int *)&local_10)) {
              iVar5 = *(int *)(iVar7 + 0x68);
              local_c = D_001D27B8;
              fVar1 = D_001D27B0;
              if (local_10 <= D_001D27B8) {
                iVar5 = -iVar5;
                fVar1 = D_001D2D4C;
              }
            } else {
              fVar1 = D_001D27B8;
              if (local_18[0] <= D_001D27B8) {
                iVar5 = -1;
                local_c = D_001D2D4C;
              } else {
                iVar5 = 1;
                local_c = D_001D27B0;
              }
            }
            param_3[1] = 0.0f;
            *param_3 = local_c;
            param_3[2] = fVar1;
            func_0012ECA0(param_3, *(int *)(*(int *)(*(int *)(param_2 + 0x6c) + 8) + 0x74));
            vec3_add_to(param_3, param_2 + 0x13c);
            func_00106410(iVar7, param_3, &local_20);
            iVar6 = func_00106070(*(int *)(iVar7 + 0x68), &local_20);
            if (((iVar6 < 0) || (iVar6 >= *(int *)(iVar7 + 0x6c) * *(int *)(iVar7 + 0x68))) ||
                ((*(unsigned char *)(iVar6 + *(int *)(iVar7 + 0xc4)) & 0x40) == 0)) {
              iVar6 = iVar6 + iVar5;
            }
            if (((iVar6 >= 0) && (iVar6 < *(int *)(iVar7 + 0x6c) * *(int *)(iVar7 + 0x68))) &&
                ((*(unsigned char *)(iVar6 + *(int *)(iVar7 + 0xc4)) & 0x40) != 0)) {
              float len;
              func_00106080(*(int *)(iVar7 + 0x68), iVar6, &local_20);
              func_00106340(iVar7, &local_20, param_3);
              iVar5 = param_2 + 0x71c;
              vec3_sub(iVar5, param_3, param_2 + 0x13c);
              *(int *)(param_2 + 0x720) = 0;
              len = vec3_length(iVar5);
              *(float *)(param_2 + 0x728) = len;
              *(int *)(param_2 + 0x72c) = 0;
              func_0012ECA0(iVar5, D_001D27B0 / len);
              if (*(char *)(param_2 + 0x130) != -1) {
                *(int *)(param_2 + 0x730) = *(int *)(*(int *)(param_2 + 0x6c) + 8);
                *(char *)(param_2 + 0x734) = *(char *)(param_2 + 0x130);
                *(char *)(param_2 + 0x130) = func_00106150(iVar7, param_3, 1);
              }
              if (*(int *)(param_2 + 0x25c) != 0) func_00043A00((int)param_3, *(int *)(param_2 + 0x25c));
              func_00047040(*(int *)(param_2 + 0x6c));
              *(int *)(*(int *)(param_2 + 0x6c) + 8) = iVar7;
              return 1;
            }
            if (bVar2) break;
            bVar2 = true;
            if (local_c == D_001D27B8) local_10 = D_001D27B8;
            else local_18[0] = D_001D27B8;
          }
        }
      }
    }
  }
  return 0;
}

