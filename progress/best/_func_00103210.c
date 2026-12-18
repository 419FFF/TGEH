/* _func_00103210: the closest attempt so far, 70.6% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_00102870.cpp */

void func_00103210(char *path)
{
    char local[128];
    char *s = path;
    do {
        *(&local[0] + (s - path)) = *s;
    } while (*s++ != 0);
    s = path;
    while (*s++ != 0) {}
    int len = (int)(s - path) - 2;
    while (len > 0 && path[len] != '.') --len;
    if (len <= 0) {
        func_001031C0(D_00308158, (int)path);
        return;
    }
    local[len] = 0;
    int found = func_0009C590(local);
    if (found)
        func_001031C0(found, (int)(path + len + 1));
}
