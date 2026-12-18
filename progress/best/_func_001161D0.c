/* _func_001161D0: the closest attempt so far, 64.1% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_001154A0.cpp */

double _func_001161D0(int p,int delta) {
 extern float D_001D27B8,D_0032923C,D_001D290C,D_001D27B0;
 extern int D_0000FFFF; extern unsigned char D_00326194;
 int func_001313C0(float);
 int mode=*(int *)(p+0x10); if(mode==0)return *(float *)(p+0x20);
 double value;
 if((double)*(float *)(p+0x24)>(double)D_001D27B8)value=*(float *)(p+0x24);
 else value=(double)D_0032923C-(double)*(float *)(p+0x20);
 value=value*(double)*(float *)(p+0x1c)+delta;
 float saved=(float)value;
 unsigned int end=*(unsigned short *)(p+0x1a);
 if(end==(unsigned int)&D_0000FFFF) {
 int (*callback)(int)=*(int (**)(int))(&D_00326194+**(unsigned short **)(p+12)*24);
 if(callback){end=callback(p);value=saved;}else end=(unsigned int)&D_0000FFFF;
 }
 unsigned int difference=end-*(unsigned short *)(p+0x18);
 float span=(float)difference;
 mode=*(int *)(p+16);
 if(mode==2||mode==5)span=(float)((double)span+(double)D_001D27B0);
 if((double)span>(double)D_001D27B8){
 switch(mode){
 case 4:value=(double)span-value;
 case 1:
 if(value<(double)D_001D27B8)value=D_001D27B8;
 if(value>(double)span)return (double)span+*(unsigned short *)(p+24);
 break;
 case 2:{int k=func_001313C0((float)(value/(double)span));return ((double)saved-(double)k*(double)span)+*(unsigned short *)(p+24);}
 case 3:{float twice=(float)((double)span+(double)span);int k=func_001313C0((float)(value/(double)twice));value=(double)saved-(double)k*(double)twice;if(value>(double)span)return ((double)twice-value)+*(unsigned short *)(p+24);break;}
 case 5:{int k=func_001313C0((float)(value/(double)span));return ((double)span-((double)saved-(double)k*(double)span))+*(unsigned short *)(p+24);}
 }
 }else value=D_001D27B8;
 return value+*(unsigned short *)(p+24);
}
