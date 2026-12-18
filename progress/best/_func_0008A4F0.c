/* _func_0008A4F0: the closest attempt so far, 33.6% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_0008A190.cpp */

void _func_0008A4F0(int param_1) { extern int D_001E4618; extern float D_001D290C, D_001D27B0, D_001D6E18; int i = 0, offset = 0; if (*(int*)(param_1 + 0x15c) <= 0) return; do { float amount = (float)D_001E4618; float* value = (float*)(*(int*)(param_1 + 0x160) + 0x34 + offset); if (D_001E4618 < 0) amount = amount + D_001D290C; *value -= (D_001D27B0 / amount) * D_001D6E18; i++; offset += 0x58; } while (i < *(int*)(param_1 + 0x15c)); }
