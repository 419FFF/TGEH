/* _func_000FC680: the closest attempt so far, 91.0% match, by codex-gpt-6.3-astra-high-1; it belongs in src/auto/text_000FC660.cpp */

unsigned char func_000FC680(unsigned char *obj, float **msg)
{
  if (*msg[1] != 0.0f)
    obj[0x15] |= 1;
  else
    obj[0x15] &= 0xfe;
  return 1;
}
