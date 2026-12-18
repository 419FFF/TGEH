/* _func_0010BF49@28: the closest attempt so far, 94.7% match, by permuter; it belongs in src/auto/text_0010BA25.cpp */

unsigned int __stdcall func_0010BF49(const char *name, unsigned int access, unsigned int share, void *sa, int disp, unsigned int flags, void *tmpl)
{
  extern long __stdcall __imp__RtlInitAnsiString(void *, const char *);
  unsigned short ansi[4];
  unsigned long attr[4];
  unsigned long iosb[2];
  unsigned long handle;
  volatile short new_var;
  unsigned long opts;
  unsigned long status;
  unsigned int orig = access;
  int slash;
  switch (disp)
  {
    case 1:
      access = 2;
      break;

    case 2:
      access = 5;
      break;

    case 3:
      access = 1;
      break;

    case 4:
      access = 3;
      break;

    case 5:
      access = 4;
      if (orig & 0x40000000)
    {
      break;
    }

    default:
      _func_0010AAD1(0xc000000d);
      return 0xffffffff;

  }

  __imp__RtlInitAnsiString(ansi, name);
  if ((ansi[0] > 1) && (name[ansi[0] - 1] == '\\'))
  {
    slash = 1;
  }
  else
  {
    slash = 0;
  }
  attr[1] = (unsigned long) ansi;
  attr[0] = 0xfffffffd;
  attr[2] = 0x40;
  opts = ((((((((((flags >> 4) & 0x8000000) | (flags & 0x20000000)) >> 1) | (flags & 0x8000000)) >> 8) | (flags & 0x10000000)) >> 6) | (flags & 0x2000000)) >> 0xb) | ((~(flags >> 0x19)) & 0x20);
  if (flags & 0x4000000)
  {
    opts |= 0x1000;
    orig |= 0x10000;
  }
  if ((flags & 0x2000000) == 0)
  {
    opts |= 0x40;
  }
  status = __imp__NtCreateFile(&handle, orig | 0x100080, attr, iosb, 0, flags & 0x7fa7, share, access, opts);
  if ((new_var = (long) status) < 0)
  {
    _func_0010AAD1(status);
    if (status == 0xc0000035)
    {
      func_0010AAA3(0x50);
    }
    else
      if (status == 0xc00000ba)
    {
      func_0010AAA3((slash) ? (3) : (5));
    }
    return 0xffffffff;
  }
  func_0010AAA3((((disp == 2) && (iosb[1] == 3)) || ((disp == 4) && (iosb[1] == 1))) ? (0xb7) : (0));
  return handle;
}
