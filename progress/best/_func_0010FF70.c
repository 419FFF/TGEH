/* _func_0010FF70: the closest attempt so far, 95.4% match, by deep-permuter; it belongs in src/auto/text_0010F399.cpp */

void func_0010FF70(int p, unsigned int *data)
{
  extern int D_00329238;
  int func_0010F930(...);
  int obj = *((int *) (p + 0x2c));
  if (obj)
  {
    if ((*((int *) (obj + 0x14))) != D_00329238)
    {
      *((unsigned int *) (obj + 0x18)) ^= 1;
    }
    *((int *) (obj + 0x14)) = D_00329238;
    *((struct CopyBlock *) ((obj + 0x20) + ((*((int *) (obj + 0x18))) * 64))) = *((struct CopyBlock *) data);
    *((unsigned char *) (obj + 6)) &= 0xfe;
    *((unsigned char *) (p + 0x20)) |= 2;
    func_0010F930(p & 0xFFu);
    return;
  }
  if ((*((int *) (p + 0xd4))) != D_00329238)
  {
    *((unsigned char *) (p + 0x23)) ^= 1;
  }
  *((int *) (p + 0xd4)) = D_00329238;
  *((struct CopyBlock *) (p + (((*((unsigned char *) (p + 0x23))) + 1) * 64))) = *((struct CopyBlock *) data);
  func_0010F930(p);
}
