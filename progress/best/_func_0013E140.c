/* _func_0013E140: the closest attempt so far, 80.8% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_0013DAD0.cpp */

int func_0013E140(unsigned int key, unsigned char flags)
{
 int func_0013DFD0(...), func_00116A90(...), func_0013DE00(...);
 int __stdcall func_0015CBDC(int);
 int __stdcall func_0014C9F0(int, int, int, int);
 extern char D_0037A9D8[], D_003351D8[];
 extern int D_003781D8[], D_0037A5D8[], D_003381D8[], D_0037B9D8;
 volatile unsigned char hash = (unsigned char)(key >> 8) ^ (unsigned char)key ^ flags;
 unsigned int bucket = hash;
 int *node = (int *)D_003781D8[bucket];
 while (node) {
  if (*(unsigned short *)(node + 1) == (unsigned short)key && ((unsigned char *)node)[6] == flags)
   return node[2];
  node = (int *)node[0];
 }
 unsigned int group = (volatile unsigned char &)flags;
 if (!D_0037A5D8[group]) {
  unsigned int size = func_0013DFD0() * 4;
  void *data = (void *)func_00116A90(size, 1, 0);
  memcpy(data, D_0037A9D8, size);
  D_0037A5D8[group] = (int)data;
 }
 int table = D_0037A5D8[group];
 char *entry = D_003351D8 + D_0037B9D8++ * 12;
 int head = D_003781D8[bucket];
 *(unsigned short *)(entry + 4) = (unsigned short)key;
 entry[6] = flags;
 *(int *)entry = head;
 D_003781D8[bucket] = (int)entry;
 if (key & 3) {
  unsigned int index = (unsigned short)key;
  if (!D_003381D8[index])
   D_003381D8[index] = func_0013DE00(key);
  int handle = D_003381D8[index];
  if (handle) {
   int mode = 0;
   if (flags & 0x40) mode = 0x400;
   func_0014C9F0(table, func_0015CBDC(handle), (int)(entry + 8), mode);
   return *(int *)(entry + 8);
  }
 }
 func_0014C9F0(table, 0, (int)(entry + 8), 0);
 return *(int *)(entry + 8);
}
