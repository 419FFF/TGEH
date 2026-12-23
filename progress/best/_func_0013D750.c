/* _func_0013D750: the closest attempt so far, 73.7% match, by deep-permuter; it belongs in src/auto/text_0013CB60.cpp */

void func_0013D750(int p, char *buf)
{
  unsigned int n = (*((unsigned short *) (p + 0x48))) << 2;
  unsigned char table[0x42];
  unsigned int i;
  memset(table, 0xff, 0x42);
  unsigned int count = *((unsigned int *) (buf + 4));
  for (i = 0; i < count; i++)
  {
    table[buf[8 + i]] = (unsigned char) i;
  }

  for (i = 0; i < n; i++)
  {
    buf[i] = table[buf[i]];
  }

}
