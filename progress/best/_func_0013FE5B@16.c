/* _func_0013FE5B@16: the closest attempt so far, 96.4% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0013F028.cpp */

void __stdcall func_0013FE5B(void *ptr, unsigned size, int count, void (__fastcall *dtor)(void *))
{
    __declspec(noreturn) extern void func_00142A90_nr(void);
    unsigned long **ep;
    unsigned long *rec;
    int r;
    __try {
        while (--count >= 0) {
            ptr = (char *)ptr - size;
            dtor(ptr);
        }
    } __except (ep = (unsigned long **)_exception_info(), rec = *ep, (*rec != 0xe06d7363 ? 0 : (func_00142A90_nr(), 0)), r = 0, r) {
    }
}
