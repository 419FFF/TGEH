/* 1 function from 0x0006B690 to 0x0006C84D, found by Ghidra. */
#include "common.h"

struct Tri6B690 {
    float v0[4];
    float v1[4];
    float v2[4];
    float normal[3];
    unsigned int flags;
};

struct Edge6B690 {
    float a[3];
    float b[3];
};

struct Entry6B690 {
    int object;
    int model;
    int item;
};

struct List6B690 {
    Entry6B690 entries[201];
    unsigned int count;
};

struct Box6B690 {
    float m[16];
    float ext[3];
};

struct Vec6B690 {
    float x, y, z;
};

struct Point6B690 : Vec6B690 {
    float w;
};

extern Tri6B690 *D_0032F710, *D_00313B1C;
extern Box6B690 D_002EDC10, D_002EE860, D_002ED720;
extern int D_0032F724, D_0032F72C, D_0032F718, D_0032F71C;
extern unsigned int D_0032F714;
extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
extern unsigned char D_0032F720, D_0032F728, D_0032F730;

void vec3_add(float *, float *, float *);
void _func_0012ECA0(float *, float);
void _func_00011CB0(float *, float *);
void _func_0012F7A0(float *, float *);
void _func_00069340(float *, float *, List6B690 *, int *, int *);
int _func_000692C0(float *, float *, int *, int, Tri6B690 *, unsigned int);
void _func_0012E6D0(float *, float *, float *);
void _func_0012EE00(float *, float *, float *);
float _func_0012EA60(float *);
float _func_0012E870(float *, float *);
bool _func_00065F50(float *, float *, float *, float *, float *);
float _func_0012E780(float *, float *);
void _func_0012F5B0(float *, float *, float *);
void _func_0012E650(float *, float *);
float _func_0012E8C0(float *, float *);
float _func_00131210(float);
void _func_0012F610(float *, float *);
void _func_0012E590(float *, float *);
bool _func_00069250(float *, float *, unsigned int, Tri6B690 *);
bool _func_00069E60(float *, float *, List6B690 *, int *, int);
void _func_000691E0(float *, float *, List6B690 *);
void _func_001100A0(int, int *);
void _func_0011AFD0(int, float *, float *, int);
void vec3_add(Vec6B690 &, float *, float *);
void _func_0012ECA0(Vec6B690 &, float);
void _func_0012F7A0(Vec6B690 &, float *);
void _func_00069340(float *, Vec6B690 &, List6B690 *, int *, int *);
int _func_000692C0(float *, Vec6B690 &, int *, int, Tri6B690 *, unsigned int);
void _func_0012E6D0(Vec6B690 &, float *, float *);
void _func_0012EE00(Vec6B690 &, float *, Vec6B690 &);
float _func_0012EA60(Vec6B690 &);
void _func_0012F5B0(float *, Vec6B690 &, float *);
void _func_0012E650(Vec6B690 &, float *);
void _func_0012F610(Vec6B690 &, float *);
void _func_0012E590(float *, Vec6B690 &);
bool _func_00069250(float *, Vec6B690 &, unsigned int, Tri6B690 *);
void _func_000691E0(float *, Vec6B690 &, List6B690 *);
inline void Vec3Copy(float *dst, const float *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

inline void MatrixCopy(float *dst, const float *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
    dst[12] = src[12];
    dst[13] = src[13];
    dst[14] = src[14];
    dst[15] = src[15];
}

inline void Vec3Set(float *dst, float x, float y, float z)
{
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
}

inline void Vec3Sub(Vec6B690 &out, const Vec6B690 &a, const Vec6B690 &b)
{
    _func_0012E6D0(&out.x, (float *) &a.x, (float *) &b.x);
}

#pragma optimize("gty", on)
/* Unit normal of a triangle. */
__forceinline void TriNormal(Tri6B690 *tri, Vec6B690 &normal)
{
    Vec6B690 a, b;

    _func_0012E6D0(a, tri->v1, tri->v0);
    _func_0012E6D0(b, tri->v2, tri->v0);
    _func_0012EE00(normal, &a.x, b);
    _func_0012EA60(normal);
}

__forceinline void TriNormal2(const Tri6B690 *const &tri, Vec6B690 &normal)
{
    Vec6B690 a, b;

    _func_0012E6D0(a, (float *) tri->v1, (float *) tri->v0);
    _func_0012E6D0(b, (float *) tri->v2, (float *) tri->v0);
    _func_0012EE00(normal, &a.x, b);
    _func_0012EA60(normal);
}

inline void BeginQuery(int maxHits)
{
    D_0032F720 = 1;
    D_0032F724 = maxHits;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = D_00313B1C;
    D_0032F718 = 1000;
    D_0032F71C = 64;
    D_0032F714 = 0;
    D_0032F73C = 0.0f;
    D_0032F738 = 0.0f;
    D_0032F734 = 0.0f;
    D_0032F740 = 0.0f;
}

inline void EndQuery()
{
    D_0032F720 = 0;
    D_0032F724 = 0;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = 0;
    D_0032F718 = 0;
    D_0032F71C = 0;
    D_0032F714 = 0;
    D_0032F73C = 0.0f;
    D_0032F738 = 0.0f;
    D_0032F734 = 0.0f;
    D_0032F740 = 0.0f;
}

#pragma optimize("gty", on)
bool _func_0006B690(float *a, float *b, List6B690 *c, float *d, float *e, float *f, float *g, float h, int *outA, int *outB)
{
#define K (2 | 64 | 256 | 65536 | 4096)
#define tB side
#define tC normal
#define pA from
#define pB to
#define q1 start
#define q2 end
#define out hit
#define valA vertA
#define bestA nearA
#define box size
#define n triCount
#include "scan_body.h"
    return found;
}
#pragma optimize("", on)
