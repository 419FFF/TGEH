/* 4 functions from 0x00027E00 to 0x00028DA4, found by Ghidra. */
#include "common.h"

extern int _D_0000FFFF;
extern int _D_003268B0;
void _func_00027A70(void*);
void _func_00088840(void*);
void _func_00088900(void*);
extern unsigned char _D_0031151C;
void _func_000276E0(void*);
void _func_000F4400(void*);
void* _func_0008A190(void*,void*);
void _func_0011DED0(int);
extern int _D_00308158;
extern int _D_003251F0;
void _func_00107C40(void*,int,int);
void _func_001010B0(void);
int _func_00104600(void);
extern int _D_001E3A30;
extern int _D_001E3A1C;
extern int _D_001E3A08;
void _func_00101270(int,int,int);
void _func_000A28D0(int);
void _func_000A2910(int);
void _func_000A2950(int);
void _func_000A2890(int);
void _func_000A2850(int);
void _func_000A40A0(int,int);
extern int _D_001D37D4;
void _func_000F3250(void);
int _func_00103210(int,int);
void _func_00103990(int);
void _func_0009A0D0(int);
void _func_00027C80(void*);
void _func_0009D280(void*);
void _func_0009D3E0(void*);
void _func_0009F840(int);
void _func_000F33B0(int);
extern int _D_001E4618;
#pragma optimize("y", on)
void _func_00027E00(void* arg)
{
    extern char *g_player; extern float _D_001D37FC, _D_001D332C, _D_001D27B0, _D_001D290C, _D_001D2BF8, _D_001D3330, _D_001D27FC, _D_001D27EC, _D_001D37D0, _D_001D2B64, _D_001E461C, _D_001D2808, _D_00307DB4;
    extern float *_D_002ED388; extern int _D_001D37EC; extern char _D_002ED358[]; extern char _D_002ED35C[]; extern char _D_002ED37F[];
    extern float *_D_002ED37C[]; extern char *_D_00324AFC; extern int _D_00325164; extern int _D_00313B54; extern float _D_002ED3E0[];
    void _func_001100A0(void*, void*); float _func_0012E870(void*, void*); float _func_0012EE40(void*, void*, void*);
    char *_func_000F9C00(void*, void*); void _func_000FA660(void*, int); void _func_0006E240(int); void _func_000A4260(int);
    void _func_00027CE0(void*); void _func_00099E70(void*, int, int); int _func_001313C0(float); void _func_000A40E0(int); int _func_000A27D0(void);
    void _func_0006E160(int, int); void _func_000A4120(int); void _func_000A4010(int); void _func_0008A230(void*, void*); void _func_0008A270(void*, void*);
    void _func_00110060(void*, void*); void _func_0005C500(void*, int, void*, float); void _func_0012ECA0(void*, float); float _func_00131760(void);
    float _func_0012EA60(void*); float _func_0012E8C0(void*, void*); void _func_0012ED20(void*, void*, float); void _func_001105E0(void*, void*, int);
    void _func_0005C520(void*, void*, void*, int, int, int); float _func_0012E7B0(void*, void*); void _func_0005C5E0(void*); void _func_0012F7A0(void*, void*);
    float _func_0012E940(void*); void _func_0011C3E0(void*); char *_func_000F8F40(void*); void _func_0011C3B0(void*, void*, void*);
    char *p = (char*)arg;
    char *obj; char *a; char *b; float r; float f;
    float v[3]; float w[3]; __declspec(align(16)) float m[16]; float o[3]; float pos[3]; float d;
    unsigned int i; unsigned int x; int keep;
    if (*(int*)(p + 0x114) == (int)&_D_0000FFFF) _func_00027A70(p);
    obj = *(char**)(p + 0x2c);
    if (*(unsigned char*)(obj + 0x22) == _D_003268B0) {
        if (obj[0x124] & 1) {
            if (*(unsigned int*)(obj + 0x128) == 0) {
                _func_00088840(obj);
                for (i = 0; i < *(unsigned int*)(obj + 0x128); i++)
                    *(int*)(*(char**)(obj + 0x12c) + i * 0x64 + 0x10) = 2;
            }
        } else if (*(unsigned int*)(obj + 0x128) != 0) {
            _func_00088900(obj);
        }
    }
    switch (*(int*)(p + 0x114)) {
    case 0:
        if (*(unsigned char*)(*(char**)(p + 0x2c) + 0x20) & 1) return;
        if (*(int*)(p + 0x118) == 21) return;
        if (_D_0031151C) {
            _func_001100A0(*(char**)(p + 0x2c), &a);
            _func_001100A0(*(char**)(g_player + 0x2c), &b);
            r = *(float*)(g_player + 0x34);
            f = _func_0012E870(a + 0x30, b + 0x30);
        } else {
            f = _D_001D37FC;
            r = 0.0f;
        }
        if (f <= r * r + _D_001D332C) {
            v[0] = *(float*)(b + 0x30);
            v[1] = *(float*)(g_player + 0x44) + *(float*)(b + 0x34) - r;
            v[2] = *(float*)(b + 0x38);
            w[0] = 0.0f; w[1] = r + r; w[2] = 0.0f;
            if (_func_0012EE40(v, w, a + 0x30) <= _D_001D332C) {
                x = *(int*)(p + 0x118);
                if (x == 3) {
                    *_D_002ED388 += _D_001D27B0;
                    x = **(int**)(g_player + 0x110);
                    if (x != 0x11 && x != 0x13) _func_00027CE0(p);
                    char *e = _func_000F9C00(g_player, &_D_001D37EC);
                    *(char**)(e + 0x20) = e + 0x5c;
                    *(char**)(e + 0x1c) = p;
                    _func_000FA660(e, 1);
                    _func_00027C80(p);
                    _func_000F4400(p);
                    _func_0009D280(p);
                    _func_00107C40((void*)_D_003251F0, _D_00308158, (int)p);
                    _func_00107C40((void*)_D_003251F0, (int)p, (int)p);
                    _func_0009D3E0(p);
                    _func_0006E240(*(int*)(p + 0xc));
                    _func_000A4260(0);
                    return;
                }
                if (x == 15 || x == 18 || x == 19 || x == 20) {
                    switch (x) {
                    case 15: _func_0009F840(4); _func_000F33B0(0x15); _func_000F3250(); break;
                    case 18: _func_0009F840(2); _func_000F33B0(0x16); _func_000F3250(); break;
                    case 19: _func_0009F840(1); _func_000F33B0(0x11); _func_000F3250(); break;
                    case 20: _func_0009F840(8); _func_000F33B0(0x12); _func_000F3250(); break;
                    }
                    _func_00103990(((int(*)(void*))_func_00103210)(&_D_001D37D4));
                    _func_0009A0D0(2);
                    _func_00027C80(p);
                    _func_000F4400(p);
                    _func_0009D280(p);
                    _func_00107C40((void*)_D_003251F0, _D_00308158, (int)p);
                    _func_00107C40((void*)_D_003251F0, (int)p, (int)p);
                    _func_0009D3E0(p);
                    return;
                }
                *(int*)(p + 0x114) = 5;
                *(int*)(p + 0x11c) = 0;
                _func_000276E0(p);
                _func_000F4400(p);
                {
                    void *rr = _func_0008A190(*(void**)(p + 0x2c), p);
                    if (rr) _func_0011DED0(*(int*)((char*)rr + 4));
                }
                _func_00107C40((void*)_D_003251F0, _D_00308158, (int)p);
                _func_00107C40((void*)_D_003251F0, (int)p, (int)p);
                _func_001010B0();
                if (*(int*)(p + 0x118) != 14) return;
                if (_func_00104600()) return;
                _func_00101270((int)&_D_001E3A08, (int)&_D_001E3A1C, (int)&_D_001E3A30);
            }
            return;
        }
        if (p[0x13] != 0x34) return;
        if (!(_D_00307DB4 > *(float*)(p + 0x138))) return;
        if (*(char**)(p + 0x15c) == 0) {
            char *s; int n = 0;
            for (s = _D_002ED35C; s != _D_002ED37F; s += 5, n++) {
                if (*s == 0) {
                    *(char**)(p + 0x15c) = _D_002ED358 + n * 5;
                    _D_002ED35C[n * 5] = 1;
                    break;
                }
            }
            if (*(char**)(p + 0x15c)) _func_00099E70(*(char**)(p + 0x15c), 1, 1);
            return;
        }
        if (*(float*)(p + 0x138) + _D_001D27B0 <= _D_00307DB4) {
            char *s;
            for (s = _D_002ED35C; s != _D_002ED37F; s += 5)
                if (*(char**)(p + 0x15c) == s - 4) *s = 0;
            *(int*)(p + 0x15c) = 0;
            *(int*)(p + 0x114) = 6;
            _func_0009D3E0(p);
        }
        return;
    case 5:
        switch (*(int*)(p + 0x118)) {
        case 1: _func_000A28D0(1); break;
        case 2: _func_000A2910(1); break;
        case 3: _func_000A2950(1); break;
        case 4: case 5: case 6: case 7: _func_000A40A0(*(int*)(p + 0x118) - 4, 1); break;
        case 8: case 9: case 10: case 11: case 12: case 13: case 22: _func_000A2890(1); break;
        case 14: _func_000A2850(1); break;
        }
        *(int*)(p + 0x114) = 1;
    case 1:
        f = *(float*)(p + 0x11c) + _D_001D2BF8 / (float)(unsigned int)_D_001E4618;
        *(float*)(p + 0x11c) = f;
        if (f > _D_001D27B0) {
            *(int*)(p + 0x114) = 2;
            *(float*)(p + 0x11c) = 1.0f;
        }
        return;
    case 2:
        x = *(int*)(p + 0x118);
        if (x != 15 && x != 18 && x != 19 && x != 20 && _D_002ED37C[x]) {
            *_D_002ED37C[x] += _D_001D27B0;
            f = *_D_002ED37C[x];
            switch (*(int*)(p + 0x118)) {
            case 1:
                _func_000A40E0(_func_001313C0(f));
                if (_func_000A27D0() == 300) _func_0006E160(1, *(int*)(_D_00324AFC + 0x38));
                else if (_func_000A27D0() == 125) _func_0006E160(0, *(int*)(_D_00324AFC + 0x38));
                break;
            case 2: _func_000A4120(_func_001313C0(f)); break;
            case 4: case 5: case 6: case 7: _func_000A40A0(*(int*)(p + 0x118) - 4, 2); break;
            case 14: _func_000A4010(_D_0031151C + 3); break;
            }
        }
        _func_00107C40((void*)_D_00325164, _D_00308158, (int)p);
        _func_00107C40((void*)_D_00325164, (int)p, (int)p);
        _func_0008A230(*(void**)(p + 0x2c), p);
        *(int*)(p + 0x114) = 3;
        *(int*)(p + 0x11c) = 0;
        return;
    case 3:
        f = *(float*)(p + 0x11c) + _D_001D2BF8 / (float)(unsigned int)_D_001E4618;
        *(float*)(p + 0x11c) = f;
        if (f > _D_001D3330) {
            _func_0008A270(*(void**)(p + 0x2c), p);
            if (p[0x13] == 0x34) {
                *(int*)(p + 0x114) = 6;
                _func_0009D3E0(p);
            } else {
                _func_00027C80(p);
            }
        }
        return;
    case 7:
        if (p[0x12] == 0x15) p[0x14] = 0;
        _func_00110060(*(void**)(p + 0x2c), m);
        if (_D_00313B54 == 8 && *(int*)(p + 0x118) == 13) {
            _func_0005C500(p + 0x140, *(int*)(p + 0x110), &m[12], 200.0f);
            *(float*)(p + 0x140) = m[8];
            *(float*)(p + 0x144) = m[9];
            *(float*)(p + 0x148) = m[10];
            _func_0012ECA0(p + 0x140, 10.0f);
            *(float*)(p + 0x144) = 60.0f;
            *(int*)(p + 0x13c) = 0xff7fffff;
        } else {
            *(float*)(p + 0x13c) = m[13];
            m[13] += _D_001D27FC;
            _func_0005C500(p + 0x140, *(int*)(p + 0x110), &m[12], 200.0f);
            *(float*)(p + 0x140) = _func_00131760() - _D_001D27EC;
            *(float*)(p + 0x144) = 0.0f;
            *(float*)(p + 0x148) = _func_00131760() - _D_001D27EC;
            _func_0012EA60(p + 0x140);
            _func_0012ECA0(p + 0x140, _func_0012E8C0(p + 0x140, _D_002ED3E0) > _D_001D37D0 ? -7.0f : 7.0f);
            _func_0012ED20(_D_002ED3E0, p + 0x140, 0.14285715f);
            *(float*)(p + 0x144) = 40.0f;
            _func_001105E0(*(void**)(p + 0x2c), m, 0);
        }
        *(int*)(p + 0x114) = 8;
        *(int*)(p + 0x11c) = 0;
        return;
    case 8:
        keep = 1;
        _func_00110060(*(void**)(p + 0x2c), m);
        pos[0] = m[12]; pos[1] = m[13]; pos[2] = m[14];
        o[0] = -5.0f; o[1] = 30.0f; o[2] = 0.0f;
        _func_0005C520(p + 0x140, o, &m[12], 0, 0, 0);
        if (_func_0012E7B0(pos, &m[12]) <= _D_001D2B64) keep = 0;
        *(float*)(p + 0x11c) += _D_001E461C;
        if (*(float*)(p + 0x11c) > _D_001D2808) keep = 0;
        if (m[13] <= *(float*)(p + 0x13c)) {
            m[13] = *(float*)(p + 0x13c);
        } else if (keep) goto done8;
        _func_0005C5E0(p + 0x140);
        *(int*)(p + 0x114) = *(int*)(p + 0x118) == 21 ? 9 : 0;
done8:
        _func_001105E0(*(void**)(p + 0x2c), m, 0);
        return;
    case 9:
        v[0] = *(float*)(g_player + 0xe8);
        v[1] = *(float*)(g_player + 0xec);
        v[2] = *(float*)(g_player + 0xf0);
        _func_001100A0(*(void**)(g_player + 0x2c), &a);
        _func_0012F7A0(v, a);
        obj = *(char**)(p + 0x2c);
        w[0] = *(float*)(obj + 0); w[1] = *(float*)(obj + 4); w[2] = *(float*)(obj + 8);
        _func_001100A0(obj, &b);
        _func_0012F7A0(w, b);
        d = _func_0012E7B0(v, w);
        if (_func_0012E940(g_player + 0xf4) + *(float*)(*(char**)(p + 0x2c) + 0xd8) <= d) {
            _func_0011C3E0(p);
            _func_0011C3B0(_func_000F8F40(*(void**)(p + 0x2c)) + 0x2b8, p, p);
            for (i = 0; i < *(unsigned int*)(*(char**)(p + 0x1c) + 0x14); i++)
                *(short*)(*(char**)(p + 0x28) + i * 0x40) = 1;
            p[0x14] = 2;
        }
        return;
    }
}

#pragma optimize("", on)
void func_00028960(void)
{
  int func_001313C0(...); int func_000A4060(...);
  extern int D_00313B54;
  extern int *D_002ED39C, *D_002ED3A0, *D_002ED3A4, *D_002ED3A8, *D_002ED3AC, *D_002ED3B0, *D_002ED3D4;
  switch (D_00313B54) {
  case 4:
    func_000A4060(0, func_001313C0(*D_002ED39C));
    return;
  case 5:
    func_000A4060(0, func_001313C0(*D_002ED39C));
    func_000A4060(1, func_001313C0(*D_002ED3A0));
    return;
  case 6:
    func_000A4060(0, func_001313C0(*D_002ED3A0));
    func_000A4060(1, func_001313C0(*D_002ED39C));
    func_000A4060(2, func_001313C0(*D_002ED3A4));
    return;
  case 7:
    func_000A4060(0, func_001313C0(*D_002ED39C));
    func_000A4060(1, func_001313C0(*D_002ED3A0));
    func_000A4060(2, func_001313C0(*D_002ED3A4));
    return;
  case 8:
    func_000A4060(0, func_001313C0(*D_002ED39C));
    func_000A4060(6, func_001313C0(*D_002ED3A0));
    func_000A4060(1, func_001313C0(*D_002ED3A4));
    func_000A4060(2, func_001313C0(*D_002ED3A8));
    func_000A4060(3, func_001313C0(*D_002ED3AC));
    func_000A4060(4, func_001313C0(*D_002ED3B0));
    func_000A4060(5, func_001313C0(*D_002ED3D4));
  default:
    return;
  }
}

#pragma optimize("y", on)
void _func_00028AE0(int param_1)
{
  extern void func_0009D280(int);
  unsigned int count;
  if ((*((int *) (param_1 + 0x114))) != 6)
  {
    return;
  }
  func_0009D280(param_1);
  if ((*((unsigned char *) (param_1 + 0x12))) != 0x15)
  {
    *((int *) (param_1 + 0x114)) = 7;
    return;
  }
  *((int *) (param_1 + 0x114)) = 7;
  count = *((unsigned int *) ((*((int *) (param_1 + 0x1c))) + 0x14));
  if (count > 0U)
  {
    int offset = 0;
    unsigned int i = 0;
    do
    {
      *((unsigned short *) ((*((int *) (param_1 + 0x28))) + offset)) = 0;
      ++i;
      offset += 0x40;
      count = *((unsigned int *) ((*((int *) (param_1 + 0x1c))) + 0x14));
    }
    while (i < count);
  }
}

void func_00028B40(int param_1)
{
  extern float D_001D27B0, D_00307DB4, D_001D27FC, D_001D31C8;
  extern unsigned char D_0031151C, D_0031151D;
  extern unsigned int D_003104B4;
  extern int D_0030C630[];
  double func_00131760(...);
  int func_0005C5E0(...);
  int func_0009D280(...);
  int func_00110060(...);
  int func_000F8F40(...);
  int func_001105E0(...);
  int func_000F8FA0(...);
  float limit;
  double fVar1;
  unsigned int i;
  int iVar4, iVar5;
  float local_50[16];

  limit = D_001D27B0 - (double)(int)(D_0031151C - 1) / (int)(D_0031151D - 1);
  if (!(func_00131760() < (double)limit))
    return;
  fVar1 = (double)D_00307DB4 + D_001D27FC;
  iVar5 = 0;
  i = 0;
  if (3 < (int)D_003104B4) {
    do {
      iVar4 = D_0030C630[i];
      if (iVar4 != 0 && *(char *)(iVar4 + 0x13) == '4') {
        if (*(int *)(iVar4 + 0x114) == 6) goto found;
        if (fVar1 > *(float *)(iVar4 + 0x138) && *(int *)(iVar4 + 0x114) == 0) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      iVar4 = D_0030C630[i + 1];
      if (iVar4 != 0 && *(char *)(iVar4 + 0x13) == '4') {
        if (*(int *)(iVar4 + 0x114) == 6) { i = i + 1; goto found; }
        if (fVar1 > *(float *)(iVar4 + 0x138) && *(int *)(iVar4 + 0x114) == 0) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      iVar4 = D_0030C630[i + 2];
      if (iVar4 != 0 && *(char *)(iVar4 + 0x13) == '4') {
        if (*(int *)(iVar4 + 0x114) == 6) { i = i + 2; goto found; }
        if (fVar1 > *(float *)(iVar4 + 0x138) && *(int *)(iVar4 + 0x114) == 0) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      iVar4 = D_0030C630[i + 3];
      if (iVar4 != 0 && *(char *)(iVar4 + 0x13) == '4') {
        if (*(int *)(iVar4 + 0x114) == 6) { i = i + 3; goto found; }
        if (fVar1 > *(float *)(iVar4 + 0x138) && *(int *)(iVar4 + 0x114) == 0) {
          fVar1 = *(float *)(iVar4 + 0x138);
          iVar5 = iVar4;
        }
      }
      i = i + 4;
    } while (i < D_003104B4 - 3);
  }
  for (; i < D_003104B4; i++) {
    iVar4 = D_0030C630[i];
    if (iVar4 != 0 && *(char *)(iVar4 + 0x13) == '4') {
      if (*(int *)(iVar4 + 0x114) == 6) goto found;
      if (fVar1 > *(float *)(iVar4 + 0x138) && *(int *)(iVar4 + 0x114) == 0) {
        fVar1 = *(float *)(iVar4 + 0x138);
        iVar5 = iVar4;
      }
    }
  }
done:
  iVar4 = iVar5;
  if (iVar4 == 0)
    return;
  func_0005C5E0(iVar4 + 0x140);
  *(int *)(iVar4 + 0x114) = 0;
use:
  func_0009D280(iVar4);
  *(int *)(iVar4 + 0x114) = 7;
  *(float *)(iVar4 + 0x138) = (double)D_00307DB4 + D_001D31C8;
  func_00110060(*(int *)(param_1 + 0x2c), local_50);
  local_50[15] = (double)local_50[15] + D_001D27FC;
  *(int *)(iVar4 + 0x110) = func_000F8F40(**(int **)(*(int *)(param_1 + 0x2c) + 0x2c));
  func_001105E0(*(int *)(iVar4 + 0x2c), local_50, 0);
  func_000F8FA0(iVar4);
  return;
found:
  if (i < D_003104B4) goto use;
  goto done;
}

#pragma optimize("", on)

