/* _func_000FA910: the closest attempt so far, 84.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000FA6A0.cpp */

unsigned char func_000FA910(int a, int *p)
{
  extern int D_00324BA0, D_00324B9C, D_00324B88;
  char *s = *(char**)p[3];
  int depth, i;
  unsigned short *rec;
  if (!strcmp(s, "<")) {
    if ((double)*(float*)p[1] < *(float*)p[5]) return 1;
  } else if (!strcmp(s, "<=")) {
    if ((double)*(float*)p[1] <= *(float*)p[5]) return 1;
  } else if (!strcmp(s, "==")) {
    if ((double)*(float*)p[5] == *(float*)p[1]) return 1;
  } else if (!strcmp(s, ">=")) {
    if ((double)*(float*)p[1] >= *(float*)p[5]) return 1;
  } else if (!strcmp(s, ">")) {
    if ((double)*(float*)p[1] > *(float*)p[5]) return 1;
  }
  depth = 0;
  i = *(int*)(a + 0x18) + 1;
  if ((unsigned)i < *(unsigned short*)(*(int*)(a + 0x10) + 6)) {
    rec = (unsigned short*)(*(int*)(*(int*)(a + 0x10) + 0x28) + i * 8);
    do {
      unsigned int t = *rec;
      if (t == D_00324BA0) {
        depth++;
      } else {
        if (t == D_00324B9C && depth == 0) break;
        if (t == D_00324B88) {
          if (depth == 0) break;
          depth--;
        }
      }
      i++;
      rec += 4;
    } while ((unsigned)i < *(unsigned short*)(*(int*)(a + 0x10) + 6));
  }
  *(int*)(a + 0x18) = i;
  return 1;
}
