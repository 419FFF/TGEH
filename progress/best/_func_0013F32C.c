/* _func_0013F32C: the closest attempt so far, 25.2% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_0013F028.cpp */

int func_0013F32C(char *p, int n, int arg, int out) {
    extern int func_00141815(...);
    extern void func_0014063B(...);
    char *local = p;
    char *saved = p;
    int count = n * 2;
    int tag = 0x42;
    int result = func_00141815(&local, arg, &out);
    count--;
    if (count < 0) func_0014063B(0, &local);
    else { *local = 0; local++; }
    count--;
    if (count < 0) func_0014063B(0, &local);
    else *local = 0;
    return result;
}
