/* _func_00021900: the closest attempt so far, 91.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00021430.cpp */

void func_00021900(int o)
{
 extern char D_001D2940, D_001D3314, D_001D2A30, D_001D2AA4, D_001D3304, D_001D32F4, D_001D32E4, D_001D32D8, D_001D32CC; extern int D_00307D10;
 int *func_00116A90(...); int func_00110060(...); float func_00047510(...); int func_0012F7A0(...); int *func_0009CD40(...); int *func_0009C7A0(...);
 int func_00048720(...); int func_00048820(...); int func_00045CC0(...); float func_0012EA60(...); int func_000A22B0(...); int func_001313C0(...); int func_00110300(...);
 int *s; float *f; __declspec(align(16)) int m[19]; int v[3]; int w[3]; int x[3]; int *q; int *p; int k; int r;
 s = func_00116A90(0x8c, 1, 1);
 *(int **)(o + 0x110) = s;
 f = (float *)s;
 func_00110060(*(int *)(o + 0x2c), m);
 s[0xc] = 0; s[0xd] = 0x3f800000; s[0xe] = 0;
 f[0x10] = func_00047510(m[10], m[12]);
 v[0] = *(int *)(o + 0xe8); v[2] = *(int *)(o + 0xf0); v[1] = 0;
 func_0012F7A0(v, m);
 s[9] = v[0]; s[10] = v[1]; s[11] = v[2];
 p = func_0009CD40(o, &D_001D2940);
 if (p) { s[0x15] = p[0x15]; s[0x16] = p[0x16]; s[0x17] = p[0x17]; }
 else { s[0x15] = 0x44480000; s[0x16] = 0x44160000; s[0x17] = 0x43480000; }
 q = func_0009C7A0(o, &D_001D2940, 0);
 if (q) { s[0x15] = q[0]; s[0x16] = q[1]; s[0x17] = q[2]; }
 s[0x18] = (int)func_0009C7A0(o, &D_001D3314, 0);
 s[0x19] = (int)func_0009C7A0(o, &D_001D2A30, 0);
 q = func_0009C7A0(o, &D_001D2AA4, 0);
 if (q) s[0x13] = *q; else s[0x13] = 0;
 *(char *)(s + 0xf) = 0;
 q = func_0009C7A0(o, &D_001D3304, 0);
 if (q) { *(char *)(s + 0xf) = 1; s[0x11] = *q; }
 q = func_0009C7A0(o, &D_001D32F4, 0);
 if (q) s[0x12] = *q; else *(char *)((int)s + 0x3d) = 1;
 s[1] = *(int *)(o + 0x130);
 k = (int)(*(float *)(o + 0x134) / *(float *)(s[1] + 0x74));
 s[2] = k << 1;
 s[3] = func_00048720(D_00307D10, k << 1, s[1], o);
 *(char *)(o + 0x174) = 0;
 s[0] = 0;
 w[0] = *(int *)(o + 0xe8); w[2] = *(int *)(o + 0xf0); w[1] = 0;
 func_00110060(*(int *)(o + 0x2c), m);
 func_0012F7A0(w, m);
 func_00048820(*(int *)(s[3] + 8), w);
 s[9] = w[0]; s[10] = w[1]; s[11] = w[2];
 s[6] = w[0]; s[7] = w[1]; s[8] = w[2];
 func_00045CC0(s[3], w);
 x[0] = m[10]; x[1] = 0; x[2] = m[12];
 func_0012EA60(x);
 s[4] = x[0]; s[5] = x[2];
 q = func_0009C7A0(o, &D_001D32E4, 0);
 if (q) k = *q; else k = 0x41c00000;
 func_000A22B0(o + 0x64, 2, 0, 0xFFFF, k, 0);
 q = func_0009C7A0(o, &D_001D32D8, 0);
 s[0x1a] = func_001313C0(*q);
 r = func_00110300(*(int *)(o + 0x2c), &D_001D32CC, 0);
 *(unsigned char *)(r + 0x20) &= 0xfb;
}
