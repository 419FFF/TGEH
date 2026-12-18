/* _func_0004ED30: the closest attempt so far, 99.6% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_0004EA60.cpp */

void func_0004ED30(int actor,int state,char active) {
 extern int D_00307DF8,D_00307D04;
 extern float D_001D286C,D_001D2868,D_001D27B8,D_001D2C00,D_001D4F28,D_001D4F24;
 void func_0012F120(void *);void func_001100A0(int,int *);void func_0012F7A0(float *,int);float func_0012EA60(float *);void func_0012F6D0(float *,int);float func_00047510(float,float);
 void func_001156D0(int);void func_00068DA0(void *,float *,int);void func_00116800(int);void func_001155F0(int,int,void *);void func_00116820();
 int h;float h2;float delta[3];__declspec(align(16)) float other[3];__declspec(align(16)) float vec[4];__declspec(align(16)) char mat[64];
 float angle;
 func_0012F120(mat);
 if(active){
 *(char *)(state+0x171)=0;
 ((int*)vec)[0]=*(int *)(actor+0xe8);((int*)vec)[1]=*(int *)(actor+0xec);((int*)vec)[2]=*(int *)(actor+0xf0);
 func_001100A0(*(int *)(actor+0x2c),&h);func_0012F7A0(vec,h);
 ((int*)other)[0]=*(int *)(D_00307DF8+0xe8);((int*)other)[1]=*(int *)(D_00307DF8+0xec);((int*)other)[2]=*(int *)(D_00307DF8+0xf0);
 func_001100A0(*(int *)(D_00307DF8+0x2c),(int*)&h2);func_0012F7A0(other,*(int*)&h2);
 delta[0]=other[0]-vec[0];delta[1]=0;delta[2]=other[2]-vec[2];func_0012EA60(delta);func_0012F6D0(delta,h);
 angle=func_00047510(delta[0],delta[2]);if(angle>D_001D286C)angle-=D_001D2868;
 }else if(!*(char *)(state+0x171)){
 if(D_001D27B8==(double)*(volatile float *)(state+0x160)){*(char *)(state+0x171)=1;func_001156D0(*(int *)(actor+0x98));}
 angle=D_001D27B8;
 }else angle=h2;
 if(!*(char *)(state+0x171)){
 if(angle-D_001D2C00>*(volatile float *)(state+0x160))angle=(double)*(volatile float *)(state+0x160)+D_001D2C00;
 else if(angle+D_001D2C00<*(volatile float *)(state+0x160))angle=*(volatile float *)(state+0x160)-D_001D2C00;
 *(volatile float *)(state+0x160)=(float)angle;
 if(*(volatile float *)(state+0x160)>D_001D4F28)*(volatile float *)(state+0x160)=0.785398185f;
 else if(*(volatile float *)(state+0x160)<D_001D4F24)*(volatile float *)(state+0x160)=-0.785398185f;
 vec[0]=0;vec[1]=1;vec[2]=0;((int*)vec)[3]=*(int *)(state+0x160);
 func_00068DA0(mat,vec,0);func_00116800(D_00307D04);func_001155F0(*(int *)(actor+0x98),*(int *)(state+0x16c),mat);func_00116820();
 }
}
