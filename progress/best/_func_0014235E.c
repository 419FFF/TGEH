/* _func_0014235E: the closest attempt so far, 92.3% match, by claude-sonnet-5-6-low-12; it belongs in src/auto/text_00141815.cpp */

void __fastcall func_0014235E(unsigned char *self, int off, int *obj, int *hdr)
{
  int *dst = (int *)off;
  if (hdr[1] == 0 || *(char *)(hdr[1] + 8) == 0) return;
  if (hdr[2] == 0 && !(hdr[0] & 0x80000000)) return;
  if (!(hdr[0] & 0x80000000))
    dst = (int *)(hdr[2] + (int)dst + 12);
  __try {
    if (hdr[0] & 8) {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1)) {
        *dst = obj[6];
        *dst = AdjustPointer(*dst, (int *)(self + 8));
      } else func_00142ACC();
    } else if (self[0] & 1) {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1)) {
        func_0013EB10(dst, obj[6], *(int *)(self + 0x14));
        if (*(int *)(self + 0x14) == 4 && *dst) *dst = AdjustPointer(*dst, (int *)(self + 8));
      } else func_00142ACC();
    } else if (*(int *)(self + 0x18) == 0) {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1))
        func_0013EB10(dst, AdjustPointer(obj[6], (int *)(self + 8)), *(int *)(self + 0x14));
      else func_00142ACC();
    } else {
      if (func_00145DDC(obj[6], 1) && func_00145DF7(dst, 1) && func_00145E12(*(int *)(self + 0x18))) {
        if (self[0] & 4)
          ((void (__stdcall *)(int *, int, int, int))func_0013F5D2)(dst, *(int *)(self + 0x18), AdjustPointer(obj[6], (int *)(self + 8)), 1);
        else
          ((void (__stdcall *)(int *, int, int))func_0013F5D2)(dst, *(int *)(self + 0x18), AdjustPointer(obj[6], (int *)(self + 8)));
      } else func_00142ACC();
    }
  } __except (1) {
    func_00142A90();
  }
}
