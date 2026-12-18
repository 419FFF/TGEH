/* _func_00118A80: the closest attempt so far, 99.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00118240.cpp */

void _func_00118A80(int unused, unsigned char *p)
{
  int _func_00132C60(...); int _func_00129C90(...); int _func_0011B990(...); int _func_00116FB0(...); int _func_001296A0(...);
  unsigned int i = 0;
  unsigned int j;
  int k;
  if (i < *(unsigned short*)(p + 4)) {
    int off = 0;
    do {
      _func_00132C60(*(int*)(off + *(int*)(p + 8) + 0x2c));
      _func_00129C90(*(int*)(off + *(int*)(p + 8) + 4));
      for (j = 0; j < *(unsigned int*)(off + *(int*)(p + 8)); j++) {
        for (k = 0; k < 4; k++) {
          int v = *(int*)(*(int*)(off + *(int*)(p + 8) + 0x28) + j * 0x64 + k * 4);
          if (v) _func_0011B990(v);
        }
      }
      if (*(int*)(off + *(int*)(p + 8) + 0x28)) _func_00116FB0(*(int*)(off + *(int*)(p + 8) + 0x28));
      i++;
      off += 0x30;
    } while (i < *(unsigned short*)(p + 4));
  }
  _func_00116FB0(*(int*)(p + 8));
  if (*(int*)(p + 0xc)) _func_001296A0(*(int*)(p + 0xc));
  _func_00116FB0(p);
}
