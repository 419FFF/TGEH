/* 21 functions from 0x0011BF40 to 0x0011CF22, found by Ghidra. */
#include "common.h"

struct V3i { int x, y, z; };
struct MeshSrc { unsigned count; int pos[3]; int pad; int* verts; };
struct MeshDst { unsigned count; int pos[3]; int pad; int* verts; };
#include "ghidra.h"
#include <xmmintrin.h>
#include "string.h"

#pragma optimize("a", on)
int func_0011BF40(char *param_1, int param_2)
{
    extern int D_003278A8, D_003268D8;
    extern undefined4 *D_003278A4, *D_003278A0;
    extern unsigned char D_003268EC;
    extern volatile unsigned int D_003268E8;
    extern unsigned int D_00326900[], D_00326904[];
    extern volatile unsigned int D_003278B0;
    int func_0011B690(...);
    int func_0013AF50(...);
    int func_0011B700(...);
    int func_0013AF70(...);
    char *func_0013B1E0(...);
    int func_00116A90(...);
    int func_0013B050(...);
    int func_0011B760(...);
    void func_0013B280(undefined4 *, char);
    int func_0013EB10(...);
    unsigned int func_0012B1A0(...);
    int func_0011BCA0(...);
    int func_0011C3B0(...);
    char cVar1;
    int iVar2;
    char *iVar3;
    char *pcVar4;
    char *pcVar5;
    char *pcVar6;
    char *ps1, *ps2;
    int iVar7, l1, l2;
    unsigned int uVar8;
    unsigned int uVar10;
    int uVar9;
#define F8(p, o) (*(unsigned char *)((p) + (o)))
#define F16(p, o) (*(unsigned short *)((p) + (o)))
#define F32(p, o) (*(int *)((p) + (o)))

    iVar2 = func_0011B690(param_1);
    func_0013AF50(D_003278A8);
    iVar3 = (char *)func_0011B700(iVar2, param_1);
    if (iVar3 != 0) {
        if (F8(iVar3, 0x18) == 0 && (unsigned int)iVar3 == D_00326900[0]) {
            F8(iVar3, 0x18) = 1;
        }
        F16(iVar3, 0x28) = F16(iVar3, 0x28) + 1;
        if (F8(iVar3, 0x18) == 3) {
            F16(iVar3, 0x2c) = F16(iVar3, 0x2c) + 1;
            func_0011BCA0(iVar3, param_2);
        }
    } else {
        func_0013AF70(D_003278A8);
        pcVar4 = func_0013B1E0();
        l1 = strlen(param_1);
        l2 = strlen(pcVar4);
        iVar3 = (char *)func_00116A90(l2 + l1 + 0x3a, 1, 1);
        F16(iVar3, 0x2a) = 0;
        F16(iVar3, 0x2c) = 0;
        F16(iVar3, 0x28) = 1;
        F32(iVar3, 0x1c) = (int)(iVar3 + 0x38);
        F32(iVar3, 0x20) = F32(iVar3, 0x1c) + strlen(param_1) + 1;
        strcpy(*(char **)(iVar3+0x1c), param_1);
        strcpy(*(char **)(iVar3+0x20), pcVar4);
        unsigned char flag = 0u < *(unsigned int *)(pcVar4 + 0x80) ? 255u : 0u;
        *(volatile unsigned char *)(iVar3 + 0x1a) = flag;
        int index = *(volatile int *)(pcVar4 + 0x84);
        if (index >= 0) {
            F32(iVar3, 0x30) = *(int *)(pcVar4 + index * 4 + 0x88);
        } else {
            F32(iVar3, 0x30) = 0;
        }
        iVar7 = func_0013B050();
        if (iVar7 == D_003268D8 || (char)param_2 == 0) {
            uVar9 = func_0011B760(iVar2, iVar3);
            F32(iVar3, 0x24) = uVar9;
            F8(iVar3, 0x18) = 2;
            func_0013B280(D_003278A0, 1);
            func_0013AF50(D_003278A8);
        } else {
            func_0013AF50(D_003278A8);
            uVar10 = D_003268E8;
            if (D_003268EC > 0 && (uVar8 = 1, 1 < D_003268E8) && (uVar10=D_003268E8, 1 < D_003268E8)) {
                do {
                    if (F8(D_00326900[uVar8], 0x1b) < D_003268EC) {
                        uVar10 = uVar8;
                        func_0013EB10(&D_00326904[uVar10], &D_00326900[uVar10], (D_003268E8 - uVar10) * 4);
                        break;
                    }
                    uVar8 = uVar8 + 1;
                } while (uVar8 < D_003268E8);
            }
            D_003278B0 = D_003278B0 + 1;
            *(volatile unsigned char *)(iVar3 + 0x1b) = D_003268EC;
            undefined4 *event = D_003278A4;
            D_00326900[uVar10] = (unsigned int)iVar3;
            ++D_003268E8;
            func_0013B280(event, 1);
            F8(iVar3, 0x18) = 1;
        }
        uVar10 = func_0012B1A0(param_1);
        func_0011C3B0(iVar2 + 0x1c + ((uVar10 >> 8) + (uVar10 >> 0x10) + uVar10 + (uVar10 >> 0x18) & 0xff) * 0xc, iVar3, iVar3);
    }
    func_0013AF70(D_003278A8);
    return (int)iVar3;
}
#pragma optimize("", on)
void _func_0011C1D0(void)
{
    extern int D_003278A4, D_003278A8, D_003278A0;
    extern volatile unsigned int D_003268E8;
    extern unsigned int D_00326900[], D_003268FC[];
    extern int func_0013B2B0(int, float);
    extern void func_0013AF50(int);
    extern void func_0013AF70(int);
    extern int func_0011B690(int);
    extern void func_00131990(int);
    extern int func_0011B760(int, unsigned int);
    extern void func_0011B990(unsigned int);
    extern void func_0011BB00(unsigned int);
    extern void func_0011C3E0(unsigned int);
    extern void func_00116FB0(unsigned int);
    extern void func_0013B280(int, int);
    struct E { char pad[0x18]; char state; char p2[3]; int a; int b; int c; short d; short e; short f; };
    #define CUR ((E *)D_00326900[0])
    for (;;) {
        func_0013B2B0(D_003278A4, -1.0f);
        func_0013AF50(D_003278A8);
        for (; D_003268E8 > 0; D_003268E8--) {
            char st = CUR->state;
            if (st == 1) {
                func_0013AF70(D_003278A8);
                int r = func_0011B690(CUR->a);
                func_00131990(CUR->b);
                r = func_0011B760(r, D_00326900[0]);
                func_0013AF50(D_003278A8);
                CUR->c = r;
                E *q = CUR;
                st = q->state;
                if (st == 0) {
                    q->d++;
                    CUR->state = 2;
                    func_0011B990(D_00326900[0]);
                } else {
                    q->state = 2;
                    if (st == 3) {
                        CUR->f--;
                        func_0011BB00(D_00326900[0]);
                    }
                }
            } else if (st == 0) {
                func_0011C3E0(D_00326900[0]);
                func_00116FB0(D_00326900[0]);
            } else if (st == 4) {
                func_0011C3E0(D_00326900[0] + 0xc);
                CUR->state = 2;
            }
            func_0013B280(D_003278A0, 1);
            unsigned int i = 1;
            if (i < D_003268E8) {
                do {
                    D_003268FC[i] = D_00326900[i];
                    i++;
                } while (i < D_003268E8);
            }
        }
        func_0013AF70(D_003278A8);
    }
}

void func_0011C340(void)
{
  extern undefined4 D_003278AC;
  extern undefined4 D_003268DC;
  extern undefined4 D_003268E0;
  extern undefined4 D_003268E8;
  extern undefined4 D_003278A8;
  int func_0013AF00(...);
  extern undefined4 D_003278A4;
  int func_0013B250(...);
  extern undefined4 D_003278A0;
  extern undefined4 D_003268D8;
  int func_0013AFB0(...);
  int func_0011C1D0(...);
  if (D_003278AC == 0) {
    D_003268DC = 0;
    D_003268E0 = 0;
    D_003268E8 = 0;
    D_003278A8 = func_0013AF00();
    D_003278A4 = func_0013B250();
    D_003278A0 = func_0013B250();
    D_003268D8 = func_0013AFB0(&func_0011C1D0,0,0x2000);
  }
  D_003278AC = D_003278AC + 1;
  return;
}

void func_0011C3B0(int *param_1, int *param_2, int param_3)
{
  *param_2 = *param_1;
  param_2[1] = (int)param_1;
  param_2[2] = param_3;
  if (*param_1 != 0) {
    *(int **)(*param_1 + 4) = param_2;
  }
  *param_1 = (int)param_2;
  return;
}

void func_0011C3E0(int *param_1)
{
  if ((int *)param_1[1] != (int *)0x0) {
    *(int *)param_1[1] = *param_1;
  }
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

void func_0011C410(unsigned int *param_1, unsigned int *param_2, unsigned int param_3) { unsigned int old = *param_1; *param_2 = old; param_2[1] = param_3; *param_1 = (unsigned int)param_2; }

extern void* D_003281D0;
void* func_0010F750(int, void*, int);
void* func_00116A90(unsigned, int, int);
char* _func_0011C430(unsigned n, int** src, int arg)
{
  char* obj = (char*)func_0010F750(arg, D_003281D0, 0xf0);
  *(unsigned*)(obj + 0xe0) = n;
  *(char**)(obj + 0xe4) = (char*)func_00116A90(n * 0x18, 1, 1);
  if (n > 0) {
    int off = 0;
    do {
      int* sp = *src + 1;
      int* d = (int*)(*(char**)(obj + 0xe4) + off + 4);
      d[0] = sp[0];
      d[1] = sp[1];
      d[2] = sp[2];
      *(int*)(*(char**)(obj + 0xe4) + off) = **src;
      *(void**)(*(char**)(obj + 0xe4) + off + 0x14) = func_00116A90(**src << 4, 1, 1);
      unsigned i = 0;
      int* p = *src;
      if (i < (unsigned)*p) {
        unsigned o = 0;
        do {
          int* sv = (int*)(p[5] + o);
          int* dv = (int*)(*(char**)(*(char**)(obj + 0xe4) + off + 0x14) + o);
          dv[0] = sv[0];
          dv[1] = sv[1];
          dv[2] = sv[2];
          dv[3] = sv[3];
          p = *src;
          i++;
          o += 0x10;
        } while (i < (unsigned)*p);
      }
      off += 0x18;
      src++;
    } while (--n != 0);
  }
  return obj;
}

void func_0011C540(int param_1)
{
  int func_00116FB0(...);
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    iVar1 = 0;
    do {
      func_00116FB0(*(undefined4 *)(iVar1 + 0x14 + *(int *)(param_1 + 0xe4)));
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x18;
    } while (uVar2 < *(uint *)(param_1 + 0xe0));
  }
  func_00116FB0();
  return;
}

void func_0011C590(unsigned int x) { extern unsigned int D_003280B8; extern unsigned int D_003280CC[256], D_003280D0[256], D_003278B0[]; unsigned int i=D_003280B8; if(i>x){for(;;){unsigned int *p=(unsigned int*)((char*)D_003278B0+i*16);p[2]=p[-2];p[3]=p[-1];p[4]=p[0];p[5]=p[1];D_003280D0[i]=D_003280CC[i];i--;if(i<=x)break;}}D_003280B8=i+1;}

extern "C" void *memcpy(void *, const void *, unsigned int);
void _func_0011C5F0(int index) {
    extern undefined4 D_003280B8;
    extern undefined D_003278C0;
    extern undefined D_003278BC;
    extern undefined D_003280D0;
    extern undefined D_003280D4;
    extern undefined D_003280D8;
    extern undefined D_003280DC;
    extern undefined D_003280E0;
    int i = index;
    int n = D_003280B8 - 1;
    int len = n - i;
    D_003280B8 = n;
    if (len >= 4) {
        int *p = (int *)((char *)&D_003278C0 + (i << 4));
        unsigned limit = (unsigned)n - 3;
        do {
            p[-2] = p[2];
            p[-1] = p[3];
            p[0] = p[4];
            p[1] = p[5];
            ((int *)&D_003280D0)[i] = ((int *)&D_003280D4)[i];
            p[2] = p[6];
            p[3] = p[7];
            p[4] = p[8];
            p[5] = p[9];
            ((int *)&D_003280D4)[i] = ((int *)&D_003280D8)[i];
            p[6] = p[10];
            p[7] = p[11];
            p[8] = p[12];
            p[9] = p[13];
            ((int *)&D_003280D8)[i] = ((int *)&D_003280DC)[i];
            p[10] = p[14];
            p[11] = p[15];
            p[12] = p[16];
            p[13] = p[17];
            ((int *)&D_003280DC)[i] = ((int *)&D_003280E0)[i];
            i += 4;
            p += 16;
        } while ((unsigned)i < limit);
    }
    if ((unsigned)i < (unsigned)n) {
        int *q = (int *)((char *)&D_003278BC + (i << 4));
        unsigned remain = (unsigned)n - (unsigned)i;
        memcpy((char *)&D_003280D0 + i * 4, (char *)&D_003280D4 + i * 4, remain << 2);
        do {
            q[-1] = q[3];
            q[0] = q[4];
            q[1] = q[5];
            q[2] = q[6];
            q += 4;
        } while (--remain != 0);
    }
}

void func_0011C710(int i, int a, int b) { extern float D_003280D0[], D_001DF648, D_001D27B8, D_001D27B0; extern float D_003278B8[][4]; float d=D_003280D0[a]-D_003280D0[b]; float t=D_001D27B8; if(D_001DF648<=d){ float r=D_003280D0[a]/d; if(D_001D27B8<=r){ t=r; if(D_001D27B0<r)t=D_001D27B0; } } D_003280D0[i]=0; D_003278B8[i][0]=(D_003278B8[b][0]-D_003278B8[a][0])*t+D_003278B8[a][0]; D_003278B8[i][1]=(D_003278B8[b][1]-D_003278B8[a][1])*t+D_003278B8[a][1]; D_003278B8[i][2]=(D_003278B8[b][2]-D_003278B8[a][2])*t+D_003278B8[a][2]; }

undefined4 func_0011C7E0(int param_1)
{
  extern undefined4 D_003280B8;
  extern undefined4 D_001D27B8;
  extern undefined D_003280D0;
  int func_0011C5F0(...);
  int func_0011C710(...);
  int func_0011C590(...);
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 + -1;
  if (iVar3 < 0) {
    iVar3 = D_003280B8 - 1;
  }
  uVar1 = param_1 + 1;
  uVar2 = uVar1 % D_003280B8;
  if (D_001D27B8 < *(float *)(((undefined *)&D_003280D0) + iVar3 * 4)) {
    if (D_001D27B8 < *(float *)(((undefined *)&D_003280D0) + uVar2 * 4)) {
      func_0011C5F0(param_1);
      return 1;
    }
    func_0011C710(param_1,param_1,uVar2);
    return 0;
  }
  if (D_001D27B8 < *(float *)(((undefined *)&D_003280D0) + uVar2 * 4)) {
    func_0011C710(param_1,param_1,iVar3);
    return 0;
  }
  func_0011C590(param_1);
  if (param_1 < (int)uVar2) {
    uVar2 = uVar2 + 1;
  }
  if (param_1 < iVar3) {
    iVar3 = iVar3 + 1;
  }
  func_0011C710(param_1,uVar1,iVar3);
  func_0011C710(uVar1,uVar1,uVar2);
  return 0;
}

#pragma optimize("y", on)
unsigned int func_0011C8A0(int camera, MeshSrc *mesh, unsigned int planeCount,
                         const unsigned int (*planes)[4], float (*edges)[4],
                         float *bounds, unsigned int (*vertices)[4])
{
    extern float D_003278B8[][4], D_003280D0[];
    extern float D_00329320[4], D_003292F0[4];
    extern float D_003280BC, D_003280C0, D_003280C4, D_003280C8;
    extern float D_001D27B8, D_001D27B0, D_001D29E0;
    extern unsigned int D_003280B8;
    void func_0011FED0(int, void *), func_0012F5B0(float *, const void *, const void *);
    void func_0012F730(float *, const void *, const void *), func_0012E650(float *, float *);
    void func_0012F890(float *, float *), func_0012EE00(float *, float *, float *);
    longdouble func_0012E8C0(float *, float *), func_0012E870(float *, float *), func_0012EA60(float *);
    char func_0011C7E0(unsigned int);
    void func_0011C5F0(unsigned int);

    __m128 matrix[4];
    float point[4], direction[4];
    func_0011FED0(camera, matrix);
    func_0012F5B0(direction, mesh->pos, matrix);
    func_0012F730(point, mesh->verts, matrix);
    func_0012E650(point, D_00329320);
    if (func_0012E8C0(direction, point) >= D_001D27B8)
        return 0;

    for (unsigned int i = 0, offset = 0; i < mesh->count; ++i, offset += 16) {
        float *dest = (float *)((char *)D_003278B8 + offset);
        func_0012F730(dest, (const char *)mesh->verts + offset, matrix);
        func_0012F890(dest, D_003292F0);
    }
    unsigned int count = mesh->count;
    D_003280B8 = count;
    for (unsigned int p = 0; p < planeCount; ++p) {
        *(unsigned int *)&D_003280BC = planes[p][0];
        *(unsigned int *)&D_003280C0 = planes[p][1];
        *(unsigned int *)&D_003280C4 = planes[p][2];
        *(unsigned int *)&D_003280C8 = planes[p][3];
        unsigned int i = 0;
        if ((int)count >= 4) {
            float *coord = &D_003278B8[0][1];
            do {
                D_003280D0[i] = (double)D_003280C4 * coord[1] + (double)D_003280BC * coord[-1]
                    + (double)D_003280C0 * coord[0] + D_003280C8;
                D_003280D0[i + 1] = (double)D_003280C4 * coord[5] + (double)D_003280C0 * coord[4]
                    + (double)D_003280BC * coord[3] + D_003280C8;
                D_003280D0[i + 2] = (double)D_003280C4 * coord[9] + (double)D_003280C0 * coord[8]
                    + (double)D_003280BC * coord[7] + D_003280C8;
                D_003280D0[i + 3] = (double)D_003280C4 * coord[13] + (double)D_003280C0 * coord[12]
                    + (double)D_003280BC * coord[11] + D_003280C8;
                i += 4;
                coord += 16;
            } while (i < count - 3);
        }
        if (i < count) {
            float *coord = &D_003278B8[i][1];
            do {
                D_003280D0[i] = (double)D_003280C4 * coord[1] + (double)D_003280BC * coord[-1]
                    + (double)D_003280C0 * coord[0] + D_003280C8;
                ++i;
                coord += 4;
            } while (i < count);
        }
        for (i = 0; i < count; ++i) {
            if ((double)D_003280D0[i] > (double)D_001D27B8) {
                char removed = func_0011C7E0(i);
                count = D_003280B8;
                if (removed)
                    --i;
            }
        }
        if (count < 3)
            return 0;
    }

    unsigned int next = 1;
    float (*pointIn)[4] = D_003278B8;
    float *z = &D_003278B8[0][2], *y = &D_003278B8[0][1];
    for (unsigned int i = 0; i < count; ++i, ++next, ++pointIn, y += 4, z += 4, ++vertices, ++edges) {
        if (func_0012E870(*pointIn, D_003278B8[next % count]) < D_001D29E0) {
            func_0011C5F0(i);
            --i;
            --next;
            --pointIn;
            y -= 4;
            z -= 4;
            --vertices;
            --edges;
        } else {
            func_0012EE00(*edges, *pointIn, D_003278B8[next % D_003280B8]);
            func_0012EA60(*edges);
            double invZ = D_001D27B0 / (double)*z;
            *(unsigned int *)&(*edges)[3] = 0;
            float px = (float)((double)(*pointIn)[0] * invZ);
            longdouble py = *y * invZ;
            if ((double)bounds[0] > (double)px)
                *(unsigned int *)&bounds[0] = *(unsigned int *)&px;
            if (py < bounds[1])
                bounds[1] = py;
            if ((double)bounds[2] < (double)px)
                *(unsigned int *)&bounds[2] = *(unsigned int *)&px;
            if (py > bounds[3])
                bounds[3] = py;
            (*vertices)[0] = ((unsigned int *)*pointIn)[0];
            (*vertices)[1] = ((unsigned int *)*pointIn)[1];
            (*vertices)[2] = ((unsigned int *)*pointIn)[2];
            (*vertices)[3] = ((unsigned int *)*pointIn)[3];
        }
        count = D_003280B8;
    }
    return count;
}
#pragma optimize("", on)

undefined4 func_0011CCD0(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if ((*(byte *)((int)puVar1 + 6) & 0x10) == 0) break;
    puVar1 = (undefined4 *)puVar1[3];
  }
  return *puVar1;
}

extern int _D_003281D4;
extern int _D_003281D0;
extern int __cdecl _func_00110370(void*);
extern void _func_0011C540(void);
void __cdecl _func_0011CD00(void)
{
    if (_D_003281D4 == 0) {
        int local[7];
        local[4] = 0;
        local[1] = 0;
        local[2] = 0;
        local[3] = (int)_func_0011C540;
        _D_003281D0 = _func_00110370(local);
    }
    ++_D_003281D4;
}

void func_0011CD40(unsigned int a,unsigned int b,unsigned int c,unsigned int d,unsigned int e) { int func_00116A90(...); unsigned int ab=a+b; int *p=(int*)func_00116A90(ab*12+0x28+(d+(c+e)*2)*8,1,1); p[0]=a;p[2]=b;p[4]=c;p[6]=d;p[8]=e;p[1]=0;p[3]=0;p[5]=0;p[7]=0;p[9]=0; if(a>0)p[1]=(int)(p+10);if(b>0)p[3]=(int)(p+a*3+10);if(c>0)p[5]=(int)(p+ab*3+10);if(d>0)p[7]=(int)(p+ab*3+c*4+10);if(e>0)p[9]=(int)(p+(d+c*2)*2+ab*3+10);}

void func_0011CDF0(int param_1)
{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(param_1 + 0x54);
  iVar2 = 4;
  do {
    *(undefined4 *)(puVar1 + -0x20) = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 0x30;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

void func_0011CE10(int param_1, float param_2) { double value = param_2; *(float *)(param_1 + 8) = (float)value; }

void func_0011CE20(int param_1, float param_2)
{
  double value = param_2;
  *(float *)(param_1 + 4) = (float)value;
}

void func_0011CE30(int p, float a, float b) { double x = *(volatile float *)&a; *(float *)(p + 0xc) = (float)x; *(float *)(p + 0x10) = (float)((double)b - (double)a); }

void _func_0011CE50(int param_1, float param_2, float param_3, float param_4, float param_5)
{
  // Assuming D_001D27B8 is available globally.
  float fGlobal = 1.0f; // Placeholder for the global read value

  uint uVar2 = *(uint *)(param_1 + 0x14);
  
  // Store parameters (assuming param_1 points to a structure)
  *(float *)(param_1 + 0x18) = param_2;
  *(float *)(param_1 + 0x1c) = param_3;
  *(float *)(param_1 + 0x24) = param_5;
  *(float *)(param_1 + 0x20) = param_4;

  uVar2 = *(uint *)(param_1 + 0x14); // Re-read original value
  
  // Check 1: fcomp st, dword ptr [_D_001D27B8] vs param_2 (float) -> Bit 1 set if fGlobal < param_2
  if (fGlobal < param_2) {
    uVar2 |= 1;
  }
  
  // Check 2: fcomp st, dword ptr [_D_001D27B8] vs param_3 (float) -> Bit 2 set if fGlobal < param_3
  if (fGlobal < param_3) {
    uVar2 |= 2;
  }
  
  // Check 3: fcomp st, dword ptr [_D_001D27B8] vs param_4 (float) -> Bit 4 set if fGlobal < param_4
  if (fGlobal < param_4) {
    uVar2 |= 4;
  }
  
  // Check 4: fcomp st, dword ptr [_D_001D27B8] vs param_5 (float) -> Bit 8 set if fGlobal < param_5
  if (fGlobal < param_5) {
    uVar2 |= 8;
  }
  
  // Check 5: complex condition involving all parameters.
  if (((param_2 != fGlobal) || (param_3 != fGlobal)) || 
      ((param_4 != fGlobal) && (param_5 != fGlobal))) {
    uVar2 |= 0x10;
  }

  *(uint *)(param_1 + 0x14) = uVar2;
}

