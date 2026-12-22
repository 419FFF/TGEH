/* _func_0010A456@8: the closest attempt so far, 46.8% match, by deep-permuter; it belongs in src/auto/text_00109A69.cpp */

int __stdcall func_0010A456(char *out, unsigned int capacity)
{
  extern int __stdcall func_0010AA16(char *, char *, unsigned int);
  extern int D_001E62C8;
  extern volatile unsigned short D_001DED54;
  char *dst = out;
  struct OA
  {
    int root;
    void *name;
    int attrs;
  } oa;
  struct US
  {
    unsigned short len;
    unsigned short max;
    char *buf;
  } us;
  char data[0x208];
  int result;
  unsigned int n;
  char *new_var;
  oa.root = 0;
  oa.attrs = 0x40;
  oa.name = &D_001E62C8;
  result = NtOpenSymbolicLinkObject(&out, &oa);
  new_var = (char *) (&D_001DED54);
  if (result >= 0)
  {
    us.len = 0;
    us.buf = data;
    us.max = 0x208;
    result = NtQuerySymbolicLinkObject((int) out, &us, 0);
    NtClose((((((int) out) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu);
    if (result >= 0)
    {
      dst[0] = 0;
      n = 1;
      n = us.len + n;
      if (capacity < n)
      {
        n = capacity;
      }
      return func_0010AA16(dst, data, n);
 goto dummy_label_145066; dummy_label_145066: ;
    }
  }
  return func_0010AA16(dst, new_var, capacity);
}
