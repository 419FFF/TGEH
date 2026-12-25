/* _func_0010B32A@8: the closest attempt so far, 98.1% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_0010B32A.cpp */

int __stdcall func_0010B32A(void *name, unsigned long clusterSize)
{
  struct ObjectAttributes { void *root; void *name; unsigned long attributes; };
  struct Geometry { unsigned __int64 cylinders; int mediaType; unsigned long tracks, sectors, bytesPerSector; };
  struct Partition { unsigned __int64 start, length; char rest[0x10]; };
  struct FatHeader { unsigned long magic, time, sectorsPerCluster, rootCluster; unsigned short unk10; };
  unsigned char __fastcall func_0010EC50(unsigned long);
  void __stdcall _func_0010AAA3(int);
  void *__stdcall _func_0010ABA3(unsigned long, unsigned long);
  void __stdcall _func_0010AC43(void *, unsigned long);
  void *file;
  ObjectAttributes oa;
  unsigned long iosb[2];
  Geometry geometry;
  Partition partition;
  unsigned __int64 offset, time;
  long status;

  oa.root = 0;
  oa.name = name;
  oa.attributes = 0x40;
  status = NtOpenFile(&file, 0x100003, &oa, iosb, 0, 0x18);
  if (status < 0) {
    _func_0010AAD1(status);
    return 0;
  }
  status = NtDeviceIoControlFile(file, 0, 0, 0, iosb, 0x70000, 0, 0, &geometry, sizeof(geometry));
  if (status < 0) {
    NtClose(file);
    _func_0010AAD1(status);
    return 0;
  }
  unsigned long shift = func_0010EC50(geometry.bytesPerSector);
  status = NtDeviceIoControlFile(file, 0, 0, 0, iosb, 0x74004, 0, 0, &partition, sizeof(partition));
  if (status < 0) {
    NtClose(file);
    _func_0010AAD1(status);
    return 0;
  }
  unsigned long pageSize = (geometry.bytesPerSector + 0xfff) & 0xfffff000;
  if (clusterSize < pageSize)
    clusterSize = pageSize;
  unsigned long superSize = 0x1000;
  if (pageSize > superSize)
    superSize = pageSize;

  unsigned long fatSize;
  unsigned char fat16;
  extern char D_0000FFF0[];
  struct Layout { static __forceinline int fits(unsigned __int64 length, unsigned long superSize, unsigned long clusterSize, unsigned long pageSize, unsigned long &fatSize, unsigned char &fat16) {
    if (!(superSize < length))
      return 0;
    {
    unsigned long clusters = (unsigned long)(length / clusterSize) + 1;
    extern char D_0000FFF0[];
    if (clusters < (unsigned long)D_0000FFF0) {
      fatSize = clusters * 2;
      fat16 = 1;
    } else {
      fatSize = clusters * 4;
      fat16 = 0;
    }
    fatSize = (fatSize + pageSize - 1) & ~(pageSize - 1);
    unsigned __int64 remaining = length - superSize;
    if (fatSize <= remaining && clusterSize <= (remaining -= fatSize))
      return 1;
    }
    return 0;
  } };
  if (!Layout::fits(partition.length, superSize, clusterSize, pageSize, fatSize, fat16)) {
    NtClose(file);
    _func_0010AAA3(0x70);
    return 0;
  }
  void *buffer = _func_0010ABA3(pageSize, 0x24830000);
  if (buffer == 0) {
    NtClose(file);
    _func_0010AAD1(0xc000009a);
    return 0;
  }
  memset(buffer, 0xff, pageSize);
  FatHeader *header = (FatHeader *)buffer;
  header->magic = 0x58544146;
  header->rootCluster = 1;
  header->sectorsPerCluster = (unsigned char)(clusterSize >> shift);
  header->unk10 = 0;
  KeQuerySystemTime(&time);
  header->time = (unsigned long)time;
  offset = 0;
  unsigned long bytes = superSize;
  do {
    status = NtWriteFile(file, 0, 0, 0, iosb, buffer, pageSize, &offset);
    if (status < 0) {
      _func_0010AC43(buffer, 0x24830000);
      goto dismount;
    }
    memset(buffer, 0, pageSize);
    offset += pageSize;
    bytes -= pageSize;
  } while (bytes);

  memset(buffer, 0, pageSize);
  offset = superSize;
  bytes = fatSize;
  if (fat16) {
    ((unsigned short *)buffer)[0] = 0xfff8;
    ((unsigned short *)buffer)[1] = 0xffff;
  } else {
    ((unsigned long *)buffer)[0] = 0xfffffff8;
    ((unsigned long *)buffer)[1] = 0xffffffff;
  }
  do {
    status = NtWriteFile(file, 0, 0, 0, iosb, buffer, pageSize, &offset);
    if (status < 0)
      goto freeBuffer;
    memset(buffer, 0, 8);
    offset += pageSize;
    bytes -= pageSize;
  } while (bytes);

  memset(buffer, 0xff, pageSize);
  bytes = clusterSize;
  do {
    status = NtWriteFile(file, 0, 0, 0, iosb, buffer, pageSize, &offset);
    if (status < 0)
      break;
    offset += pageSize;
    bytes -= pageSize;
  } while (bytes);

freeBuffer:
  _func_0010AC43(buffer, 0x24830000);
dismount:
  NtFsControlFile(file, 0, 0, 0, iosb, 0x90020, 0, 0, 0, 0);
  NtClose(file);
  if (status >= 0)
    return 1;
  _func_0010AAD1(status);
  return 0;
}
