/* _func_0014235E: the closest attempt so far, 28.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00141815.cpp */

void __fastcall func_0014235E(unsigned char *self, int off, int *obj, int *hdr)
{
  unsigned int *h = (unsigned int *)hdr;
  int *dst;
  if (h[1] && *(char *)(h[1] + 8) && (h[2] || (h[0] & 0x80000000))) {
    unsigned int fl = h[0];
    dst = (int *)(h[2] + off + 12);
    try {
      if (fl & 8) {
        if (func_00145DDC(*(int *)((char *)obj + 0x18), 1) && func_00145DF7(dst, 1)) {
          *dst = *(int *)((char *)obj + 0x18);
          *dst = func_00142198();
        } else func_00142ACC();
      } else if (self[0] & 1) {
        if (func_00145DDC(*(int *)((char *)obj + 0x18), 1) && func_00145DF7(dst, 1)) {
          func_0013EB10(dst, *(int *)((char *)obj + 0x18), *(int *)(self + 0x14));
          if (*(int *)(self + 0x14) == 4 && *dst) *dst = func_00142198();
        } else func_00142ACC();
      } else if (*(int *)(self + 0x18) == 0) {
        if (func_00145DDC(*(int *)((char *)obj + 0x18), 1) && func_00145DF7(dst, 1))
          func_0013EB10(dst, func_00142198(), *(int *)(self + 0x14));
        else func_00142ACC();
      } else {
        func_00145DDC(*(int *)((char *)obj + 0x18), 1);
        func_00145DF7(dst, 1);
        func_00145E12(*(int *)(self + 0x18));
        func_00142198();
        func_0013F5D2(dst, *(int *)(self + 0x18));
      }
    } catch (...) {}
  }
}
