/* _func_000EC230: the closest attempt so far, 84.6% match, by codex-gpt-6-luna-medium-3; it belongs in src/auto/text_000EB340.cpp */

undefined4* func_000EC230(int* p) {
  unsigned int* result = (unsigned int*)(p[0] * 0xb0 + p[1]);
  for (int i=0;i<0x2c;i++) result[i]=0;
  *((unsigned char*)result+0x9d) |= 1;
  result[0x28]=(unsigned int)p;
  ++p[0];
  return (undefined4*)result;
}
