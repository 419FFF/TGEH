/* _func_00125E80: the closest attempt so far, 91.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00125560.cpp */

void func_00125E80(char *path, int root)
{
    extern int D_0033153C;
    int func_00131C80(...), func_00131FD0(...), func_00131D60(...), func_00131D10(...);
    int func_00125CA0(...), func_00125CE0(...);
    volatile int len;
    int *cur, node, file;
    struct { char line[2048]; int stack[100]; char *args[512]; } s;
    int i, paren, entry, n, l;
    char *p, *q;
    char c;
#define line s.line
#define stack s.stack
#define args s.args

    file = func_00131C80(path, 0);
    node = D_0033153C;
    stack[0] = root;
    if ((char)func_00131FD0(file) == 0) {
        cur = &stack[1];
        do {
            i = 0;
            paren = -1;
            while ((char)func_00131FD0(file) == 0) {
                func_00131D60(file, &line[i], 1);
                c = line[i];
                if (c == '(' && paren == -1)
                    paren = i;
                if (c == '\r') {
                    line[i] = 0;
                    break;
                }
                if (c != '\n' && (c != '\t' || paren != -1) && (c != ' ' || paren != -1))
                    i++;
                line[i] = 0;
            }
            l = strlen(line);
            len = l;
            if (l == 0 || line[0] == '{')
                continue;
            if (line[0] == '}') {
                if (*(int *)(node + 0x44) != 0)
                    (*(void (**)(int))(node + 0x44))(cur[-1]);
                node = *(int *)(node + 0x58);
                cur--;
            } else if (line[0] == '/' && line[1] == '/') {
            } else if (paren >= 0) {
                line[paren] = 0;
                entry = func_00125CE0(node, line);
                if (entry != 0) {
                    p = &line[paren + 1];
                    line[paren + strlen(p)] = 0;
                    n = 0;
                    for (;;) {
                        while (*p == ' ')
                            p++;
                        c = *p;
                        if (c == '{') {
                            c = p[1];
                            p++;
                            args[n++] = p;
                            for (; c != 0 && *p != '}'; p++)
                                c = p[1];
                            *p = 0;
                            c = p[1];
                            while (p++, c == ' ')
                                c = p[1];
                            if (*p == ')' || *p == 0)
                                goto done;
                            p++;
                        } else {
                            args[n++] = p;
                            q = p;
                            while (c != ',') {
                                if (c == ')')
                                    goto term;
                                if (c == 0)
                                    break;
                                if (c != ' ')
                                    q = p;
                                c = p[1];
                                p++;
                            }
                            if (*p == ')' || *p == 0)
                                goto term;
                            q[1] = 0;
                            p++;
                        }
                    }
term:
                    q[1] = 0;
done:
                    args[n] = 0;
                    if (*(int *)(entry + 0x40) != 0)
                        (*(void (**)(int, char **))(entry + 0x40))(cur[-1], args);
                }
            } else {
                node = func_00125CA0(node, line);
                if (*(int *)(node + 0x40) != 0)
                    *cur = (*(int (**)(int))(node + 0x40))(cur[-1]);
                else
                    *cur = 0;
                cur++;
            }
        } while ((char)func_00131FD0(file) == 0);
    }
    func_00131D10(file);
}
