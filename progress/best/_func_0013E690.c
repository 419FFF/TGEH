/* _func_0013E690: the closest attempt so far, 86.2% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0013E4C4.cpp */

static void _func_0013E690(unsigned char *hi,unsigned char *lo,unsigned int width,int (__cdecl *comp)(void *,void *)) { unsigned char *p, *max; while (hi > lo) { max = lo; for (p = lo+width; p <= hi; p += width) { if (comp(p, max) > 0) max = p; } if (max != hi) { unsigned char *a = hi; unsigned int n = width; while (n--) { unsigned char t = *a; *a = a[max-hi]; a[max-hi] = t; a++; } } hi -= width; } }
