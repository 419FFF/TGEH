/* _func_0013E600: the closest attempt so far, 16.9% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0013E4C4.cpp */

char *_func_0013E600(char *hay,char *needle){extern int _func_0013EA56(char);char *start;if(!needle[0])return hay;if(!needle[1])return (char*)_func_0013EA56(needle[0]);for(start=hay;*start;start++){char *h=start,*n=needle;while(*n&&*h==*n){n++;h++;}if(!*n)return start;}return 0;}
