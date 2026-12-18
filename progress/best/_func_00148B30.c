/* _func_00148B30: the closest attempt so far, 0.0% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00148220.cpp */

unsigned long long _func_00148B30(unsigned int a,unsigned int b,unsigned char c) {
 if(c>=64)return 0;
 if(c>=32)return (unsigned long long)(b>>(c&31));
 return ((unsigned long long)(b>>(c&31))<<32) | ((a>>(c&31)) | (b<<(32-(c&31))));
}
