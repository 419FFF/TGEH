/* _func_00132350: the closest attempt so far, 71.3% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00131EB0.cpp */

void func_00132350(S_132350_dst *a, S_132350_src *b)
{
    void* __stdcall func_0014E420(int*, int);
    void func_00132280(int);
    void func_00132300(int);
    void func_00136440(void);
    unsigned int flags = a->flags;
    int n;
    void *s;
    if (flags & 0x40000) {
        n = 4;
    } else {
        int *t = a->tbl;
        int sz = t[3];
        unsigned w = a->w;
        void *d = func_0014E420(t, 0);
        memcpy(d, b->f10, w * sz);
        n = 1;
    }
#define CP(fl, fld) \
    if ((flags & fl) && (s = b->fld) != 0) { \
        int *t = a->tbl + n * 4; unsigned w = a->w; int sz = t[3]; \
        void *d = func_0014E420(t, 0); \
        memcpy(d, s, w * sz); n++; }
    CP(1, f1c)
    CP(2, f20)
    CP(4, f24)
    CP(8, f28)
    if ((flags & 0x10) && b->f14) {
        func_00132280(b->f14);
        n++;
    }
    if ((flags & 0x100000) && b->f18) {
        func_00132300(b->f18);
        n++;
    }
    if ((flags & 0x20000) && (s = b->f30) != 0) {
        int *t = a->tbl + n * 4; unsigned w = a->w; int sz = t[3];
        void *d = func_0014E420(t, 0);
        memcpy(d, s, w * sz);
    }
    func_00136440();
}
