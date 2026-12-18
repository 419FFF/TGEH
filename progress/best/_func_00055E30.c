/* _func_00055E30: the closest attempt so far, 82.0% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_00055E00.cpp */

void _func_00055E30(int value, int object) { int i = 0; *(int*)(object + 0x98) = 0x6f; *(unsigned char*)(object + 0x12c) = 0xff; if (*(int*)(*(int*)(*(int*)(object + 0x68) + 8) + 0xd4) != 0) { do { if (value == *(int*)(*(int*)(*(int*)(*(int*)(object + 0x68) + 8) + 0xd8) + i * 8)) *(unsigned char*)(object + 0x12c) = (unsigned char)i; ++i; } while (i != *(int*)(*(int*)(*(int*)(object + 0x68) + 8) + 0xd4)); } }
