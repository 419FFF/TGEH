/* _func_001215E0: the closest attempt so far, 72.0% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00120E20.cpp */

void func_001215E0(unsigned int first, int text)
{
 extern int D_001E7D3C,D_001E7D38,D_0032B6E8,D_0032B6E4,D_001E7D30,D_001E7D34,D_0032B6FC,D_0032B6F8,D_001E7D44;
 extern float D_0032B6EC,D_0032B6F0,D_0032B704,D_0032B708,D_001D27B8,D_001D27EC;
 extern RenderState215E0 D_00329388;
 int func_00137060(...),func_00137090(...),func_00133F30(...),func_001378E0(...),func_00121140(...),func_00137AB0(...);
 int func_00120FA0(int,void*,float*); int func_001313C0(float);
 int a,b,c,d; float width,x,y; double step; unsigned int count,i; int p;
 RenderState215E0 state; char buffer[1024];
 func_00137060(&a,&c,&d,&b);
 func_00137090((int)(double)*(float*)&D_0032B6E4,(int)(double)*(float*)&D_0032B6E8,(int)(double)*(float*)&D_001E7D38,(int)(double)*(float*)&D_001E7D3C);
 func_001313C0((float)((double)*(float*)&D_001E7D3C/(((double)*(float*)&D_001E7D30*(double)*(float*)&D_001E7D34)*(int)D_0032B6F4[1])));
 if(D_0032B6FC==1 || D_0032B6FC==2) {
 count=0;p=text;
 while(p) { p=func_00120FA0(p,buffer,&width);++count; }
 if(D_0032B6FC==1) D_0032B6F0-=((double)*(float*)&D_001E7D30*(double)*(float*)&D_001E7D34)*(int)D_0032B6F4[1]*(double)count*D_001D27EC;
 else D_0032B6F0-=((double)*(float*)&D_001E7D30*(double)*(float*)&D_001E7D34)*(int)D_0032B6F4[1]*count;
 }
 x=D_0032B6EC;y=D_0032B6F0;
 if((double)D_0032B704!=(double)D_001D27B8 || (double)D_0032B708!=(double)D_001D27B8) {
 state=D_00329388;state.fields[10]=0;state.fields[11]=5;
 func_00133F30(&state);func_001378E0(D_001E7D44,7);
 D_0032B6EC=(double)D_0032B704+x;D_0032B6F0=(double)D_0032B708+y;
 p=text;i=0;
 while(p) {
 p=func_00120FA0(p,buffer,&width);
 double v=x;
 if(D_0032B6F8==1) v=(double)x-(double)width*D_001D27EC;
 else if(D_0032B6F8==2) v=(double)x-width;
 D_0032B6EC=(double)D_0032B704+v;
 if(i>=first) func_00121140(buffer);
 if(!p) break;
 D_0032B6F0=((double)*(float*)&D_001E7D30*(double)*(float*)&D_001E7D34)*(int)D_0032B6F4[1]+D_0032B6F0;
 ++i;
 if(!((double)D_0032B6F0<=(double)*(float*)&D_001E7D3C)) break;
 }
 func_00137AB0();
 }
 func_00133F30(&D_00329388);func_001378E0(D_001E7D44,7);
 D_0032B6EC=x;D_0032B6F0=y;p=text;i=0;
 while(p) {
 p=func_00120FA0(p,buffer,&width);
 if(D_0032B6F8==1) D_0032B6EC=(double)x-(double)width*D_001D27EC;
 else if(D_0032B6F8==2) D_0032B6EC=(double)x-width;
 else D_0032B6EC=x;
 if(i>=first) func_00121140(buffer);
 if(!p) break;
 D_0032B6F0=((double)*(float*)&D_001E7D30*(double)*(float*)&D_001E7D34)*(int)D_0032B6F4[1]+D_0032B6F0;
 ++i;
 if(!((double)D_0032B6F0<=(double)*(float*)&D_001E7D3C)) break;
 }
 func_00137AB0();func_00137090(a,c,d,b);
}
