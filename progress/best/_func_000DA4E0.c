/* _func_000DA4E0: the closest attempt so far, 90.1% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_000DA370.cpp */

void func_000DA4E0(void) {
 int func_000A2780(...); int func_000A30A0(...);
 extern int D_0031E514,D_003080AC; extern float D_001D2BF4,D_001DB3CC,D_001DB3C8;
 int self=D_0031E514;
 func_000A2780(0x3a,1,*(int *)(self+0xc08));
 if(D_003080AC!=2) {
   double delta=(double)*(float *)(self+0xbf0)-(double)*(float *)(self+0xbf4);
   if(delta>(double)D_001D2BF4) *(float *)(self+0xbf4)=*(float *)(self+0xbf0);
   else *(float *)(self+0xbf4)=(float)((double)*(float *)(self+0xbf4)+(double)D_001D2BF4);
   double v=(double)*(float *)(self+0xbf4)/(double)*(float *)(self+8);
   float result=(float)(v*(double)D_001DB3CC+(double)D_001DB3C8);
   func_000A30A0(self+0x9ec,result);
 }
}
