/* _func_001334F0: the closest attempt so far, 71.9% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00132E10.cpp */

void func_001334F0(S33860 *p) {
 extern float *D_00331C88; extern float D_001D27B8,D_001D27B0;
 extern unsigned int D_001E82DC,D_00331D68,D_00331D6C,D_00331D70;
 extern unsigned short D_00331D74,D_00331D78,D_00331D7C,D_00331D80;
 void func_00133490(S33860 *); int __fastcall func_00133430(unsigned int,unsigned int);
 unsigned short *idx=(unsigned short *)((char *)p+0x2a); float *out=(float *)((char *)p+0x34);
 float *w; unsigned int i; unsigned short a,b,c,d; float x,y,z,t; double r;
 if(!(p->f18&0x40000)) return;
 w=D_00331C88;
 if(!w){func_00133490(p);return;}
 idx[0]=65;idx[1]=65;idx[2]=65;idx[3]=65;
 for(i=0;i<*(unsigned short *)((char *)p+0x28);i++){
 if((double)w[i]!=(double)D_001D27B8){
 if(func_00133430(i,idx[0])>0){idx[3]=idx[2];idx[2]=idx[1];idx[1]=idx[0];idx[0]=(unsigned short)i;}
 else if(func_00133430(i,idx[1])>0){idx[3]=idx[2];idx[2]=idx[1];idx[1]=(unsigned short)i;}
 else if(func_00133430(i,idx[2])>0){idx[3]=idx[2];idx[2]=(unsigned short)i;}
 else if(func_00133430(i,idx[3])>0)idx[3]=(unsigned short)i;
 }}
 a=idx[0];
 if(a==65){
 *(unsigned int *)&out[0]=D_001E82DC;*(unsigned int *)&out[1]=D_00331D68;*(unsigned int *)&out[2]=D_00331D6C;*(unsigned int *)&out[3]=D_00331D70;
 idx[0]=D_00331D74;idx[1]=D_00331D78;idx[2]=D_00331D7C;idx[3]=D_00331D80;return;
 }
 x=w[a];b=idx[1];out[0]=(float)x;
 y=b==65?(double)D_001D27B8:(double)w[b];c=idx[2];out[1]=(float)y;
 z=c==65?(double)D_001D27B8:(double)w[c];d=idx[3];out[2]=(float)z;
 t=d==65?(double)D_001D27B8:(double)w[d];
 r=(double)D_001D27B0/((double)t+(double)z+(double)y+(double)x);
 out[0]=(float)(x*r);out[1]=(float)(y*r);out[2]=(float)(z*r);out[3]=(float)(t*r);
 if(b==65)idx[1]=a;if(c==65)idx[2]=idx[1];if(d==65)idx[3]=idx[2];
}
