/* 27 functions from 0x00121DB0 to 0x00122D6E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)

struct V3_ { float x; int y, z; };

/* The eight corners of a box from its half extents: the static _func_00068D10 of
   text_00068AC0.cpp, which its caller here reaches with the same register arguments. */
static __declspec(noinline) void box_corners(float *src, float *dst)
{
  float x = src[0], y = src[1], z = src[2];
  dst[0] = -x; dst[1] = -y; dst[2] = -z;
  dst[3] = x; dst[4] = -y; dst[5] = -z;
  dst[6] = x; dst[7] = y; dst[8] = -z;
  dst[9] = -x; dst[10] = y; dst[11] = -z;
  dst[12] = -x; dst[13] = -y; dst[14] = z;
  dst[15] = x; dst[16] = -y; dst[17] = z;
  dst[18] = x; dst[19] = y; dst[20] = z;
  dst[21] = -x; dst[22] = y; dst[23] = z;
}

/* _func_00121AD0 (still listed in text_00120E20.cpp) was a static of this file: its callers
   here pass the matrix in edi, which the compiler only does for a static it can see. */
static __declspec(noinline) void add_hit_triangle(int a, int b, int c, unsigned int flag, int matrix)
{
  extern unsigned char D_0032F720, D_0032F730;
  extern unsigned int D_0032F714, D_0032F718, D_0032F710, D_0032F71C, D_0032F724;
  void _func_0012F730(...);
  if (D_0032F720) {
    if (D_0032F714 == D_0032F718) return;
    unsigned int triangle = D_0032F710 + D_0032F71C * D_0032F714;
    D_0032F714++;
    _func_0012F730(triangle, a, matrix);
    _func_0012F730(triangle + 0x10, b, matrix);
    _func_0012F730(triangle + 0x20, c, matrix);
    *(unsigned int *)(triangle + 0x3c) = flag;
    if (D_0032F714 != D_0032F724) return;
  }
  D_0032F730 = 1;
}

unsigned char func_00121DB0(short*out,float bias,int *v,float scale){extern float D_001E7D70,D_001E7D74,D_001E7D78,D_001DF668,D_001DF664;int func_001313C0(float);float x=*(float*)((char*)v+0x30),y=*(float*)((char*)v+0x34),z=*(float*)((char*)v+0x38);for(unsigned i=0;i<0x138;i+=12){float q=(z*(*(float*)((char*)&D_001E7D78+i))+y*(*(float*)((char*)&D_001E7D74+i))+x*(*(float*)((char*)&D_001E7D70+i))-bias)*scale;if(q>D_001DF668)return 0;if(q<D_001DF664)q=-32767.0f;*out++=(short)func_001313C0(q);}return 1;}

unsigned char func_00121E60(short*out,float*a,float*b,float scale){extern float D_001E7D70[],D_001E7D74[],D_001E7D78[],D_001DF668,D_001DF664;extern short func_001313C0(float);
 for(unsigned i=0;i<0x138;i+=12){
  float vx=*(float*)((char*)D_001E7D70+i);
  float vy=*(float*)((char*)D_001E7D74+i);
  float vz=*(float*)((char*)D_001E7D78+i);
  float x=vx*a[0]+vy*a[1]+vz*a[2];
  float y=vx*b[0];
  y=vy*b[1]+(y+vz*b[2]);
  float v;
  if(x<y) v=x; else v=y;
  v*=scale;
  if(v>D_001DF668) return 0;
  if(v<D_001DF664) v=-32767.0f;
  *out++=func_001313C0(v);
 }
 return 1;}

void func_00121F20(short *p,int list){extern int D_0032B710[],D_0032F750;unsigned int n,count,j,k;D_0032B710[0]=list;n=0;count=1;for(j=0;j<count;j++){short *d=(short*)D_0032B710[j];for(k=0;k<0x1a;k+=2){if(p[k]>d[k])break;if(p[k+1]>d[k+1]){k++;break;}}if(k==0x1a){if(*(char*)((char*)d+0x34))D_0032B710[n++]=(int)d;else{D_0032B710[count++]=*(int*)((char*)d+0x38);D_0032B710[count++]=*(int*)((char*)d+0x38)+0x40;}}}D_0032F750=n;}

unsigned char _func_00121FC0(int param_1, int param_2, int *param_3, V3_ *param_4, int param_5, int *param_6, int param_7)
{
    int _func_0012F810(...); extern unsigned int D_0032F750; char _func_00121E60(...); int _func_00121F20(...);
    extern int D_0032B710[]; int _func_0012B1F0(...); extern char D_0032F720, D_0032F730; char _func_00110A80(...); int _func_00121AD0(...);
    extern int D_0032F74C;
    unsigned char local_185;
    unsigned int local_178, local_170;
    int local_17c, iVar12, iVar13;
    unsigned int bVar8;
    unsigned short *puVar17, uVar9, uVar10, uVar11;
    char cVar15;
    struct { V3_ b; float pb_[1]; unsigned char m[16]; V3_ v; float pv_[1]; unsigned char a134[52]; unsigned short a100[128]; } L;
    unsigned char *pb;

    local_185 = 0;
    _func_0012F810(L.m, param_1, param_7);
    _func_0012F810(&L.b, param_2, param_7);
    D_0032F750 = 0;
    cVar15 = _func_00121E60(L.a134, L.m, &L.b, param_3[4]);
    if (cVar15 != 0) {
        _func_00121F20(L.a134, param_3[1]);
    }
    if (D_0032F750 != 0) {
        iVar12 = param_3[3];
        *param_4 = L.b;
        for (local_178 = 0; local_178 < D_0032F750; local_178++) {
            iVar13 = D_0032B710[local_178];
            pb = *(unsigned char **)(iVar13 + 0x38);
            bVar8 = pb[0];
            if (pb[1] != 0) {
                _func_0012B1F0(pb, L.a100);
                puVar17 = L.a100;
            } else {
                puVar17 = (unsigned short *)(pb + 2);
            }
            local_170 = 0;
            if (bVar8 != 0) {
                local_17c = 0;
                do {
                    uVar9 = *puVar17++;
                    uVar10 = *puVar17++;
                    uVar11 = *puVar17++;
                    unsigned short uVarF = *puVar17++;
                    if (D_0032F720 != 0) {
                        if (D_0032F730 != 0) return 1;
                        int a = iVar12 + uVar11 * 0xc;
                        int b = iVar12 + uVar10 * 0xc;
                        int c = iVar12 + uVar9 * 0xc;
                        if (_func_00110A80(L.m, &L.b, c, b, a, 0, 0)) {
                            _func_00121AD0(c, b, a, uVarF);
                            local_185 = 1;
                        }
                    } else {
                        L.v = *param_4;
                        int *a = (int *)(iVar12 + uVar11 * 0xc);
                        int *b = (int *)(iVar12 + uVar10 * 0xc);
                        int *c = (int *)(iVar12 + uVar9 * 0xc);
                        if (_func_00110A80(L.m, &L.v, c, b, a, param_4, param_5)) {
                            if (param_6) {
                                param_6[0] = c[0]; param_6[1] = c[1]; param_6[2] = c[2]; param_6[3] = 0x3f800000;
                                param_6[4] = b[0]; param_6[5] = b[1]; param_6[6] = b[2]; param_6[7] = 0x3f800000;
                                param_6[8] = a[0]; param_6[9] = a[1]; param_6[10] = a[2]; param_6[11] = 0x3f800000;
                                param_6[15] = uVarF;
                            }
                            if (*(int *)(iVar13 + 0x3c) != 0) D_0032F74C = *(int *)(iVar13 + 0x3c) + local_17c;
                            else D_0032F74C = 0;
                            local_185 = 1;
                        }
                    }
                    local_170++;
                    local_17c += 0x20;
                } while (local_170 < bVar8);
            }
        }
    }
    return local_185;
}

unsigned char _func_001222C0(int param_1, int param_2, int param_3, int param_4)
{
    struct Vec { float x, y, z; };
    struct Strip { unsigned char count, packed; unsigned short indices[1]; };
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    int _func_0012F4C0(...); extern unsigned int D_0032F750; char _func_00121DB0(...); int _func_00121F20(...);
    extern int D_0032B710[]; int _func_0012B1F0(...); extern char D_0032F730; char _func_00110E00(...);
    unsigned char hit = 0;
    Matrix matrix;
    short bounds[26];
    unsigned short unpacked[128];

    _func_0012F4C0(&matrix, param_1, param_4);
    D_0032F750 = 0;
    if (_func_00121DB0(bounds, param_3, &matrix, *(int *)(param_2 + 0x10))) {
        _func_00121F20(bounds, *(int *)(param_2 + 4));
    }
    if (D_0032F750 != 0) {
        Vec *verts = *(Vec **)(param_2 + 0xc);
        for (unsigned int i = 0; i < D_0032F750; i++) {
            Strip *strip = *(Strip **)(D_0032B710[i] + 0x38);
            unsigned short *indices;
            unsigned int count = strip->count;
            if (strip->packed) {
                _func_0012B1F0(strip, unpacked);
                indices = unpacked;
            } else {
                indices = strip->indices;
            }
            unsigned short *next = indices;
            for (unsigned int j = 0; j < count; j++) {
                if (D_0032F730 != 0) {
                    return 1;
                }
                unsigned short s0 = *next++;
                unsigned short s1 = *next++;
                unsigned short s2 = *next++;
                unsigned short flag = *next++;
                if (_func_00110E00(matrix.m[3], param_3, &verts[s0], &verts[s1], &verts[s2])) {
                    add_hit_triangle((int)&verts[s0], (int)&verts[s1], (int)&verts[s2], flag, param_4);
                    hit = 1;
                }
            }
        }
    }
    return hit;
}

static __declspec(noinline) void _func_00122470(char *dst, char *src)
{
  float func_0012EB70(void *, void *);
  void func_0012EE00(void *, void *, void *);
  *(int *)(dst + 0xc) = 0;
  *(int *)(dst + 0x1c) = 0;
  *(int *)(dst + 0x2c) = 0;
  *(int *)(dst + 0x30) = *(int *)(src + 0x30);
  *(int *)(dst + 0x34) = *(int *)(src + 0x34);
  *(int *)(dst + 0x38) = *(int *)(src + 0x38);
  *(int *)(dst + 0x3c) = *(int *)(src + 0x3c);
  func_0012EB70(dst + 0x20, src + 0x20);
  func_0012EE00(dst + 0x10, dst + 0x20, src);
  func_0012EB70(dst + 0x10, dst + 0x10);
  func_0012EE00(dst, dst + 0x10, dst + 0x20);
}

unsigned char _func_001224D0(int param_1, float *param_2, int param_3, int param_4)
{
    struct Vec { float x, y, z; };
    struct Strip { unsigned char count, packed; unsigned short indices[1]; };
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    int _func_0012F4C0(...); extern unsigned int D_0032F750; char _func_00121B50(...); int _func_00121F20(...);
    extern int D_0032B710[]; int _func_0012B1F0(...); extern char D_0032F730; char _func_001118C0(...);
    unsigned char hit = 0;
    Matrix matrix;
    Matrix a, b;
    float corners[24];
    short bounds[26];
    unsigned short unpacked[128];

    box_corners(param_2, corners);
    _func_00122470((char *)&b, (char *)param_4);
    _func_00122470((char *)&a, (char *)param_1);
    _func_0012F4C0(&matrix, &a, &b);
    D_0032F750 = 0;
    if (_func_00121B50(bounds, corners, &matrix, *(int *)(param_3 + 0x10))) {
        _func_00121F20(bounds, *(int *)(param_3 + 4));
    }
    if (D_0032F750 != 0) {
        Vec *verts = *(Vec **)(param_3 + 0xc);
        for (unsigned int i = 0; i < D_0032F750; i++) {
            Strip *strip = *(Strip **)(D_0032B710[i] + 0x38);
            unsigned short *indices;
            unsigned int count = strip->count;
            if (strip->packed) {
                _func_0012B1F0(strip, unpacked);
                indices = unpacked;
            } else {
                indices = strip->indices;
            }
            unsigned short *next = indices;
            for (unsigned int j = 0; j < count; j++) {
                if (D_0032F730 != 0) {
                    return 1;
                }
                unsigned short s0 = *next++;
                unsigned short s1 = *next++;
                unsigned short s2 = *next++;
                unsigned short flag = *next++;
                if (_func_001118C0(&matrix, param_2, corners, &verts[s0], &verts[s1], &verts[s2])) {
                    add_hit_triangle((int)&verts[s0], (int)&verts[s1], (int)&verts[s2], flag, param_4);
                    hit = 1;
                }
            }
        }
    }
    return hit;
}

void func_001226B0(char a0) {
    extern char D_0032F754;
    D_0032F754 = a0;
}

char func_001226C0(void) {
    extern char D_0032F754;
    return D_0032F754;
}

int _func_001226D0(const char *name)
{
  extern int D_0032F75C;
  int func_00116A90(int, int, int);
  int func_0011C3B0(...);
  int i;
  i = func_00116A90(0x60, 1, 1);
  func_0011C3B0(&D_0032F75C, i, i);
  strcpy((char *)(i + 0xc), name);
  *(int *)(i + 0x4c) = 0;
  return i;
}

void _func_00122710(int key) { extern unsigned int D_0032F900; extern int D_0032F770[],D_0032F774[]; extern void _func_0013EB10(int*,int*,unsigned); extern void _func_0011C3E0(int); extern void _func_00116FB0(int); unsigned i; for(i=0;i<D_0032F900;i++)if(D_0032F770[i]==key){_func_0013EB10(&D_0032F770[i],&D_0032F774[i],D_0032F900-i);i--;D_0032F900--;} _func_0011C3E0(key);_func_00116FB0(key);}

void _func_00122780(void* p) { extern unsigned int D_0032F904,D_0032F768,D_0032F900; extern int D_0032F76C[],D_0032F770[]; extern int _func_0013B380(unsigned); unsigned n; if(p&&D_0032F904&&D_0032F768<=0){n=_func_0013B380(D_0032F904);if(D_0032F900>0)*(int*)((char*)D_0032F76C[D_0032F900]+0x4c)+=n;D_0032F770[D_0032F900]=(int)p;D_0032F900++;*(int*)((char*)p+0x4c)-=n;}}

void func_001227E0(unsigned int param_1) {
extern unsigned int D_0032F904, D_0032F768, D_0032F900;
extern int *D_0032F770[], *D_0032F76C[];
int func_0013B380(unsigned int);
int eax;
if (!param_1 || !D_0032F904 || D_0032F768 > 0) return;
eax=func_0013B380(D_0032F904);
D_0032F900--;
*(int*)((char*)D_0032F770[D_0032F900]+0x4c) += eax;
if (D_0032F900 > 0) *(int*)((char*)D_0032F76C[D_0032F900]+0x4c) -= eax;
}

int *func_00122830(void)
{
    extern int D_0032F904, D_0032F768;
    extern unsigned int D_0032F900;
    extern int *D_0032F76C[];
    extern int *D_0032F75C;
    extern float D_001D27B8, D_001D29E0, D_001D27B0;
    int func_0013B380(...);
    int *p;
    int t;
    float sum, f;
    if (D_0032F904 == 0) return 0;
    t = func_0013B380(D_0032F904);
    if (++D_0032F768 == 1 && D_0032F900 > 0) {
        D_0032F76C[D_0032F900][0x4c / 4] += t;
    }
    sum = D_001D27B8;
    for (p = D_0032F75C; p != 0; p = (int *)*p) {
        int o = p[2];
        *(float *)(o + 0x50) = (float)*(unsigned int *)(o + 0x4c) * 0.00001f;
        *(unsigned int *)(o + 0x4c) = (*(unsigned int *)(o + 0x4c) * 3) >> 2;
        sum += *(float *)(o + 0x50);
    }
    for (p = D_0032F75C; p != 0; p = (int *)*p) {
        int o = p[2];
        f = 1.0f / sum * *(float *)(o + 0x50);
        *(float *)(o + 0x54) = f;
        *(float *)(o + 0x5c) = (*(float *)(o + 0x5c) * 9.0f + f) * D_001D29E0;
        if (f > *(float *)(o + 0x58)) *(float *)(o + 0x58) = f;
    }
    if (D_0032F904 != 0) {
        t = func_0013B380(D_0032F904);
        if (--D_0032F768 == 0 && D_0032F900 > 0) {
            D_0032F76C[D_0032F900][0x4c / 4] -= t;
        }
    }
    return D_0032F75C;
}

extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
void func_00122940(void)
{
  extern int D_0032F904, D_0032F900, D_0032F768, D_0032F75C, D_0032F760, D_0032F758;
  extern char D_001DF66C[];
  int func_0013B320(int);
  int func_00116A90(int, int, int);
  int func_0011C3B0(...);
  void func_00122780(int);
  int i;
  D_0032F904 = func_0013B320(0x47c35000);
  D_0032F900 = 0;
  D_0032F768 = 0;
  D_0032F75C = 0;
  D_0032F760 = 0;
  i = func_00116A90(0x60, 1, 1);
  func_0011C3B0(&D_0032F75C, i, i);
  strcpy((char *)(i + 0xc), D_001DF66C);
  *(int *)(i + 0x4c) = 0;
  D_0032F758 = i;
  func_00122780(i);
}
void func_001229B0(int a)
{
  extern int D_0032F908;
  extern unsigned int D_003291CC, D_003291D0;
  int func_0010F750(int, int, int);
  char *p = (char *)func_0010F750(a, D_0032F908, 0x110);
  *(float *)(p + 0xe4) = 1.2f;
  *(float *)(p + 0xe8) = (float)D_003291CC * 1.2f / (float)D_003291D0;
  *(float *)(p + 0xec) = 10.0f;
  *(float *)(p + 0xf0) = 1000000.0f;
  *(int *)(p + 0xfc) = 0;
  *(int *)(p + 0xf4) = 0;
  *(int *)(p + 0x100) = 0;
  *(int *)(p + 0xf8) = 0;
  *(int *)(p + 0x108) = 0;
  *(int *)(p + 0x10c) = 0;
}

void func_00122A50(int p,float x,int y){*(float*)(p+0xe4)=x;*(int*)(p+0xe8)=y;}
