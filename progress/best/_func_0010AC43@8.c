/* _func_0010AC43@8: the closest attempt so far, 55.4% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_0010A569.cpp */

void __stdcall func_0010AC43(void *p, unsigned int flags) {
 extern void __stdcall MmFreeContiguousMemory(void *);
 void __stdcall func_0010C47C(void *);
 if (flags & 0x80000000) MmFreeContiguousMemory(p);
 else func_0010C47C(p);
}
