/* _func_000D3300: the closest attempt so far, 97.0% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000D2FF0.cpp */

void func_000D3300(void) {
 extern int D_0031AD00,D_0031AD04;
 extern float D_001D3330,D_001D2E24,D_001D5420,D_001D35F8;
 extern char D_0031B094,D_0031AD9C; extern signed char D_0031ADB8;
 void func_00110060(int,void*); void func_0012F7A0(void*,void*);
 void func_000D5450(void*,void*); float func_00131210(float);
 unsigned char func_000D2D70(void*,int,int),func_000D2DF0(void*,void*);
 int func_0009A880();
 unsigned int offset; float a[4],b[4],screen[4],v[10]; float *c=screen,*d=screen+2;
 __declspec(align(16)) char m[64]; char *t=m+48;
 long double x=(long double)*(float*)(D_0031AD00+0x10)*D_001D3330;
 long double z=-*(float*)(D_0031AD00+0x18);
 v[0]=(float)x;v[2]=(float)z;
 unsigned char done=0;
 v[1]=0;v[3]=1;v[5]=(float)-x;v[6]=0;v[8]=1;v[7]=(float)z;
 func_00110060(D_0031AD04,m);
 b[3]=1;
 ((int*)b)[0]=*(int*)D_0031AD04;((int*)b)[1]=*(int*)(D_0031AD04+4);((int*)b)[2]=*(int*)(D_0031AD04+8);
 b[2]-=*(float*)(D_0031AD04+0x18);
 func_0012F7A0(b,m);func_000D5450(b,c);
 offset=0;
 do { D3300Entry *entry=((D3300Entry*)(&D_0031B094-4))+offset;
 int *p=&entry->object;
 ((char*)p)[0xdc]=0;
 if(((char*)p)[0xd0] && D_0031AD9C && !done && D_0031ADB8<4){
 D3300Entry *obj=entry;
 func_00110060(obj->model,m);
 int e=*p;
 a[3]=1;
 ((int*)a)[0]=*(int*)(e+0x40);((int*)a)[1]=*(int*)(e+0x44);((int*)a)[2]=*(int*)(e+0x48);
 a[1]-=*(float*)(e+0x34);a[2]+=D_001D2E24;
 func_0012F7A0(a,m);func_000D5450(a,d);
 if(func_00131210(d[0]-c[0])<D_001D5420 && func_00131210(d[1]-c[1])<D_001D35F8){
 if(func_000D2D70(obj,0,1))done=func_000D2DF0(t,v+(func_0009A880()&1)*5);
 if(func_000D2D70(obj,2,3))done|=func_000D2DF0(t,v+(func_0009A880()&1)*5);
 }
 if(((char*)p)[0xdc]==1)return;
 }
 ++offset;
 }while(offset<3);
}
