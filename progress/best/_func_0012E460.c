/* _func_0012E460: the closest attempt so far, 97.8% match, by permuter; it belongs in src/auto/text_0012DFD0.cpp */

int func_0012E460(void *f)
{
  union 
  {
    unsigned int v;
    unsigned char b[4];
  } size;
  unsigned char tag[4];
  unsigned char fmt[16];
  unsigned char riff[12];
  int obj;
  func_00131D60(f, riff, 12);
  obj = func_00116A90(0x28, 1, 1);
  while (!func_00131FD0(f))
  {
    if (!func_00131D60(f, tag, 4))
    {
      break;
    }
    if (!func_00131D60(f, &size, 4))
    {
      break;
    }
    size.v = (((((size.b[3] << 8) | size.b[2]) << 8) | size.b[1]) << 8) | size.b[0];
    if (tag[0] == 'f')
    {
      if (((tag[1] != 'm') || (tag[2] != 't')) || (tag[3] != ' '))
      {
        goto skip;
      }
      func_00131D60(f, fmt, 16);
      func_0012E280(obj, fmt);
      func_00131EB0(f, size.v - 16, 1);
    }
    else
    {
      if ((((tag[0] == 'd') && (tag[1] == 'a')) && (tag[2] == 't')) && (tag[3] == tag[1]))
      {
        *((unsigned int *) (obj + 0x1c)) = func_00131FB0(f);
        *((unsigned int *) (obj + 0x20)) = ((((size.v & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu;
      }
      skip:
      func_00131EB0(f, size.v, 1);

    }
  }

  return obj;
}
