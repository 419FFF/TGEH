/* 4 functions from 0x00015F30 to 0x00016B6B, found by Ghidra. */
#include "common.h"

struct Mover {
  float *anim0;
  float *anim1;
  float *speedA;
  float *speedB;
  int *unk10;
  char unk14[8];
  float radius;
  int state;
  char *unk24;
  int unk28;
  unsigned int *list;
  float dir[3];
  char *path;
  char unk40[0x64];
  float unkA4;
  float speed;
  float pos[3];
  float dist;
  float saved[3];
  char unkC8[0x90];
  float timer;
};

#pragma optimize("y", on)
void _func_00016940(int param_1) { extern int D_00307D10; int _func_000487A0(int,int); int _func_00116FB0(int); int object=*(int *)(param_1+0x110); _func_000487A0(D_00307D10,*(int *)(object+0x3c)); _func_00116FB0(object); }

#pragma optimize("y", on)
void _func_00016970(int *param_1) { extern char D_001D2B20,D_001D2B18,D_001D2B10,D_001D2B08; int _func_00110300(int,const char *,int); int *self=param_1; int object=self[0]; self[10]=_func_00110300(*(int *)(object+0x2c),&D_001D2B20,0x18); self[11]=_func_00110300(*(int *)(object+0x2c),&D_001D2B18,0x18); self[12]=_func_00110300(*(int *)(object+0x2c),&D_001D2B10,0x18); self[13]=_func_00110300(*(int *)(object+0x2c),&D_001D2B08,0x18); }

void _func_000169D0(int param_1)
{
  extern char D_001D2B50, D_001D2B40, D_001D2B30, D_001D2B28;
  extern int D_002EB030, D_002EB038, D_002EB03C, D_002EB040, D_002EB068, D_00324AFC, D_00307DF8;
  extern char D_002EB054, D_002EB06C, D_002EB06D;
  extern float D_002EB034, D_00307DB4, D_001D2808;
  int _func_0006B5A0(int, char *);
  int _func_00110420(int, int);
  int _func_00110480(int, int, int);
  int _func_00110060(int, void *);
  int _func_00088A50(int, int, int);
  int *_func_0012F7A0(void *, void *);
  int _func_000F8F40(int, void *, int);
  int _func_0005C500(int *, int);
  int *_func_0009C7A0(int, char *, int);
  int _func_0012F610(int *, void *);
  int _func_001031C0(int, char *);
  int _func_00103990(int, int);
  int _func_001031A0(int, int);
  void _func_00016970(int *);
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m2[16];
  __declspec(align(16)) int v[4];
  int *pv;
  _func_0006B5A0(param_1, &D_001D2B50);
  D_002EB030 = param_1;
  _func_00110420(*(int *)(param_1 + 0x2c), **(int **)(*(int *)(param_1 + 0x2c) + 0x2c));
  _func_00110480(*(int *)(D_00324AFC + 0xe0), *(int *)(param_1 + 0x2c), 8);
  _func_00110060(*(int *)(param_1 + 0x2c), m1);
  *(unsigned short *)(param_1 + 0x10) |= 0x80;
  _func_00088A50(*(int *)(param_1 + 0x2c), 0x3f800000, 1);
  v[0] = *(int *)(param_1 + 0xe8);
  v[1] = *(int *)(param_1 + 0xec);
  v[2] = *(int *)(param_1 + 0xf0);
  pv = _func_0012F7A0(v, m1);
  _func_0005C500(&D_002EB038, _func_000F8F40(*(int *)(param_1 + 0x2c), v, 0x43480000));
  D_002EB038 = 0;
  D_002EB054 = 1;
  if (D_002EB06C) {
    D_002EB03C = *_func_0009C7A0(D_00307DF8, &D_001D2B40, 0);
    D_002EB040 = *_func_0009C7A0(D_00307DF8, &D_001D2B30, 0);
    _func_00110060(*(int *)(D_00307DF8 + 0x2c), m2);
    _func_0012F610(&D_002EB038, m2);
  } else {
    D_002EB03C = 0x41a00000;
    D_002EB040 = 0;
  }
  D_002EB034 = D_00307DB4 + D_001D2808;
  D_002EB068 = _func_001031C0(param_1, &D_001D2B28);
  _func_00103990(D_002EB068, 1);
  _func_001031A0(D_002EB068, 0);
  D_002EB06D = 0;
  _func_00016970(&D_002EB030);
}

