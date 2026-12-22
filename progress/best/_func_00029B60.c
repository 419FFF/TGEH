/* _func_00029B60: the closest attempt so far, 96.8% match, by codex-gpt-6.3-astra-low-1; it belongs in src/auto/text_00029B60.cpp */

void __cdecl _func_00029B60(int *object)
{
  extern void __cdecl _func_00107BF0(int, int);
  int state = *(int *)((char *)object + 4);
  if (*(unsigned char *)(state + 0x13) == 5) {
    int *data = *(int **)(state + 0x110);
    if (*(unsigned char *)((char *)data + 0x84) != 0 &&
        (double)data[2] == (double)*(float *)((char *)object + 0x20)) {
      _func_00107BF0((int)object, 0);
    }
  }
}
