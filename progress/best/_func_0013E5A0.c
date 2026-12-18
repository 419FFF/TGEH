/* _func_0013E5A0: the closest attempt so far, 0.0% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0013E4C4.cpp */

__int64 __fastcall func_0013E5A0(unsigned int low,unsigned int high,unsigned char count){if(count>=0x40)return 0;if(count<0x20)return ((__int64)((high<<count)|(low>>(32-count)))<<32)|(unsigned int)(low<<count);return (__int64)((unsigned long long)(low<<(count&31))<<32);}
