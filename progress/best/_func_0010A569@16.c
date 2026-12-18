/* _func_0010A569@16: the closest attempt so far, 99.6% match, by permuter; it belongs in src/auto/text_0010A569.cpp */

int __stdcall func_0010A569(char *name, int tid, int id, int unused)
{
  extern char D_001DED64[];
  int __stdcall func_0010A2DC(char *, char *, unsigned int *);
  int __stdcall func_0010BF49(char *, int, int, int, int, int, int);
  int __stdcall func_0010C1D8(int, int, int, int *);
  int __stdcall func_0010BAA0(int, void *, unsigned int, unsigned int *, void *);
  int __stdcall func_0010A326(char *, int *);
  void __stdcall func_0010B7F8(int);
  int func_0010AA7B(void);
  void __stdcall XcSHAInit(void *);
  void __stdcall XcSHAUpdate(void *, void *, unsigned int);
  void __stdcall XcSHAFinal(void *, void *);
  int info[0x1ec / 4];
  char path[260];
  char sha[116];
  int hdr[34];
  struct 
  {
    unsigned int count;
    unsigned int ids[16];
  } blk;
  int ov[5];
  unsigned int size;
  unsigned int n;
  int h = -1;
  int result;
  size = 260;
  if (!func_0010A2DC(D_001DED64, path, &size))
  {
    goto fail;
  }
  h = func_0010BF49(path, 0x80000000, 1, 0, 3, 0, 0);
  if (h == (-1))
  {
    goto fail;
  }
  if (!func_0010C1D8(h, tid, 1, hdr))
  {
    goto fail;
  }
  if (!(hdr[8] & 1))
  {
    goto fail;
  }
  memset(ov, 0, 20);
  ov[2] = hdr[13];
  if (hdr[14] != 0x44)
  {
    goto fail;
  }
  if (!func_0010BAA0(h, &blk, 0x44, &size, ov))
  {
    goto fail;
  }
  if (size != 0x44)
  {
    goto fail;
  }
  XcSHAInit(sha);
  XcSHAUpdate(sha, &blk, 0x44);
  XcSHAFinal(sha, hdr);
  if (memcmp(hdr, &hdr[15], 20) != 0)
  {
    goto fail;
  }
  if (blk.count > 0x10)
  {
    goto fail;
  }
  for (n = 0; n < blk.count; n++)
  {
    if (blk.ids[n] == ((unsigned) id))
    {
      break;
    }
  }

  if (n == blk.count)
  {
    goto fail;
  }
  size = 260;
  if (!func_0010A2DC(name, path, &size))
  {
    func_0010AA7B();
    func_0010AA7B();
    goto fail;
  }
  result = func_0010A326(path, info);
  if (result < 0)
  {
    goto fail;
  }
  if (info[2] == tid)
  {
    goto done;
  }
  fail:
  result = 0x8007000d;

  done:
  if (h != (-1))
  {
    func_0010B7F8(h);
  }

  return result;
}
