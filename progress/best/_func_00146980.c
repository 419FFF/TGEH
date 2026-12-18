/* _func_00146980: the closest attempt so far, 92.8% match, by codex-gpt-6.2-astra-medium-1; it belongs in src/auto/text_001464F0.cpp */

int _func_00146980(unsigned int *stream)
{
    int func_00141473(...);
    int func_00146934(...);
    int result = -1;
    if (stream[3] & 0x40) {
        stream[3] = 0;
    } else {
        func_00141473(stream);
        __try {
            result = func_00146934(stream);
        }
        __finally {
            void _func_001469C9(void);
            _func_001469C9();
        }
    }
    return result;
}
