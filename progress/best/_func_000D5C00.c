/* _func_000D5C00: the closest attempt so far, 72.2% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000D58C0.cpp */

int func_000D5C00(char a) {
 extern float D_001D27B8,D_0031E4C4,D_0031E4C8,D_0031E4CC,D_0031E4C0,D_00307DB4,D_0031E4E8,D_001D27F8;
 float v=a?D_0031E4C4:D_001D27B8;
 D_0031E4C8=v+D_0031E4C8;
 D_0031E4CC=((D_0031E4C0-((D_00307DB4-D_0031E4E8)+D_0031E4C8))/D_0031E4C0)*D_001D27F8;
 if(D_0031E4CC<=D_001D27B8) D_0031E4CC=D_001D27B8;
 return D_0031E4CC==D_001D27B8;
}
