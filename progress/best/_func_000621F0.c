/* _func_000621F0: the closest attempt so far, 99.7% match, by claude-opus-5-6-low-5; it belongs in src/auto/text_000621F0.cpp */

char func_000621F0(char doit, int mode, float *origin, float *dir)
{
    extern char D_002EF4C8, D_002EF4DD, D_002EF4DC;
    extern undefined D_002EF4AC;
    extern undefined4 D_00308158;
    extern int D_00307DF8, D_001E461C, D_00325160, D_00325174;
    extern int *D_00325218;
    extern char D_001D5468[], D_001D5458[], D_001D2B9C[];
    extern char D_001E3AB8[], D_001E3ACC[], D_001E3AE0[];
    extern float D_001D2888, D_001D28E4, D_001D27B0, D_001D2B64, D_001D27EC, D_001D2A14;
    extern float D_002EF4B0[3], D_002EF4D0, D_002EF4D4, D_002EF4A8, D_002EF4C4, D_00307DB4;
    extern int D_002EF464;
    void func_000696A0(float *, float, int *, int);
    char func_00069E60(float *, float *, int *, int *, int);
    char func_000B5650(int);
    void func_000E0AD0(int);
    void func_000C9340(int);
    void func_000E8310(char);
    int func_0013F2E9(char *, char *);
    void func_00091F00(float *);
    void func_00091510(char *, int, float *, int, int);
    short *func_0009CB40(int, char *);
    void func_00107BF0(void *, int);
    int func_000F8F40(int);
    void func_001100A0(int, int *);
    float func_0012E870(int, int);
    void func_00028AE0(char *);
    void func_0001B7F0(char *, int, int);
    void func_00110060(int, float *);
    void func_0012F610(float *, float *);
    void func_0012E590(float *, float *);
    void func_0012E6D0(float *, float *, float *);
    float func_0012EA60(float *);
    float func_0012E8C0(float *, float *);
    void func_0012ED20(float *, float *, float);
    char func_00112BF0(float *, float *, float *, float *);
    void func_00110330(int, int);
    void func_000ECB20(int, float, float);
    void func_0004F290(int);
    char func_00011D20(char *);
    void __fastcall func_000459C0(int *, int *);
    void func_00085FA0(int, float *, int *);
    void func_000860B0(void);
    float func_00131760(void);
    void func_0012F120(float *);
    void func_0012F810(float *, float *, float *);
    char func_00110CD0(float *, float *, char *, float, float *);
    char func_00104600(void);
    void func_00101270(char *, char *, char *);
    int buf[0x25c];
    int hit[22];
    __declspec(align(16)) float m[16];
    float v60[4], v50[4], v40[4], v30[4];
    float v[3];
    char result;
    char found;
    char *obj;
    int *st;
    int i;

    result = 0;
    found = 0;
    D_002EF4C8 = 0;
    D_002EF4AC = 0;
    if (mode == 1) {
        func_000696A0(origin, 5000.0f, buf, D_00307DF8);
        if (func_00069E60(origin, dir, buf, hit, 1)) {
            func_000B5650(0xc);
            if (doit) {
                func_000E0AD0(hit[1]);
                if (func_000B5650(8)) {
                    func_000C9340(hit[0]);
                }
            }
            D_002EF4AC = 1;
            func_000E8310(0);
            if (hit[0] && *(char **)(hit[0] + 0xc) && func_0013F2E9(*(char **)(hit[0] + 0xc), D_001D5468) == 0) {
                D_002EF4C8 = 1;
                func_000E8310(doit);
                if (doit) {
                    m[12] = ((float *)hit)[18];
                    m[13] = ((float *)hit)[19];
                    m[14] = ((float *)hit)[20];
                    func_00091F00(m);
                    func_00091510(D_001D5458, hit[0], m, 0, 0);
                }
            } else if (hit[0]) {
                obj = (char *)hit[0];
                if (obj[0x13] == 0x57) {
                    D_002EF4C8 = 1;
                    if (doit) {
                        short *s = func_0009CB40((int)D_00308158, D_001D2B9C);
                        if (*s != 0) {
                            func_00107BF0(s, 0);
                        }
                        *s = 0;
                        found = 1;
                    }
                } else if (obj[0x13] == 0x56) {
                    D_002EF4C8 = 1;
                    if (doit) {
                        int p2c, p28;
                        int o;
                        int *n;
                        obj += 0x150;
                        obj[0x24] = 1;
                        *(int *)(obj + 0x28) = 9;
                        o = func_000F8F40(*(int *)(hit[0] + 0x2c));
                        func_001100A0(*(int *)(hit[0] + 0x2c), &p28);
                        for (n = *(int **)(o + 0x2d0); n; n = (int *)*n) {
                            char *e = (char *)n[2];
                            if (e[0x13] == 4) {
                                func_001100A0(*(int *)(e + 0x2c), &p2c);
                                if (func_0012E870(p28 + 0x30, p2c + 0x30) < D_001D2888) {
                                    func_00028AE0(e);
                                }
                            }
                        }
                        found = 1;
                    }
                } else if (obj[0x12] == 0xb) {
                    D_002EF4C8 = 1;
                    if (doit) {
                        func_0001B7F0(obj, 1, 9);
                        found = 1;
                    }
                } else if (obj[0x12] == 1) {
                    if (obj[0x13] == 0x19 && obj[0x15] == 0x37) {
                        st = *(int **)(obj + 0x110);
                        if (st[1] == 0) {
                            float *src;
                            func_00110060(*(int *)(obj + 0x2c), m);
                            src = (float *)st[0x9d];
                            v[0] = src[0];
                            v[1] = src[1];
                            v[2] = src[2];
                            func_0012F610(v, m);
                            func_0012E590(v, &m[12]);
                            func_0012E6D0(v30, origin, v);
                            func_0012EA60(v30);
                            if (func_0012E8C0(v30, &m[8]) > D_001D28E4) {
                                func_0012E6D0(v40, origin, v);
                                func_0012E6D0(v50, dir, v);
                                func_0012ED20(v60, (float *)(st[0x9d] + 0x10), 2.0f);
                                if (func_00112BF0(v40, v50, v60, 0) && !(*(char *)(st[0x9d] + 0x20) & 1)) {
                                    D_002EF4C8 = 1;
                                    if (doit) {
                                        func_00110330(st[0x9d], 0);
                                        func_000ECB20(0, 60.0f, 0.2f);
                                        if (*(char *)(st[0x9c] + 0x20) & 1) {
                                            func_0004F290(hit[0]);
                                            st[0] = 4;
                                        }
                                        found = 1;
                                    }
                                }
                            }
                            src = (float *)st[0x9c];
                            v[0] = src[0];
                            v[1] = src[1];
                            v[2] = src[2];
                            func_0012F610(v, m);
                            func_0012E590(v, &m[12]);
                            func_0012E6D0(v30, origin, v);
                            func_0012EA60(v30);
                            if (func_0012E8C0(v30, &m[8]) > D_001D28E4) {
                                func_0012E6D0(v60, origin, v);
                                func_0012E6D0(v50, dir, v);
                                func_0012ED20(v40, (float *)(st[0x9c] + 0x10), 2.0f);
                                if (func_00112BF0(v60, v50, v40, 0) && !(*(char *)(st[0x9c] + 0x20) & 1)) {
                                    D_002EF4C8 = 1;
                                    if (doit) {
                                        func_00110330(st[0x9c], 0);
                                        func_000ECB20(0, 60.0f, 0.2f);
                                        if (*(char *)(st[0x9d] + 0x20) & 1) {
                                            func_0004F290(hit[0]);
                                            st[0] = 4;
                                        }
                                        found = 1;
                                    }
                                }
                            }
                        }
                    } else if (obj[0x13] == 0x19 || obj[0x13] == 0x4b || obj[0x13] == 5) {
                        D_002EF4C8 = 1;
                        if (doit) {
                            if (!func_00011D20(obj)) {
                                char *q = (char *)hit[0] + 0x150;
                                memset(q, 0, 0x2c);
                                q[0x24] = 1;
                                *(int *)(q + 0x10) = D_00307DF8;
                                *(int *)q = hit[18];
                                *(int *)(q + 4) = hit[19];
                                *(int *)(q + 8) = hit[20];
                                *(int *)(q + 0x18) = D_001E461C;
                                *(int *)(q + 0x28) = 9;
                                func_000ECB20(0, 60.0f, 0.2f);
                            }
                            found = 1;
                        }
                    }
                }
            }
            result = 1;
            D_002EF4B0[0] = ((float *)hit)[18];
            D_002EF4B0[1] = ((float *)hit)[19];
            D_002EF4B0[2] = ((float *)hit)[20];
            if (doit) {
                func_000459C0(&hit[2], &D_002EF464);
                func_00085FA0(D_00307DF8, D_002EF4B0, &D_002EF464);
            } else {
                func_000860B0();
            }
        }
    }
    if (!found) {
        D_002EF4DD = 0;
    } else {
        float ty = (func_00131760() * 2.0f - D_001D27B0) * D_001D2B64;
        float tx = (func_00131760() * 2.0f - D_001D27B0) * D_001D2B64;
        D_002EF4D4 = ty;
        D_002EF4D0 = tx;
    }
    for (i = 0; i != D_00325160; i++) {
        if (*(unsigned short *)(D_00325218[i] + 2) == D_00325174 && mode == 1) {
            if (*(int *)(*(int *)(D_00325218[i] + 0x14) + 0x44) == 3) {
                float *src;
                func_0012F120(m);
                src = (float *)(*(int *)(D_00325218[i] + 0x14) + 0x48);
                m[12] = src[0];
                m[13] = src[1];
                m[14] = src[2];
                func_0012F810(v50, origin, m);
                func_0012F810(v40, dir, m);
                if (func_00112BF0(v50, v40, (float *)(*(int *)(D_00325218[i] + 0x14) + 0x54), v60)) {
                    D_002EF4C8 = 1;
                    if (doit) {
                        func_00107BF0((void *)D_00325218[i], 0);
                    }
                }
            } else if (*(int *)(*(int *)(D_00325218[i] + 0x14) + 0x44) == 2 || *(int *)(*(int *)(D_00325218[i] + 0x14) + 0x44) == 4) {
                char *f = *(char **)(((volatile int *)D_00325218)[i] + 0x14);
                if (func_00110CD0(origin, dir, f + 0x48, *(float *)(f + 0x54), v30)) {
                    D_002EF4C8 = 1;
                    if (doit) {
                        func_00107BF0((void *)D_00325218[i], 0);
                    }
                }
            }
        }
    }
    if (!doit && !func_00104600()) {
        if (D_002EF4C8) {
            if (!D_002EF4DC) {
                D_002EF4A8 = D_00307DB4 + D_001D27EC;
            }
            D_002EF4DC = 1;
            if (D_00307DB4 > D_002EF4A8) {
                func_00101270(D_001E3AB8, D_001E3ACC, D_001E3AE0);
                D_002EF4A8 = (func_00131760() + D_001D27B0) * D_001D2B64 + D_00307DB4;
                D_002EF4C4 = D_00307DB4 + D_001D2A14;
            }
        } else {
            if (D_002EF4DC) {
                D_002EF4A8 = D_00307DB4 + D_001D27EC;
            }
            D_002EF4DC = 0;
            if (D_00307DB4 > D_002EF4A8) {
                D_002EF4A8 = (func_00131760() + D_001D27B0) * D_001D2B64 + D_00307DB4;
                D_002EF4C4 = D_00307DB4 + D_001D2A14;
            }
        }
    }
    return result;
}
