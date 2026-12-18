/* _func_001463F5: the closest attempt so far, 72.1% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_0014562E.cpp */

void _func_001463F5(unsigned int *p) { unsigned int high=p[2]; unsigned int mid=p[1]; unsigned int low=p[0]; unsigned int outMid=(mid>>1)|(high<<31); p[1]=outMid; unsigned int outLow=(low>>1)|(mid<<31); p[0]=outLow; p[2]=high>>1; }
