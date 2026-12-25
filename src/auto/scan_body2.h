#if 0
    struct TriP { Point6B690 v0, v1, v2; float normal[3]; unsigned int flags; };
    struct Flat { float x, y; };
    int arrB[500];
    int arrA[500];
    Edge6B690 edges[60];
    int idx[500];
    int buf[22];
    int edgeTri[60];
    Vec6B690 ext2;
    Point6B690 pA;
    Point6B690 pB;
    Point6B690 tD;
    Point6B690 tA;
    unsigned int count;
    int bestA;
    Vec6B690 mid;
    Vec6B690 tC;
    Vec6B690 tB;
    __declspec(align(16)) float M1[16];
    int n;
    int bestB;
    Vec6B690 box;
    float best;
    Point6B690 v1;
    __declspec(align(16)) float M2[16];
    Tri6B690 *tris;
    int i;
    int edgeCount;
    bool found;

#ifndef CP3A
#define CP3A(d, s) Vec3Copy(d, s)
#endif
#ifndef CP3B
#define CP3B(d, s) (d)[0] = (s)[0]; (d)[1] = (s)[1]; (d)[2] = (s)[2]
#endif
#ifndef CP3C
#define CP3C(d, s) (d)[0] = (s)[0]; (d)[1] = (s)[1]; (d)[2] = (s)[2]
#endif
#ifndef MCP
#define MCP(d, s) MatrixCopy(d, s)
#endif
#ifndef MCPG
#define MCPG(d, s) MatrixCopy(d, s)
#endif
#ifndef BEGIN
#define BEGIN(n) D_0032F720 = 1; D_0032F724 = n; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0; D_0032F710 = D_00313B1C; D_0032F718 = 1000; D_0032F71C = 64; D_0032F714 = 0; D_0032F73C = 0.0f; D_0032F738 = 0.0f; D_0032F734 = 0.0f; D_0032F740 = 0.0f
#endif
#ifndef END
#define END() EndQuery()
#endif
#ifndef SET3
#define SET3(d, X, Y, Z) (d).x = X; (d).y = Y; (d).z = Z
#endif
#ifndef SETBOX
#define SETBOX(d, X, Y, Z) (d).x = X; (d).y = Y; (d).z = Z
#endif
#ifndef TRI
#define TRI tri = &tris[idx[i]]
#endif
#ifndef OFFS
#define OFFS(s) v1.x = (s)[0]; v1.y = (s)[1]; v1.z = (s)[2]; v1.z -= 16.0f; v1.y -= 15.0f
#endif
#ifndef SPAN
#define SPAN(d, z0) (d).x = mid.x; (d).y = mid.y; (d).z = mid.z + z0
#endif
#ifndef FLAT
#define FLAT(d, X, Y) (d).x = X; (d).y = Y
#endif
#ifndef DBG1
#define DBG1 MCPG(D_002EDC10.m, M1); CP3C(D_002EDC10.ext, &box.x)
#endif
#ifndef DBG2
#define DBG2 CP3C(D_002EE860.ext, &box.x); MCPG(D_002EE860.m, M1)
#endif
#ifndef LD1
#define LD1
#endif
#ifndef LD2
#define LD2
#endif
#ifndef LD3
#define LD3
#endif
#ifndef VARS
#define VARS
#endif
#ifndef TT
#define TT float t; if (edges[i].b[0] - edges[i].a[0] != 0.0f) t = (out.x - edges[i].a[0]) / (edges[i].b[0] - edges[i].a[0]); else t = (out.y - edges[i].a[2]) / (edges[i].b[2] - edges[i].a[2])
#endif
#ifndef BAD
#define BAD found = false; continue
#endif
    VARS;
    vec3_add(mid, d, e);
    _func_0012ECA0(mid, 0.5f);
    a[13] = (b[13] + a[13]) * 0.5f;
    box.x = 50.0f;
    box.z = 200.0f;
    box.y = h;
    _func_00011CB0(M1, a);
    CP3B(M1 + 12, &mid.x);
    _func_0012F7A0(M1 + 12, a);
    BEGIN(500);
    ext2.x = box.x;
    ext2.y = box.y * 3.0f;
    ext2.z = box.z;
    _func_00069340(M1, ext2, c, arrA, arrB);
    tris = D_0032F710;
    count = D_0032F714;
    n = _func_000692C0(M1, box, idx, 500, tris, count);
    edgeCount = 0;
    for (i = 0; i != n; i++) {
#ifdef PT
#undef TRI
#define TRI tri = &((TriP *) tris)[idx[i]]
        TriP *tri;
        LD1;
        if (edgeCount > 50)
            break;
        TRI;
#ifndef SUBS
#define SUBS _func_0012E6D0(&tA.x, &tri->v1.x, &tri->v0.x); _func_0012E6D0(tB, &tri->v2.x, &tri->v0.x)
#endif
        SUBS;
        _func_0012EE00(tC, &tA.x, tB);
        _func_0012EA60(tC);
        if (tC.y < 0.97f)
            continue;
#define EDGE(p, q) \
        VC(edges[edgeCount].a, tri->p); \
        VC(edges[edgeCount].b, tri->q); \
        edgeTri[edgeCount] = idx[i]; \
        if (_func_0012E870(&((TriP *) tris)[idx[i]].p.x, &((TriP *) tris)[idx[i]].q.x) > 100.0f) \
            edgeCount++
        EDGE(v0, v1);
        EDGE(v1, v2);
        EDGE(v2, v0);
        continue;
    }
    for (; 0;) {
#undef TRI
#define TRI tri = tris
#endif
        Tri6B690 *tri;
        LD1;
        if (edgeCount > 50)
            break;
        TRI;
        _func_0012E6D0(&tA.x, tri->v1, tri->v0);
        _func_0012E6D0(tB, tri->v2, tri->v0);
        _func_0012EE00(tC, &tA.x, tB);
        _func_0012EA60(tC);
        if (tC.y < 0.97f)
            continue;
        CP3A(edges[edgeCount].a, tri->v0);
        CP3A(edges[edgeCount].b, tri->v1);
        edgeTri[edgeCount] = idx[i];
        if (_func_0012E870(tris[idx[i]].v0, tris[idx[i]].v1) > 100.0f)
            edgeCount++;
        CP3A(edges[edgeCount].a, tri->v1);
        CP3A(edges[edgeCount].b, tri->v2);
        edgeTri[edgeCount] = idx[i];
        if (_func_0012E870(tris[idx[i]].v1, tris[idx[i]].v2) > 100.0f)
            edgeCount++;
        CP3A(edges[edgeCount].a, tri->v2);
        CP3A(edges[edgeCount].b, tri->v0);
        edgeTri[edgeCount] = idx[i];
        if (_func_0012E870(tris[idx[i]].v2, tris[idx[i]].v0) > 100.0f)
            edgeCount++;
    }
    SPAN(pA, -80.0f);
    _func_0012F7A0(&pA.x, a);
    SPAN(pB, 50.0f);
    _func_0012F7A0(&pB.x, a);
    found = false;
    best = 150.0f;
    bestA = 0;
    bestB = 0;
    for (i = 0; i != edgeCount; i++) {
        LD2;
#ifndef IN2
#define IN2 Flat q1, q2, p1, out; float dot; float dist; int valA; int valB
#endif
        IN2;
        valA = arrA[edgeTri[i]];
        valB = arrB[edgeTri[i]];
        FLAT(p1, pA.x, pA.z);
        FLAT(tA, pB.x, pB.z);
        FLAT(q1, edges[i].a[0], edges[i].a[2]);
        FLAT(q2, edges[i].b[0], edges[i].b[2]);
        if (!_func_00065F50(&p1.x, &tA.x, &q1.x, &q2.x, &out.x))
            continue;
        dist = _func_0012E780(&out.x, &p1.x);
        if (dist > best)
            continue;
        MCP(M2, a);
        _func_0012F5B0(&tD.x, mid, a);
        TT;
        tB.x = out.x;
        tB.y = (edges[i].b[1] - edges[i].a[1]) * t + edges[i].a[1];
        tB.z = out.y;
        _func_0012E650(tB, &tD.x);
        CP3B(M2 + 12, &tB.x);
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
        SET3(tC, 0.0f, 0.0f, -4.0f);
        _func_0012F610(tC, M2);
        _func_0012E590(M2 + 12, tC);

        OFFS(d);
        MCP(M1, M2);
        _func_0012F7A0(v1, M2);
        CP3B(M1 + 12, &v1.x);
        SETBOX(box, 15.0f, 30.0f, 10.0f);
        DBG1;
        if (_func_00069250(M1, box, count, tris)) {
            BAD;
        }

        OFFS(e);
        MCP(M1, M2);
        _func_0012F7A0(v1, M2);
        CP3B(M1 + 12, &v1.x);
        SETBOX(box, 15.0f, 30.0f, 10.0f);
        DBG2;
        if (_func_00069250(M1, box, count, tris)) {
            BAD;
        }

        _func_00011CB0(g, M2);
        best = dist;
        found = true;
        bestA = valA;
        bestB = valB;
    }
    END();
    if (found) {
        float *ext;
        unsigned int j;
        unsigned int k;
        LD3;
        CP3B(&tA.x, f + 18);
        SET3(tD, 0.0f, f[22] * -1.25f, 0.0f);
        _func_0012E590(&tD.x, &tA.x);
        _func_0012F7A0(&tA.x, g);
        _func_0012F7A0(&tD.x, g);
        if (_func_00069E60(&tA.x, &tD.x, c, buf, 0))
            found = false;
        SET3(tB, f[21] * 0.75f, f[22], f[23]);
        ext = f + 21;
        MCP(M2, g);
        v1.x = f[18];
        v1.y = f[19];
        v1.z = f[20] - 10.0f;
        _func_0012F7A0(v1, M2);
        CP3B(M2 + 12, &v1.x);
        BEGIN(1);
        _func_000691E0(M2, tB, c);
        if (D_0032F714 != 0)
            found = false;
        END();
        SET3(tC, 0.0f, 0.0f, f[23]);
        _func_0012F610(tC, M2);
        _func_0012E590(M2 + 12, tC);
        MCPG(D_002ED720.m, M2);
        CP3C(D_002ED720.ext, ext);
        BEGIN(0);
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
        END();
        if (found) {
            *outA = bestA;
            *outB = bestB;
        }
    }
    return found;
#endif
#ifndef BEGIN
#define BEGIN F_BEGIN
#endif
#ifndef END
#define END F_END
#endif
#ifndef SET3
#define SET3 F_SET3
#endif
#ifndef SET2
#define SET2 F_SET2
#endif
#ifndef POS
#define POS F_POS
#endif
#ifndef MCOPY
#define MCOPY F_MCOPY
#endif
#ifndef NORMAL
#define NORMAL F_NORMAL
#endif
#ifndef EDGE
#define EDGE F_EDGE
#endif
#ifndef PA
#define PA F_PA
#endif
#ifndef PB
#define PB F_PB
#endif
#ifndef SIZE1
#define SIZE1 F_SIZE1
#endif
#ifndef SIZE2
#define SIZE2 F_SIZE2
#endif
#ifndef EXT2
#define EXT2 F_EXT2
#endif
#ifndef TCALC
#define TCALC F_TCALC
#endif
#ifndef SIDE
#define SIDE F_SIDE
#endif
#ifndef UP
#define UP F_UP
#endif
#ifndef V1D
#define V1D F_V1D
#endif
#ifndef TESTBOX1
#define TESTBOX1 F_TESTBOX1
#endif
#ifndef TESTBOX2
#define TESTBOX2 F_TESTBOX2
#endif
#ifndef TESTBOX3
#define TESTBOX3 F_TESTBOX3
#endif
    int arrB[500];
    int arrA[500];
    Edge6B690 edges[60];
    int idx[500];
    int buf[22];
    int edgeTri[60];
    Vec6B690 ext2;
    Point6B690 pA, pB, tD, tA;
    unsigned int count;
    int bestA, bestB;
    Vec6B690 mid, side, normal, size;
    __declspec(align(16)) float M1[16];
    __declspec(align(16)) float M2[16];
    int n, i, edgeCount;
    float best;
    Point6B690 v1;
    Tri6B690 *tris;
    bool found;

    vec3_add(mid, d, e);
    _func_0012ECA0(mid, 0.5f);
    a[13] = (b[13] + a[13]) * 0.5f;
    SIZE1
    _func_00011CB0(M1, a);
    POS(M1, mid);
    _func_0012F7A0(M1 + 12, a);
    BEGIN(500);
    EXT2
    _func_00069340(M1, ext2, c, arrA, arrB);
    tris = D_0032F710;
    count = D_0032F714;
    n = _func_000692C0(M1, size, idx, 500, tris, count);
    edgeCount = 0;
    for (i = 0; i != n; i++) {
        Tri6B690 *tri;
        float *ea, *eb;

        if (edgeCount > 50)
            break;
        tri = &tris[idx[i]];
        NORMAL
        EDGE(v0, v1)
        EDGE(v1, v2)
        EDGE(v2, v0)
    }
    PA
    _func_0012F7A0(&pA.x, a);
    PB
    _func_0012F7A0(&pB.x, a);
    found = false;
    best = 150.0f;
    bestA = 0;
    bestB = 0;
#ifdef SPLIT_I
    int i2;
#define i i2
#endif
    for (i = 0; i != edgeCount; i++) {
#ifdef VALS
        VALS
#else
        int valA = arrA[edgeTri[i]];
        int valB = arrB[edgeTri[i]];
#endif
        Point6B690Flat q1, q2, p1, out;
        float dot, dist, t;
#ifdef LOOPVARS
        LOOPVARS
#endif

        SET2(p1, pA.x, pA.z);
        SET2(tA, pB.x, pB.z);
        SET2(q1, edges[i].a[0], edges[i].a[2]);
        SET2(q2, edges[i].b[0], edges[i].b[2]);
        if (!_func_00065F50(&p1.x, &tA.x, &q1.x, &q2.x, &out.x))
            continue;
        dist = _func_0012E780(&out.x, &p1.x);
        if (dist > best)
            continue;
        MCOPY(M2, a);
        _func_0012F5B0(&tD.x, mid, a);
        TCALC
        SIDE
        _func_0012E650(side, &tD.x);
        POS(M2, side);
        _func_0012E6D0(M2, edges[i].a, edges[i].b);
        g[1] = 0.0f;
        _func_0012EA60(M2);
        if ((dot = _func_0012E8C0(M2, a)) < 0.0f)
            _func_0012ECA0(M2, -1.0f);
        if (_func_00131210(dot) < 0.8f)
            continue;
        UP(M2);
        M2[1] = 0.0f;
        _func_0012EA60(M2);
        _func_0012EE00(M2 + 8, M2, M2 + 4);
        _func_0012EA60(M2 + 8);
        SET3(normal, 0.0f, 0.0f, -4.0f);
        _func_0012F610(normal, M2);
        _func_0012E590(M2 + 12, normal);

        V1D(d)
        MCOPY(M1, M2);
        _func_0012F7A0(v1, M2);
        POS(M1, v1);
        SIZE2
        TESTBOX1(D_002EDC10)
        if (_func_00069250(M1, size, count, tris)) {
            found = false;
            continue;
        }
        V1D(e)
        MCOPY(M1, M2);
        _func_0012F7A0(v1, M2);
        POS(M1, v1);
        SIZE2
        TESTBOX2(D_002EE860)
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
    END();
    if (found) {
        float *ext;
        unsigned int j, k;
#ifdef TAILVARS
        TAILVARS
#endif

        SET3(tA, f[18], f[19], f[20]);
        SET3(tD, 0.0f, f[22] * -1.25f, 0.0f);
        _func_0012E590(&tD.x, &tA.x);
        _func_0012F7A0(&tA.x, g);
        _func_0012F7A0(&tD.x, g);
        if (_func_00069E60(&tA.x, &tD.x, c, buf, 0))
            found = false;
        SET3(side, f[21] * 0.75f, f[22], f[23]);
        ext = f + 21;
        MCOPY(M2, g);
        SET3(v1, f[18], f[19], f[20] - 10.0f);
        _func_0012F7A0(v1, M2);
        POS(M2, v1);
        BEGIN(1);
        _func_000691E0(M2, side, c);
        if (D_0032F714 != 0)
            found = false;
        END();
        SET3(normal, 0.0f, 0.0f, f[23]);
        _func_0012F610(normal, M2);
        _func_0012E590(M2 + 12, normal);
        TESTBOX3(D_002ED720)
        BEGIN(0);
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
        END();
        if (found) {
            *outA = bestA;
            *outB = bestB;
        }
    }
    return found;
