/* _func_000693E0: the closest attempt so far, 90.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00068AC0.cpp */

void func_000693E0(int self, float *pos, float r, int out, int *cnt)
{
  float func_00131210(float);
  float func_0012E870(float *, float *);
  unsigned int i;
  int off = 0;
  for (i = 0; i < *(unsigned int *)(self + 0x27c); i++, off += 0x18) {
    int *e;
    int obj;
    unsigned char fl;
    if (*cnt == 200) return;
    e = *(int **)(self + 0x280);
    obj = *(int *)((char *)e + off);
    fl = *(unsigned char *)(obj + 0x20);
    e = (int *)((char *)e + off);
    if (!(fl & 1)) {
      if (*(unsigned char *)(obj + 0xd0) & 4) {
        float t = r * r + ((float *)e)[1];
        if (func_0012E870(pos, (float *)(e + 2)) <= t) goto add;
      } else {
        if (!(func_00131210(pos[0] - ((float *)e)[2]) > r + *(float *)(*e + 0x10)) &&
            !(func_00131210(pos[1] - ((float *)e)[3]) > r + *(float *)(*e + 0x14)) &&
            !(func_00131210(pos[2] - ((float *)e)[4]) > r + *(float *)(*e + 0x18)))
        {
        add:
          *(int *)(out + 4 + *cnt * 12) = *e;
          *(int *)(out + 8 + *cnt * 12) = 0;
          *(int *)(out + *cnt * 12) = 10;
          (*cnt)++;
        }
      }
    }
  }
}
