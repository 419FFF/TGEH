/* _func_00139CD0: the closest attempt so far, 89.0% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00138E80.cpp */

void _func_00139CD0(char enabled) {
extern int _D_00332B84; extern int _D_00332B88[64]; int __stdcall _func_001B12C7(int,void*,int*,int);
struct WFX { unsigned short wFormatTag, nChannels; unsigned long nSamplesPerSec, nAvgBytesPerSec; unsigned short nBlockAlign, wBitsPerSample, cbSize; };
struct DSBD { unsigned long dwSize, dwFlags, dwBufferBytes; WFX *lpwfxFormat; void *lpMixBins; unsigned long dwInputMixBin; };
DSBD d = {0};
WFX w = {0};
w.wFormatTag = 1;
w.nChannels = 1;
w.wBitsPerSample = 0x10;
d.dwFlags = 0x10;
d.dwSize = 0x18;
w.cbSize = 0;
w.nSamplesPerSec = 0x2b2a;
w.nBlockAlign = 2;
w.nAvgBytesPerSec = 0x5654;
d.dwBufferBytes = 0;
d.lpwfxFormat = &w;
if(enabled){int *it=_D_00332B88;int n=64;do{_func_001B12C7(_D_00332B84,&d,it,0);it++;n--;}while(n);}
}
