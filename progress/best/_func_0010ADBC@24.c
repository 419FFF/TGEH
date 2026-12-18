/* _func_0010ADBC@24: the closest attempt so far, 87.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0010A569.cpp */

int __stdcall func_0010ADBC(void *dev, XSTR_0010A86C *sp, int sub, int share, short *p4, int stamp)
{
  extern char D_001DEF34[], D_001DEF28[], D_001DEF1C[], D_001DEE30[], D_001DEED4[], D_001DEEFC[], D_001DEE90[], D_001DEE44[], D_001DEE58[];
  unsigned int __stdcall func_0010C510(char *);
  int func_0013F32C(...);
  void *h;
  XOBA_0010ADBC oba;
  int iosb[2];
  int c;
  volatile int status;
  struct { unsigned short len, max; char *buf; } as1, as2;
  char buf[0x104];
  oba.root = 0;
  oba.attr = 0x40;
  oba.name = sp;
  status = __imp__NtCreateFile(&h, 0x100001, &oba, iosb, 0, 0x80, 3, 3, 0x4021);
  if (status >= 0) __imp__NtClose(h);
  else if (status == 0xc0000103) status = 0;
  if (status < 0) goto out;
  {
    char *src = sp->Buffer;
    char *d = buf;
    while ((*d++ = *src++) != 0) ;
  }
  if (buf[sp->Length - 1] != '\\') buf[sp->Length] = '\\';
  else sp->Length--;
  {
    char *src = (char *)sub;
    char *d = buf + 1 + sp->Length;
    while ((*d++ = *src++) != 0) ;
  }
  __imp__RtlInitAnsiString(&as1, buf);
  oba.name = &as1;
  oba.root = 0;
  oba.attr = 0x40;
  status = __imp__NtCreateFile(&h, 0x120117, &oba, iosb, 0, 0x80, (share != 0) * 2 + 1, 3, 0x4021);
  if (status < 0) return status;
  if (stamp) {
    int bi[10];
    memset(bi, 0, 40);
    __imp__KeQuerySystemTime(&bi[4]);
    __imp__NtSetInformationFile(h, iosb, bi, 0x28, 4);
  }
  if (p4) {
    sub = func_0010C510(D_001DEF34);
    stamp = func_0010C510(D_001DEF28);
    c = func_0010C510(D_001DEF1C);
    if (sub != -1 || *p4 != 0) {
      char *e = buf;
      int len;
      while (*e++) ;
      len = e - buf - 1;
      e = buf + len;
      func_0010AA16(e, D_001DEE30, 0x104 - len);
      __imp__RtlInitAnsiString(&as2, buf);
      oba.name = &as2;
      oba.root = 0;
      oba.attr = 0x40;
      status = __imp__NtCreateFile(&share, 0x40100000, &oba, iosb, 0, 4, 1, 3, 0x22);
      *e = 0;
      if (status < 0) {
        if (status == 0xc0000035) status = 0;
      } else {
        int info[14];
        status = __imp__NtQueryInformationFile((void *)share, iosb, info, 0x38, 0x22);
        if (status >= 0 && info[10] == 0 && info[11] == 0) {
          void *m;
          if (sub != -1 && (m = func_0010C577(sub)) != 0) {
            status = __imp__NtWriteFile((void *)share, 0, 0, 0, iosb, m, func_0010C5B6(sub), 0);
            func_0010C598(sub);
          } else {
            char wbuf[0x11c];
            len = func_0013F32C(wbuf, 0x8e, (int)D_001DEEFC, 0xFEFF, (int)D_001DEE90, 0x3d, p4, (int)D_001DEED4);
            status = __imp__NtWriteFile((void *)share, 0, 0, 0, iosb, wbuf, len * 2, 0);
          }
        }
        __imp__NtClose((void *)share);
      }
    }
    if (status >= 0) {
      if (stamp != -1) status = func_0010ACD5(stamp, buf, 0x104, (int)D_001DEE44);
      if (status >= 0 && c != -1) status = func_0010ACD5(c, buf, 0x104, (int)D_001DEE58);
    }
  }
  __imp__NtClose(h);
  if (status >= 0) status = __imp__IoCreateSymbolicLink(dev, &as1);
out:
  return status;
}
