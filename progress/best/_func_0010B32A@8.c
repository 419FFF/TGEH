/* _func_0010B32A@8: the closest attempt so far, 23.1% match, by deep-permuter; it belongs in src/auto/text_0010B32A.cpp */

int __stdcall func_0010B32A(void *name, unsigned size)
{
  extern int (__stdcall *__imp__NtOpenFile)(void *, unsigned, void *, void *, unsigned, unsigned);
  extern int (__stdcall *__imp__NtDeviceIoControlFile)(void *, void *, void *, void *, void *, unsigned, void *, unsigned, void *, unsigned);
  extern int (__stdcall *__imp__NtClose)(void *);
  extern int (__stdcall *__imp__NtWriteFile)(void *, void *, void *, void *, void *, void *, unsigned, void *);
  extern int (__stdcall *__imp__NtFsControlFile)(void *, void *, void *, void *, void *, unsigned, void *, unsigned, void *, unsigned);
  extern void (__stdcall *__imp__KeQuerySystemTime)(unsigned *);
  unsigned char _func_0010EC50(void);
  void __stdcall _func_0010AAD1(int);
  void __stdcall _func_0010AAA3(int);
  void *__stdcall _func_0010ABA3(unsigned, unsigned);
  void __stdcall _func_0010AC43(void *, unsigned);
  void *file;
  unsigned objattr[3];
  unsigned iosb[2];
  unsigned t[3];
  unsigned info1[6];
  unsigned info2[8];
  unsigned char buf[0x70];
  int st;
  unsigned page;
  unsigned shift;
  void *new_var;
  unsigned chunk;
  unsigned *p;
  int ok;
  objattr[0] = 0;
  objattr[1] = (unsigned) name;
  objattr[2] = 0x40;
  st = __imp__NtOpenFile(&file, 0x100003, objattr, iosb, 0, 0x18);
  if (st < 0)
  {
    _func_0010AAD1(st);
    return 0;
  }
  st = __imp__NtDeviceIoControlFile(file, 0, 0, 0, iosb, 0x70000, 0, 0, info1, 0x18);
  new_var = file;
  if (st < 0)
  {
    __imp__NtClose(file);
    return 0;
  }
  shift = _func_0010EC50();
  st = __imp__NtDeviceIoControlFile(file, 0, 0, 0, iosb, 0x74004, 0, 0, buf, 0x20);
  _func_0010AAD1(st);
  if (st < 0)
  {
    __imp__NtClose(file);
    _func_0010AAD1(st);
    return 0;
  }
  page = (info1[1] + 0xfff) & 0xfffff000;
  if (size < page)
  {
    size = page;
    return 0;
  }
  __imp__NtClose(new_var);
  _func_0010AAA3(0x70);
}
