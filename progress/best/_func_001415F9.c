/* _func_001415F9: the closest attempt so far, 99.9% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_00140F6C.cpp */

void __cdecl _func_001415F9(unsigned int *out, int value)
{
  extern unsigned int __cdecl _func_0014581B(void *, void *, int, int, int, int, int);
  extern int __cdecl _func_00144D1E(void *, void *);
  struct Locals { unsigned char data[12]; unsigned int hi; unsigned int lo; int end; } locals;
  unsigned int flags = 0;
  unsigned int result = _func_0014581B(locals.data, &locals.end, value, 0, 0, 0, 0);
  if (result & 4) {
    flags = 0x200;
    locals.lo = 0;
    locals.hi = 0;
  } else {
    int kind = _func_00144D1E(locals.data, &locals.lo);
    if ((result & 2) || kind == 1) flags = 0x80;
    if ((result & 1) || kind == 2) flags |= 0x100;
  }
  out[0] = flags;
  out[1] = locals.end - value;
  out[4] = locals.lo;
  out[5] = locals.hi;
}
