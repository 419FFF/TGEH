/* _func_00138AD0: the closest attempt so far, 90.3% match, by deep-permuter; it belongs in src/auto/text_00138440.cpp */

int func_00138AD0(int p, void *buf, unsigned int got)
{
  unsigned int digest[5];
  unsigned int hdr[6];
  unsigned int size = got;
  int ok;
  do
  {
    if ((size + 0x18) != func_0010BF0E(*((int *) (p + 0x1f4)), 0))
    {
      return 0xc;
    }
    if (func_0010BCE7(*((int *) (p + 0x1f4)), 0, 0, 0) != (-1))
    {
      ok = func_0010BAA0(*((int *) (p + 0x1f4)), hdr, 0x18, &got, 0);
      if (((got != 0x18) || (!ok)) || ((size + 0x18) != hdr[0]))
      {
        return 0xc;
      }
      if (func_0010BCE7(*((int *) (p + 0x1f4)), 0x18, 0, 0) != (-1))
      {
        ok = func_0010BAA0(*((int *) (p + 0x1f4)), buf, size, &got, 0);
        ok = ok;
        if ((got != size) || (!ok))
        {
          return 0xc;
        }
        if (func_00138510(buf, size, digest))
        {
        }
      }
    }
    return (memcmp(digest, &hdr[1], 0x14) == 0) ? (0) : (0xc);
    return 1;
  }
  while (0);
}
