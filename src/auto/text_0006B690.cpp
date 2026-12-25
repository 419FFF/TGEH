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

struct Point6B690Flat {
    float x, y;
};

__forceinline void Begin2(int maxHits)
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

__forceinline void End2()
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

__forceinline void Copy16(float *dst, const float *src)
{
    dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
    dst[4] = src[4]; dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7];
    dst[8] = src[8]; dst[9] = src[9]; dst[10] = src[10]; dst[11] = src[11];
    dst[12] = src[12]; dst[13] = src[13]; dst[14] = src[14]; dst[15] = src[15];
}

__forceinline void Set3(Vec6B690 &v, float x, float y, float z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

/* Macro forms of the same steps, for comparing how they compile. */
#define F_BEGIN(count_) D_0032F720 = 1; D_0032F724 = count_; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0; \
    D_0032F710 = D_00313B1C; D_0032F718 = 1000; D_0032F71C = 64; D_0032F714 = 0; \
    D_0032F73C = 0.0f; D_0032F738 = 0.0f; D_0032F734 = 0.0f; D_0032F740 = 0.0f
#define F_END() D_0032F720 = 0; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0; \
    D_0032F710 = 0; D_0032F718 = 0; D_0032F71C = 0; D_0032F714 = 0; \
    D_0032F73C = 0.0f; D_0032F738 = 0.0f; D_0032F734 = 0.0f; D_0032F740 = 0.0f
#define F_SET3(v, x_, y_, z_) v.x = x_; v.y = y_; v.z = z_
#define F_SET2(v, x_, y_) v.x = x_; v.y = y_
#define F_POS(m, v) m[12] = v.x; m[13] = v.y; m[14] = v.z
#define F_MCOPY(m, s) m[0] = s[0]; m[1] = s[1]; m[2] = s[2]; m[3] = s[3]; m[4] = s[4]; m[5] = s[5]; m[6] = s[6]; m[7] = s[7]; \
    m[8] = s[8]; m[9] = s[9]; m[10] = s[10]; m[11] = s[11]; m[12] = s[12]; m[13] = s[13]; m[14] = s[14]; m[15] = s[15]
#define F_NORMAL { Tri6B690 *const &corner = &tris[idx[i]]; \
    _func_0012E6D0(&tA.x, corner->v1, corner->v0); _func_0012E6D0(side, corner->v2, corner->v0); \
    _func_0012EE00(normal, &tA.x, side); _func_0012EA60(normal); } \
    if (normal.y < 0.97f) continue;
#define F_EDGE(p, q) ea = edges[edgeCount].a; eb = edges[edgeCount].b; \
    ea[0] = tri->p[0]; ea[1] = tri->p[1]; ea[2] = tri->p[2]; \
    eb[0] = tri->q[0]; eb[1] = tri->q[1]; eb[2] = tri->q[2]; \
    edgeTri[edgeCount] = idx[i]; \
    if (_func_0012E870(tris[idx[i]].p, tris[idx[i]].q) > 100.0f) edgeCount++;
#define F_PA pA.x = mid.x; pA.y = mid.y; pA.z = mid.z - 80.0f;
#define F_PB pB.x = mid.x; pB.y = mid.y; pB.z = mid.z + 50.0f;
#define F_SIZE1 size.x = 50.0f; size.z = 200.0f; size.y = h;
#define F_SIZE2 F_SET3(size, 15.0f, 30.0f, 10.0f);
#define F_EXT2 ext2.x = size.x; ext2.y = size.y * 3.0f; ext2.z = size.z;
#define F_TCALC if (edges[i].b[0] - edges[i].a[0] != 0.0f) \
    t = (out.x - edges[i].a[0]) / (edges[i].b[0] - edges[i].a[0]); \
    else t = (out.y - edges[i].a[2]) / (edges[i].b[2] - edges[i].a[2]);
#define F_SIDE side.x = out.x; side.y = (edges[i].b[1] - edges[i].a[1]) * t + edges[i].a[1]; side.z = out.y;
#define F_UP(m) m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f
#define F_V1D(p) v1.x = p[0]; v1.y = p[1]; v1.z = p[2]; v1.z -= 16.0f; v1.y -= 15.0f;
#define F_EXT(D, v) D.ext[0] = v.x; D.ext[1] = v.y; D.ext[2] = v.z;
#define F_TESTBOX1(D) F_MCOPY(D.m, M1); F_EXT(D, size)
#define F_TESTBOX2(D) F_EXT(D, size) F_MCOPY(D.m, M1);
#define F_TESTBOX3(D) F_MCOPY(D.m, M2); D.ext[0] = ext[0]; D.ext[1] = ext[1]; D.ext[2] = ext[2];

#define F_SIZE_BOX(v) F_SET3(v, 15.0f, 30.0f, 10.0f)
#define F_TESTBOX_COPY(D, m_, e_) F_MCOPY(D.m, m_); D.ext[0] = e_[0]; D.ext[1] = e_[1]; D.ext[2] = e_[2]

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
    int arrB[500];
    int arrA[500];
    Edge6B690 edges[60];
    int idx[500];
    int buf[22];
    int edgeTri[60];
    Vec6B690 ext2;
    Point6B690 pA;
    Point6B690 pB;
    unsigned int count;
    int bestA;
    Vec6B690 mid;
    __declspec(align(16)) float M1[16];
    int n;
    int bestB;
    Vec6B690 size;
    float best;
    Tri6B690 *tris;
    int i;
    int edgeCount;
    bool found;

    vec3_add(mid, d, e);
    _func_0012ECA0(mid, 0.5f);
    a[13] = (b[13] + a[13]) * 0.5f;
    F_SIZE1
    _func_00011CB0(M1, a);
    F_POS(M1, mid);
    _func_0012F7A0(M1 + 12, a);
    F_BEGIN(500);
    F_EXT2
    _func_00069340(M1, ext2, c, arrA, arrB);
    tris = D_0032F710;
    count = D_0032F714;
    n = _func_000692C0(M1, size, idx, 500, tris, count);
    edgeCount = 0;
    for (i = 0; i != n; i++) {
        Tri6B690 *tri;
        float *ea;
        float *eb;
        Vec6B690 tA;
        Vec6B690 side;
        Vec6B690 normal;

        if (edgeCount > 50)
            break;
        tri = &tris[idx[i]];
        F_NORMAL
        F_EDGE(v0, v1)
        F_EDGE(v1, v2)
        F_EDGE(v2, v0)
    }
    F_PA
    _func_0012F7A0(&pA.x, a);
    F_PB
    _func_0012F7A0(&pB.x, a);
    found = false;
    best = 150.0f;
    bestA = 0;
    bestB = 0;
    for (i = 0; i != edgeCount; i++) {
        Point6B690Flat q1;
        Point6B690Flat q2;
        Point6B690Flat p1;
        Point6B690Flat out;
        float dot;
        float dist;
        float t;
        Point6B690Flat tA;
        Vec6B690 tD;
        Point6B690 v1;
        __declspec(align(16)) float M2[16];
        Vec6B690 side;
        Vec6B690 normal;
        int valA = arrA[edgeTri[i]];
        int valB = arrB[edgeTri[i]];

        F_SET2(p1, pA.x, pA.z);
        F_SET2(tA, pB.x, pB.z);
        F_SET2(q1, edges[i].a[0], edges[i].a[2]);
        F_SET2(q2, edges[i].b[0], edges[i].b[2]);
        if (!_func_00065F50(&p1.x, &tA.x, &q1.x, &q2.x, &out.x))
            continue;
        dist = _func_0012E780(&out.x, &p1.x);
        if (dist > best)
            continue;
        F_MCOPY(M2, a);
        _func_0012F5B0(&tD.x, mid, a);
        F_TCALC
        F_SIDE
        _func_0012E650(side, &tD.x);
        F_POS(M2, side);
        _func_0012E6D0(M2, edges[i].a, edges[i].b);
        g[1] = 0.0f;
        _func_0012EA60(M2);
        if ((dot = _func_0012E8C0(M2, a)) < 0.0f)
            _func_0012ECA0(M2, -1.0f);
        if (_func_00131210(dot) < 0.8f)
            continue;
        F_UP(M2);
        M2[1] = 0.0f;
        _func_0012EA60(M2);
        _func_0012EE00(M2 + 8, M2, M2 + 4);
        _func_0012EA60(M2 + 8);
        F_SET3(normal, 0.0f, 0.0f, -4.0f);
        _func_0012F610(normal, M2);
        _func_0012E590(M2 + 12, normal);

        F_V1D(d)
        F_MCOPY(M1, M2);
        _func_0012F7A0(v1, M2);
        F_POS(M1, v1);
        F_SIZE2
        F_TESTBOX1(D_002EDC10)
        if (_func_00069250(M1, size, count, tris)) {
            found = false;
            continue;
        }

        F_V1D(e)
        F_MCOPY(M1, M2);
        _func_0012F7A0(v1, M2);
        F_POS(M1, v1);
        F_SIZE2
        F_TESTBOX2(D_002EE860)
        if (_func_00069250(M1, size, count, tris)) {
            found = false;
            continue;
        }

        _func_00011CB0(g, M2);
        best = dist;
        found = true;
        bestA = valA;
        bestB = valB;
    }
    F_END();
    if (found) {
        float *ext;
        unsigned int j;
        unsigned int k;
        Point6B690 tA;
        Point6B690 tD;
        Point6B690 v1;
        __declspec(align(16)) float M2[16];
        Vec6B690 side;
        Vec6B690 normal;

        F_SET3(tA, f[18], f[19], f[20]);
        F_SET3(tD, 0.0f, f[22] * -1.25f, 0.0f);
        _func_0012E590(&tD.x, &tA.x);
        _func_0012F7A0(&tA.x, g);
        _func_0012F7A0(&tD.x, g);
        if (_func_00069E60(&tA.x, &tD.x, c, buf, 0))
            found = false;
        F_SET3(side, f[21] * 0.75f, f[22], f[23]);
        ext = f + 21;
        F_MCOPY(M2, g);
        F_SET3(v1, f[18], f[19], f[20] - 10.0f);
        _func_0012F7A0(v1, M2);
        F_POS(M2, v1);
        F_BEGIN(1);
        _func_000691E0(M2, side, c);
        if (D_0032F714 != 0)
            found = false;
        F_END();
        F_SET3(normal, 0.0f, 0.0f, f[23]);
        _func_0012F610(normal, M2);
        _func_0012E590(M2 + 12, normal);
        F_TESTBOX3(D_002ED720)
        F_BEGIN(0);
        for (j = 0; j != c->count; j++) {
            if (c->entries[j].model) {
                int node;
                _func_001100A0(c->entries[j].model, &node);
                _func_0011AFD0(c->entries[j].model, M2, ext, node);
            }
        }
        for (k = 0; k != D_0032F714; k++) {
            if (D_0032F710[k].flags & 0x80)
                found = false;
        }
        F_END();
        if (found) {
            *outA = bestA;
            *outB = bestB;
        }
    }
    return found;
}
#pragma optimize("", on)
