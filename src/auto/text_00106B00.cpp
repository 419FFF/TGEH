/* 9 functions from 0x00106B00 to 0x00107718, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

/* little-endian load of a 32-bit value in place */
__declspec(align(16)) struct TexRec {
  int name[0x40];
  int m[16];
  int height;
  int width;
  int scale;
  int unk_14c;
  int unk_150;
  int numLinks;
  int pad[2];
};

struct TexHdr {
  int name[0x40];
  unsigned int count;
};

struct Tex {
  char name[0x68];
  int width;
  int height;
  int unk_70;
  float scale;
  int unk_78[2];
  int m[16];
  unsigned short *data16;
  unsigned char *data8;
  int unk_c8[5];
  float unk_dc;
  float unk_e0;
  float unk_e4;
  float unk_e8;
  float unk_ec;
  float unk_f0;
  int numLinks;
  int *links;
  int unk_fc;
};

static __forceinline void TexSetup(Tex *p, TexRec *r)
{
  float w, h, inv;
  p->height = r->height;
  p->width = r->width;
  *(int *)&p->scale = r->scale;
  p->m[0] = r->m[0];
  p->m[1] = r->m[1];
  p->m[2] = r->m[2];
  p->m[3] = r->m[3];
  p->m[4] = r->m[4];
  p->m[5] = r->m[5];
  p->m[6] = r->m[6];
  p->m[7] = r->m[7];
  p->m[8] = r->m[8];
  p->m[9] = r->m[9];
  p->m[10] = r->m[10];
  p->m[11] = r->m[11];
  p->m[12] = r->m[12];
  p->m[13] = r->m[13];
  p->m[14] = r->m[14];
  p->m[15] = r->m[15];
  p->unk_dc = p->scale;
  w = (float)p->width;
  p->unk_e0 = (w + 1.0f) * p->unk_dc * 0.5f + *(float *)&p->m[12];
  h = (float)p->height;
  p->unk_e4 = (h + 1.0f) * p->unk_dc * 0.5f + *(float *)&p->m[14];
  inv = 1.0f / p->scale;
  p->unk_e8 = inv;
  p->unk_ec = (w - 0.5f) * 0.5f - inv * *(float *)&p->m[12];
  p->unk_f0 = (h - 0.5f) * 0.5f - inv * *(float *)&p->m[14];
  strcpy(p->name, (char *)r->name);
}

#define SW32(x) ((x) = (((((((unsigned char *)&(x))[3] << 8) | ((unsigned char *)&(x))[2]) << 8) | ((unsigned char *)&(x))[1]) << 8) | ((unsigned char *)&(x))[0])

void _func_00106B00(char *s)
{
  int _func_00131C80(char *, int);
  void _func_00131D60(int, void *, int);
  void _func_00131D10(int);
  void *_func_00116A90(int, int, int);
  void _func_0006F6C0(char *);
  extern unsigned int D_0032511C;
  extern void **D_00325120;
  extern int D_0032513C;
  __declspec(align(16)) struct TexRec {
    int name[0x40];
    int m[16];
    int height;
    int width;
    int scale;
    int unk_14c;
    int unk_150;
    int numLinks;
    int pad[2];
  };
  struct TexHdr {
    int name[0x40];
    unsigned int count;
  };
  struct Tex {
    char name[0x68];
    int width;
    int height;
    int unk_70;
    float scale;
    int unk_78[2];
    int m[16];
    unsigned short *data16;
    unsigned char *data8;
    int unk_c8[5];
    float unk_dc;
    float unk_e0;
    float unk_e4;
    float unk_e8;
    float unk_ec;
    float unk_f0;
    int numLinks;
    int *links;
    int unk_fc;
  };
  int path[0x40];
  TexHdr hdr;
  TexRec rec;
  int file;
  unsigned int i;
  int j;
  Tex *p;
  float w, h, inv;

  strcpy((char *)path, s);
  strcat((char *)path, ".tpl");
  file = _func_00131C80((char *)path, 0);
  _func_00131D60(file, &hdr, 0x104);
  SW32(hdr.count);
  D_0032511C = hdr.count;
  D_00325120 = (void **)_func_00116A90(hdr.count * 4, 1, 1);
  for (i = 0; i != hdr.count; i++) {
    _func_00131D60(file, &rec, 0x160);
    SW32(rec.height);
    SW32(rec.width);
    SW32(rec.m[0]);
    SW32(rec.m[1]);
    SW32(rec.m[2]);
    SW32(rec.m[3]);
    SW32(rec.m[4]);
    SW32(rec.m[5]);
    SW32(rec.m[6]);
    SW32(rec.m[7]);
    SW32(rec.m[8]);
    SW32(rec.m[9]);
    SW32(rec.m[10]);
    SW32(rec.m[11]);
    SW32(rec.m[12]);
    SW32(rec.m[13]);
    SW32(rec.m[14]);
    SW32(rec.m[15]);
    SW32(rec.scale);
    SW32(rec.unk_14c);
    SW32(rec.unk_150);
    SW32(rec.numLinks);
    D_0032513C += rec.unk_150 * 2;
    p = (Tex *)_func_00116A90(0x100, 1, 1);
    D_00325120[i] = p;
    p->height = rec.height;
    p->width = rec.width;
    *(int *)&p->scale = rec.scale;
    { int *d = p->m; int *sr = rec.m; d[0] = sr[0]; d[1] = sr[1]; d[2] = sr[2]; d[3] = sr[3]; d[4] = sr[4]; d[5] = sr[5]; d[6] = sr[6]; d[7] = sr[7]; d[8] = sr[8]; d[9] = sr[9]; d[10] = sr[10]; d[11] = sr[11]; d[12] = sr[12]; d[13] = sr[13]; d[14] = sr[14]; d[15] = sr[15]; }
    p->unk_dc = p->scale;
    w = (float)p->width;
    p->unk_e0 = (w + 1.0f) * p->unk_dc * 0.5f + *(float *)&p->m[12];
    h = (float)p->height;
    p->unk_e4 = (h + 1.0f) * p->unk_dc * 0.5f + *(float *)&p->m[14];
    inv = 1.0f / p->scale;
    p->unk_e8 = inv;
    p->unk_ec = (w - 0.5f) * 0.5f - inv * *(float *)&p->m[12];
    p->unk_f0 = (h - 0.5f) * 0.5f - inv * *(float *)&p->m[14];
    strcpy(p->name, (char *)rec.name);
    p->data8 = (unsigned char *)_func_00116A90(p->height * p->width, 1, 1);
    _func_00131D60(file, p->data8, p->height * p->width);
    p->data16 = (unsigned short *)_func_00116A90(p->height * p->width * 2, 1, 1);
    _func_00131D60(file, p->data16, p->height * p->width * 2);
    for (j = 0; j < p->height * p->width; j++) {
      unsigned char *b = (unsigned char *)&p->data16[j];
      *(unsigned short *)b = (b[1] << 8) | b[0];
    }
    p->numLinks = rec.numLinks;
    if (rec.numLinks) {
      p->links = (int *)_func_00116A90(rec.numLinks * 4, 1, 1);
      _func_00131D60(file, p->links, rec.numLinks * 4);
    } else {
      p->links = 0;
    }
  }
  _func_00131D10(file);
  for (i = 0; i != hdr.count; i++) {
    p = (Tex *)D_00325120[i];
    for (j = 0; j < p->numLinks; j++) {
      SW32(p->links[j]);
      p->links[j] = (int)D_00325120[p->links[j]];
    }
  }
  _func_0006F6C0(s);
}

void func_001073A0(void) {
    extern int D_003251FC;
    extern int D_003251D0;
    D_003251FC = 0;
    D_003251D0 = 0;
}

int _func_001073B0(void){extern int D_003251FC,D_003251D0;int _func_00116E50(...);D_003251D0=_func_00116E50(D_003251D0,(D_003251FC*3+3)*16,1,1);D_003251FC++;return D_003251D0+D_003251FC*0x30-0x30;}

void func_001073F0(char *param_1, undefined4 *param_2)
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *param_1 = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}

void _func_00107410(int p,int *q){int _func_0011B4F0(...);int _func_0013E9DB(...);extern char D_001D8750,D_001D8748,D_001D8734,D_001D8720;int n=_func_0013E9DB(*q)-1;if((unsigned int)*(unsigned int*)(p+0x20)<=(unsigned int)n)*(int*)(p+0x20)=n+1;int *out=(int*)(p+0x24+n*4);if(!_func_0011B4F0(q[1],&D_001D8750)){*out=0;return;}if(!_func_0011B4F0(q[1],&D_001D8748)){*out=1;return;}if(!_func_0011B4F0(q[1],&D_001D8734)){*out=2;return;}if(!_func_0011B4F0(q[1],&D_001D8720))*out=3;}

unsigned char _func_001074C0(int a, unsigned int b)
{
  int _func_001100A0(int, void *);
  void _func_0012E5F0(void *, unsigned int, int);
  void _func_0012E700(void *, unsigned int, void *);
  void _func_0012F810(void *, void *, int);
  double _func_0012E9D0(void *);
  double _func_00131210(float);
  float x[4];
  float w[4];
  float v[4];
  float r;
  int s = *(int *)(b + 0x14);
  if (*(char *)(s + 0x60) == 0) return 0;
  _func_001100A0(*(int *)(*(int *)(b + 0xc) + 0x2c), &b);
  _func_0012E5F0(w, b + 0x30, s + 0x48);
  w[3] = 1.0f;
  _func_001100A0(*(int *)(a + 0x2c), &b);
  _func_0012E700(x, b + 0x30, w);
  _func_0012F810(v, x, s);
  switch (*(int *)(s + 0x44)) {
  case 1:
    if (_func_00131210(v[0]) < *(float *)(s + 0x54) && _func_00131210(v[2]) < *(float *)(s + 0x5c)) return 1;
    return 0;
  case 2:
    r = *(float *)(s + 0x54);
    if (_func_0012E9D0(v) < (double)r * r) return 1;
    return 0;
  case 3:
    if (_func_00131210(v[0]) < *(float *)(s + 0x54) && _func_00131210(v[1]) < *(float *)(s + 0x58) && _func_00131210(v[2]) < *(float *)(s + 0x5c)) return 1;
    return 0;
  case 4:
    if (v[0] * v[0] + v[2] * v[2] < (double)*(float *)(s + 0x54) * *(float *)(s + 0x54)) return 1;
    return 0;
  case 6:
    if (v[0] * v[0] + v[2] * v[2] < (double)*(float *)(s + 0x54) * *(float *)(s + 0x54) &&
        v[0] * v[0] + v[2] * v[2] >= (double)*(float *)(s + 0x5c) * *(float *)(s + 0x5c) &&
        _func_00131210(v[1]) < *(float *)(s + 0x58)) return 1;
    return 0;
  }
  return 0;
}

void func_00107690(void) {
    int func_00029B60(...);
    func_00029B60();
}

unsigned int _func_001076A0(int a,int value){extern int D_003251FC,D_003251D0;int _func_0011B4F0(...);unsigned int i=0;for(;i<(unsigned)D_003251FC;i++){if(!_func_0011B4F0(D_003251D0+i*0x30,a)){if(value)*(int*)(D_003251D0+i*0x30+0x2c)=value;return i;}}return 0;}

int _func_00107700(int a,int b){extern int D_003251D0;return *(int*)(D_003251D0+0x24+(b+a*12)*4);}

