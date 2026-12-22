/* _func_0014178E: the closest attempt so far, 78.6% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_00140F6C.cpp */

void __cdecl _func_0014178E(int ch, char *stream, int *written)
{
    extern short __cdecl _func_00145C92(int, int);
    if ((!(stream[0xc] & 0x40) || *(int *)(stream + 8) != 0) &&
        _func_00145C92(ch, (int)stream) == -1) {
        *written = -1;
    } else {
        ++*written;
    }
}
