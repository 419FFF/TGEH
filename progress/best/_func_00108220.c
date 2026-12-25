/* _func_00108220: the closest attempt so far, 96.5% match, by decompdecomp; it belongs in src/auto/text_00107720.cpp */

void func_00108220(int param_1)
{
  int func_0011B4F0(...);
  float func_00116480(...);
  int func_001313C0(float);
  int obj, data, anim, n, tag;
  float dir, lo, end, limit, mark;
  char name[128];

  obj = *(int *)(param_1 + 4);
  if (!(*(unsigned char *)(*(int *)(obj + 0x2c) + 0x20) & 1) &&
      (data = *(int *)(obj + 0x84)) != 0 && *(short *)(data + 0xc) != 0) {
    tag = *(int *)(param_1 + 0x30);
    if (tag != 0) {
      strcpy(name, *(char **)(obj + 0x70));
      strcat(name, (char *)(*(int *)(obj + 0x84) + 0x1c));
      n = func_0011B4F0(name, tag);
    } else {
      n = strlen((char *)(data + 0x1c));
    }
    if (n == 0 && (anim = **(int **)(*(int *)(*(int *)(param_1 + 4) + 0x84) + 0x10)) != 0) {
      dir = 1.0f;
      if (*(int *)(anim + 0x10) == 4 || *(int *)(anim + 0x10) == 5)
        dir = -1.0f;
      n = func_001313C0(func_00116480(anim));
      end = (float)n;
      lo = (float)*(unsigned short *)(anim + 0x18);
      if (lo > *(float *)(param_1 + 0x14) ||
          (float)*(unsigned short *)(anim + 0x1a) < *(float *)(param_1 + 0x14)) {
        if (dir == 1.0f)
          *(float *)(param_1 + 0x14) = lo - 1.0f;
        else
          *(float *)(param_1 + 0x14) = (float)*(unsigned short *)(anim + 0x1a) + 1.0f;
      }
      limit = dir * end;
      if (dir * *(float *)(param_1 + 0x14) > limit) {
        if (dir == 1.0f)
          *(float *)(param_1 + 0x14) = (float)*(unsigned short *)(anim + 0x18) - 1.0f;
        else
          *(float *)(param_1 + 0x14) = (float)*(unsigned short *)(anim + 0x1a) + 1.0f;
      }
      if (end != *(float *)(param_1 + 0x14)) {
        mark = dir * *(float *)(param_1 + 0x20);
        if (dir * *(float *)(param_1 + 0x14) < mark && mark <= limit)
          _func_00107BF0((short *)param_1, 0);
      }
      *(float *)(param_1 + 0x14) = end;
    }
  }
}
