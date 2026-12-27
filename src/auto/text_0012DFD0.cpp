#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <math.h>

/* 44 functions from 0x0012DFD0 to 0x0012EF65, found by Ghidra. */
struct V3 { float x, y, z; };
static __inline float LenSq3(float x, float y, float z) { return x * x + y * y + z * z; }
static __inline float Dot3(float ax, float ay, float az, float bx, float by, float bz) { return ax * bx + ay * by + az * bz; }
struct Vec3e {
    float x, y, z;
    Vec3e() {}
    Vec3e(float X, float Y, float Z) : x(X), y(Y), z(Z) {}
    Vec3e operator-(const Vec3e &o) const { return Vec3e(x - o.x, y - o.y, z - o.z); }
    Vec3e operator+(const Vec3e &o) const { return Vec3e(x + o.x, y + o.y, z + o.z); }
    Vec3e operator*(float s) const { return Vec3e(x * s, y * s, z * s); }
    float Dot(const Vec3e &o) const { return x * o.x + y * o.y + z * o.z; }
    float LengthSq() const { return x * x + y * y + z * z; }
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* Emits nothing: slides the scheduler's windows (Barriers<N> stops being inlined past 16). */
#define BARRIER1 _ReadWriteBarrier();
#define BARRIER2 BARRIER1 BARRIER1
#define BARRIER4 BARRIER2 BARRIER2
#define BARRIER8 BARRIER4 BARRIER4
#define BARRIER16 BARRIER8 BARRIER8
#define BARRIER32 BARRIER16 BARRIER16
template<int N> struct Barriers { static __forceinline void Put() { _ReadWriteBarrier(); Barriers<N - 1>::Put(); } };
template<> struct Barriers<0> { static __forceinline void Put() {} };
struct S9_0012DFD0 { int a[9]; };
struct BmpFile_0012DFD0 { unsigned char bfType[2]; unsigned int bfSize; unsigned short bfReserved1; unsigned short bfReserved2; unsigned int bfOffBits; };
struct BmpInfo_0012DFD0 { unsigned int biSize; int biWidth; int biHeight; int biPlanes; int biBitCount; unsigned int biCompression; unsigned int biSizeImage; int biXPelsPerMeter; int biYPelsPerMeter; unsigned int biClrUsed; unsigned int biClrImportant; };
struct Tex_0012DFD0 { char pad[0x24]; unsigned int w; unsigned int h; int unk2c; unsigned char *data; };
union U_0012E2E0 { unsigned int u; unsigned char b[4]; };

extern int D_00331B24;
int func_00117100(...);
int func_00132140(...);
int func_00117130(...);
int func_0012DF90(...);
S9_0012DFD0 func_00128050(unsigned int, unsigned int, unsigned int, unsigned int, int);
int func_00127B70(int, int, S9_0012DFD0);
int heap_free(...);
extern char D_0000FF00;
// Loads a BMP file (24- or 32-bit) from the archive path into a new texture, flipping
// it top to bottom into BGRA rows. Returns the texture, or 0 on failure.
int _func_0012DFD0(int path)
{
    int file_data;
    unsigned char *src;
    unsigned int x, y;
    Tex_0012DFD0 *texture;
    bool is32;
    BmpFile_0012DFD0 header;
    BmpInfo_0012DFD0 info;
    func_00117100();
    file_data = func_00132140(path, 0);
    func_00117130();
    if (file_data == 0) return 0;
    D_00331B24 = file_data;
    header.bfType[0] = func_0012DF90(1);
    header.bfType[1] = func_0012DF90(1);
    header.bfSize = func_0012DF90(4);
    header.bfReserved1 = func_0012DF90(2);
    header.bfReserved2 = func_0012DF90(2);
    header.bfOffBits = func_0012DF90(4);
    info.biSize = func_0012DF90(4);
    info.biWidth = func_0012DF90(4);
    info.biHeight = func_0012DF90(4);
    info.biPlanes = func_0012DF90(2);
    info.biBitCount = func_0012DF90(2);
    info.biCompression = func_0012DF90(4);
    info.biSizeImage = func_0012DF90(4);
    info.biXPelsPerMeter = func_0012DF90(4);
    info.biYPelsPerMeter = func_0012DF90(4);
    info.biClrUsed = func_0012DF90(4);
    info.biClrImportant = func_0012DF90(4);
    if (info.biBitCount == 0x18) is32 = false;
    else if (info.biBitCount == 0x20) is32 = true;
    else return 0;
    texture = (Tex_0012DFD0 *)func_00127B70(info.biWidth, info.biHeight, func_00128050(0xff000000, 0xff0000, (unsigned int)&D_0000FF00, 0xff, 0));
    src = (unsigned char *)(file_data + header.bfOffBits);
    if (!is32) {
        for (y = 0; y < texture->h; y++) {
            for (x = 0; x < texture->w; x++) {
                texture->data[(texture->w * y + x) * 4] = src[((texture->h - y - 1) * texture->w + x) * 3];
                texture->data[(texture->w * y + x) * 4 + 1] = src[((texture->h - y - 1) * texture->w + x) * 3 + 1];
                texture->data[(texture->w * y + x) * 4 + 2] = src[((texture->h - y - 1) * texture->w + x) * 3 + 2];
            }
        }
    } else {
        for (y = 0; y < texture->h; y++) {
            for (x = 0; x < texture->w; x++) {
                texture->data[(texture->w * y + x) * 4] = src[((texture->h - y - 1) * texture->w + x) * 4];
                texture->data[(texture->w * y + x) * 4 + 1] = src[((texture->h - y - 1) * texture->w + x) * 4 + 1];
                texture->data[(texture->w * y + x) * 4 + 2] = src[((texture->h - y - 1) * texture->w + x) * 4 + 2];
                texture->data[(texture->w * y + x) * 4 + 3] = src[((texture->h - y - 1) * texture->w + x) * 4 + 3];
            }
        }
    }
    heap_free(file_data);
    return (int)texture;
}

void _func_0012E280(unsigned int *out, unsigned char *in)
{
    unsigned int value;

    out[0] = 0;
    value = in[7];
    value = (value << 8) | in[6];
    value = (value << 8) | in[5];
    value = (value << 8) | in[4];
    out[2] = value;
    value = in[15];
    value = (value << 8) | in[14];
    out[4] = value;
    value = in[1];
    value = (value << 8) | in[0];
    if (value == 1) out[0] = value;
    value = in[3];
    value = (value << 8) | in[2];
    out[1] = value;
}

int _func_0012E2E0(int param_1)
{
  int file_open(...), _func_00116A90(...), _func_00131EB0(...), file_read(...), _func_0012E280(...), file_close(...);
  char file_at_end(...);
  int fp, obj;
  U_0012E2E0 tag, size;
  unsigned char fmt[16];
  unsigned char *buf;
  unsigned int i;
  char c;

  fp = file_open(param_1, 0);
  obj = _func_00116A90(0x28, 1, 1);
  _func_00131EB0(fp, 0xc, 0);
  c = file_at_end(fp);
  for (;;) {
    if (c || !file_read(fp, &tag, 4) || !file_read(fp, &size, 4)) {
      file_close(fp);
      return obj;
    }
    size.u = ((((size.b[3] << 8) | size.b[2]) << 8 | size.b[1]) << 8) | size.b[0];
    if (tag.b[0] == 'f') {
      if (tag.b[1] == 'm' && tag.b[2] == 't' && tag.b[3] == ' ') {
        file_read(fp, fmt, 0x10);
        _func_0012E280(obj, fmt);
        _func_00131EB0(fp, size.u - 0x10, 1);
      } else {
        _func_00131EB0(fp, size.u, 1);
      }
    } else {
      if (tag.b[0] != 'd' || tag.b[1] != 'a' || tag.b[2] != 't' || tag.b[3] != tag.b[1]) {
        _func_00131EB0(fp, size.u, 1);
      } else {
        *(unsigned int *)(obj + 0x20) = size.u;
        buf = (unsigned char *)_func_00116A90(size.u, 1, 1);
        *(unsigned char **)(obj + 0x24) = buf;
        file_read(fp, buf, *(unsigned int *)(obj + 0x20));
        buf = *(unsigned char **)(obj + 0x24);
        i = 0;
        if ((*(unsigned int *)(obj + 0x20) & 0xfffffffe) > 0u) {
          do {
            *(unsigned short *)(buf + i * 2) = (buf[i * 2 + 1] << 8) | buf[i * 2];
            i++;
          } while (i < (*(unsigned int *)(obj + 0x20) >> 1));
        }
      }
    }
    c = file_at_end(fp);
  }
}

extern int file_read(void *, void *, int);
extern int func_00116A90(int, int, int);
extern char file_at_end(void *);
extern void func_0012E280(int, void *);
extern void func_00131EB0(void *, unsigned int, int);
extern unsigned int func_00131FB0(void *);
int func_0012E460(void *f)
{
    union { unsigned int v; unsigned char b[4]; } size;
    unsigned char tag[4];
    unsigned char fmt[16];
    unsigned char riff[12];
    unsigned int *obj;

    file_read(f, riff, 12);
    obj = (unsigned int *)func_00116A90(0x28, 1, 1);
    while (!file_at_end(f)) {
        if (!file_read(f, tag, 4)) break;
        if (!file_read(f, &size, 4)) break;
        size.v = (((size.b[3] << 8 | size.b[2]) << 8 | size.b[1]) << 8) | size.b[0];
        unsigned int skipSize = size.v;
        if (tag[0] == 'f') {
            if (tag[1] != 'm' || tag[2] != 't' || tag[3] != ' ') goto skip;
            file_read(f, fmt, 16);
            func_0012E280((int)obj, fmt);
            func_00131EB0(f, size.v - 16, 1);
        } else {
            if (tag[0] == 'd' && tag[1] == 'a' && tag[2] == 't' && tag[3] == tag[1]) {
                obj[7] = func_00131FB0(f);
                skipSize = size.v;
                obj[8] = skipSize;
            }
skip:
            func_00131EB0(f, skipSize, 1);
        }
    }
    return (int)obj;
}

void vec3_add_to(float *a, float *b) { a[0] += b[0]; a[1] += b[1]; a[2] += b[2]; }

void _func_0012E5C0(float *a, float *b) { a[0] += b[0]; a[1] += b[1]; a[2] += b[2]; a[3] += b[3]; }

void vec3_add(float *o,float *a,float *b){ double t=(double)a[0]+b[0]; o[0]=(float)t; t=(double)a[1]+b[1]; o[1]=(float)t; t=(double)a[2]+b[2]; o[2]=(float)t; }

void _func_0012E620(float *a,float *b,float *c){a[0]=b[0]+c[0];a[1]=b[1]+c[1];a[2]=b[2]+c[2];a[3]=b[3]+c[3];}

void _func_0012E650(float *param_1, float *param_2) { param_1[0]=param_1[0]-param_2[0]; param_1[1]=param_1[1]-param_2[1]; param_1[2]=param_1[2]-param_2[2]; }

void func_0012E680(float *a, float *b) { a[0]-=b[0]; a[1]-=b[1]; a[2]-=b[2]; a[3]-=b[3]; }

void func_0012E6B0(float *param_1, float *param_2, float *param_3)
{
  *param_1 = *param_2 - *param_3;
  param_1[1] = param_2[1] - param_3[1];
  return;
}

void vec3_sub(float *out, float *a, float *b) { out[0]=a[0]-b[0]; out[1]=a[1]-b[1]; out[2]=a[2]-b[2]; }

void func_0012E700(float *out, float *a, float *b) { out[0]=a[0]-b[0]; out[1]=a[1]-b[1]; out[2]=a[2]-b[2]; out[3]=a[3]-b[3]; }

void func_0012E730(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

void func_0012E750(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

void func_0012E760(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

void func_0012E780(float *p,float *q) { void func_00131220(float); float y=p[1]-q[1], x=*p-*q; func_00131220(y*y+x*x); }

void func_0012E7B0(float *p,float *q) { void func_00131220(float); float z=p[2]-q[2], y=p[1]-q[1], x=*p-*q; func_00131220(z*z+y*y+x*x); }

void func_0012E7F0(float *p,float *q) { void func_00131220(float); float w=p[3]-q[3], z=p[2]-q[2], y=p[1]-q[1], x=*p-*q; func_00131220(w*w+z*z+y*y+x*x); }

longdouble func_0012E840(float *param_1, float *param_2)
{
  return ((longdouble)param_1[1] - (longdouble)param_2[1]) *
         ((longdouble)param_1[1] - (longdouble)param_2[1]) +
         ((longdouble)*param_1 - (longdouble)*param_2) *
         ((longdouble)*param_1 - (longdouble)*param_2);
}

longdouble _func_0012E870(float *a,float *b){longdouble x=(longdouble)a[2]-b[2],y=(longdouble)a[1]-b[1],z=(longdouble)a[0]-b[0];return x*x+y*y+z*z;}

longdouble func_0012E8A0(float *param_1, float *param_2)
{
  return (longdouble)*param_1 * (longdouble)*param_2 +
         (longdouble)param_1[1] * (longdouble)param_2[1];
}

longdouble func_0012E8C0(float *param_1, float *param_2)
{
  return (longdouble)*param_1 * (longdouble)*param_2 +
         (longdouble)param_1[1] * (longdouble)param_2[1] +
         (longdouble)param_1[2] * (longdouble)param_2[2];
}

longdouble func_0012E8E0(float *param_1, float *param_2)
{
  return (longdouble)*param_1 * (longdouble)*param_2 +
         (longdouble)param_1[1] * (longdouble)param_2[1] +
         (longdouble)param_1[2] * (longdouble)param_2[2] +
         (longdouble)param_1[3] * (longdouble)param_2[3];
}

void func_0012E910(float *p) { void func_00131220(float); func_00131220(p[1]*p[1]+*p**p); }

void vec3_length(float *p){int func_00131220(float);func_00131220((float)(p[2]*p[2]+p[1]*p[1]+p[0]*p[0]));}

void _func_0012E970(float *p){int func_00131220(float);func_00131220((float)(p[3]*p[3]+p[2]*p[2]+p[1]*p[1]+p[0]*p[0]));}

longdouble func_0012E9B0(float *param_1)
{
  return (longdouble)param_1[1] * (longdouble)param_1[1] +
         (longdouble)*param_1 * (longdouble)*param_1;
}

longdouble vec3_length_sq(float *p){return (longdouble)p[2]*p[2]+(longdouble)p[1]*p[1]+(longdouble)p[0]*p[0];}

float func_0012EA00(float *p)
{
  extern float float_0_0;
  extern float float_1_0;
  float func_00131220(float);
  float n;
  float r;

  n = func_00131220(p[1] * p[1] + p[0] * p[0]);
  if (float_0_0 == (double)n)
  {
    p[0] = 0.0f;
    p[1] = 1.0f;
  }
  else
  {
    r = float_1_0 / n;
    p[0] *= r;
    p[1] *= r;
  }
  return n;
}

float func_0012EA60(float *p) { extern float float_0_0; extern float float_1_0; float n; float r; float func_00131220(float); n=func_00131220(p[2]*p[2]+p[1]*p[1]+p[0]*p[0]); if(float_0_0==(double)n){p[0]=0.0f;p[1]=0.0f;p[2]=1.0f;}else{r=float_1_0/n;p[0]*=r;p[1]*=r;p[2]*=r;} return n; }

float func_0012EAE0(float *v)
{
    extern float func_00131220(float);
    extern float float_0_0, float_1_0;
    float len = func_00131220(v[0]*v[0] + v[1]*v[1] + v[2]*v[2] + v[3]*v[3]);
    if ((double)float_0_0 == (double)len) { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 1; return len; }
    float scale = float_1_0 / len;
    v[0] = scale*v[0]; v[1] = scale*v[1]; v[2] = scale*v[2]; v[3] = scale*v[3];
    return len;
}

float Vec3Normalize(float *out,float *v) { extern float float_0_0; extern float float_1_0; float n; float r; float func_00131220(float); n=func_00131220(v[2]*v[2]+v[1]*v[1]+v[0]*v[0]); if((double)float_0_0==(double)n){out[0]=0.0f;out[1]=0.0f;out[2]=1.0f;}else{r=float_1_0/n;out[0]=r*v[0];out[1]=r*v[1];out[2]=r*v[2];} return n; }

float func_0012EBF0(float *out,float *v) {
    extern float func_00131220(float);
    extern float float_0_0, float_1_0;
    float len=func_00131220(v[0]*v[0]+v[1]*v[1]+v[2]*v[2]+v[3]*v[3]);
    if((double)float_0_0==(double)len) { out[0]=0; out[1]=0; out[2]=0; out[3]=1; return len; }
    float scale=float_1_0/len;
    out[0]=scale*v[0]; out[1]=scale*v[1]; out[2]=scale*v[2]; out[3]=scale*v[3];
    return len;
}

void _func_0012EC80(float *p, float x) { p[0] *= x; p[1] *= x; }

void func_0012ECA0(float *p, float x) { p[0]=x*p[0]; p[1]=x*p[1]; p[2]=x*p[2]; }

void _func_0012ECD0(float *p, float x) { p[0] *= x; p[1] *= x; p[2] *= x; p[3] *= x; }

void _func_0012ED00(float *param_1, float *param_2, float param_3) { param_1[0]=param_3*param_2[0]; param_1[1]=param_3*param_2[1]; }

void vec3_scale(float *out,float *v,float s) { out[0]=s*v[0]; out[1]=s*v[1]; out[2]=s*v[2]; }

void func_0012ED50(float *out,float *v,float s) { out[0]=s*v[0]; out[1]=s*v[1]; out[2]=s*v[2]; out[3]=s*v[3]; }

void _func_0012ED80(float *out, float *a, float *b, float t)
{
    out[0] = (b[0] - a[0]) * t + a[0];
    out[1] = (b[1] - a[1]) * t + a[1];
    out[2] = (b[2] - a[2]) * t + a[2];
}

void _func_0012EDC0(float *a, float *b)
{
  float new_var;
  float x = (a[1] * b[2]) - (a[2] * b[1]);
  float y = (a[2] * b[0]) - (a[0] * b[2]);
  float z = (a[0] * b[1]) - (a[1] * b[0]);
  new_var = y;
  a[2] = z;
  a[0] = x;
  a[1] = new_var;
}

void vec3_cross(float *out, float *a, float *b)
{
  float *new_var;
  out[0] = (b[2] * a[1]) - (b[1] * a[2]);
  out[1] = (b[0] * a[2]) - (b[2] * a[0]);
  new_var = b;
  out[2] = (new_var[1] * a[0]) - (new_var[0] * a[1]);
}

float func_0012EE40(const volatile V3 *a, const V3 *d, const volatile V3 *c)
{
  extern float float_0_0;
  float dx = c->x - a->x;
  volatile float sx = dx;
  float dy = c->y - a->y;
  float dz = c->z - a->z;
  float dot = dz * d->z + dy * d->y + dx * d->x;
  if (dot <= float_0_0)
    return LenSq3(sx, c->y - a->y, c->z - a->z);
  float len2 = LenSq3(d->x, d->y, d->z);
  if (len2 <= dot) {
    float px = a->x + d->x, py = *(const volatile float *)&d->y + a->y, pz = *(const volatile float *)&d->z + *(const float *)&a->z;
    return LenSq3(c->x - px, c->y - py, c->z - pz);
  }
  float t = dot / len2;
  {
    float px = t * d->x + a->x, py = t * d->y + a->y, pz = t * d->z + a->z;
    dy = c->z - pz;
    dz = c->y - py;
    dx = c->x - px;
    return dz * dz + dy * dy + dx * dx;
  }
}
/* */

/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */

void MatrixAdd(float *a, float *b)
{
  a[0] = a[0] + b[0];
  a[1] = b[1] + a[1];
  a[2] = b[2] + a[2];
  a[3] = b[3] + a[3];
  a[4] = b[4] + a[4];
  a[5] = b[5] + a[5];
  a[6] = b[6] + a[6];
  a[7] = b[7] + a[7];
  a[8] = b[8] + a[8];
  a[9] = b[9] + a[9];
  a[10] = b[10] + a[10];
  a[11] = b[11] + a[11];
  a[12] = b[12] + a[12];
  a[13] = b[13] + a[13];
  a[14] = b[14] + a[14];
  a[15] = b[15] + a[15];
}

void _func_0012F010(float *a, float *b)
{
  a[0] = a[0] - b[0];
  a[1] = a[1] - b[1];
  a[2] = a[2] - b[2];
  a[3] = a[3] - b[3];
  a[4] = a[4] - b[4];
  a[5] = a[5] - b[5];
  a[6] = a[6] - b[6];
  a[7] = a[7] - b[7];
  a[8] = a[8] - b[8];
  a[9] = a[9] - b[9];
  a[10] = a[10] - b[10];
  a[11] = a[11] - b[11];
  a[12] = a[12] - b[12];
  a[13] = a[13] - b[13];
  a[14] = a[14] - b[14];
  a[15] = a[15] - b[15];
}

void func_0012F0B0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}

void func_0012F0F0(undefined4 *param_1)
{
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  return;
}

void func_0012F120(undefined4 *param_1)
{
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_1 = 0x3f800000;
  return;
}

void func_0012F160(float *param_1, float *param_2, float *param_3)
{
  *param_1 = param_2[2] * param_3[8] + *param_2 * *param_3 + param_2[1] * param_3[4];
  param_1[1] = param_3[9] * param_2[2] + param_3[1] * *param_2 + param_2[1] * param_3[5];
  param_1[2] = param_3[10] * param_2[2] + param_3[2] * *param_2 + param_2[1] * param_3[6];
  param_1[4] = param_2[4] * *param_3 + param_2[5] * param_3[4] + param_2[6] * param_3[8];
  param_1[5] = param_2[4] * param_3[1] + param_2[5] * param_3[5] + param_2[6] * param_3[9];
  param_1[6] = param_2[4] * param_3[2] + param_2[5] * param_3[6] + param_2[6] * param_3[10];
  param_1[8] = param_2[9] * param_3[4] + param_2[10] * param_3[8] + param_2[8] * *param_3;
  param_1[9] = param_3[1] * param_2[8] + param_3[5] * param_2[9] + param_3[9] * param_2[10];
  param_1[10] = param_3[2] * param_2[8] + param_3[6] * param_2[9] + param_3[10] * param_2[10];
  return;
}

void func_0012F250(int a0, int a1, int a2) {
    int __stdcall func_0010F29B(int, int, int);
    func_0010F29B(a0, a1, a2);
}

#pragma optimize("y", on)
void func_0012F270(unsigned int *matrix, unsigned int transform)
{
    int func_0012F160(...);
    __declspec(align(16)) unsigned int result[16];
    func_0012F160(result, matrix, transform);
    matrix[0] = result[0];
    matrix[1] = result[1];
    matrix[2] = result[2];
    matrix[4] = result[4];
    matrix[5] = result[5];
    matrix[6] = result[6];
    matrix[8] = result[8];
    matrix[9] = result[9];
    matrix[10] = result[10];
}
#pragma optimize("", on)
void MatrixMultiplyInPlace(undefined4 *matrix, undefined4 *rhs)
{
  int __stdcall func_0010F29B(int, int, int);
  void MatrixStore(undefined4 *, undefined4 *);
  __declspec(align(16)) undefined4 result[16];
  func_0010F29B((int)result, (int)matrix, (int)rhs);
  MatrixStore(matrix, result);
}
#pragma optimize("y", on)
void func_0012F310(float *d, float *s)
{
  int *di = (int *) d;
  int *si;
  di[0] = ((int *) s)[0];
  di[1] = ((int *) s)[4];
  di[2] = ((int *) s)[8];
  di[3] = 0;
  di[4] = ((int *) s)[1];
  di[5] = ((int *) s)[5];
  di[6] = ((int *) s)[9];
  di[7] = 0;
  di[8] = ((int *) s)[2];
  di[9] = ((int *) s)[6];
  di[10] = ((int *) s)[10];
  di[11] = 0;
  d[12] = ((-(s[12] * s[0])) - (s[1] * s[13])) - (s[14] * s[2]);
  d[13] = ((-(s[4] * s[12])) - (s[13] * s[5])) - (s[14] * s[6]);
  d[14] = ((-((s[12] * s[8]) * 1.0f)) - (s[13] * s[9])) - (s[14] * s[10]);
  d[15] = 1.0f;
}
#pragma optimize("y", on)
void _func_0012F3C0(float *p)
{
  struct __declspec(align(16)) Matrix { float m[4][4]; };
  Matrix *m = (Matrix *)p;
  Matrix t;

  t.m[0][1] = m->m[1][0];
  t.m[0][2] = m->m[2][0];
  t.m[1][0] = m->m[0][1];
  t.m[1][2] = m->m[2][1];
  t.m[2][0] = m->m[0][2];
  t.m[2][1] = m->m[1][2];
  m->m[0][1] = t.m[0][1];
  m->m[0][2] = t.m[0][2];
  m->m[1][0] = t.m[1][0];
  m->m[1][2] = t.m[1][2];
  m->m[2][0] = t.m[2][0];
  m->m[2][1] = t.m[2][1];
}
#pragma optimize("", on)
void func_0012F420(float *matrix)
{
  void MatrixStore(undefined4 *, undefined4 *);
  __declspec(align(16)) float inverse[16];
  func_0012F310(inverse, matrix);
  MatrixStore((undefined4 *)matrix, (undefined4 *)inverse);
}
#pragma optimize("y", on)
#pragma optimize("", on)

/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("", on)

#pragma optimize("y", on)

void _func_0012F450(int param_1,int param_2,int *p3){int _func_0012F160(int,int,int *);__declspec(align(16)) int local[16];int *d=local;d[0]=p3[0];d[1]=p3[4];d[2]=p3[8];d[4]=p3[1];d[5]=p3[5];d[6]=p3[9];d[8]=p3[2];d[9]=p3[6];d[10]=p3[10];_func_0012F160(param_1,param_2,d);}
#pragma optimize("y", on)
void _func_0012F4C0(void *a,void *b,void *c){__declspec(align(16)) float x[16];void _func_0012F310(void *,void *);void __stdcall _func_0010F29B(void *,void *,void *);_func_0012F310(x,c);_func_0010F29B(a,b,x);}
#pragma optimize("", on)
void func_0012F4F0(unsigned int *matrix, unsigned int transform)
{
    int func_0012F450(...);
    __declspec(align(16)) unsigned int result[16];
    func_0012F450(result, matrix, transform);
    matrix[0] = result[0];
    matrix[1] = result[1];
    matrix[2] = result[2];
    matrix[4] = result[4];
    matrix[5] = result[5];
    matrix[6] = result[6];
    matrix[8] = result[8];
    matrix[9] = result[9];
    matrix[10] = result[10];
}
#pragma optimize("", on)

#pragma optimize("y", on)
void _func_0012F560(void *a,void *b){__declspec(align(16)) float t[16];__declspec(align(16)) float r[16];void _func_0012F310(void *,void *);void __stdcall _func_0010F29B(void *,void *,void *);void MatrixStore(void *,void *);_func_0012F310(t,b);_func_0010F29B(r,a,t);MatrixStore(a,r);}
#pragma optimize("", on)

/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("y", on)

void _func_0012F5B0(float *o,float *v,float *m){double x=m[8]*v[2]+m[4]*v[1]+m[0]*v[0];o[0]=(float)x;double y=m[9]*v[2]+m[5]*v[1]+m[1]*v[0];o[1]=(float)y;double z=m[10]*v[2]+m[6]*v[1]+m[2]*v[0];o[2]=(float)z;}

#pragma optimize("", on)
void vec3_rotate(float *o,float *m){double x=m[8]*o[2]+m[4]*o[1]+m[0]*o[0];double y=m[9]*o[2]+m[5]*o[1]+m[1]*o[0];double z=m[10]*o[2]+m[6]*o[1]+m[2]*o[0];o[2]=(float)z;o[0]=(float)x;o[1]=(float)y;}

void _func_0012F670(float *o,float *v,float *m){o[0]=(float)((long double)m[1]*(long double)v[1]+(long double)m[2]*(long double)v[2]+(long double)m[0]*(long double)v[0]);o[1]=(float)((long double)m[5]*(long double)v[1]+(long double)m[4]*(long double)v[0]+(long double)m[6]*(long double)v[2]);o[2]=(float)((long double)m[9]*(long double)v[1]+(long double)m[8]*(long double)v[0]+(long double)m[10]*(long double)v[2]);}

void _func_0012F6D0(float *o,float *m){double x=m[1]*o[1]+m[2]*o[2]+m[0]*o[0];double y=m[5]*o[1]+m[4]*o[0]+m[6]*o[2];double z=m[9]*o[1]+m[8]*o[0]+m[10]*o[2];o[2]=(float)z;o[0]=(float)x;o[1]=(float)y;}

void _func_0012F730(float *o,float *v,float *m){o[0]=m[8]*v[2]+m[4]*v[1]+v[0]*m[0]+m[12];o[1]=m[9]*v[2]+m[5]*v[1]+v[0]*m[1]+m[13];o[2]=m[10]*v[2]+m[6]*v[1]+v[0]*m[2]+m[14];o[3]=1.0f;}

void _func_0012F7A0(float *o,float *m){double x=m[8]*o[2]+m[4]*o[1]+o[0]*m[0]+m[12];double y=m[9]*o[2]+m[5]*o[1]+m[1]*o[0]+m[13];double z=m[10]*o[2]+m[6]*o[1]+m[2]*o[0]+m[14];o[3]=1.0f;o[2]=(float)z;o[0]=(float)x;o[1]=(float)y;}

void vec3_world_to_local(float *o,float *v,float *m){o[0]=(v[2]-m[14])*m[2]+(v[1]-m[13])*m[1]+(v[0]-m[12])*m[0];o[1]=(v[0]-m[12])*m[4]+(v[2]-m[14])*m[6]+(v[1]-m[13])*m[5];o[2]=(v[0]-m[12])*m[8]+(v[2]-m[14])*m[10]+(v[1]-m[13])*m[9];o[3]=1.0f;}

void _func_0012F890(float *v, float *m)
{
  float dz = v[2] - m[14];
  float dy = v[1] - m[13];
  float dx = v[0] - m[12];
  float x = dy * m[1] + dz * m[2] + dx * m[0];
  float y = dx * m[4] + dy * m[5] + dz * m[6];

  dz = dx * m[8] + dy * m[9] + dz * m[10];
  v[0] = x;
  v[1] = y;
  v[2] = dz;
  v[3] = 1.0f;
}

void _func_0012F910(float *m,float s){m[0]=s*m[0];m[1]=s*m[1];m[2]=s*m[2];m[4]=s*m[4];m[5]=s*m[5];m[6]=s*m[6];m[8]=s*m[8];m[9]=s*m[9];m[10]=s*m[10];}
#pragma optimize("", on)

/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

void MatrixScale(float *param_1, float param_2)
{
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[2] = param_2 * param_1[2];
  param_1[3] = param_2 * param_1[3];
  param_1[4] = param_2 * param_1[4];
  param_1[5] = param_2 * param_1[5];
  param_1[6] = param_2 * param_1[6];
  param_1[7] = param_2 * param_1[7];
  param_1[8] = param_2 * param_1[8];
  param_1[9] = param_2 * param_1[9];
  param_1[10] = param_2 * param_1[10];
  param_1[0xb] = param_2 * param_1[0xb];
  param_1[0xc] = param_2 * param_1[0xc];
  param_1[0xd] = param_2 * param_1[0xd];
  param_1[0xe] = param_2 * param_1[0xe];
  param_1[0xf] = param_2 * param_1[0xf];
  return;
}

#pragma optimize("y", on)
void func_0012FA20(float *param_1, float *param_2, float param_3, float *param_4, float param_5)
{
  param_1[0] = param_3 * param_2[0] + param_5 * param_4[0];
  param_1[1] = param_3 * param_2[1] + param_5 * param_4[1];
  param_1[2] = param_3 * param_2[2] + param_5 * param_4[2];
  param_1[3] = param_3 * param_2[3] + param_5 * param_4[3];
  param_1[4] = param_3 * param_2[4] + param_5 * param_4[4];
  param_1[5] = param_3 * param_2[5] + param_5 * param_4[5];
  param_1[6] = param_3 * param_2[6] + param_5 * param_4[6];
  param_1[7] = param_3 * param_2[7] + param_5 * param_4[7];
  param_1[8] = param_3 * param_2[8] + param_5 * param_4[8];
  param_1[9] = param_3 * param_2[9] + param_5 * param_4[9];
  param_1[10] = param_3 * param_2[10] + param_5 * param_4[10];
  param_1[11] = param_3 * param_2[11] + param_5 * param_4[11];
  param_1[12] = param_3 * param_2[12] + param_5 * param_4[12];
  param_1[13] = param_3 * param_2[13] + param_5 * param_4[13];
  param_1[14] = param_3 * param_2[14] + param_5 * param_4[14];
  param_1[15] = param_3 * param_2[15] + param_5 * param_4[15];
}
#pragma optimize("", on)
void _func_0012FB60(float *p,float a,float b,float c,float d){extern float _D_001D29F4,float_1_0;p[0]=_D_001D29F4/a;p[1]=0;p[2]=0;p[3]=0;p[4]=0;p[6]=0;p[7]=0;p[8]=0;p[9]=0;p[11]=0;p[12]=0;p[13]=0;p[15]=1;p[5]=_D_001D29F4/(a/b);p[14]=(p[10]=float_1_0/(c-d))*c;}

float _func_00131300(float);
void _func_0012FBD0(float *p,float a,float b,float c,float d){long double y=1.0f/_func_00131300(a*0.5f);p[1]=0;p[2]=0;p[3]=0;p[4]=0;p[6]=0;p[7]=0;p[8]=0;p[9]=0;p[12]=0;p[13]=0;p[15]=0;p[11]=1;p[0]=(float)(y/b);p[5]=(float)y;p[10]=d/(c-d);p[14]=c*d/(c-d);}

extern "C" void _func_00131270(float a, float *s, float *c);
#pragma optimize("", on)

/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

float _func_00131300(float);

extern "C" void _func_00131270(float a, float *s, float *c);

extern "C" void _func_0012FC50(float *m, float a)
{
  float s, c;
  float t;
  _func_00131270(a, &s, &c);
  t = m[4];
  m[4] = s * m[8] + t * c;
  m[8] = c * m[8] - t * s;
  t = m[5];
  m[5] = s * m[9] + t * c;
  m[9] = c * m[9] - t * s;
  t = m[6];
  m[6] = s * m[10] + t * c;
  m[10] = c * m[10] - t * s;
}

void _func_00131270(float a, float *s, float *c);
#pragma optimize("", on)

/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

float _func_00131300(float);

extern "C" void _func_00131270(float a, float *s, float *c);

void _func_00131270(float a, float *s, float *c);

void _func_0012FCF0(float *m, float a)
{
  float s, c;
  float t;
  _func_00131270(a, &s, &c);
  t = m[0];
  m[0] = c * t - s * m[8];
  m[8] = t * s + c * m[8];
  t = m[1];
  m[1] = c * t - s * m[9];
  m[9] = t * s + c * m[9];
  t = m[2];
  m[2] = c * t - s * m[10];
  m[10] = c * m[10] + t * s;
}
#pragma optimize("", on)

/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

float _func_00131300(float);

extern "C" void _func_00131270(float a, float *s, float *c);

void _func_00131270(float a, float *s, float *c);

void _func_0012FD80(float *m, float a)
{
  float c, s;
  float t;
  _func_00131270(a, &s, &c);
  t = m[0];
  m[0] = t * c + s * m[4];
  m[4] = c * m[4] - t * s;
  t = m[1];
  m[1] = t * c + s * m[5];
  m[5] = c * m[5] - t * s;
  t = m[2];
  m[2] = s * m[6] + c * t;
  m[6] = c * m[6] - t * s;
}

extern "C" void func_00131270(float, float *, float *);
#pragma optimize("", on)

/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

float _func_00131300(float);

extern "C" void _func_00131270(float a, float *s, float *c);

void _func_00131270(float a, float *s, float *c);

extern "C" void func_00131270(float, float *, float *);

extern "C" void func_0012FE20(float *m, float x, float y, float z)
{
    float sx, cx, sz, cz, sy, cy;
    func_00131270(x, &sx, &cx);
    func_00131270(y, &sy, &cy);
    func_00131270(z, &sz, &cz);
    float a = sz * sy;
    float b = cz * sy;
    *(int *)&m[8] = *(int *)&sy;
    m[0] = cz * cy;
    m[4] = -(sz * cy);
    m[1] = sx * b + sz * cx;
    m[5] = cz * cx - a * sx;
    m[9] = -(cy * sx);
    m[2] = sz * sx - b * cx;
    m[6] = cz * sx + a * cx;
    m[10] = cy * cx;
}

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("", on)
longdouble func_0012FF00(float *param_1)
{
  float *new_var;
  new_var = &param_1[10];
  return (((((longdouble) param_1[9]) * ((longdouble) param_1[4])) - (((longdouble) param_1[8]) * ((longdouble) param_1[5]))) * ((longdouble) param_1[2])) + ((((((longdouble) param_1[5]) * (*new_var)) - (((longdouble) param_1[9]) * ((longdouble) param_1[6]))) * ((longdouble) (*param_1))) - (((((longdouble) param_1[4]) * ((longdouble) (*new_var))) - (((longdouble) param_1[8]) * ((longdouble) param_1[6]))) * ((longdouble) param_1[1])));
}
#pragma optimize("", on)

/* 10 functions from 0x0012FF40 to 0x00130EFE, found by Ghidra. */
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Row4 { float v[4]; };
struct Row3 { float x, y, z; };
struct Vec4W
{
  float x, y, z, w;
  __forceinline void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
  __forceinline void SetCrossSet(const Vec4W &a, const Vec4W &b)
  {
    Set(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
  }
  __forceinline void SetCrossP(const Vec4W *a, const Vec4W *b)
  {
    x = a->y * b->z - a->z * b->y;
    y = a->z * b->x - a->x * b->z;
    z = a->x * b->y - a->y * b->x;
  }
  __forceinline void Cross(const Vec4W &b, Vec4W &out) const
  {
    out.x = y * b.z - z * b.y;
    out.y = z * b.x - x * b.z;
    out.z = x * b.y - y * b.x;
  }
      /* operands read through volatile keep the x87 load order */
    __forceinline void SetCrossV(const Vec4W &a, const Vec4W &b)
    {
        volatile const Vec4W &va = a, &vb = b;
        x = va.y * b.z - va.z * b.y;
        y = va.z * b.x - vb.z * a.x;
        z = vb.y * a.x - va.y * b.x;
    }
    __forceinline void SetCross(const Vec4W &a, const Vec4W &b)
  {
    x = a.y * b.z - a.z * b.y;
    y = a.z * b.x - a.x * b.z;
    z = a.x * b.y - a.y * b.x;
  }
};
static __forceinline void CrossPtr(float *o, float *a, float *b)
{
  o[0] = a[1] * b[2] - a[2] * b[1];
  o[1] = a[2] * b[0] - a[0] * b[2];
  o[2] = a[0] * b[1] - a[1] * b[0];
}
static __forceinline void CrossRef(Row3 &o, const Row3 &a, const Row3 &b)
{
  o.x = a.y * b.z - a.z * b.y;
  o.y = a.z * b.x - a.x * b.z;
  o.z = a.x * b.y - a.y * b.x;
}
static __forceinline void CrossRow(Row3 *out, const Row3 *a, const Row3 *b)
{
  out->x = a->y * b->z - a->z * b->y;
  out->y = a->z * b->x - a->x * b->z;
  out->z = a->x * b->y - a->y * b->x;
}
struct Axis
{
  float v[3];
  int w;
  __forceinline float &operator[](int i) { return v[i]; }
};
static __forceinline void CrossAxis(Axis &out, Axis &a, Axis &b)
{
  out[0] = a[1] * b[2] - a[2] * b[1];
  out[1] = a[2] * b[0] - a[0] * b[2];
  out[2] = a[0] * b[1] - a[1] * b[0];
}

extern float float_1_0;
extern double D_001DF1B0;
void MatrixStore(float *dst, void *src);
#pragma intrinsic(fabs)
// Inverts the 4x4 float matrix at src (row-major) with Gauss-Jordan elimination and partial
// pivoting, writing the 16 floats to out. Returns false when the matrix is singular.
bool mat4_invert(float *out, void *src)
{
  __declspec(align(16)) float m[4][4];
  __declspec(align(16)) float inv[4][4];
  Row4 t;
  unsigned int i, j, k, p;
  MatrixStore((float *)m, src);
  inv[0][1] = inv[0][2] = inv[0][3] = inv[1][0] = inv[1][2] = inv[1][3] =
    inv[2][0] = inv[2][1] = inv[2][3] = inv[3][0] = inv[3][1] = inv[3][2] = 0.0f;
  inv[0][0] = inv[1][1] = inv[2][2] = inv[3][3] = 1.0f;
  for (i = 0; i < 4; i++) {
    p = i;
    for (j = i + 1; j < 4; j++) {
      if (fabs(m[j][i]) > fabs(m[p][i])) p = j;
    }
    t = *(Row4 *)m[p]; *(Row4 *)m[p] = *(Row4 *)m[i]; *(Row4 *)m[i] = t;
    t = *(Row4 *)inv[p]; *(Row4 *)inv[p] = *(Row4 *)inv[i]; *(Row4 *)inv[i] = t;
    if (m[i][i] == D_001DF1B0) return false;
    float s = 1.0f / *(volatile float *)&m[i][i];
    for (k = 0; k < 4; k++) { inv[i][k] *= s; m[i][k] *= s; }
    for (j = 0; j < 4; j++) {
      if (j != i) {
        float a[4], b[4];
        for (k = 0; k < 4; k++) {
          a[k] = m[i][k] * m[j][i];
          b[k] = inv[i][k] * m[j][i];
        }
        for (k = 0; k < 4; k++) {
          m[j][k] -= a[k];
          inv[j][k] -= b[k];
        }
      }
    }
  }
  out[0] = inv[0][0];
  out[1] = inv[0][1];
  out[2] = inv[0][2];
  out[3] = inv[0][3];
  out[4] = inv[1][0];
  out[5] = inv[1][1];
  out[6] = inv[1][2];
  out[7] = inv[1][3];
  out[8] = inv[2][0];
  out[9] = inv[2][1];
  out[10] = inv[2][2];
  out[11] = inv[2][3];
  out[12] = inv[3][0];
  out[13] = inv[3][1];
  out[14] = inv[3][2];
  out[15] = inv[3][3];
  return true;
}
void func_001304A0(float *a, float *m)
{
  float inv = float_1_0 /
          ((m[9] * m[4] - m[8] * m[5]) * m[2] +
          ((m[5] * m[10] - m[9] * m[6]) * m[0] - (m[4] * m[10] - m[8] * m[6]) * m[1]));
  a[0] = (m[5] * m[10] - m[9] * m[6]) * inv;
  a[4] = -((m[4] * m[10] - m[8] * m[6]) * inv);
  a[8] = (m[9] * m[4] - m[8] * m[5]) * inv;
  a[1] = -((m[1] * m[10] - m[9] * m[2]) * inv);
  a[5] = (m[0] * m[10] - m[8] * m[2]) * inv;
  a[9] = -((m[9] * m[0] - m[8] * m[1]) * inv);
  a[2] = (m[1] * m[6] - m[2] * m[5]) * inv;
  a[6] = -((m[0] * m[6] - m[4] * m[2]) * inv);
  a[10] = (m[5] * m[0] - m[4] * m[1]) * inv;
}

void func_00130590(float *p)
{
  int new_var3[2];
  float func_0012EA60(float *);
  float *u = p + 8;
  float *v;
  float *new_var2;
  float new_var;
  ((int *) p)[3] = 0;
  if (((!new_var3) && (!new_var3)) && (!new_var3))
  {
  }
  ((int *) p)[7] = 0;
  ((int *) p)[11] = 0;
  new_var3[1] = 0;
  func_0012EA60(u);
  new_var3[0] = 0 ^ 0;
  v = p + 4;
  v[0] = (p[2] * u[1]) - (p[1] * u[2]);
  new_var = p[new_var3[1]];
  new_var2 = u;
  v[1] = (new_var * u[2]) - (u[new_var3[0]] * p[2]);
  v[2] = (new_var2[new_var3[0]] * p[1]) - (p[0] * u[1]);
  func_0012EA60(v);
  p[new_var3[0]] = (u[new_var3[0] + 2] * v[1]) - (u[new_var3[0] + 1] * v[2]);
  p[1] = (u[new_var3[0]] * v[2]) - (v[new_var3[0]] * new_var2[2]);
  p[2] = (v[new_var3[0]] * u[1]) - (new_var2[new_var3[0]] * v[1]);
}

void func_00130620(float *m, float *a, float *b, int p)
{
  float func_0012EA60(float *);
  int func_0012FD80(float *, int);
  Axis *rows = (Axis *)m;
  float *dir = m + 8;
  float *up = m + 4;
  Row3 d;
  d.x = b[0] - a[0];
  d.y = b[1] - a[1];
  d.z = b[2] - a[2];
  up[0] = 0.0f;
  up[1] = 1.0f;
  int *pz = (int *)&d.z;
  up[2] = 0.0f;
  ((int *)dir)[2] = *pz;
  dir[0] = d.x;
  dir[1] = d.y;
  Vec4W *v = (Vec4W *)m;
  volatile float *vm = m, *vu = up, *vd = dir;
  v[0].SetCrossV(v[1], v[2]);
  up[0] = m[2] * dir[1] - vm[1] * dir[2];
  up[1] = vm[0] * dir[2] - vd[0] * m[2];
  up[2] = vm[1] * dir[0] - vd[1] * m[0];
  func_0012EA60(m);
  func_0012EA60(up);
  func_0012EA60(dir);
  func_0012FD80(m, p);
}

void func_00130700(float *out, float *m) { extern float _func_00131220(float); extern float _func_00131610(float, float); extern float D_001DF750; float len = _func_00131220(m[4] * m[4] + m[0] * m[0]); if (len > D_001DF750) { out[0] = _func_00131610(-m[9], m[10]); out[1] = _func_00131610(m[8], len); out[2] = _func_00131610(-m[4], m[0]); } else { out[0] = _func_00131610(m[6], m[5]); out[1] = _func_00131610(m[8], len); out[2] = 0.0f; } }

void func_001307B0(float *out, float *a, float *b, float t)
{
  extern float float_0_0, D_001DF754;
  float func_00131260(float);
  double Sin(float);
  float sign = 1.0f;
  float d = a[0] * b[0] + a[2] * b[2] + a[1] * b[1] + b[3] * a[3];
  float s0, ang, inv;
  float s1;
  if (d < float_0_0) {
    d = -d;
    sign = -1.0f;
  }
  if (d <= D_001DF754) {
    ang = func_00131260(d);
    double sn = Sin(ang);
    inv = float_1_0 / sn;
    s0 = Sin((float_1_0 - t) * ang) * inv;
    s1 = Sin(ang * t) * inv * sign;
  } else {
    s0 = float_1_0 - t;
    s1 = sign * t;
  }
  out[0] = s0 * a[0] + s1 * b[0];
  out[1] = s0 * a[1] + s1 * b[1];
  out[2] = s0 * a[2] + s1 * b[2];
  out[3] = s0 * a[3] + s1 * b[3];
}

void func_001308D0(float *q, float *m)
{
  extern float float_1_0;
  float t[15];
  float x2, y2, wy, wz;
  x2 = q[0] + q[0];
  y2 = q[1] + q[1];
  t[8] = q[2] + q[2];
  *t = x2 * q[0];
  t[1] = y2 * q[0];
  t[2] = t[8] * q[0];
  t[4] = y2 * q[1];
  t[5] = t[8] * q[1];
  t[11] = t[8] * q[2];
  t[12] = x2 * q[3];
  wy = y2 * q[3];
  wz = t[8] * q[3];
  m[0] = float_1_0 - (t[11] + t[4]);
  m[1] = t[1] - wz;
  m[2] = wy + t[2];
  m[4] = wz + t[1];
  m[5] = float_1_0 - (t[11] + *t);
  m[6] = t[5] - t[12];
  m[8] = t[2] - wy;
  m[9] = t[12] + t[5];
  m[10] = float_1_0 - (t[4] + *t);
}

extern float float_1_0, D_001D3324;
void _func_001309B0(float *m, float *a, float *b)
{
  extern float D_001D3324;
  m[0] = 1.0f - a[0] * a[0] * 2.0f;
  m[4] = a[1] * a[0] * D_001D3324;
  m[8] = a[2] * a[0] * D_001D3324;
  m[12] = (a[1] * b[1] + a[0] * b[0] + a[2] * b[2]) * a[0] * 2.0f;
  m[1] = a[1] * a[0] * D_001D3324;
  m[5] = 1.0f - a[1] * a[1] * 2.0f;
  m[9] = a[1] * a[2] * D_001D3324;
  m[13] = (a[1] * b[1] + a[0] * b[0] + a[2] * b[2]) * a[1] * 2.0f;
  m[2] = a[2] * a[0] * D_001D3324;
  m[6] = a[1] * a[2] * D_001D3324;
  m[10] = 1.0f - a[2] * a[2] * 2.0f;
  m[14] = (a[1] * b[1] + a[0] * b[0] + a[2] * b[2]) * a[2] * 2.0f;
  ((int *)m)[3] = 0;
  ((int *)m)[7] = 0;
  ((int *)m)[11] = 0;
  m[15] = 1.0f;
}

/*
 * Rotates the 4x4 matrix m by angle radians about the axis through pivot in
 * direction axis (Rodrigues' formula): builds the rotation matrix t, then
 * multiplies it into m after moving the pivot to the origin.
 */
void MatrixRotateAboutAxis(float *m, float *axis, float *pivot, float angle)
{
  float Cos(float);
  float Sin(float);
  float Vec3Normalize(float *, float *);
  void func_00011CB0(float *, float *);
  void MatrixScale(float *, float);
  void __stdcall func_0010F29B(float *, float *, float *);
  float cosine = Cos(angle);
  float sine = Sin(angle);
  float n[3];
  __declspec(align(16)) float t[4][4];
  __declspec(align(16)) float ident[4][4];
  __declspec(align(16)) float outer[4][4];
  {
  __declspec(align(16)) float cross[4][4];
  outer[3][2] = 0.0f; outer[3][1] = 0.0f; outer[3][0] = 0.0f; outer[2][3] = 0.0f; outer[1][3] = 0.0f; outer[0][3] = 0.0f; outer[3][3] = 1.0f;
  cross[3][2] = 0.0f; cross[3][1] = 0.0f; cross[3][0] = 0.0f; cross[2][3] = 0.0f; cross[1][3] = 0.0f; cross[0][3] = 0.0f; cross[3][3] = 1.0f;
  Vec3Normalize(n, axis);
  outer[0][0] = n[0] * n[0]; outer[1][0] = n[1] * n[0]; outer[2][0] = n[2] * n[0];
  outer[0][1] = n[1] * n[0]; outer[1][1] = n[1] * n[1]; outer[2][1] = n[2] * n[1];
  outer[0][2] = n[2] * n[0]; outer[1][2] = n[2] * n[1]; outer[2][2] = n[2] * n[2];
  cross[0][0] = 0.0f; cross[1][0] = n[2]; cross[2][0] = -n[1];
  cross[0][1] = -n[2]; cross[1][1] = 0.0f; cross[2][1] = n[0];
  cross[0][2] = n[1]; cross[1][2] = -n[0]; cross[2][2] = 0.0f;
  func_00011CB0((float *)t, (float *)outer);
  ident[3][2] = 0.0f; ident[3][1] = 0.0f; ident[3][0] = 0.0f; ident[2][3] = 0.0f; ident[2][1] = 0.0f; ident[2][0] = 0.0f;
  ident[1][3] = 0.0f; ident[1][2] = 0.0f; ident[1][0] = 0.0f; ident[0][3] = 0.0f; ident[0][2] = 0.0f; ident[0][1] = 0.0f;
  ident[3][3] = 1.0f; ident[2][2] = 1.0f; ident[1][1] = 1.0f; ident[0][0] = 1.0f;
  MatrixScale((float *)outer, -1.0f);
  MatrixAdd((float *)ident, (float *)outer);
  MatrixScale((float *)ident, cosine);
  MatrixAdd((float *)t, (float *)ident);
  MatrixScale((float *)cross, sine);
  MatrixAdd((float *)t, (float *)cross);
  }
  m[12] -= pivot[0]; m[13] -= pivot[1]; m[14] -= pivot[2];
  MatrixMultiplyInPlace((undefined4 *)m, (undefined4 *)t);
  m[12] += pivot[0]; m[13] += pivot[1]; m[14] += pivot[2];
}
#pragma optimize("", on)
#pragma optimize("", on)
