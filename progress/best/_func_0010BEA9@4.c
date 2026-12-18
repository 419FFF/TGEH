/* _func_0010BEA9@4: the closest attempt so far, 51.4% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0010BA25.cpp */

long __stdcall func_0010BEA9(void *h) {
 unsigned int io[2];
 long r=__imp__NtFlushBuffersFile(h,io);
 if(r<0) _func_0010AAD1(r);
 return r>=0;
}
