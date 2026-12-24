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

    void Set(float newX, float newY, float newZ)
    {
        x = newX;
        y = newY;
        z = newZ;
    }
    operator float *() { return &x; }
};

extern Tri6B690 *D_0032F710, *D_00313B1C;
extern Box6B690 D_002EDC10, D_002EE860, D_002ED720;
#pragma optimize("gty", on)
void _func_0006B690(float *a, float *b, List6B690 *c, float *d, float *e, float *f, float *g, float h, int *outA, int *outB)
{
  extern int D_0032F724;
  int new_var3;
  extern int D_0032F72C;
  extern int D_0032F718;
  extern int D_0032F71C;
  extern unsigned int D_0032F714;
  extern float D_0032F73C;
  extern float D_0032F738;
  extern float D_0032F734;
  extern float D_0032F740;
  extern unsigned char D_0032F720;
  extern unsigned char D_0032F728;
  extern unsigned char D_0032F730;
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
  int arrB[500];
  int arrA[500];
  Edge6B690 edges[60];
  int idx[500];
  int buf[22];
  int edgeTri[60];
  float ext2[3];
  int new_var;
  float pA[4];
  float pB[4];
  float q1[2];
  float q2[2];
  float dot;
  float p1[2];
  float tD[4];
  int valA;
  float tA[4];
  unsigned int count;
  int bestA;
  float dist;
  float out[2];
  float mid[3];
  float tC[3];
  float tB[3];
  long new_var2;
  __declspec(align(16)) float M1[16];
  float box[3];
  int n;
  int bestB;
  float best;
  unsigned int j;
  int valB;
  float *ext;
  float v1[4];
  __declspec(align(16)) float M2[16];
  Tri6B690 *tris;
  int i;
  int new_var4;
  int edgeCount;
  bool found;
  float t;
  unsigned int k;
  vec3_add(mid, d, e);
  new_var3 = 13;
  _func_0012ECA0(mid, 0.5f);
  a[13] = (b[13] + a[13]) * 0.5f;
  box[0] = 50.0f;
  box[1] = h;
  box[2] = 200.0f;
  _func_00011CB0(M1, a);
  M1[12] = mid[0];
  M1[new_var3] = mid[1];
  M1[14] = mid[2];
  _func_0012F7A0(M1 + 12, a);
  ext2[0] = box[0];
  ext2[1] = box[1] * 3.0f;
  ext2[2] = box[2];
  D_0032F720 = 1;
  D_0032F724 = 500;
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
  _func_00069340(M1, ext2, c, arrA, arrB);
  tris = D_0032F710;
  count = D_0032F714;
  n = _func_000692C0(M1, box, idx, 500, tris, count);
  edgeCount = 0;
  for (i = 0; i != n; i++)
  {
    Tri6B690 *tri;
    float *ea;
    float *eb;
    if (edgeCount > 50)
    {
      break;
    }
    tri = &tris[idx[i]];
    _func_0012E6D0(tA, tri->v1, tri->v0);
    _func_0012E6D0(tB, tri->v2, tri->v0);
    _func_0012EE00(tC, tA, tB);
    _func_0012EA60(tC);
    if (tC[1] < 0.97f)
    {
      continue;
    }
    ea = edges[edgeCount].a;
    eb = edges[edgeCount].b;
    ea[0] = tri->v0[0];
    ea[1] = tri->v0[1];
    ea[2] = tri->v0[2];
    eb[0] = tri->v1[0];
    eb[1] = tri->v1[1];
    eb[2] = tri->v1[2];
    edgeTri[edgeCount] = idx[i];
    if (_func_0012E870(tris[idx[i]].v0, tris[idx[i]].v1) > 100.0f)
    {
      edgeCount++;
    }
    ea = edges[edgeCount].a;
    eb = edges[edgeCount].b;
    ea[0] = tri->v1[0];
    ea[1] = tri->v1[1];
    ea[2] = tri->v1[2];
    eb[0] = tri->v2[0];
    eb[1] = tri->v2[1];
    eb[2] = tri->v2[2];
    edgeTri[edgeCount] = idx[i];
    if (_func_0012E870(tris[idx[i]].v1, tris[idx[i]].v2) > 100.0f)
    {
      edgeCount++;
    }
    ea = edges[edgeCount].a;
    eb = edges[edgeCount].b;
    ea[0] = tri->v2[0];
    ea[1] = tri->v2[1];
    ea[2] = tri->v2[2];
    eb[0] = tri->v0[0];
    eb[1] = tri->v0[1];
    eb[2] = tri->v0[2];
    edgeTri[edgeCount] = idx[i];
    if (_func_0012E870(tris[idx[i]].v2, tris[idx[i]].v0) > 100.0f)
    {
      edgeCount++;
    }
  }

  pA[0] = mid[0];
  pA[1] = mid[1];
  pA[2] = mid[2] - 80.0f;
  _func_0012F7A0(pA, a);
  pB[0] = mid[0];
  pB[1] = mid[1];
  pB[2] = mid[2] + 50.0f;
  new_var = 2;
  _func_0012F7A0(pB, a);
  found = false;
  best = 150.0f;
  bestA = 0;
  bestB = 0;
  for (i = 0; i != edgeCount; i++)
  {
    valB = arrB[edgeTri[i]];
    valA = arrA[edgeTri[i]];
    p1[0] = pA[0];
    p1[1] = pA[2];
    tA[0] = pB[0];
    tA[1] = pB[2];
    q1[0] = edges[i].a[0];
    q1[1] = edges[i].a[2];
    q2[0] = edges[i].b[0];
    q2[1] = edges[i].b[2];
    if (!_func_00065F50(p1, tA, q1, q2, out))
    {
      continue;
    }
    dist = _func_0012E780(out, p1);
    if (dist > best)
    {
      continue;
    }
    M2[0] = a[0];
    M2[1] = a[1];
    M2[2] = a[2];
    M2[3] = a[3];
    M2[4] = a[4];
    M2[5] = a[5];
    M2[6] = a[6];
    M2[7] = a[7];
    M2[8] = a[8];
    M2[9] = a[9];
    M2[10] = a[10];
    M2[11] = a[11];
    M2[12] = a[12];
    M2[13] = a[13];
    M2[14] = a[14];
    M2[15] = a[15];
    _func_0012F5B0(tD, mid, a);
    if ((edges[i].b[0] - edges[i].a[0]) != 0.0f)
    {
      t = (out[0] - edges[i].a[0]) / (edges[i].b[0] - edges[i].a[0]);
    }
    else
    {
      t = (out[1] - edges[i].a[2]) / (edges[i].b[2] - edges[i].a[2]);
    }
    tB[0] = out[0];
    tB[1] = ((edges[i].b[1] - edges[i].a[1]) * t) + edges[i].a[1];
    tB[2] = out[1];
    _func_0012E650(tB, tD);
    M2[12] = tB[0];
    M2[13] = tB[1];
    M2[14] = tB[new_var];
    _func_0012E6D0(M2, edges[i].b, edges[i].a);
    g[1] = 0.0f;
    _func_0012EA60(M2);
    if ((dot = _func_0012E8C0(M2, a)) < 0.0f)
    {
      _func_0012ECA0(M2, -1.0f);
    }
    if (_func_00131210(dot) < 0.8f)
    {
      continue;
    }
    M2[4] = 0.0f;
    M2[5] = 1.0f;
    M2[6] = 0.0f;
    M2[1] = 0.0f;
    _func_0012EA60(M2);
    _func_0012EE00(M2 + 8, M2, M2 + 4);
    _func_0012EA60(M2 + 8);
    tC[0] = 0.0f;
    tC[1] = 0.0f;
    tC[2] = -4.0f;
    _func_0012F610(tC, M2);
    _func_0012E590(M2 + 12, tC);
    v1[0] = d[0];
    v1[1] = d[1] - 15.0f;
    v1[2] = d[2] - 16.0f;
    M1[0] = M2[0];
    M1[1] = M2[1];
    M1[2] = M2[2];
    M1[3] = M2[3];
    M1[4] = M2[4];
    M1[5] = M2[5];
    M1[6] = M2[6];
    M1[7] = M2[7];
    M1[8] = M2[8];
    M1[9] = M2[9];
    M1[10] = M2[10];
    M1[11] = M2[11];
    M1[12] = M2[12];
    M1[new_var3] = M2[new_var3];
    M1[14] = M2[14];
    M1[15] = M2[15];
    _func_0012F7A0(v1, M2);
    M1[12] = v1[0];
    M1[new_var3] = v1[1];
    M1[14] = v1[2];
    box[0] = 15.0f;
    box[1] = 30.0f;
    box[2] = 10.0f;
    D_002EDC10.m[0] = M1[0];
    D_002EDC10.m[1] = M1[1];
    D_002EDC10.m[2] = M1[2];
    D_002EDC10.m[3] = M1[3];
    D_002EDC10.m[4] = M1[4];
    D_002EDC10.m[5] = M1[5];
    D_002EDC10.m[6] = M1[6];
    D_002EDC10.m[7] = M1[7];
    D_002EDC10.m[8] = M1[8];
    D_002EDC10.m[9] = M1[9];
    D_002EDC10.m[10] = M1[10];
    D_002EDC10.m[11] = M1[11];
    D_002EDC10.m[12] = M1[12];
    D_002EDC10.m[13] = M1[13];
    D_002EDC10.m[14] = M1[14];
    D_002EDC10.m[15] = M1[15];
    D_002EDC10.ext[0] = box[0];
    D_002EDC10.ext[1] = box[1];
    D_002EDC10.ext[2] = box[2];
    if (_func_00069250(M1, box, count, tris))
    {
      found = false;
      continue;
    }
    v1[0] = e[0];
    v1[1] = e[1] - 15.0f;
    v1[2] = e[2] - 16.0f;
    M1[0] = M2[0];
    M1[1] = M2[1];
    M1[2] = M2[2];
    M1[3] = M2[3];
    M1[4] = M2[4];
    M1[5] = M2[5];
    M1[6] = M2[6];
    M1[7] = M2[7];
    M1[8] = M2[8];
    M1[9] = M2[9];
    M1[10] = M2[10];
    M1[11] = M2[11];
    M1[12] = M2[12];
    M1[13] = M2[new_var3];
    M1[14] = M2[14];
    M1[15] = M2[15];
    _func_0012F7A0(v1, M2);
    M1[12] = v1[0];
    M1[13] = v1[1];
    M1[14] = v1[2];
    box[0] = 15.0f;
    box[1] = 30.0f;
    box[2] = 10.0f;
    D_002EE860.m[0] = M1[0];
    D_002EE860.m[1] = M1[1];
    D_002EE860.m[2] = M1[2];
    D_002EE860.m[3] = M1[3];
    D_002EE860.m[4] = M1[4];
    D_002EE860.m[5] = M1[5];
    D_002EE860.m[6] = M1[6];
    D_002EE860.m[7] = M1[7];
    D_002EE860.m[8] = M1[8];
    D_002EE860.m[9] = M1[9];
    D_002EE860.m[10] = M1[10];
    D_002EE860.m[11] = M1[11];
    D_002EE860.m[12] = M1[12];
    D_002EE860.m[new_var3] = M1[new_var3];
    D_002EE860.m[14] = M1[14];
    D_002EE860.m[15] = M1[15];
    D_002EE860.ext[0] = box[0];
    D_002EE860.ext[1] = box[1];
    D_002EE860.ext[2] = box[2];
    if (_func_00069250(M1, box, count, tris))
    {
      found = false;
      continue;
    }
    _func_00011CB0(g, M2);
    best = dist;
    found = true;
    bestA = valA;
    bestB = valB;
  }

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
  if (found)
  {
    tA[0] = f[18];
    tA[1] = f[19];
    tA[2] = f[20];
    tD[0] = 0.0f;
    tD[1] = f[22] * (-1.25f);
    tD[2] = 0.0f;
    _func_0012E590(tD, tA);
    _func_0012F7A0(tA, g);
    _func_0012F7A0(tD, g);
    if (_func_00069E60(tA, tD, c, buf, 0))
    {
      found = false;
    }
    ext = f + 21;
    tB[0] = ext[0] * 0.75f;
    tB[1] = ext[1];
    tB[2] = ext[2];
    M2[0] = g[0];
    M2[1] = g[1];
    M2[2] = g[2];
    M2[3] = g[3];
    M2[4] = g[4];
    new_var4 = 8;
    M2[5] = g[5];
    M2[6] = g[6];
    M2[7] = g[7];
    M2[8] = g[new_var4];
    M2[9] = g[9];
    M2[10] = g[10];
    M2[11] = g[11];
    M2[12] = g[12];
    M2[new_var3] = g[new_var3];
    M2[14] = g[14];
    M2[15] = g[15];
    v1[0] = f[18];
    v1[1] = f[19];
    v1[2] = f[20] - 10.0f;
    _func_0012F7A0(v1, M2);
    M2[12] = v1[0];
    M2[13] = v1[1];
    M2[14] = v1[2];
    D_0032F720 = 1;
    D_0032F724 = 1;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = D_00313B1C;
    new_var2 = 1000;
    D_0032F718 = new_var2;
    D_0032F71C = 64;
    D_0032F714 = 0;
    D_0032F73C = 0.0f;
    D_0032F738 = 0.0f;
    D_0032F734 = 0.0f;
    D_0032F740 = 0.0f;
    _func_000691E0(M2, tB, c);
    if (D_0032F714 != 0)
    {
      found = false;
    }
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
    tC[0] = 0.0f;
    tC[1] = 0.0f;
    tC[2] = f[23];
    _func_0012F610(tC, M2);
    _func_0012E590(M2 + 12, tC);
    D_002ED720.m[0] = M2[0];
    D_002ED720.m[1] = M2[1];
    D_002ED720.m[2] = M2[2];
    D_002ED720.m[3] = M2[3];
    D_002ED720.m[4] = M2[4];
    D_002ED720.m[5] = M2[5];
    D_002ED720.m[6] = M2[6];
    D_002ED720.m[7] = M2[7];
    D_002ED720.m[8] = M2[8];
    D_002ED720.m[9] = M2[9];
    D_002ED720.m[10] = M2[10];
    D_002ED720.m[11] = M2[11];
    D_002ED720.m[12] = M2[12];
    D_002ED720.m[new_var3] = M2[new_var3];
    D_002ED720.m[14] = M2[14];
    D_002ED720.m[15] = M2[15];
    D_002ED720.ext[0] = ext[0];
    D_002ED720.ext[1] = ext[1];
    D_002ED720.ext[2] = ext[2];
    D_0032F720 = 1;
    D_0032F724 = 0;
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
    for (j = 0; j != c->count; j++)
    {
      if (c->entries[j].model)
      {
        int node;
        _func_001100A0(c->entries[j].model, &node);
        _func_0011AFD0(c->entries[j].model, M2, ext, node);
      }
    }

    for (k = 0; k != D_0032F714; k++)
    {
      if (D_0032F710[k].flags & 0x80)
      {
        found = false;
      }
    }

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
    if (found)
    {
      *outA = bestA;
      *outB = bestB;
    }
  }
}
#pragma optimize("", on)
