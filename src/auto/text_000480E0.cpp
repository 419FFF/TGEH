/* 16 functions from 0x000480E0 to 0x00048BE7, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000480E0(int param_1, float param_2)
{
  int node_copy_front_matrix(...);
  int func_0012F7A0(...);
  int func_0012E590(...);
  int node_get_scene(...);
  int func_00069540(...);
  char func_00069E60(...);
  int func_0012F610(...);
  int vec3_sub_in_place(...);
  int node_set_matrix(...);
  struct Vec { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  struct Hit { char pad[0x48]; Vec point; int unk54; };
  struct Tris { char data[0x96c]; int count; };
  Vec4 pos;
  Vec4 dir;
  __declspec(align(16)) float mtx[16];
  Hit hit;
  Tris tris;

  node_copy_front_matrix(*(int *)(param_1 + 0x2c), mtx);
  pos.x = *(float *)(param_1 + 0xe8);
  pos.y = *(float *)(param_1 + 0xec) + 100.0f;
  pos.z = *(float *)(param_1 + 0xf0);
  dir.x = 0.0f;
  dir.y = -500.0f;
  dir.z = 0.0f;
  func_0012F7A0(&pos, mtx);
  func_0012E590(&dir, &pos);
  tris.count = 0;
  tris.count = func_00069540(&pos, 0x43fa0000, &tris, node_get_scene(**(int **)(*(int *)(param_1 + 0x2c) + 0x2c)));
  if (func_00069E60(&pos, &dir, &tris, &hit, 0)) {
    Vec p;
    Vec base;
    p = hit.point;
    base.x = *(float *)(param_1 + 0xe8);
    base.z = *(float *)(param_1 + 0xf0);
    base.y = 0.0f;
    func_0012F610(&p, mtx);
    vec3_sub_in_place(&p, &base);
    mtx[13] = p.y + param_2;
    node_set_matrix(*(int *)(param_1 + 0x2c), mtx, 1);
  }
}

void func_00048240(undefined4 a, int b, int c, int d, float e) { int func_00106410(...); int func_00106340(...); int xy[2]; double z; char q; float local[3]; func_00106410(d,c,xy); if(xy[0]>=0&&xy[0]<*(int*)(d+0x68)&&xy[1]>=0&&xy[1]<*(int*)(d+0x6c)){q=func_00106340(d,xy,local);if(q){z=(double)local[1]+(double)e;*(float*)(b+0x34)=(float)z;*(float*)(c+4)=(float)z;}} }

int func_000482B0(unsigned int *p, void *ctx) {
  void vec3_sub(...); float vec3_length_sq(...);
  unsigned char local[12]; unsigned int best=0, i; float v, min;
  vec3_sub(local,ctx,p[1]); min=vec3_length_sq(local);
  for (i=1;i<p[0];++i) { vec3_sub(local,ctx,p[1]+i*16); v=vec3_length_sq(local); if(v<min){min=v;best=i;} }
  return best;
}

void func_00048350(int *param_1, float *param_2, float *param_3, int param_4, float param_5)
{
  int spline_eval(...);
  float vec3_length(...);
  extern float float_1_0;
  extern float float_0_0;
  extern float D_001D2D4C;
  int vec3_scale(int, float*, float);
  extern float frame_time;
  extern float D_001D290C;
  float len;
  float lim;
  float v[4];
  float m[4];

  spline_eval(param_1, *(int *)param_2, v, m);
  len = vec3_length(m);
  if (param_4 != 0) {
    if (param_5 < float_0_0)
      vec3_scale(param_4, m, D_001D2D4C / len);
    else
      vec3_scale(param_4, m, float_1_0 / len);
  }
  param_3[0] = v[0];
  ((int *)param_3)[1] = ((int *)v)[1];
  ((int *)param_3)[2] = ((int *)v)[2];
  param_5 = frame_time / len * param_5 + *param_2;
  *param_2 = param_5;
  if ((char)param_1[2] != 0) {
    lim = (float)(unsigned int)*param_1;
    if (param_5 >= lim)
      *param_2 = param_5 - lim;
  }
}

void _func_00048430(unsigned int a,unsigned int b,unsigned int c,unsigned int d,float e,int n) { extern float float_0_0; void _func_00048350(unsigned int,unsigned int,unsigned int,unsigned int,float); int cnt = (e > float_0_0) ? n : 1; float f = e / (float)cnt; while (cnt) { _func_00048350(a,b,c,d,f); --cnt; } }

void func_000484A0(undefined4 a, undefined4 b, undefined4 c, undefined4 d, float e, int n)
{
  extern float float_0_0;
  void func_00048350(undefined4, undefined4, undefined4, undefined4, float);
  int count = (e > float_0_0) ? n : 1;
  float step = -(e / (float)count);
  while (count) {
    func_00048350(a, b, c, d, step);
    --count;
  }
}

void func_00048510(int *p, float *q, float *out, int n, float v)
{
  extern float float_1_0, frame_time, float_0_0, D_001D290C;
  int spline_eval(...);
  float vec3_length(...);
  int vec3_scale(int, float*, float);
  float dir[4];
  float len;
  float tmp[4];
  if (((char*)p)[5]) v = (float)-(longdouble)v;
  spline_eval(*p, *(int*)q, tmp, dir);
  len = (float)(longdouble)vec3_length(dir);
  if (n) vec3_scale(n, dir, (float)((longdouble)float_1_0 / len));
  out[0] = (float)(longdouble)tmp[0]; ((int*)out)[1] = ((int*)tmp)[1]; ((int*)out)[2] = ((int*)tmp)[2];
  v = (float)((longdouble)frame_time / len * v + *q);
  *q = v;
  if (((char*)p)[4]) {
    int *s = (int*)*p;
    unsigned int k = (unsigned int)*s - 1;
    float m = k;
    if (v >= m) { *q = (float)(m + m - v); ((char*)p)[5] = 1; }
    if (*q <= float_0_0) { *q = (float)-(longdouble)*q; ((char*)p)[5] = 0; }
  } else {
    int *s = (int*)*p;
    if (((char*)s)[8]) {
      float m = *(unsigned int *)s;
      if (v >= m) *q = (float)(v - m);
    }
  }
}

void func_00048640(int *a, float *b, float *c, int d, float e, int n) { extern float float_0_0; void func_00048510(int *p, float *q, float *out, int n, float v); int cnt = (e > float_0_0) ? n : 1; float f = e / (float)cnt; while (cnt) { func_00048510(a,b,c,d,f); --cnt; } }

void func_000486B0(void) {
    int func_00116A90(...);
    func_00116A90(8, 1, 1);
}

void func_000486C0(int *param_1)
{
  int func_0013E469(...);
  extern undefined D_001D4E04;
  int heap_free(...);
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
  heap_free(param_1[1]);
  heap_free(param_1);
  return;
}

int func_00048720(int *p,undefined4 a,undefined4 b,undefined4 c){int func_00116A90(...);int func_00106010(...);int r;if(!p[1])p[1]=func_00116A90(0x640,1,1);*(int*)(p[1]+p[0]*8)=c;r=func_00116A90(0x614,1,1);func_00106010(r+4,a,a,c);*(int*)(r+8)=b;*(int*)(r+0x5cc)=-1;*(int*)(r+0x604)=2;*(int*)(p[1]+p[0]*8+4)=r;p[0]++;return r;}

void func_000487A0(int *p,int key){int func_00106060(...);int heap_free(...);int i;for(i=0;i!=p[0];i++){if(*(int*)(p[1]+4+i*8)==key){func_00106060(*(int*)(p[1]+4+i*8)+4);heap_free(*(int*)(p[1]+4+i*8));*(int*)(p[1]+4+i*8)=*(int*)(p[1]-4+p[0]*8);*(int*)(p[1]+i*8)=*(int*)(p[1]-8+p[0]*8);p[0]--;return;}}}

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
  float angle_from_xz(float, float);
  float func_00012070(int, int);
  int vec3_rotate_axis(...);
  float func_0012EA60(...);
  int vec3_cross(...);
  float r;
  float &s = *(float *)&q;
  float b;
  float l[6];
  r = angle_from_xz(q[0], q[2]);
  s = angle_from_xz(*(float *)(p + 0x20), *(float *)(p + 0x28));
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
  vec3_rotate_axis(p + 0x20, &l[3], &l[0], *(int *)&s);
  *(float *)(p + 0x24) = 0.0f;
  func_0012EA60(p + 0x20);
  float * up = (float *)(p + 0x10);
   vec3_cross(p, (up[0] = 0.0f, up[1] = 1.0f, up[2] = 0.0f, up), p + 0x20);
  func_0012EA60(p);
}

float func_00048A60(float *p,undefined4 *q,float v){float angle_from_xz(int,int);float func_00012070(float,float);float a=angle_from_xz(q[0],q[2]);float d=func_00012070(*p,a);if(d>v){*p+=v;return v;}if(d<-v){*p-=v;return -v;}*p=a;return d;}

unsigned char func_00048AE0(char* a, float* b, float* c)
{
    extern float float_1_0, float_0_1, D_001D28E4, D_001D2868, frame_time;
    void func_00058B80(char*, float, float*);
    float angle_from_xz(float, float);
    float f[9];
    unsigned char r = 0;
    if (a[0x78] == 1) {
        float t;
        if (*(float*)(a + 0x7c) <= *(float*)(a + 0x40))
            t = *(float*)(a + 8) / *(float*)(a + 0x80);
        else
            t = 1.0f;
        if (t - 0.1f > *(float*)(a + 0x88))
            *(float*)(a + 0x88) += 0.1f;
        else
            *(float*)(a + 0x88) = t;
        if (t < D_001D28E4)
            *(float*)(a + 0x88) = *(float*)(a + 8) / *(float*)(a + 0x84) * D_001D2868;
        *(float*)(a + 0x7c) += *(float*)(a + 0x84) / *(float*)(a + 0x1c) * *(float*)(a + 0x88) * 0.04f;
        if (*(float*)(a + 0x7c) >= 1.0f) {
            float over = *(float*)(a + 0x7c) - 1.0f;
            *(float*)(a + 0x7c) = 1.0f;
            r = 1;
            *(float*)(a + 0x8c) = over * *(float*)(a + 0x1c);
        }
        func_00058B80(a, *(float*)(a + 0x7c), f);
        b[0] = f[6];
        b[2] = f[7];
        *c = angle_from_xz(f[3], f[4]);
    }
    return r;
}

extern float float_0_0;
extern float D_001D2D4C;
extern float float_1_0;
extern float frame_time;
extern float D_001D290C;
