/* _func_00029CB0: the closest attempt so far, 96.5% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_00028DB0.cpp */

void __cdecl _func_00029CB0(int *object)
{
  extern void __cdecl _func_00110420(int, int);
  extern void __cdecl _func_00110330(int, int);
  extern void __cdecl _func_00088A50(int, unsigned int, int);
  int *state = *(int **)((char *)object + 0x110);
  int index = *(int *)((char *)state + 0xd0);
  if (index != 0xff) {
    int *base = (int *)((char *)state + 0xc8);
    char *entry = (char *)base + (index << 6);
    int *target = *(int **)(entry + 0x30);
    int *ref = *(int **)((char *)target + 0x2c);
    if (ref) _func_00110420((int)target, *ref);
    target = *(int **)(entry + 0x30);
    _func_00110330((int)target, 0);
    target = *(int **)(entry + 0x30);
    _func_00088A50((int)target, 0x3f800000, 1);
    *(int *)(entry + 0x6c) = 0;
    int next = *(int *)((char *)state + 0xd4);
    *(int *)((char *)state + 0xd0) = 0xff;
    if (next) {
      *(int *)((char *)object + 0x2c) = next;
      *(int *)((char *)state + 0xd4) = 0;
    }
    *(int *)((char *)state + 0x14) = 3;
    int *other = *(int **)((char *)object + 0x60);
    if (other) *((unsigned char *)other + 0x38) &= 0xfe;
  }
}
