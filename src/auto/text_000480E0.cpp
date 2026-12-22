/* 16 functions from 0x000480E0 to 0x00048BE7, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000480E0(int param_1, float param_2)
{
  int func_00110060(...);
  extern undefined4 D_001D27FC;
  int func_0012F7A0(...);
  int func_0012E590(...);
  int func_000F8F40(...);
  int func_00069540(...);
  int func_00069E60(...);
  int func_0012F610(...);
  int func_0012E650(...);
  int func_001105E0(...);
  char cVar1;
  undefined4 uVar2;
  undefined4 local_a58;
  float local_a54;
  undefined4 local_a50;
  undefined4 local_a4c;
  float local_a48;
  undefined4 local_a44;
  undefined4 local_a3c;
  undefined4 local_a38;
  undefined4 local_a34;
  undefined4 local_a30;
  undefined4 local_a2c;
  undefined4 local_a28;
  __declspec(align(16)) undefined1 local_a20 [64];
  undefined1 local_9d8 [72];
  undefined4 local_990;
  float local_98c;
  undefined4 local_988;
  undefined1 local_980 [2460];
  undefined4 local_14;
  
  func_00110060(*(undefined4 *)(param_1 + 0x2c),local_a20);
  local_a4c = *(undefined4 *)(param_1 + 0xe8);
  local_a48 = *(float *)(param_1 + 0xec) + *(float *)&D_001D27FC;
  local_a44 = *(undefined4 *)(param_1 + 0xf0);
  local_a30 = 0;
  local_a2c = 0xc3fa0000;
  local_a28 = 0;
  func_0012F7A0(&local_a4c,local_a20);
  func_0012E590(&local_a30,&local_a4c);
  local_14 = 0;
  uVar2 = func_000F8F40(**(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c));
  local_14 = func_00069540(&local_a4c,0x43fa0000,local_980,uVar2);
  cVar1 = func_00069E60(&local_a4c,&local_a30,local_980,local_9d8,0);
  if (cVar1 != '\0') {
    local_a58 = local_990;
    local_a3c = *(undefined4 *)(param_1 + 0xe8);
    local_a50 = local_988;
    local_a54 = local_98c;
    local_a34 = *(undefined4 *)(param_1 + 0xf0);
    local_a38 = 0;
    func_0012F610(&local_a58,local_a20);
    func_0012E650(&local_a58,&local_a3c);
    *(float *)(local_a20 + 0x34) = local_a54 + param_2;
    func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_a20,1);
  }
  return;
}

void func_00048240(undefined4 a, int b, int c, int d, float e) { int func_00106410(...); int func_00106340(...); int xy[2]; double z; char q; float local[3]; func_00106410(d,c,xy); if(xy[0]>=0&&xy[0]<*(int*)(d+0x68)&&xy[1]>=0&&xy[1]<*(int*)(d+0x6c)){q=func_00106340(d,xy,local);if(q){z=(double)local[1]+(double)e;*(float*)(b+0x34)=(float)z;*(float*)(c+4)=(float)z;}} }

int func_000482B0(unsigned int *p, void *ctx) {
  void vec3_sub(...); float func_0012E9D0(...);
  unsigned char local[12]; unsigned int best=0, i; float v, min;
  vec3_sub(local,ctx,p[1]); min=func_0012E9D0(local);
  for (i=1;i<p[0];++i) { vec3_sub(local,ctx,p[1]+i*16); v=func_0012E9D0(local); if(v<min){min=v;best=i;} }
  return best;
}

void func_00048350(int *param_1, float *param_2, float *param_3, int param_4, float param_5)
{
  int func_0011F270(...);
  float func_0012E940(...);
  extern float D_001D27B0;
  extern float D_001D27B8;
  extern float D_001D2D4C;
  int func_0012ED20(int, float*, float);
  extern float D_001E461C;
  extern float D_001D290C;
  float len;
  float lim;
  float v[4];
  float m[4];

  func_0011F270(param_1, *(int *)param_2, v, m);
  len = func_0012E940(m);
  if (param_4 != 0) {
    if (param_5 < D_001D27B8)
      func_0012ED20(param_4, m, D_001D2D4C / len);
    else
      func_0012ED20(param_4, m, D_001D27B0 / len);
  }
  param_3[0] = v[0];
  ((int *)param_3)[1] = ((int *)v)[1];
  ((int *)param_3)[2] = ((int *)v)[2];
  param_5 = D_001E461C / len * param_5 + *param_2;
  *param_2 = param_5;
  if ((char)param_1[2] != 0) {
    lim = (float)(unsigned int)*param_1;
    if (param_5 >= lim)
      *param_2 = param_5 - lim;
  }
}

void _func_00048430(unsigned int a,unsigned int b,unsigned int c,unsigned int d,float e,int n) { extern float D_001D27B8; void _func_00048350(unsigned int,unsigned int,unsigned int,unsigned int,float); float f; int cnt; cnt = (e > D_001D27B8) ? n : 1; f = e / cnt; while (cnt) { _func_00048350(a,b,c,d,f); --cnt; } }

void func_000484A0(undefined4 a, undefined4 b, undefined4 c, undefined4 d, float e, int n) {
  extern float D_001D27B8;
  void func_00048350(undefined4, undefined4, undefined4, undefined4, float);
  float step;
  if (!(e > D_001D27B8)) n = 1;
  step = -(e / (float)n);
  for (; n != 0; --n) func_00048350(a,b,c,d,step);
}

void func_00048510(int *p, float *q, float *out, int n, float v)
{
  extern float D_001D27B0, D_001E461C, D_001D27B8, D_001D290C;
  int func_0011F270(...);
  float func_0012E940(...);
  int func_0012ED20(int, float*, float);
  float dir[4];
  float len;
  float tmp[4];
  if (((char*)p)[5]) v = (float)-(longdouble)v;
  func_0011F270(*p, *(int*)q, tmp, dir);
  len = (float)(longdouble)func_0012E940(dir);
  if (n) func_0012ED20(n, dir, (float)((longdouble)D_001D27B0 / len));
  out[0] = (float)(longdouble)tmp[0]; ((int*)out)[1] = ((int*)tmp)[1]; ((int*)out)[2] = ((int*)tmp)[2];
  v = (float)((longdouble)D_001E461C / len * v + *q);
  *q = v;
  if (((char*)p)[4]) {
    int *s = (int*)*p;
    unsigned int k = (unsigned int)*s - 1;
    float m = k;
    if (v >= m) { *q = (float)(m + m - v); ((char*)p)[5] = 1; }
    if (*q <= D_001D27B8) { *q = (float)-(longdouble)*q; ((char*)p)[5] = 0; }
  } else {
    int *s = (int*)*p;
    if (((char*)s)[8]) {
      float m = *(unsigned int *)s;
      if (v >= m) *q = (float)(v - m);
    }
  }
}

void func_00048640(int *param_1, float *param_2, float *param_3, int param_4, float param_5, int param_6)
{
  volatile int new_var;
  extern float D_001D27B8;
  void func_00048510(int *p, float *q, float *out, int n, float v);
  int n;
  float step;
  n = (param_5 > D_001D27B8) ? (param_6) : (1);
  step = param_5 / ((float) n);
  for (param_6 = n; param_6 != 0; param_6--)
  {
    n = param_4;
    new_var = n;
    func_00048510(param_1, param_2, param_3, new_var, step);
  }

}

void func_000486B0(void) {
    int func_00116A90(...);
    func_00116A90(8, 1, 1);
}

void func_000486C0(int *param_1)
{
  int func_0013E469(...);
  extern undefined D_001D4E04;
  int func_00116FB0(...);
  int iVar1;
  undefined1 local_100 [256];
  
  iVar1 = 0;
  if (*param_1 != 0) {
    do {
      if (*(int *)(param_1[1] + 4 + iVar1 * 8) != 0) {
        func_0013E469(local_100,((undefined *)&D_001D4E04),
                       *(undefined4 *)(*(int *)(param_1[1] + iVar1 * 8) + 0xc));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != *param_1);
  }
  func_00116FB0(param_1[1]);
  func_00116FB0(param_1);
  return;
}

int func_00048720(int *p,undefined4 a,undefined4 b,undefined4 c){int func_00116A90(...);int func_00106010(...);int r;if(!p[1])p[1]=func_00116A90(0x640,1,1);*(int*)(p[1]+p[0]*8)=c;r=func_00116A90(0x614,1,1);func_00106010(r+4,a,a,c);*(int*)(r+8)=b;*(int*)(r+0x5cc)=-1;*(int*)(r+0x604)=2;*(int*)(p[1]+p[0]*8+4)=r;p[0]++;return r;}

void func_000487A0(int *p,int key){int func_00106060(...);int func_00116FB0(...);int i;for(i=0;i!=p[0];i++){if(*(int*)(p[1]+4+i*8)==key){func_00106060(*(int*)(p[1]+4+i*8)+4);func_00116FB0(*(int*)(p[1]+4+i*8));*(int*)(p[1]+4+i*8)=*(int*)(p[1]-4+p[0]*8);*(int*)(p[1]+i*8)=*(int*)(p[1]-8+p[0]*8);p[0]--;return;}}}

void func_00048820(int param_1, float *param_2)
{
    int func_00106410(...);
    int func_001062C0(...);
    int a[2];
    int total, best, y, x, i;
    float bestd;
    func_00106410(param_1, param_2, a);
    int w = *(int *)(param_1 + 0x68);
    total = w * a[1] + a[0];
    i = 0;
    bestd = 3.4028235e+38f;
    best = -1;
    y = 0;
    if (*(int *)(param_1 + 0x6c) != 0) do {
        x = 0;
        if (*(int *)(param_1 + 0x68) != 0) do {
            if ((*(unsigned char *)(i + *(int *)(param_1 + 0xc4)) & 3) == 3) {
                int in[2];
                float out[2];
                float dx, dz, d;
                in[0] = x;
                in[1] = y;
                func_001062C0(param_1, in, out);
                dz = out[1] - param_2[2];
                dx = out[0] - param_2[0];
                d = dx * dx + dz * dz;
                if (d < bestd) {
                    bestd = d;
                    best = i;
                }
            }
            i++;
            x++;
            w = *(int *)(param_1 + 0x68);
        } while (x != w);
        y++;
    } while (y != *(int *)(param_1 + 0x6c));
    if (best != total) {
        int in2[2];
        float out2[2];
        in2[1] = best / *(int *)(param_1 + 0x68);
        in2[0] = best % *(int *)(param_1 + 0x68);
        func_001062C0(param_1, in2, out2);
        param_2[0] = out2[0];
        param_2[2] = out2[1];
    }
}

void func_00048950(char *p, float *q, float v)
{
  float func_00047510(float, float);
  float func_00012070(int, int);
  int func_00130DD0(...);
  float func_0012EA60(...);
  int func_0012EE00(...);
  float r;
  float &s = *(float *)&q;
  float b;
  float l[6];
  r = func_00047510(q[0], q[2]);
  s = func_00047510(*(float *)(p + 0x20), *(float *)(p + 0x28));
  b = func_00012070(*(int *)&s, *(int *)&r);
  if (b > v) {
    s = (float)(s + v);
  } else if (b < -v) {
    s = (float)(s - v);
  } else {
    s = r;
  }
  l[0] = 0.0f;
  l[1] = 1.0f;
  l[2] = 0.0f;
  l[3] = 0.0f;
  l[4] = 0.0f;
  l[5] = 1.0f;
  func_00130DD0(p + 0x20, &l[3], &l[0], *(int *)&s);
  *(float *)(p + 0x24) = 0.0f;
  func_0012EA60(p + 0x20);
  float * up = (float *)(p + 0x10);
   func_0012EE00(p, (up[0] = 0.0f, up[1] = 1.0f, up[2] = 0.0f, up), p + 0x20);
  func_0012EA60(p);
}

float func_00048A60(float *p,undefined4 *q,float v){float func_00047510(int,int);float func_00012070(float,float);float a=func_00047510(q[0],q[2]);float d=func_00012070(*p,a);if(d>v){*p+=v;return v;}if(d<-v){*p-=v;return -v;}*p=a;return d;}

unsigned char func_00048AE0(char* a, float* b, float* c)
{
    extern float D_001D27B0, D_001D29E0, D_001D28E4, D_001D2868, D_001E461C;
    void func_00058B80(char*, float, float*);
    float func_00047510(float, float);
    float f[9];
    unsigned char r = 0;
    if (a[0x78] == 1) {
        float t;
        if (*(float*)(a + 0x7c) <= *(float*)(a + 0x40))
            t = *(float*)(a + 8) / *(float*)(a + 0x80);
        else
            t = D_001D27B0;
        if (t - D_001D29E0 > *(float*)(a + 0x88)) {
            *(float*)(a + 0x88) += 0.1f;
        } else {
            *(float*)(a + 0x88) = t;
            if (t < D_001D28E4)
                *(float*)(a + 0x88) = *(float*)(a + 8) / *(float*)(a + 0x84) * D_001D2868;
        }
        t = *(float*)(a + 0x84) / *(float*)(a + 0x1c);
        t *= *(float*)(a + 0x88);
        t *= D_001E461C;
        t += *(float*)(a + 0x7c);
        *(float*)(a + 0x7c) = t;
        if (t >= D_001D27B0) {
            t = t - D_001D27B0;
            *(float*)(a + 0x7c) = 1.0f;
            r = 1;
            *(float*)(a + 0x8c) = t * *(float*)(a + 0x1c);
        }
        func_00058B80(a, *(float*)(a + 0x7c), f);
        b[0] = f[6];
        b[2] = f[7];
        *c = func_00047510(f[3], f[4]);
    }
    return r;
}

extern float D_001D27B8;
extern float D_001D2D4C;
extern float D_001D27B0;
extern float D_001E461C;
extern float D_001D290C;
