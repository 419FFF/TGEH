/* _func_0014331E: the closest attempt so far, 71.0% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_001427DE.cpp */

int _func_0014331E(unsigned char value) {
 if (value & 0x20) return value = 5;
 if (value & 0x08) return value = 1;
 if (value & 0x04) return value = 2;
 if (value & 0x01) return value = 3;
 return (value & 2) << 1;
}
