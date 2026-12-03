/* 14 functions from 0x001034C0 to 0x0010437F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

void _func_001034C0(int* source, int queued)
{
    extern unsigned char D_001E5EC9;
    extern int D_00324D28, D_00324D2C, D_00324EA4;
    extern char D_00324BF4, D_00324BDC;
    extern char (*D_00324EA8)(int*);
    extern float D_001D27B8, D_001D27B0, D_00324D30, D_001D6C2C;
    void _func_0011C3B0(...);
    void _func_00101990(int*, int, bool);
    float _func_00131760();
    void _func_00103350(int*);
    char _func_00102810(int*);
    void _func_00102870(int*);
    float _func_001019D0(int*);
    void _func_00102E80(int*);
    void _func_00102A80(int*);
    char _func_00103130(int*);
    void _func_00102A20(int*);
    void _func_00128920(int, int);
    void _func_00128960(int, int);
    int _func_00131310();
    float _func_001314B0(float, float);
    void _func_00102020(int*, int, int);
    void _func_00102070(int*, int, float);
    void _func_00128A80(int, int, int);

    if (D_001E5EC9 == 0)
        return;
    int mode = D_00324D28;
    char* info = (char*)source[0x1e];
    int zero = 0;
    if (info && (info[0x32] >> 6 & 1) && (mode == 1 || mode == 2))
        return;
    if (D_00324EA8 && D_00324EA8(source))
        return;
    int one = 0x3f800000;
    source[0x2b] = one;
    source[0x27] = one;
    source[0x2c] = zero;
    unsigned char* flags = (unsigned char*)source + 0xb6;
    if ((char)queued) {
        if (source[0x23] || source[0x22])
            return;
        *flags &= ~2;
        source[0x2a] = zero;
        source[0x38] = D_00324D2C;
        _func_0011C3B0(&D_00324BF4, source + 0x22, source);
        D_00324EA4 += 1;
        return;
    }
    register int parent = source[0x1f];
    *(unsigned short*)flags &= ~4;
    if (parent)
        _func_00101990(source, 4, ~*(unsigned char*)(*(int*)(parent + 0x2c) + 0x20) & 1);
    unsigned short state = *(unsigned short*)flags;
    bool playing = state >> 3 & 1;
    bool ready = state >> 2 & 1;
    if (!playing && !ready)
        return;
    source[0x2a] = one;
    if (_func_00131760() < *(float*)(source[0x1e] + 0x88))
        return;
    _func_00103350(source);
    if (!_func_00102810(source))
        return;
    info = (char*)source[0x1e];
    bool firstFlag = info[0x32] >> 1 & 1;
    bool secondFlag = info[0x32] & 1;
    if (!firstFlag && (double)D_001D27B8 == D_00324D30)
        return;
    if (!secondFlag && (double)D_001D27B0 == D_00324D30)
        return;
    _func_00102870(source);
    if (_func_001019D0(source) >= *(float*)(source[0x1e] + 0x38))
        return;
    _func_00102E80(source);
    if (!source[0x2e]) {
        float loudness = _func_001019D0(source);
        int* node = *(int**)(source[0x1e] + 8);
        int* selected = 0;
        while (node) {
            int* other = (int*)node[1];
            if (other[0x2e]) {
                _func_00102A80(other);
                unsigned short otherFlags = *(unsigned short*)((char*)other + 0xb6);
                bool busy = otherFlags >> 5 & 1;
                bool paused = otherFlags >> 4 & 1;
                if (!busy && !paused) {
                    if (_func_00103130(other)) {
                        selected = other;
                        break;
                    }
                    float volume = _func_001019D0(other);
                    if (volume > loudness) {
                        loudness = volume;
                        selected = other;
                    }
                }
            }
            node = (int*)*node;
        }
        if (!selected)
            return;
        _func_00102E80(selected);
        source[0x2e] = selected[0x2e];
        selected[0x2e] = 0;
        int* previous = selected + 0x2f;
        int offset = (char*)source - (char*)selected;
        for (int n = 4; n; --n) {
            *(int*)((char*)previous + offset) = *previous;
            *previous++ = 0;
        }
        unsigned char* selectedFlags = (unsigned char*)selected + 0xb6;
        bool old = *flags >> 4 & 1;
        _func_00101990(source, 0x10, *selectedFlags >> 4 & 1);
        _func_00101990(selected, 0x10, old);
        old = *flags >> 5 & 1;
        _func_00101990(source, 0x20, *selectedFlags >> 5 & 1);
        _func_00101990(selected, 0x20, old);
        one = 0x3f800000;
    }
    source[0x38] = D_00324D2C;
    _func_00103350(source);
    _func_00102A80(source);
    state = *(unsigned short*)flags;
    bool busy = state >> 5 & 1;
    bool paused = state >> 4 & 1;
    if (busy | paused)
        return;
    _func_00102A20(source);
    unsigned controller = source[0x21];
    if (controller) {
        if ((double)D_001D27B8 != *(float*)(controller + 0x320) &&
            (*(unsigned char*)(source[0x1e] + 0x32) >> 2 & 1))
            _func_00128920(source[0x2e], 1);
        else
            _func_00128920(source[0x2e], 0);
    }
    _func_00128960(source[0x2e], 0);
    if ((double)D_001D27B8 == *(float*)(source + 0x33))
        return;
    if (*(unsigned char*)(source[0x1e] + 0x30) > 1) {
        int key = _func_00131310() & 0xfff;
        int slot = key % (*(unsigned char*)(source[0x1e] + 0x30) - 1);
        int handle = source[0x2f + slot];
        source[0x2f + slot] = source[0x2e];
        source[0x2e] = handle;
        float gain = *(float*)(source + 0x34 + slot);
        source[0x34 + slot] = source[0x33];
        *(float*)(source + 0x33) = gain;
    }
    info = (char*)source[0x1e];
    *(float*)(source + 0x2c) = _func_001314B0(2.0f, (_func_00131760() * *(float*)(info + 0x68) + *(float*)(info + 0x64)) * D_001D6C2C) * *(float*)(source + 0x33);
    source[0x29] = one;
    _func_00102020(source, 1, source[0x25]);
    _func_00102070(source, 1, *(float*)(source + 0x26) * *(float*)(source + 0x2c) * *(float*)(source + 0x27));
    _func_00128A80(source[0x2e], 0, one);
    _func_0011C3B0(&D_00324BDC, source + 0x22, source);
}

void func_00103960(int param_1, undefined4 param_2, undefined4 param_3)
{
  extern undefined D_001E5EC9;
  int func_001034C0(...);
  if ((D_001E5EC9 != '\0') && (param_1 != 0)) {
    *(undefined4 *)(param_1 + 0x80) = param_2;
    func_001034C0(param_1,param_3);
  }
  return;
}

void _func_00103990(int *p) { extern char D_001E5EC9; extern void _func_001034C0(int*); if(D_001E5EC9 && p) { *(int*)((char*)p+0x80)=0; _func_001034C0(p); } }

void func_001039C0(void)
{
  int func_00102A80(...);
  int func_00102870(...);
  int func_001100A0(...);
  extern int D_00324BD4;
  float func_0012E6D0(...);
  float func_0012E940(...);
  int func_00102F50(...);
  extern int D_00308158;
  extern int D_00324D34;
  extern int D_00324BD8;
  extern int D_00324BC8;
  int func_000F8F40(...);
  int func_00102EE0(...);
  int func_00102CB0(...);
  int func_00102C50(...);
  int func_00102A20(...);
  float func_00131760(...);
  float func_001314B0(...);
  int func_00102020(...);
  extern float D_00324D18;
  int func_0013E3F4(...);
  int func_00128870(...);
  int func_00128A80(...);
  int func_00128C00(...);
  float func_00131230(...);
  extern float D_001DE730;
  int func_00110060(...);
  int func_001105E0(...);
  extern float D_00324D0C;
  extern float D_00324D08;
  int func_00128840(...);
  int func_00128C50(...);
  int func_0011C3E0(...);
  extern int D_00324BF4, D_00324BDC, D_00324D2C;
  extern float D_00324D30, D_001D27B0, D_001D27B8, D_001D6C2C;
  extern char D_001E5EC9;
  int *puVar2, *puVar4;
  int iVar1, iVar9, uVar8;
  unsigned short uVar7;
  unsigned char bVar6;
  bool bVar5;
  float fVar3, local_68;
  int local_64;
  char local_60[16], local_50[48];
  int local_20, local_1c, local_18;

  for (puVar2 = (int *)D_00324BF4; puVar2 != 0; puVar2 = (int *)*puVar2) {
    iVar1 = puVar2[2];
    func_00102A80(iVar1);
    *(unsigned char *)(iVar1 + 0xb6) &= 0xfb;
    if (*(int *)(iVar1 + 0x7c) != 0) {
      if ((~*(unsigned char *)(*(int *)(*(int *)(iVar1 + 0x7c) + 0x2c) + 0x20) & 1) == 0)
        uVar7 = *(unsigned short *)(iVar1 + 0xb6) & 0xfffb;
      else
        uVar7 = *(unsigned short *)(iVar1 + 0xb6) | 4;
      *(unsigned short *)(iVar1 + 0xb6) = uVar7;
    }
    bVar6 = (unsigned char)*(unsigned short *)(iVar1 + 0xb6);
    if (((bVar6 >> 4 & 1) == 0) && ((bVar6 >> 5 & 1) == 0)) {
      func_00102870(iVar1);
      *(unsigned char *)(iVar1 + 0xb6) |= 1;
      func_001100A0(D_00324BD4, &local_64);
      func_0012E6D0(local_60, iVar1 + 0xe4, local_64 + 0x30);
      if (*(float *)(*(int *)(iVar1 + 0x78) + 0x38) <= func_0012E940(local_60))
        *(unsigned char *)(iVar1 + 0xb6) &= 0xfe;
      if (((*(unsigned char *)(iVar1 + 0xb6) & 1) == 0) ||
          ((bVar6 = (unsigned char)*(unsigned short *)(iVar1 + 0xb6), (bVar6 >> 2 & 1) == 0 && (bVar6 >> 3 & 1) == 0)))
        bVar5 = false;
      else
        bVar5 = true;
      if (*(int *)(iVar1 + 0xb8) == 0 && bVar5) func_00102F50(iVar1);
      iVar9 = *(int *)(iVar1 + 0x7c);
      if (iVar9 != D_00308158) {
        uVar8 = D_00324D34;
        if (iVar9 != D_00324BD8 && iVar9 != D_00324BC8)
          uVar8 = func_000F8F40(*(int *)(iVar9 + 0x2c));
        *(int *)(iVar1 + 0x84) = uVar8;
      }
      func_00102EE0(iVar1);
      func_00102CB0(iVar1);
      func_00102C50(iVar1);
      iVar9 = *(int *)(iVar1 + 0x78);
      bVar6 = *(unsigned char *)(iVar9 + 0x32) >> 1 & 1;
      if (bVar6 == 0 && (*(unsigned char *)(iVar9 + 0x32) & 1) != 0)
        *(float *)(iVar1 + 0xa4) = D_00324D30;
      else if (bVar6 == 0 || (*(unsigned char *)(iVar9 + 0x32) & 1) != 0)
        *(int *)(iVar1 + 0xa4) = 0x3f800000;
      else
        *(float *)(iVar1 + 0xa4) = D_001D27B0 - D_00324D30;
      if (bVar5) {
        if (*(int *)(iVar1 + 0xb8) != 0) {
          if ((*(unsigned char *)(iVar1 + 0xb6) >> 1 & 1) == 0) {
            if (*(float *)(iVar1 + 0xcc) != D_001D27B8) {
              func_00102A20(iVar1);
              iVar9 = *(int *)(iVar1 + 0x78);
              *(float *)(iVar1 + 0xb0) = func_001314B0(2.0f, (func_00131760() * *(float *)(iVar9 + 0x68) + *(float *)(iVar9 + 100)) * D_001D6C2C) * *(float *)(iVar1 + 0xcc);
              func_00102020(iVar1, 1, *(float *)(iVar1 + 0xac) * *(float *)(iVar1 + 0xa8) * *(float *)(iVar1 + 0xa0) * *(float *)(iVar1 + 0x94) * *(float *)(iVar1 + 0xa4) * D_00324D18);
              uVar8 = func_0013E3F4();
              func_00128870(*(int *)(iVar1 + 0xb8), uVar8);
              func_00128A80(*(int *)(iVar1 + 0xb8), 1, 0);
              *(unsigned char *)(iVar1 + 0xb6) |= 2;
            }
          } else {
            func_00102A20(iVar1);
            func_00102020(iVar1, 0, *(float *)(iVar1 + 0xac) * *(float *)(iVar1 + 0xa8) * *(float *)(iVar1 + 0xa0) * *(float *)(iVar1 + 0x94) * *(float *)(iVar1 + 0xa4) * D_00324D18);
            uVar8 = func_0013E3F4();
            func_00128870(*(int *)(iVar1 + 0xb8), uVar8);
          }
        }
      } else if ((*(unsigned char *)(iVar1 + 0xb6) >> 1 & 1) != 0 && *(int *)(iVar1 + 0xb8) != 0) {
        func_00128C00(*(int *)(iVar1 + 0xb8));
        *(unsigned char *)(iVar1 + 0xb6) &= 0xfd;
      }
    }
  }
  for (puVar4 = (int *)D_00324BDC; puVar4 != 0; puVar4 = (int *)*puVar4) {
    iVar1 = puVar4[2];
    if ((*(unsigned short *)(*(int *)(iVar1 + 0x78) + 0x32) & 0x200) == 0) func_00102870(iVar1);
    if ((*(unsigned char *)(iVar1 + 0xb6) >> 4 & 1) == 0) {
      iVar9 = *(int *)(iVar1 + 0x78);
      *(int *)(iVar1 + 0xa0) = 0x3f800000;
      bVar6 = *(unsigned char *)(iVar9 + 0x32) >> 1 & 1;
      if (bVar6 == 0 && (*(unsigned char *)(iVar9 + 0x32) & 1) != 0)
        *(float *)(iVar1 + 0xa4) = D_00324D30;
      else if (bVar6 == 0 || (*(unsigned char *)(iVar9 + 0x32) & 1) != 0)
        *(int *)(iVar1 + 0xa4) = 0x3f800000;
      else
        *(float *)(iVar1 + 0xa4) = D_001D27B0 - D_00324D30;
      func_00102CB0(iVar1);
      local_64 = D_00324D2C - *(int *)(iVar1 + 0xe0);
      {
        float t = func_00131230((float)local_64 * *(float *)(*(int *)(iVar1 + 0x78) + 0x7c) * D_001DE730);
        *(float *)(iVar1 + 0xac) = t * *(float *)(*(int *)(iVar1 + 0x78) + 0x84) + D_001D27B0;
        *(float *)(iVar1 + 0x9c) = t * *(float *)(*(int *)(iVar1 + 0x78) + 0x80) + D_001D27B0;
      }
      if (*(int *)(iVar1 + 0xb8) != 0) {
        func_00110060(*(int *)(iVar1 + 0xb8), local_50);
        local_20 = *(int *)(iVar1 + 0xe4);
        local_1c = *(int *)(iVar1 + 0xe8);
        local_18 = *(int *)(iVar1 + 0xec);
        func_001105E0(*(int *)(iVar1 + 0xb8), local_50, 0);
      }
      if (*(int *)(iVar1 + 0xb8) != 0) {
        unsigned short u = *(unsigned short *)(*(int *)(iVar1 + 0x78) + 0x32);
        local_68 = *(float *)(iVar1 + 0x94) * *(float *)(iVar1 + 0xa0) * *(float *)(iVar1 + 0xac) * *(float *)(iVar1 + 0xa8) * *(float *)(iVar1 + 0xa8) * *(float *)(iVar1 + 0xa4);
        if (-1 < (char)u) {
          fVar3 = D_00324D0C;
          if ((u & 0x100) != 0) fVar3 = D_00324D08;
          local_68 = fVar3 * local_68;
        }
        func_00128840(*(int *)(iVar1 + 0xb8), local_68);
        uVar8 = func_0013E3F4();
        func_00128870(*(int *)(iVar1 + 0xb8), uVar8);
      }
      if (*(int *)(iVar1 + 0xb8) != 0 && func_00128C50(*(int *)(iVar1 + 0xb8)) != 2) goto L;
    } else {
L:
      if (D_001E5EC9 != 0) {
        if (*(int *)(iVar1 + 0x88) != 0 || *(int *)(iVar1 + 0x8c) != 0) func_0011C3E0(iVar1 + 0x88);
        *(int *)(iVar1 + 0x8c) = 0;
        *(int *)(iVar1 + 0x88) = 0;
        if (*(int *)(iVar1 + 0xb8) != 0) func_00128C00(*(int *)(iVar1 + 0xb8));
      }
    }
  }
}

void _func_00103F20(int *p, char flag) { extern char D_001E5EC9; extern int _func_00128C50(int); extern void _func_001034C0(int*,int); extern void _func_00102E80(int*); if(!p) return; if(flag) { if(!D_001E5EC9) return; int a=*(int*)((char*)p+0xb8); if(a && _func_00128C50(a)) return; if(D_001E5EC9) { *(int*)((char*)p+0x80)=0; _func_001034C0(p,1); } return; } if(D_001E5EC9) { int a=*(int*)((char*)p+0xb8); if(a && _func_00128C50(a)) _func_00102E80(p); } }

void func_00103FA0(void)
{
  extern undefined4 D_00324EB4;
  int func_00136F80(...);
  D_00324EB4 = func_00136F80();
  return;
}

void _func_00103FB0(char *src, char unused, char mode) { extern int D_001DE734,D_001D5784,D_00324EB4,D_00324EB0; extern char D_001DE738,D_001D5788; extern int _func_001392E0(...); char local[128]; int offset=(int)local-(int)src; char c; do { c=*src; *(char*)(offset+(int)src)=c; ++src; } while(c); register char *p; register char *q; if(mode) { p=local-1; do { q=p; p=q+1; } while(*p); *(int*)p=D_001DE734; p[4]=D_001DE738; } else { p=local-1; do { q=p; p=q+1; } while(*p); *(int*)p=D_001D5784; p[4]=D_001D5788; } int n=0x24; if(mode) n=0x26; D_00324EB0=_func_001392E0(local,D_00324EB4,n,0,0); }

void func_00104050(float param_1) { extern int D_00324EB0; extern float D_00324D04; extern int func_00139460(int, float); int x=D_00324EB0; if (x) func_00139460(x,D_00324D04*param_1); }

void func_00104080(void)
{
  extern undefined4 D_00324EB0;
  int func_00139570(...);
  int func_00139370(...);
  int func_00139B10(...);
  int iVar1;
  
  if (D_00324EB0 != 0) {
    iVar1 = func_00139570(D_00324EB0);
    if (iVar1 == 0) {
      func_00139370(D_00324EB0);
    }
    func_00139B10(D_00324EB0);
  }
  return;
}

void _func_001040C0(void) { extern int D_00324EB4; extern void _func_000688D0(int); int x=D_00324EB4; if(!x) return; _func_000688D0(x); D_00324EB4=0; }

void func_001040E0(int param_1, undefined4 param_2)
{
  extern undefined4 D_003268B0;
  int func_0011AF40(...);
  undefined4 *puVar1;
  
  if (*(byte *)(param_1 + 0x22) == D_003268B0) {
    func_0011AF40(param_1,param_2);
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(byte *)((int)puVar1 + 6) & 8) == 0) {
      func_001040E0(*puVar1,param_2);
    }
  }
  return;
}

void func_00104130(void)
{
 extern int D_00324EB8; extern int D_00324F2C; extern int D_00324F1C;
 int func_0011B990(...);int func_00139B10(...);int func_00110760(...);int x;
 x=D_00324EB8;if(x){func_0011B990(x);D_00324EB8=0;}
 x=D_00324F2C;if(x){func_00139B10(x);D_00324F2C=0;}
 x=D_00324F1C;if(x){func_00110760(x);D_00324F1C=0;}
}

void func_00104190(void)
{
  int func_00104130(...);
  extern undefined D_00324F20;
  int func_00115E40(...);
  extern undefined D_00324F00;
  int func_00105D10(...);
  extern undefined D_001D29C7;
  extern undefined4 D_00324F70;
  uint uVar1;
  
  func_00104130();
  uVar1 = 0;
  do {
    if (*(int *)(((undefined *)&D_00324F20) + uVar1) != 0) {
      func_00115E40(*(int *)(((undefined *)&D_00324F20) + uVar1));
      *(undefined4 *)(((undefined *)&D_00324F20) + uVar1) = 0;
    }
    if (*(int *)(((undefined *)&D_00324F00) + uVar1) != 0) {
      func_001040E0(*(undefined4 *)(*(int *)(((undefined *)&D_00324F00) + uVar1) + 0x2c),0);
      *(undefined4 *)(((undefined *)&D_00324F00) + uVar1) = 0;
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0xc);
  func_00105D10(((undefined *)&D_001D29C7));
  D_00324F70 = 0;
  return;
}

void func_00104200(int param_1)
{
  extern int D_00324F00[], D_00324F10[], D_00324F20[];
  extern char D_001D28F0, D_00324F30[];
  int func_0009C7A0(...);
  char func_00131A10(...);
  int func_00124F20(...);
  void func_001040E0(int, int);
  char buf[256];
  unsigned int i;
  for (i = 0; i < 3; i++) {
    if (D_00324F00[i] == 0) {
      D_00324F00[i] = param_1;
      char **r = (char **)func_0009C7A0(param_1, &D_001D28F0, 0);
      if (r != 0) {
        char *name = *r;
        strcpy(buf, "models/");
        strcat(buf, name);
        strcat(buf, "/");
        strcat(buf, name);
        strcat(buf, D_00324F30);
        strcat(buf, ".anm");
        if (func_00131A10(buf)) {
          D_00324F20[i] = func_00124F20(D_00324F10[i], buf, 1);
          func_001040E0(*(int *)(D_00324F00[i] + 0x2c), D_00324F10[i]);
          return;
        }
      }
    }
  }
}

