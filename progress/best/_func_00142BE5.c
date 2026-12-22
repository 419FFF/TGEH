/* _func_00142BE5: the closest attempt so far, 30.2% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_001427DE.cpp */

long double __fastcall _func_00142BE5(unsigned int unused, unsigned int *p) {
 if ((p[1] & 0x7ff00000) != 0x7ff00000) return *(double *)p;
 struct { unsigned int lo, hi; unsigned short e; } t;
 t.e = (unsigned short)((p[1] | 0x7fff0000) >> 16);
 t.hi = (unsigned int)((*(unsigned __int64 *)p) >> 21);
 t.lo = p[0] << 11;
 return *(long double *)&t;
}
