/* _func_000ECDB0: the closest attempt so far, 79.3% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000EC2C0.cpp */

void _func_000ECDB0(int unused, char **arg)
{
 double _func_0013E9E0(char *);
 extern int _D_00324598; extern char *_D_0032459C; extern float _D_001D27B8;
 char *s = arg[0]; char *d = _D_0032459C + _D_00324598 * 0x28; char c;
 do { c = *s; *d = c; s++; d++; } while (c);
 *(float *)(_D_0032459C + _D_00324598 * 0x28 + 0x20) = _func_0013E9E0(arg[1]);
 double v = _func_0013E9E0(arg[2]);
 int i = _D_00324598;
 float *e = (float *)(_D_0032459C + i * 0x28);
 e[9] = v;
 if (v > _D_001D27B8) {} else *(int *)(e + 9) = 0x461c4000;
 e[9] = (double)e[8] + e[9];
 _D_00324598 = i + 1;
}
