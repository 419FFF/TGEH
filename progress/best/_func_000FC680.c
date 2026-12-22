/* _func_000FC680: the closest attempt so far, 87.7% match, by codex-gpt-6.3-astra-high-1; it belongs in src/auto/text_000FC660.cpp */

unsigned char func_000FC680(unsigned char *obj, float **msg)
{
  extern float D_001D27B8;
  if ((double)D_001D27B8 != (double)*msg[1])
    obj[0x15] |= 1;
  else
    obj[0x15] &= 0xfe;
  return 1;
}
