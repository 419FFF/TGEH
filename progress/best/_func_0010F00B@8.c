/* _func_0010F00B@8: the closest attempt so far, 97.2% match, by permuter; it belongs in src/auto/text_0010E40E.cpp */

int __stdcall func_0010F00B(void *dir, char *buf)
{
  struct 
  {
    void *root;
    void *name;
    int attr;
  } oa;
  struct 
  {
    short len;
    short max;
    char *buf;
  } as;
  int iosb[2];
  char restart;
  void *h2;
  int info[10];
  int status;
  unsigned char isDir;
  char flag;
  restart = 1;
  do
  {
    status = __imp__NtQueryDirectoryFile(dir, 0, 0, 0, iosb, buf, 0x146, 1, 0, *((int *) (&restart)));
    restart = 0;
    if (status < 0)
    {
      break;
    }
    {
      unsigned int attr = *((unsigned int *) (buf + 0x38));
      buf[(*((int *) (buf + 0x3c))) + 0x40] = 0;
      isDir = ((unsigned char) (attr >> 4)) & 1;
      __imp__RtlInitAnsiString(&as, buf + 0x40);
    }
    oa.root = dir;
    oa.attr = 0x40;
    status = __imp__NtOpenFile(&h2, (isDir != 0) | 0x110100, &oa, iosb, 7, ((isDir) ? (1) : (0x40)) | 0x4000);
    if (status < 0)
    {
      break;
    }
    if (isDir)
    {
      oa.name = &as;
      status = func_0010F00B(h2, buf);
    }
    else
    {
      unsigned int a = *((unsigned int *) (buf + 0x38));
      if (a & 1)
      {
        memset(info, 0, 0x28);
        info[8] = (a & 0x3126) | 0x80;
        status = __imp__NtSetInformationFile(h2, iosb, info, 0x28, 4);
      }
      if (status >= 0)
      {
        flag = 1;
        status = __imp__NtSetInformationFile(h2, iosb, &flag, 1, 0xd);
      }
    }
    __imp__NtClose(h2);
  }
  while (status >= 0);
  if ((status == ((int) 0x80000006)) || (status == ((int) 0xc000000f)))
  {
    int (__stdcall *pSet)(void *, void *, void *, unsigned int, int);
    memset(info, 0, 0x28);
    info[8] = ((*((unsigned int *) (buf + 0x38))) & 0x3126) | 0x80;
    pSet = __imp__NtSetInformationFile;
    pSet(dir, iosb, info, 0x28, 4);
    flag = 1;
    status = pSet(dir, iosb, &flag, 1, 0xd);
  }
  return status;
}
