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

#if K & 4096
#define VEC4 Point6B690
#define DIM4
#define VEC2 Point6B690Flat
#define DIM2
#define E0(v) (v).x
#define E1(v) (v).y
#define E2(v) (v).z
#define P(v) (&(v).x)
#else
#define VEC4 float
#define DIM4 [4]
#define VEC2 float
#define DIM2 [2]
#define E0(v) (v)[0]
#define E1(v) (v)[1]
#define E2(v) (v)[2]
#define P(v) (v)
#endif
    struct Point6B690Flat { float x, y; };
#ifdef DECLS
    DECLS
#else
    int arrB[500];
    int arrA[500];
    Edge6B690 edges[60];
    int idx[500];
    int buf[22];
    int edgeTri[60];
    Vec6B690 ext2;
    VEC4 pA DIM4;
    VEC4 pB DIM4;
    VEC4 tD DIM4;
    VEC4 tA DIM4;
    unsigned int count;
    int bestA;
    Vec6B690 mid;
#if K & 128
    Vec6B690 tB;
    Vec6B690 tC;
#else
    Vec6B690 tC;
    Vec6B690 tB;
#endif
    __declspec(align(16)) float M1[16];
#if K & 256
    int n;
    int bestB;
    Vec6B690 box;
#else
    Vec6B690 box;
    int n;
    int bestB;
#endif
    float best;
    Point6B690 v1;
    __declspec(align(16)) float M2[16];
    Tri6B690 *tris;
    int i;
    int edgeCount;
#if K & 512
    char found;
#elif K & 1024
    int found;
#else
    bool found;
#endif
#endif

    vec3_add(mid, d, e);
    _func_0012ECA0(mid, 0.5f);
    a[13] = (b[13] + a[13]) * 0.5f;
    box.x = 50.0f;
    box.z = 200.0f;
    box.y = h;
    _func_00011CB0(M1, a);
    M1[12] = mid.x;
    M1[13] = mid.y;
    M1[14] = mid.z;
    _func_0012F7A0(M1 + 12, a);
#if !(K & 2)
    ext2.x = box.x;
    ext2.y = box.y * 3.0f;
    ext2.z = box.z;
#endif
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
#if K & 2
    ext2.x = box.x;
    ext2.y = box.y * 3.0f;
    ext2.z = box.z;
#endif
    _func_00069340(M1, ext2, c, arrA, arrB);
    tris = D_0032F710;
    count = D_0032F714;
    n = _func_000692C0(M1, box, idx, 500, tris, count);
    edgeCount = 0;
    for (i = 0; i != n; i++) {
        Tri6B690 *tri;
        float *ea;
        float *eb;
#ifdef SCOPE1
        SCOPE1
#endif
        if (edgeCount > 50)
            break;
#if K & 16
        int index = idx[i];
        tri = &tris[index];
#elif K & 32
        tri = (Tri6B690 *) ((idx[i] << 6) + (int) tris);
#elif K & 8192
        int index = idx[i];
        tri = &tris[index];
#elif K & 16384
        Tri6B690 &r = tris[idx[i]];
        tri = &r;
#elif K & 32768
        int index = idx[i] << 6;
        tri = (Tri6B690 *) (index + (int) tris);
#elif K & 65536
        tri = tris;
        tri += idx[i];
#else
        tri = &tris[idx[i]];
#endif
#if K & 0x40000
        Vec6B690 up;
        TriNormal(tri, up);
        if (up.y < 0.97f)
            continue;
#elif K & 0x80000
        TriNormal(tri, tC);
        if (tC.y < 0.97f)
            continue;
#elif K & 0x200000
        Vec6B690 up;
        {
            Tri6B690 *const &corner = &tris[idx[i]];
            Vec6B690 u, v;
            _func_0012E6D0(u, corner->v1, corner->v0);
            _func_0012E6D0(v, corner->v2, corner->v0);
            _func_0012EE00(up, &u.x, v);
            _func_0012EA60(up);
        }
        if (up.y < 0.97f)
            continue;
#elif K & 0x400000
        {
            Tri6B690 *const &corner = &tris[idx[i]];
            _func_0012E6D0(P(tA), corner->v1, corner->v0);
            _func_0012E6D0(tB, corner->v2, corner->v0);
            _func_0012EE00(tC, P(tA), tB);
            _func_0012EA60(tC);
        }
        if (tC.y < 0.97f)
            continue;
#elif K & 0x100000
        Vec6B690 up;
        TriNormal2(&tris[idx[i]], up);
        if (up.y < 0.97f)
            continue;
#else
        _func_0012E6D0(P(tA), tri->v1, tri->v0);
        _func_0012E6D0(tB, tri->v2, tri->v0);
        _func_0012EE00(tC, P(tA), tB);
        _func_0012EA60(tC);
        if (tC.y < 0.97f)
            continue;
#endif
#if K & 0x20000
#undef ea
#undef eb
#define ea edges[edgeCount].a
#define eb edges[edgeCount].b
#define COPY3(d, s) Vec3Copy(d, s)
        COPY3(ea, tri->v0);
        COPY3(eb, tri->v1);
        edgeTri[edgeCount] = idx[i];
        if (_func_0012E870(tris[idx[i]].v0, tris[idx[i]].v1) > 100.0f)
            edgeCount++;
        COPY3(ea, tri->v1);
        COPY3(eb, tri->v2);
        edgeTri[edgeCount] = idx[i];
        if (_func_0012E870(tris[idx[i]].v1, tris[idx[i]].v2) > 100.0f)
            edgeCount++;
        COPY3(ea, tri->v2);
        COPY3(eb, tri->v0);
        edgeTri[edgeCount] = idx[i];
        if (_func_0012E870(tris[idx[i]].v2, tris[idx[i]].v0) > 100.0f)
            edgeCount++;
        continue;
#undef ea
#undef eb
#endif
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
            edgeCount++;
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
            edgeCount++;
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
            edgeCount++;
    }
    E0(pA) = mid.x;
    E1(pA) = mid.y;
    E2(pA) = mid.z - 80.0f;
    _func_0012F7A0(P(pA), a);
    E0(pB) = mid.x;
    E1(pB) = mid.y;
    E2(pB) = mid.z + 50.0f;
    _func_0012F7A0(P(pB), a);
#if K & 2048
    best = 150.0f;
    bestA = 0;
    bestB = 0;
    found = false;
#else
    found = false;
    best = 150.0f;
    bestA = 0;
    bestB = 0;
#endif
    for (i = 0; i != edgeCount; i++) {
#ifdef INNER
        INNER
        valA = arrA[edgeTri[i]];
        valB = arrB[edgeTri[i]];
#else
        VEC2 q1 DIM2;
        VEC2 q2 DIM2;
        VEC2 p1 DIM2;
        VEC2 out DIM2;
        float dot;
        float dist;
        float t;
#endif
#ifdef SCOPE2
        SCOPE2
#endif
#ifdef INNER
#elif K & 1
        int valB = arrB[edgeTri[i]];
        int valA = arrA[edgeTri[i]];
#else
        int valA = arrA[edgeTri[i]];
        int valB = arrB[edgeTri[i]];
#endif
        E0(p1) = E0(pA);
        E1(p1) = E2(pA);
        E0(tA) = E0(pB);
        E1(tA) = E2(pB);
        E0(q1) = edges[i].a[0];
        E1(q1) = edges[i].a[2];
        E0(q2) = edges[i].b[0];
        E1(q2) = edges[i].b[2];
        if (!_func_00065F50(P(p1), P(tA), P(q1), P(q2), P(out)))
            continue;
        dist = _func_0012E780(P(out), P(p1));
        if (dist > best)
            continue;
        M2[0] = a[0]; M2[1] = a[1]; M2[2] = a[2]; M2[3] = a[3];
        M2[4] = a[4]; M2[5] = a[5]; M2[6] = a[6]; M2[7] = a[7];
        M2[8] = a[8]; M2[9] = a[9]; M2[10] = a[10]; M2[11] = a[11];
        M2[12] = a[12]; M2[13] = a[13]; M2[14] = a[14]; M2[15] = a[15];
        _func_0012F5B0(P(tD), mid, a);
        if (edges[i].b[0] - edges[i].a[0] != 0.0f)
            t = (E0(out) - edges[i].a[0]) / (edges[i].b[0] - edges[i].a[0]);
        else
            t = (E1(out) - edges[i].a[2]) / (edges[i].b[2] - edges[i].a[2]);
        tB.x = E0(out);
        tB.y = (edges[i].b[1] - edges[i].a[1]) * t + edges[i].a[1];
        tB.z = E1(out);
        _func_0012E650(tB, P(tD));
        M2[12] = tB.x;
        M2[13] = tB.y;
        M2[14] = tB.z;
        _func_0012E6D0(M2, edges[i].a, edges[i].b);
        g[1] = 0.0f;
        _func_0012EA60(M2);
        if ((dot = _func_0012E8C0(M2, a)) < 0.0f)
            _func_0012ECA0(M2, -1.0f);
        if (_func_00131210(dot) < 0.8f)
            continue;
        M2[4] = 0.0f;
        M2[5] = 1.0f;
        M2[6] = 0.0f;
        M2[1] = 0.0f;
        _func_0012EA60(M2);
        _func_0012EE00(M2 + 8, M2, M2 + 4);
        _func_0012EA60(M2 + 8);
        tC.x = 0.0f;
        tC.y = 0.0f;
        tC.z = -4.0f;
        _func_0012F610(tC, M2);
        _func_0012E590(M2 + 12, tC);

#if K & 4
        {
            float y = d[1] - 15.0f;
            float z = d[2] - 16.0f;
            v1.x = d[0];
            v1.y = y;
            v1.z = z;
        }
#elif K & 64
        v1.x = d[0];
        v1.y = d[1];
        v1.z = d[2];
        v1.z -= 16.0f;
        v1.y -= 15.0f;
#elif K & 8
        v1.x = d[0];
        v1.z = d[2] - 16.0f;
        v1.y = d[1] - 15.0f;
#else
        v1.x = d[0];
        v1.y = d[1] - 15.0f;
        v1.z = d[2] - 16.0f;
#endif
        M1[0] = M2[0]; M1[1] = M2[1]; M1[2] = M2[2]; M1[3] = M2[3];
        M1[4] = M2[4]; M1[5] = M2[5]; M1[6] = M2[6]; M1[7] = M2[7];
        M1[8] = M2[8]; M1[9] = M2[9]; M1[10] = M2[10]; M1[11] = M2[11];
        M1[12] = M2[12]; M1[13] = M2[13]; M1[14] = M2[14]; M1[15] = M2[15];
        _func_0012F7A0(v1, M2);
        M1[12] = v1.x;
        M1[13] = v1.y;
        M1[14] = v1.z;
        box.x = 15.0f;
        box.y = 30.0f;
        box.z = 10.0f;
        D_002EDC10.m[0] = M1[0]; D_002EDC10.m[1] = M1[1]; D_002EDC10.m[2] = M1[2]; D_002EDC10.m[3] = M1[3];
        D_002EDC10.m[4] = M1[4]; D_002EDC10.m[5] = M1[5]; D_002EDC10.m[6] = M1[6]; D_002EDC10.m[7] = M1[7];
        D_002EDC10.m[8] = M1[8]; D_002EDC10.m[9] = M1[9]; D_002EDC10.m[10] = M1[10]; D_002EDC10.m[11] = M1[11];
        D_002EDC10.m[12] = M1[12]; D_002EDC10.m[13] = M1[13]; D_002EDC10.m[14] = M1[14]; D_002EDC10.m[15] = M1[15];
        D_002EDC10.ext[0] = box.x;
        D_002EDC10.ext[1] = box.y;
        D_002EDC10.ext[2] = box.z;
        if (_func_00069250(M1, box, count, tris)) {
            found = false;
            continue;
        }

#if K & 4
        {
            float y = e[1] - 15.0f;
            float z = e[2] - 16.0f;
            v1.x = e[0];
            v1.y = y;
            v1.z = z;
        }
#elif K & 64
        v1.x = e[0];
        v1.y = e[1];
        v1.z = e[2];
        v1.z -= 16.0f;
        v1.y -= 15.0f;
#elif K & 8
        v1.x = e[0];
        v1.z = e[2] - 16.0f;
        v1.y = e[1] - 15.0f;
#else
        v1.x = e[0];
        v1.y = e[1] - 15.0f;
        v1.z = e[2] - 16.0f;
#endif
        M1[0] = M2[0]; M1[1] = M2[1]; M1[2] = M2[2]; M1[3] = M2[3];
        M1[4] = M2[4]; M1[5] = M2[5]; M1[6] = M2[6]; M1[7] = M2[7];
        M1[8] = M2[8]; M1[9] = M2[9]; M1[10] = M2[10]; M1[11] = M2[11];
        M1[12] = M2[12]; M1[13] = M2[13]; M1[14] = M2[14]; M1[15] = M2[15];
        _func_0012F7A0(v1, M2);
        M1[12] = v1.x;
        M1[13] = v1.y;
        M1[14] = v1.z;
        box.x = 15.0f;
        box.y = 30.0f;
        box.z = 10.0f;
#if K & 256
        D_002EE860.ext[0] = box.x;
        D_002EE860.ext[1] = box.y;
        D_002EE860.ext[2] = box.z;
#endif
        D_002EE860.m[0] = M1[0]; D_002EE860.m[1] = M1[1]; D_002EE860.m[2] = M1[2]; D_002EE860.m[3] = M1[3];
        D_002EE860.m[4] = M1[4]; D_002EE860.m[5] = M1[5]; D_002EE860.m[6] = M1[6]; D_002EE860.m[7] = M1[7];
        D_002EE860.m[8] = M1[8]; D_002EE860.m[9] = M1[9]; D_002EE860.m[10] = M1[10]; D_002EE860.m[11] = M1[11];
        D_002EE860.m[12] = M1[12]; D_002EE860.m[13] = M1[13]; D_002EE860.m[14] = M1[14]; D_002EE860.m[15] = M1[15];
#if !(K & 256)
        D_002EE860.ext[0] = box.x;
        D_002EE860.ext[1] = box.y;
        D_002EE860.ext[2] = box.z;
#endif
        if (_func_00069250(M1, box, count, tris)) {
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
    if (found) {
        float *ext;
        unsigned int j;
        unsigned int k;
#ifdef SCOPE3
        SCOPE3
#endif
        E0(tA) = f[18];
        E1(tA) = f[19];
        E2(tA) = f[20];
        E0(tD) = 0.0f;
        E1(tD) = f[22] * -1.25f;
        E2(tD) = 0.0f;
        _func_0012E590(P(tD), P(tA));
        _func_0012F7A0(P(tA), g);
        _func_0012F7A0(P(tD), g);
        if (_func_00069E60(P(tA), P(tD), c, buf, 0))
            found = false;
#if K & 16
        ext = f + 21;
#endif
        tB.x = f[21] * 0.75f;
        tB.y = f[22];
        tB.z = f[23];
#if !(K & 16)
        ext = f + 21;
#endif
        M2[0] = g[0]; M2[1] = g[1]; M2[2] = g[2]; M2[3] = g[3];
        M2[4] = g[4]; M2[5] = g[5]; M2[6] = g[6]; M2[7] = g[7];
        M2[8] = g[8]; M2[9] = g[9]; M2[10] = g[10]; M2[11] = g[11];
        M2[12] = g[12]; M2[13] = g[13]; M2[14] = g[14]; M2[15] = g[15];
        v1.x = f[18];
        v1.y = f[19];
        v1.z = f[20] - 10.0f;
        _func_0012F7A0(v1, M2);
        M2[12] = v1.x;
        M2[13] = v1.y;
        M2[14] = v1.z;
        D_0032F720 = 1;
        D_0032F724 = 1;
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
        _func_000691E0(M2, tB, c);
        if (D_0032F714 != 0)
            found = false;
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
        tC.x = 0.0f;
        tC.y = 0.0f;
        tC.z = f[23];
        _func_0012F610(tC, M2);
        _func_0012E590(M2 + 12, tC);
        D_002ED720.m[0] = M2[0]; D_002ED720.m[1] = M2[1]; D_002ED720.m[2] = M2[2]; D_002ED720.m[3] = M2[3];
        D_002ED720.m[4] = M2[4]; D_002ED720.m[5] = M2[5]; D_002ED720.m[6] = M2[6]; D_002ED720.m[7] = M2[7];
        D_002ED720.m[8] = M2[8]; D_002ED720.m[9] = M2[9]; D_002ED720.m[10] = M2[10]; D_002ED720.m[11] = M2[11];
        D_002ED720.m[12] = M2[12]; D_002ED720.m[13] = M2[13]; D_002ED720.m[14] = M2[14]; D_002ED720.m[15] = M2[15];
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
        if (found) {
            *outA = bestA;
            *outB = bestB;
        }
    }
