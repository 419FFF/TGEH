/* _func_0010ACD5@16: the closest attempt so far, 97.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0010A569.cpp */

int __stdcall func_0010ACD5(int a0, char *path, int n, int a3)
{
    struct { int root; void *name; int attr; } oa;
    struct { unsigned short len, max; char *buf; } name;
    unsigned char iosb[8];
    int info[14];
    char *f = path;
    char *s = f;
    char *q = s + 1;
    char c;
    int len;
    char *p;
    int status;
    do { c = *s; s++; } while (c != 0);
    len = s - q;
    p = f + len;
    func_0010AA16(p, (char*)a3, n - len);
    RtlInitAnsiString(&name, f);
    oa.root = 0;
    oa.name = &name;
    oa.attr = 0x40;
    status = NtCreateFile(&path, 0x40100000, &oa, iosb, 0, 4, 1, 3, 0x22);
    *p = 0;
    if (status >= 0) {
        status = NtQueryInformationFile(path, iosb, info, 0x38, 0x22);
        if (status >= 0 && info[10] == 0 && info[11] == 0) {
            void *buf = func_0010C577(a0);
            if (buf) {
                status = NtWriteFile(path, 0, 0, 0, iosb, buf, func_0010C5B6(a0), 0);
                func_0010C598(a0);
            }
        }
        NtClose(path);
    } else if (status == 0xc0000035) {
        status = 0;
    }
    return status;
}
