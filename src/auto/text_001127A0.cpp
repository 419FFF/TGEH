/* 7 functions from 0x001127A0 to 0x00113772, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

bool func_001127A0(float* inverse, float* extents, float* pose)
{
    extern float D_00326150, D_001D29F4;
    extern float D_001E7CB0[3][3];
    extern float D_00326138, D_0032613C, D_00326140, D_00326144;
    extern float D_001E7CB4[3][3], D_001E7CB8[3][3];
    void __fastcall func_00068D10(float*, float*);
    void func_0012F7A0(void*, const void*);
    void func_0012F890(void*, const void*);
    void func_0012F5B0(void*, const void*, const void*);
    void func_0012F6D0(void*, const void*);
    float func_0012EA60(void*);
    float func_0012E8C0(const void*, const void*);
    bool func_00110940(float, float, float, float);
    void func_0012EE00(void*, const void*, const void*);
    void func_0012ED20(void*, const void*, float);
    int tmp[4];
    float axes[3][3], swept[8][3], fixed[8][3];
    *(int*)&D_00326150 = 0x49742400;
    func_00068D10(extents, fixed[0]);
    func_00068D10(pose + 16, swept[0]);
    for (int i = 0; i != 8; ++i) {
        int* v = (int*)swept[i];
        tmp[0] = v[0];
        tmp[1] = v[1];
        tmp[2] = v[2];
        *(float*)&tmp[3] = 1.0f;
        func_0012F7A0(tmp, pose);
        func_0012F890(tmp, inverse);
        v[0] = tmp[0];
        v[1] = tmp[1];
        v[2] = tmp[2];
    }
    for (int i = 0; i != 3; ++i) {
        func_0012F5B0(axes[i], D_001E7CB0[i], pose);
        func_0012F6D0(axes[i], inverse);
        func_0012EA60(axes[i]);
    }
    for (int i = 0; i != 3; ++i) {
        float* axis = D_001E7CB0[i];
        float fixedMin;
        float fixedMax = fixedMin = func_0012E8C0(fixed[0], axis);
        float (*vertex)[3] = fixed + 1;
        int remaining = 7;
        do {
            double distance = func_0012E8C0(*vertex, axis);
            if (distance > fixedMax) fixedMax = (float)distance;
            else if (distance < fixedMin) fixedMin = (float)distance;
            ++vertex;
        } while (--remaining);

        float sweptMin;
        float sweptMax = sweptMin = func_0012E8C0(swept[0], axis);
        vertex = swept + 1;
        remaining = 7;
        do {
            double distance = func_0012E8C0(*vertex, axis);
            if (distance > sweptMax) sweptMax = (float)distance;
            else if (distance < sweptMin) sweptMin = (float)distance;
            ++vertex;
        } while (--remaining);
        *(int*)&D_00326138 = ((int*)axis)[0];
        *(int*)&D_0032613C = *(int*)D_001E7CB4[i];
        *(int*)&D_00326140 = *(int*)D_001E7CB8[i];
        if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        axis = axes[i];
        {

        fixedMax = fixedMin = func_0012E8C0(fixed[0], axis);
        float (*vertex)[3] = fixed + 1;
        int remaining = 7;
        do {
            double distance = func_0012E8C0(*vertex, axis);
            if (distance > fixedMax) fixedMax = (float)distance;
            else if (distance < fixedMin) fixedMin = (float)distance;
            ++vertex;
        } while (--remaining);


        sweptMax = sweptMin = func_0012E8C0(swept[0], axis);
        vertex = swept + 1;
        remaining = 7;
        do {
            double distance = func_0012E8C0(*vertex, axis);
            if (distance > sweptMax) sweptMax = (float)distance;
            else if (distance < sweptMin) sweptMin = (float)distance;
            ++vertex;
        } while (--remaining);
        }
        *(int*)&D_00326138 = ((int*)axis)[0];
        D_0032613C = axes[i][1];
        D_00326140 = axes[i][2];
        if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        for (int j = 0; j != 3; ++j) {
            func_0012EE00(&D_00326138, D_001E7CB0[i], axes[j]);
            func_0012EA60(&D_00326138);

            fixedMax = fixedMin = func_0012E8C0(fixed[0], &D_00326138);
            float (*vertex)[3] = fixed + 1;
            int remaining = 7;
            do {
                double distance = func_0012E8C0(*vertex, &D_00326138);
                if (distance > fixedMax) fixedMax = (float)distance;
                else if (distance < fixedMin) fixedMin = (float)distance;
                ++vertex;
            } while (--remaining);


            sweptMax = sweptMin = func_0012E8C0(swept[0], &D_00326138);
            vertex = swept + 1;
            remaining = 7;
            do {
                double distance = func_0012E8C0(*vertex, &D_00326138);
                if (distance > sweptMax) sweptMax = (float)distance;
                else if (distance < sweptMin) sweptMin = (float)distance;
                ++vertex;
            } while (--remaining);
            if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax)) return false;
        }
    }
    func_0012ED20(pose + 20, &D_00326144, D_00326150 + D_001D29F4);
    return true;
}

undefined2 func_00112BF0(float *param_1, float *param_2, float *param_3, float *param_4)
{
  int vec3_sub(...);
  extern undefined4 D_001D27B0;
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float afStack_18 [6];
  
  pfVar6 = param_1;
  fVar1 = -*param_3;
  if (((((fVar1 < *param_1) && (*param_1 < *param_3)) && (-param_3[1] < param_1[1])) &&
      ((param_1[1] < param_3[1] && (-param_3[2] < param_1[2])))) && (param_1[2] < param_3[2])) {
    if (param_4 != (float *)0x0) {
      *param_4 = *param_1;
      param_4[1] = param_1[1];
      param_4[2] = param_1[2];
    }
    return 1;
  }
  if ((fVar1 <= *param_1) || (fVar1 <= *param_2)) {
    if ((param_1[1] < -param_3[1]) && (param_2[1] < -param_3[1])) {
      return 0;
    }
    if (((((-param_3[2] <= param_1[2]) || (-param_3[2] <= param_2[2])) &&
         ((*param_1 <= *param_3 || (*param_2 <= *param_3)))) &&
        ((param_1[1] <= param_3[1] || (param_2[1] <= param_3[1])))) &&
       ((param_1[2] <= param_3[2] || (param_2[2] <= param_3[2])))) {
      vec3_sub(afStack_18 + 3,param_2,param_1);
      fVar1 = 1.0;
      iVar2 = -(int)param_1;
      iVar7 = (int)afStack_18 + (0xc - (int)param_1);
      iVar8 = 8 - (int)param_1;
      iVar11 = 4 - (int)param_1;
      iVar13 = (int)param_3 - (int)param_1;
      iVar9 = (int)param_4 - (int)param_1;
      param_1 = (float *)0x2;
      pfVar10 = pfVar6;
      do {
        fVar3 = -*(float *)(iVar13 + (int)pfVar10);
        if (fVar3 <= *pfVar10) {
          if ((*(float *)(iVar13 + (int)pfVar10) < *pfVar10) &&
             (fVar3 = (*(float *)(iVar13 + (int)pfVar10) - *pfVar10) /
                      *(float *)(iVar7 + (int)pfVar10), fVar3 < fVar1)) {
            iVar14 = iVar11;
            if (2 < (int)param_1 + -1) {
              iVar14 = iVar2 + -8;
            }
            iVar14 = iVar14 + (int)pfVar10;
            iVar12 = iVar8;
            if (2 < (int)param_1) {
              iVar12 = iVar2 + -4;
            }
            iVar12 = iVar12 + (int)pfVar10;
            fVar5 = fVar3 * *(float *)((int)afStack_18 + iVar14 + 0xc) +
                    *(float *)(iVar14 + (int)pfVar6);
            *(float *)((int)afStack_18 + iVar14) = fVar5;
            if ((-*(float *)(iVar14 + (int)param_3) <= fVar5) &&
               (fVar5 < *(float *)(iVar14 + (int)param_3) !=
                (fVar5 == *(float *)(iVar14 + (int)param_3)))) {
              fVar5 = fVar3 * *(float *)((int)afStack_18 + iVar12 + 0xc) +
                      *(float *)(iVar12 + (int)pfVar6);
              *(float *)((int)afStack_18 + iVar12) = fVar5;
              if ((-*(float *)(iVar12 + (int)param_3) <= fVar5) &&
                 (fVar5 < *(float *)(iVar12 + (int)param_3) !=
                  (fVar5 == *(float *)(iVar12 + (int)param_3)))) {
                if (param_4 == (float *)0x0) {
                  return 1;
                }
                *(undefined4 *)((int)pfVar10 + iVar9) = *(undefined4 *)(iVar13 + (int)pfVar10);
                *(undefined4 *)(iVar14 + (int)param_4) = *(undefined4 *)((int)afStack_18 + iVar14);
                *(undefined4 *)(iVar12 + (int)param_4) = *(undefined4 *)((int)afStack_18 + iVar12);
                fVar1 = fVar3;
              }
            }
          }
        }
        else {
          fVar5 = (fVar3 - *pfVar10) / *(float *)(iVar7 + (int)pfVar10);
          if (fVar5 < fVar1) {
            iVar14 = iVar11;
            if (2 < (int)param_1 + -1) {
              iVar14 = iVar2 + -8;
            }
            iVar14 = iVar14 + (int)pfVar10;
            iVar12 = iVar8;
            if (2 < (int)param_1) {
              iVar12 = iVar2 + -4;
            }
            iVar12 = iVar12 + (int)pfVar10;
            fVar4 = fVar5 * *(float *)((int)afStack_18 + iVar14 + 0xc) +
                    *(float *)(iVar14 + (int)pfVar6);
            *(float *)((int)afStack_18 + iVar14) = fVar4;
            if ((-*(float *)(iVar14 + (int)param_3) <= fVar4) &&
               (fVar4 < *(float *)(iVar14 + (int)param_3) !=
                (fVar4 == *(float *)(iVar14 + (int)param_3)))) {
              fVar4 = fVar5 * *(float *)((int)afStack_18 + iVar12 + 0xc) +
                      *(float *)(iVar12 + (int)pfVar6);
              *(float *)((int)afStack_18 + iVar12) = fVar4;
              if ((-*(float *)(iVar12 + (int)param_3) <= fVar4) &&
                 (fVar4 < *(float *)(iVar12 + (int)param_3) !=
                  (fVar4 == *(float *)(iVar12 + (int)param_3)))) {
                if (param_4 == (float *)0x0) {
                  return 1;
                }
                *(float *)(iVar9 + (int)pfVar10) = fVar3;
                *(undefined4 *)(iVar14 + (int)param_4) = *(undefined4 *)((int)afStack_18 + iVar14);
                *(undefined4 *)(iVar12 + (int)param_4) = *(undefined4 *)((int)afStack_18 + iVar12);
                fVar1 = fVar5;
              }
            }
          }
        }
        iVar14 = (int)param_1 + -1;
        pfVar10 = pfVar10 + 1;
        param_1 = (float *)((int)param_1 + 1);
      } while (iVar14 < 3);
      if (fVar1 < D_001D27B0) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}

void _func_00112FA0(unsigned int *p, float x)
{
 extern float _D_001D27B8;
 extern unsigned int _D_0032F734,_D_0032F738,_D_0032F73C,_D_0032F72C;
 extern float _D_0032F740;
 float _func_00131250(float);
 if ((double)_D_001D27B8 != (double)x) {
  _D_0032F734=p[0]; _D_0032F738=p[1]; _D_0032F73C=p[2];
  _D_0032F740=_func_00131250(x); _D_0032F72C |= 2;
 } else _D_0032F72C &= 0xfffffffd;
}

unsigned char _func_00113000(float *mat, float *p2, int obj)
{
  extern float D_00326150, D_00326138, D_0032613C, D_00326140, D_001D29F4, D_001D2D4C;
  extern char D_00326144;
  void __fastcall _func_00068D10(float *out, float *in);
  float _func_0012EA60(float *);
  float _func_0012E8C0(float *, float *);
  void _func_0012E6D0(float *, float *, float *);
  void _func_0012ED20(float *, float *, float);
  void _func_0012EE00(float *, float *, float *);
  void _func_0012F7A0(float *, float *);
  void _func_0012F890(float *, int);
  void _func_0012F610(float *, int);
  void _func_0012F6D0(float *, float *);
  unsigned char _func_00110940(float, float, float, float);
  int tri[18];
  float v[8][3];
  float e[9][3];
  float w[8][3];
  float a[3], b[3], t[3], u[3], pt[4];
  float zf = *(float *)(obj + 0x4c);
  float mn, mx;
  int i, j;

  tri[0] = 0; tri[2] = 0; tri[4] = 5; tri[5] = 5; tri[14] = 5;
  D_00326150 = 1000000.0f;
  tri[17] = 3; tri[1] = 1; tri[6] = 1; tri[8] = 3; tri[11] = 3;
  tri[3] = 4; tri[7] = 2; tri[9] = 7; tri[10] = 4; tri[12] = 2; tri[13] = 6; tri[15] = 6; tri[16] = 7;
  _func_00068D10(&v[0][0], p2);
  for (i = 0; i < 8; i++) {
    pt[0] = v[i][0]; pt[1] = v[i][1]; pt[2] = v[i][2]; pt[3] = 1.0f;
    _func_0012F7A0(pt, mat);
    _func_0012F890(pt, obj);
    v[i][0] = pt[0]; v[i][1] = pt[1]; v[i][2] = pt[2];
  }
  for (i = 0; i < 6; i++) {
    float *p0 = v[tri[i * 3 + 1]];
    float *p1 = v[tri[i * 3]];
    _func_0012E6D0(a, p1, p0);
    _func_0012E6D0(b, v[tri[i * 3 + 2]], p1);
    _func_0012EA60(a);
    _func_0012EA60(b);
    _func_0012EE00(&e[i * 3][0], a, b);
    _func_0012ED20(t, a, _func_0012E8C0(p0, a));
    _func_0012E6D0(&e[i * 3 + 1][0], p0, t);
    _func_0012ED20(u, b, _func_0012E8C0(p1, b));
    _func_0012E6D0(&e[i * 3 + 2][0], p1, u);
    _func_0012EA60(&e[i * 3][0]);
    _func_0012EA60(&e[i * 3 + 1][0]);
    _func_0012EA60(&e[i * 3 + 2][0]);
  }
  for (i = 0; i < 8; i++) {
    w[i][0] = v[i][0]; w[i][1] = v[i][1]; w[i][2] = v[i][2];
    _func_0012EA60(w[i]);
  }
  for (i = 0; i < 26; i++) {
    mn = mx = _func_0012E8C0(v[0], e[i]);
    for (j = 1; j < 8; j++) {
      float d = _func_0012E8C0(v[j], e[i]);
      if (d > mx) mx = d;
      else if (d < mn) mn = d;
    }
    D_00326138 = e[i][0]; D_0032613C = e[i][1]; D_00326140 = e[i][2];
    if (_func_00110940(-zf, zf, mn, mx))
      return 0;
  }
  _func_0012ED20((float *)(obj + 0x40), (float *)&D_00326144, (D_00326150 + D_001D29F4) * D_001D2D4C);
  _func_0012F610((float *)(obj + 0x40), obj);
  _func_0012F6D0((float *)(obj + 0x40), mat);
  return 1;
}

void _func_00113380(int *from, int radius, int *to, int param_4)
{
  void _func_0012F120(...);
  void _func_00011CB0(...);
  void _func_00113000(...);
  struct Sweep { int m[16]; int unk_40[3]; int radius; };
  __declspec(align(16)) int end[16];
  __declspec(align(16)) Sweep start;

  _func_0012F120(end);
  _func_00011CB0(&start, end);
  start.m[12] = from[0];
  start.m[13] = from[1];
  start.m[14] = from[2];
  start.radius = radius;
  end[12] = to[0];
  end[13] = to[1];
  end[14] = to[2];
  _func_00113000(end, param_4, &start);
}

int func_00113400(undefined4 param_1)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int iVar1;
  
  func_00117100();
  iVar1 = func_00116A90(0xc,1,1);
  func_00117130();
  *(undefined4 *)(iVar1 + 8) = param_1;
  return iVar1;
}

void func_00113430(int *p) {
int func_00116A90(...); int func_0011B4F0(...); int func_0012F2E0(...); int func_00116FB0(...);
int r=func_00116A90(0x4c,1,1); *(int*)p[2]=r; *(int*)(r+4)=p[0]; *(int*)(r+8)=func_00116A90(p[0]*0xf0,1,1);
unsigned i,j,k,n; int a,b;
i=a=0; if(i<*(unsigned*)(r+4)) { b=a; do {
char *src=(char*)(p[1]+a),*dst=(char*)(*(int*)(r+8)+b); char c; do {c=*src++; *dst++=c;}while(c);
*(int*)(*(int*)(r+8)+b+0x2c)=-1;
for(j=0;j<*(unsigned*)(r+4);++j) if(i!=j && !func_0011B4F0(p[1]+a+0x20,p[1]+j*0x110)){*(unsigned*)(*(int*)(r+8)+b+0x2c)=j;break;}
++i;a+=0x110;b+=0xf0;}while(i<*(unsigned*)(r+4));}
n=0; while(n<*(unsigned*)(r+4)) for(j=0;j<*(unsigned*)(r+4);++j){
for(k=0;k<n;++k)if(*(unsigned char*)(r+12+k)==j)break;
if(k<n)continue;
unsigned parent=*(unsigned*)(*(int*)(r+8)+j*0xf0+0x2c);
if(parent!=-1){for(k=0;k<n;++k)if(*(unsigned char*)(r+12+k)==parent)break;
if(k>=n){j=parent-1;continue;}}
*(unsigned char*)(r+12+n++)=(unsigned char)j;
}
for(i=0;i<*(unsigned*)(r+4);++i) {
unsigned idx=*(unsigned char*)(r+12+i); int base=p[1]; int off=idx*0xf0;
int parent=*(int*)(*(int*)(r+8)+off+0x2c);
int out=*(int*)(r+8)+off; int in=idx*0x110; int *dst=(int*)out, *src=(int*)(base+in+0x40);
dst[12]=src[0];
dst[13]=src[1];
dst[14]=src[2];
dst[15]=src[3];
dst[16]=src[4];
dst[17]=src[5];
dst[18]=src[6];
dst[19]=src[7];
dst[20]=src[8];
dst[21]=src[9];
dst[22]=src[10];
dst[23]=src[11];
dst[24]=src[12];
dst[25]=src[13];
dst[26]=src[14];
dst[27]=src[15];
dst=(int*)(*(int*)(r+8)+off+0x70);src=(int*)(p[1]+in+0x80);
dst[0]=src[0];
dst[1]=src[1];
dst[2]=src[2];
dst[3]=src[3];
dst[4]=src[4];
dst[5]=src[5];
dst[6]=src[6];
dst[7]=src[7];
dst[8]=src[8];
dst[9]=src[9];
dst[10]=src[10];
dst[11]=src[11];
dst[12]=src[12];
dst[13]=src[13];
dst[14]=src[14];
dst[15]=src[15];
dst=(int*)(*(int*)(r+8)+off+0xb0);src=(int*)(p[1]+in+0x40);
dst[0]=src[0];
dst[1]=src[1];
dst[2]=src[2];
dst[3]=src[3];
dst[4]=src[4];
dst[5]=src[5];
dst[6]=src[6];
dst[7]=src[7];
dst[8]=src[8];
dst[9]=src[9];
dst[10]=src[10];
dst[11]=src[11];
dst[12]=src[12];
dst[13]=src[13];
dst[14]=src[14];
dst[15]=src[15];
if(parent!=-1)func_0012F2E0(*(int*)(r+8)+off+0xb0,*(int*)(r+8)+parent*0xf0+0x70);
}func_00116FB0(p[1]);func_00116FB0(p);
}
