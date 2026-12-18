/* _func_00029B60: the closest attempt so far, 91.5% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_00028DB0.cpp */

void __cdecl _func_00029B60(int *object)
{
  extern void __cdecl _func_00107BF0(int, int);
  int state = *(int *)((char *)object + 4);
  if (*(unsigned char *)(state + 0x13) == 5) {
    int *data = *(int **)(state + 0x110);
    if (*(unsigned char *)((char *)data + 0x84) != 0 &&
        *(float *)((char *)object + 0x20) == (float)data[2]) {
      _func_00107BF0((int)object, 0);
    }
  }
}
