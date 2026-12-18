/* _func_00117160: the closest attempt so far, 68.9% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00116490.cpp */

unsigned int *func_00117160(int bytes, unsigned int align, unsigned int nodes)
{
 extern int D_00326880;
 extern int D_00326790[];
 int func_00136AF0(unsigned int*);
 int func_00116A90(...);
 unsigned int mask, arrayBytes, total, i, usable;
 unsigned int *h;
 HNode *list, *n;
 if(D_00326880 && align<*(unsigned int*)(D_00326880+4)) align=*(unsigned int*)(D_00326880+4);
 mask=~(align-1);
 arrayBytes=nodes*20;
 total=((bytes+align-1)&mask)+arrayBytes+0x4f0;
 if(!D_00326880) h=(unsigned int*)func_00136AF0(&total);
 else h=(unsigned int*)func_00116A90(total,1,1);
 list=(HNode*)((char*)h+0xec);
 h[0x19]=(unsigned int)list;
 memset(list,0,arrayBytes);
 unsigned int start=(((unsigned int)list+arrayBytes+0x403)&~1023)-4;
 h[4]=start;
 usable=((unsigned int)h-start+total)&mask;
 h[2]=nodes;h[0x37]=nodes;h[5]=nodes;
 h[0]=usable;
 h[0x30]=0;h[0x31]=0;h[0x2e]=0;h[0x2f]=0;
 h[0x33]=0;h[0x32]=0;h[0x35]=0;h[0x34]=0;
 h[0x36]=usable;h[0x38]=0;h[0x39]=0;h[3]=1;
 i=0;
 if(nodes-1>0) do {
 HNode *p=(HNode*)h[0x19]+i;
 p->next=p+1;
 ++i;
 }while(i<nodes-1);
 ((HNode*)h[0x19])[i].next=0;
 h[0x2d]=h[0x19];
 n=HAlloc((HHeap*)h);
 n->addr=0;n->size=usable;n->prev=(HNode*)h[0x2f];n->next=0;
 if(h[0x2f]) ((HNode*)h[0x2f])->next=n;
 else h[0x2e]=(unsigned int)n;
 h[0x2f]=(unsigned int)n;
 h[1]=align;
 for(i=0;i<32;++i){
 if(!D_00326790[i]) {h[0x3a]=i;D_00326790[i]=(int)h;return h;}
 }
 return h;
}
