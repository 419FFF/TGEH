/* _func_00046730: the closest attempt so far, 82.0% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000461D0.cpp */

int func_00046730(char *self, float *target)
{
 extern float D_001D27EC, D_001D27B0;

 int func_00106210(...);
 int index, row, best;
 int *cells;
 unsigned int minbits;
 volatile float radius;
 float scale;
 int pos[2];
 float point[2]; int chosen[3];
 if(!*self)return 3;
 scale=(float)*(int*)(self+12) * *(float*)(*(int*)(self+8)+0x74) * D_001D27EC;
 radius=((double)func_00131760()+D_001D27B0)*(double)scale*(double)D_001D27EC;
 cells=*(int**)(*(int*)(self+40)+4);
 minbits=0x7f7fffff;index=0;row=0;best=-1;
 if(*(int*)(self+12)!=0){
 do{
 int col=0;
 if(*(volatile int*)(self+12)!=0) do {
 if((((unsigned char*)cells)[2]&0x50)==0x50){
 pos[0]=col; pos[1]=row;
 func_00106210(self+4,pos,point);
 double dz=(double)point[1]-target[2], dx=(double)point[0]-target[0];
 float squared=(float)(dz*dz+dx*dx);
 double dist=((double (__cdecl*)(int))func_00131220)(*(int*)&squared);
 float delta=radius-dist;
 if(func_00131210(delta)<*(float*)&minbits){
 *(float*)&minbits=(float)func_00131210(delta);best=index;chosen[0]=*(int*)&point[0];chosen[2]=*(int*)&point[1];
 }
 }
 ++index;++cells;++col;
 }while(col!=*(int*)(self+12));
 ++row;
 }while(row!=*(int*)(self+12));
 if(best!=-1){
 *(int*)(self+0x5d4)=chosen[0];*(int*)(self+0x5dc)=chosen[2];
 int n=func_00026F50(*(int*)(self+40),best,self+0x118,300);
 if(n){*(int*)(self+0x5c8)=func_00026EA0(*(int*)(self+40),self+0x118,n);return 0;}
 }
 }
 return 2;
}
