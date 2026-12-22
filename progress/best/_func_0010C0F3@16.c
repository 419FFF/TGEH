/* _func_0010C0F3@16: the closest attempt so far, 94.4% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0010BA25.cpp */

int __stdcall func_0010C0F3(int hFile, int p2, unsigned int *p3, int p4) {
    void __stdcall func_0010C0D4(int, void*);
    void __stdcall func_0010EC79(void*, int, void*);
    void __stdcall func_0010ECDB(void*, void*, unsigned int);
    void __stdcall func_0010ECE0(void*, void*, int, int);
    void __stdcall func_0010AAD1(int);
    extern int (__stdcall *_imp__NtReadFile)(int,int,int,int,void*,void*,unsigned int,int);
    unsigned char hdr[0x74], tmp[20], buf[512]; int io[2];
    unsigned int n, total, chunk;
    if (p2 == 0) p2 = p3[9];
    func_0010C0D4(p2, tmp);
    n = 0x88;
    if (p3[6] < n) n = p3[6];
    func_0010EC79(tmp, 0x14, hdr);
    func_0010ECDB(hdr, p3 + 5, n - 0x14);
    if (hFile != 0 && p3[6] > 0x88) {
        total = p3[6] - 0x88;
        while (total != 0) {
            int st;
            chunk = 0x200;
            if (total < chunk) chunk = total;
            st = _imp__NtReadFile(hFile, 0, 0, 0, io, buf, chunk, 0);
            if (st < 0) { func_0010AAD1(st); return 0; }
            if (io[1] != chunk) { func_0010AAD1(0xc0000011); return 0; }
            func_0010ECDB(hdr, buf, chunk);
            total -= chunk;
        }
    }
    func_0010ECE0(hdr, tmp, 0x14, p4);
    return 1;
}
