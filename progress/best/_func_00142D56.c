/* _func_00142D56: the closest attempt so far, 75.2% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_001427DE.cpp */

int _func_00142D56(unsigned int lo, unsigned int hi) {
 if (hi == 0x7ff00000 && lo == 0) return 1;
 if (hi == 0xfff00000 && lo == 0) return 2;
 if ((hi >> 16 & 0x7ff8) == 0x7ff8) return 3;
 if ((hi >> 16 & 0x7ff8) == 0x7ff0 && (hi & 0x7ffff) == 0 && lo == 0) return 0;
 if ((hi >> 16 & 0x7ff8) == 0x7ff0) return 4;
 return 0;
}
