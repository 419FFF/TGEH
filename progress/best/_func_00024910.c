/* _func_00024910: the closest attempt so far, 3.8% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00024910.cpp */

void _func_00024910(char *o)
{
  char *s = *(char **)(o + 0x110);
  float v[3];
  if (*(int *)(s + 0x274) == -1)
    *(int *)(s + 0x274) = _func_00115100(*(int *)(o + 0x98), &D_001D35A8);
  if (*(char *)(s + 0x176)) {
    v[0] = *(float *)(o + 0xf4);
    v[2] = *(float *)(o + 0xfc);
    if ((*(float *)(s + 0x8c) = _func_0012E910(v) * 2.0f) == D_001D27B8) {
      v[0] = *(float *)(o + 0x30);
      v[2] = *(float *)(o + 0x38);
      *(float *)(s + 0x8c) = _func_0012E910(v) * 2.0f;
    }
    *(char *)(s + 0x176) = 0;
  }
}
