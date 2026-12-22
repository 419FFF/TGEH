/* _func_000F8A10: the closest attempt so far, 96.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000F86E0.cpp */

void func_000F8A10(int p)
{
  char func_000F8580(...);
  int func_000F80F0(...);
  int func_00110170(...);
  int func_000688D0(...);
  int func_001100A0(...);
  int func_0012F730(...);
  struct Ent { int obj; float sq; float v[4]; };
  int t;
  if (*(char *)(p + 0x284) && !*(char *)(p + 0x28c) && func_000F8580(*(int *)(p + 0xe0))) {
    func_000F80F0(1);
    func_00110170(*(int *)(p + 0xe0));
    func_000F80F0(0);
    func_000688D0(p);
    *(char *)(p + 0x28c) = 1;
    for (unsigned i = 0; i < *(unsigned *)(p + 0x27c); i++) {
      func_001100A0((*(Ent **)(p + 0x280))[i].obj, &t);
      func_0012F730((*(Ent **)(p + 0x280))[i].v, (*(Ent **)(p + 0x280))[i].obj, t);
      float f = *(float *)((*(Ent **)(p + 0x280))[i].obj + 0xd8);
      (*(Ent **)(p + 0x280))[i].sq = (float)((double)f * f);
    }
  }
}
