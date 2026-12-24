/* Draft body of func_000E1910, for trying variants with VC 7.1 without SSE (T: bits). */
#if T & 1
#define S0 s0
#define S1 s1
#define C0 c0
#define C1 c1
#else
#define S0 s[0]
#define S1 s[1]
#define C0 c[0]
#define C1 c[1]
#endif
#if T & 2
#define A0 a0
#define A1 a1
#else
#define A0 ang[0]
#define A1 ang[1]
#endif
#if T & 4
#define U0 u0
#define U1 u1
#else
#define U0 u[0]
#define U1 u[1]
#endif
#if T & 8
#define P0 p0
#define P1 p1
#else
#define P0 p[0]
#define P1 p[1]
#endif
#if T & 16
#define Q0 q0
#define Q1 q1
#define Q2 q2
#define Q3 q3
#else
#define Q0 q[0]
#define Q1 q[1]
#define Q2 q[2]
#define Q3 q[3]
#endif
#if T & 512
#define LOOP_DECLS \
    float s0, c0, s1, c1; float s[2]; float c[2]; float a0, a1; float ang[2]; \
    float p[2][3]; float p0[3]; float p1[3]; \
    float u0, u1; float u[2]; \
    float q[4][3]; float q0[3]; float q1[3]; float q2[3]; float q3[3];
#elif T & 1024
#define LOOP_DECLS \
    float u[2]; float u0, u1; float ang[2]; float a0, a1; \
    float q3[3]; float q2[3]; float q1[3]; float q0[3]; float q[4][3]; \
    float p1[3]; float p0[3]; float p[2][3]; \
    float c1, s1, c0, s0; float c[2]; float s[2];
#else
#define LOOP_DECLS \
    float p[2][3]; float p0[3]; float p1[3]; \
    float q[4][3]; float q0[3]; float q1[3]; float q2[3]; float q3[3]; \
    float u[2]; float u0, u1; float ang[2]; float a0, a1; \
    float s[2]; float c[2]; float s0, c0, s1, c1;
#endif
    float func_0012E7B0(float *, float *);
    void func_0012EE00(float *, float *, float *);
    float func_0012EA60(float *);
    void func_001378E0(int, int);
    float func_00131230(float);
    float func_00131250(float);
    void func_00137A20(void);
    void func_00137A70(int);
    void func_00137A90(float, float);
    void func_00137AB0(void);
    extern float D_00332738, D_0033273C, D_00332740;
    extern float D_0032247C, D_00322480;
#if T & 256
    int i;
    float dist;
#endif
#if T & 2048
    float side[3];
    float up[3];
#else
    float up[3];
    float side[3];
#endif
#if !(T & 256)
    float dist;
    int i;
#endif
#if T & 32
    LOOP_DECLS
#endif
#if T & 128
    float dir[3];
#endif

    dist = func_0012E7B0(a, b);
    {
#if !(T & 128)
        float dir[3];
#endif
        dir[0] = a[0] - b[0];
        dir[1] = a[1] - b[1];
        dir[2] = a[2] - b[2];
        up[0] = dir[0];
        up[1] = dir[1];
        up[2] = dir[2];
#if T & 64
        if (0.0f == dir[0] && 0.0f == dir[2])
#else
        if (dir[0] == 0.0f && dir[2] == 0.0f)
#endif
            dir[0] += 1.0f;
        else
            dir[2] += 1.0f;
        func_0012EE00(side, up, dir);
        func_0012EE00(up, dir, side);
    }
    func_0012EA60(up);
    func_0012EA60(side);
    func_001378E0(3, 7);
    for (i = 0; i < n; i++) {
#if !(T & 32)
    LOOP_DECLS
#endif
        A0 = i * (t1 - t0) / n + t0;
        A1 = (i + 1) * (t1 - t0) / n + t0;
        S0 = func_00131230(A0);
        C0 = func_00131250(A0);
        S1 = func_00131230(A1);
        C1 = func_00131250(A1);
        P0[0] = side[0] * S0 + C0 * up[0];
        P0[1] = side[1] * S0 + C0 * up[1];
        P0[2] = side[2] * S0 + C0 * up[2];
        func_0012EA60(P0);
        P1[0] = side[0] * S1 + C1 * up[0];
        P1[1] = side[1] * S1 + C1 * up[1];
        P1[2] = side[2] * S1 + C1 * up[2];
        func_0012EA60(P1);
        Q0[0] = P0[0] * r2 + b[0];
        Q0[1] = P0[1] * r2 + b[1];
        Q0[2] = P0[2] * r2 + b[2];
        Q1[0] = P0[0] * r1 + a[0];
        Q1[1] = P0[1] * r1 + a[1];
        Q1[2] = P0[2] * r1 + a[2];
        Q2[0] = P1[0] * r2 + b[0];
        Q2[1] = P1[1] * r2 + b[1];
        Q2[2] = P1[2] * r2 + b[2];
        Q3[0] = P1[0] * r1 + a[0];
        Q3[1] = P1[1] * r1 + a[1];
        Q3[2] = P1[2] * r1 + a[2];
        U0 = (float)i / n;
        U1 = (float)(i + 1) / n;
        func_00137A20();
        D_00332738 = Q0[0]; D_0033273C = Q0[1]; D_00332740 = Q0[2];
        func_00137A70(color);
        func_00137A90(U0 * 0.2f + D_0032247C, dist * 0.004f + D_00322480);
        func_00137A20();
        D_00332738 = Q1[0]; D_0033273C = Q1[1]; D_00332740 = Q1[2];
        func_00137A70(color);
        func_00137A90(U0 * 0.2f + D_0032247C, D_00322480);
        func_00137A20();
        D_00332738 = Q2[0]; D_0033273C = Q2[1]; D_00332740 = Q2[2];
        func_00137A70(color);
        func_00137A90(U1 * 0.2f + D_0032247C, dist * 0.004f + D_00322480);
        func_00137A20();
        D_00332738 = Q2[0]; D_0033273C = Q2[1]; D_00332740 = Q2[2];
        func_00137A70(color);
        func_00137A90(U1 * 0.2f + D_0032247C, dist * 0.004f + D_00322480);
        func_00137A20();
        D_00332738 = Q1[0]; D_0033273C = Q1[1]; D_00332740 = Q1[2];
        func_00137A70(color);
        func_00137A90(U0 * 0.2f + D_0032247C, D_00322480);
        func_00137A20();
        D_00332738 = Q3[0]; D_0033273C = Q3[1]; D_00332740 = Q3[2];
        func_00137A70(color);
        func_00137A90(U1 * 0.2f + D_0032247C, D_00322480);
    }
    func_00137AB0();
