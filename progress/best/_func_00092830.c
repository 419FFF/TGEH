/* _func_00092830: the closest attempt so far, 59.0% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00092500.cpp */

void func_00092830(int p, unsigned int q, int r) {
 extern int D_00307DF8; extern float D_001D715C,D_001D541C,D_001D35F8,D_001D27B8,D_001D4210; extern char D_00306E50;
 float func_000957F0(...),func_0012EA60(...); int func_00096940(...),func_0008F380(...),func_0011CFC0(...),func_00110330(...);
 int state=*(int*)(p+0x17c); int hit; float v[3],pos[3]; float *loc=(float*)(r+0x30);
 float height=func_000957F0(loc,&hit,0);
 int active; int *type=*(int**)(D_00307DF8+0x110);
 if(!type) active=0;
 else { int t=*type; if(t==0x10||t==0x11||t==0x12||t==0x13||t==0x17||t==0x16) active=1; else active=0; }
 if(!hit) active=*(int*)(state+4);
 else if(active && func_00096940(hit)) active=0;
 v[0]=loc[0]-*(float*)(state+0x10); v[1]=0; v[2]=loc[2]-*(float*)(state+0x18);
 if(v[0]>D_001D715C||v[2]>D_001D715C) func_0012EA60(v);
 pos[0]=loc[0];pos[1]=height+loc[1];pos[2]=loc[2];
 if(v[0]>D_001D715C||v[2]>D_001D715C){pos[0]=v[0]*D_001D541C+pos[0];pos[2]=v[2]*D_001D541C+pos[2];}
 if(v[0]>D_001D715C||v[2]>D_001D715C){pos[0]=pos[0]-v[0]*D_001D35F8;pos[2]=pos[2]-v[2]*D_001D35F8;}
 if(*(float*)(state+8)>D_001D27B8){
  *(float*)(state+8)-=D_001D4210;
  if(*(float*)(state+8)<D_001D27B8){func_0011CFC0(p+0x54,0x47c35000);*(int*)(state+8)=0;}
 } else if(!*(int*)(state+4)&&active){func_0008F380(pos);*(int*)(state+8)=0x3d75c28f;*(float*)(state+12)=height+loc[1];}
 else func_0011CFC0(p+0x54,0);
 *(int*)(state+4)=active; *(int*)(r+0x34)=*(int*)(state+12);
 *(int*)(state+16)=*(int*)loc;*(int*)(state+20)=*(int*)(r+0x34);*(int*)(state+24)=*(int*)(r+0x38);
 unsigned int count=*(unsigned int*)(p+0x15c), i=0;
 if((int)count>=4){float *a=(float*)(*(int*)(p+0x160)+0x78);do{
 if(a[-22]!=D_001D27B8)goto done;
 if(a[0]!=D_001D27B8){++i;goto done;}
 if(a[22]!=D_001D27B8){i+=2;goto done;}
 if(a[44]!=D_001D27B8){i+=3;goto done;}
 i+=4;a+=88;
 }while(i<count-3);}
 if(i<count){float *a=(float*)(*(int*)(p+0x160)+i*0x58+0x20);do{if(*a!=D_001D27B8)break;++i;a+=22;}while(i<count);}
done:
 if(i==count){if(D_00306E50<20){++D_00306E50;return;}func_00110330(q,0);*(int*)(state+4)=0;}
 D_00306E50=0;
}
