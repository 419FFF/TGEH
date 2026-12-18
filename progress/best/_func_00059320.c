/* _func_00059320: the closest attempt so far, 84.2% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00058610.cpp */

void func_00059320(int a,float t,int c){extern float D_001D27B0;void func_000139C0(void*, int);struct P2{int x,y;};float*p=(float*)a;int*q=(int*)c;int lt=(double)t<D_001D27B0;if(!lt)*(int*)&t=0x3f800000;((float*)q)[6]=((double)p[12]-p[10])*t+p[10];((float*)q)[7]=((double)p[13]-p[11])*t+p[11];P2*r=(P2*)(q+3);t=p[28]+(double)t*(double)p[17];*r=*(P2*)(p+1);func_000139C0(r,*(int*)&t);}
