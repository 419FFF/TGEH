/* _func_000D5C00: the closest attempt so far, 98.0% match, by claude-opus-5-5-low-3; it belongs in src/auto/text_000D58C0.cpp */

int func_000D5C00(char a) {
 extern float D_001D27B8,D_0031E4C4,D_0031E4C8,D_0031E4C0,D_00307DB4,D_0031E4E8,D_001D27F8;
 extern float D_0031E4CC;
 float t;
 D_0031E4C8+=a?D_0031E4C4:D_001D27B8;
 t=((D_0031E4C0-((D_00307DB4-D_0031E4E8)+D_0031E4C8))/D_0031E4C0)*D_001D27F8;
 if(!(t>D_001D27B8)) t=D_001D27B8;
 D_0031E4CC=t;
 return *(volatile float*)&D_001D27B8==(double)*(volatile float*)&D_0031E4CC;
}
