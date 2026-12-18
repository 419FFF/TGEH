/* _func_0009DAF0: the closest attempt so far, 57.4% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0009D520.cpp */

void _func_0009DAF0(int param_1)
{
 extern int D_001D28F0,D_001D2E34,D_001D2E38,D_001D2E30,D_001D2E28,D_003104B4,D_001D73F8;
 extern char D_001D2E2C;
 extern float D_001D27EC;
 int _func_0009C7A0(...),_func_001319B0(...),_func_00131990(...),_func_000EBB10(...),_func_00110170(...),_func_0013E3F4(...),_func_0009C1F0(...);
 unsigned char local_114[0x114];
 unsigned char *p=local_114;
 int *puVar2;
 char *pcVar3,*pcVar8,*pcVar9,*pcVar10;
 int iVar4,uVar5;
 unsigned uVar7;
 float *pfVar6;
 unsigned char bVar13=0;
 puVar2=(int*)_func_0009C7A0(param_1,&D_001D28F0,0);
 if(puVar2){
 *(int*)(p)=*(int*)(param_1+0x2c); *(int*)(p+4)=0; *(int*)(p+8)=0; *(int*)(p+12)=0;
 *(p+16)=0;
 if((*(unsigned char*)(param_1+0x10)&1)!=0) *(p+16)=1;
 if(*(char*)(param_1+0x14)==1 || (*(p+16)=1,*(char*)(param_1+0x14)==3)) *(p+16)=0;
 *(int*)(p+20)=D_001D2E34; *(int*)(p+24)=D_001D2E38;
 pcVar8=(char*)*puVar2; pcVar3=pcVar8; do {char c=*pcVar3++;}while(pcVar3[-1]);
 pcVar10=(char*)(p+19); do {pcVar9=pcVar10+1;pcVar10++;}while(*pcVar9);
 pcVar9=pcVar8;
 for(uVar7=(unsigned)(pcVar3-pcVar8)>>2;uVar7;uVar7--){*(int*)pcVar10=*(int*)pcVar9;pcVar9+=4;pcVar10+=4;}
 for(uVar7=(unsigned)(pcVar3-pcVar8)&3;uVar7;uVar7--){*pcVar10++=*pcVar9++;}
 {unsigned short *q=(unsigned short*)(p+19); do{pcVar8=(char*)q+1;q=(unsigned short*)((char*)q+1);}while(*pcVar8);*q=(unsigned short)D_001D2E30;}
 _func_001319B0(p+0x94,0x80); _func_00131990(p+20);
 pcVar3=(char*)*puVar2;pcVar8=(char*)(p+20);do{*pcVar8++=*pcVar3;}while(*pcVar3++);
 {int *q=(int*)(p+19); do{puVar2=q;q=(int*)((char*)q+1);}while(*(char*)((char*)puVar2+1));*(int*)((char*)puVar2+1)=D_001D2E28;*(char*)((char*)puVar2+5)=D_001D2E2C;}
 if(D_003104B4==0) *(int*)(p+12)=0; else {*(int*)(p+12)=param_1+100;*(char*)(param_1+0x94)=*(char*)(param_1+0x13)=='=';}
 _func_000EBB10(p+20,p);
 *(int*)(param_1+0x5c)=*(int*)(p+8); *(char*)(param_1+0x57)=*(char*)(p+4); *(int*)(param_1+0x2c)=*(int*)p;
 _func_00110170(*(int*)p); _func_00131990(p+0x94);
 iVar4=_func_0009C7A0(param_1,&D_001D73F8,0);
 if(iVar4){uVar5=_func_0013E3F4();_func_0009C1F0(*(int*)(param_1+0x2c),uVar5);}
 if(*(char*)(p+17)==0)_func_00110170(*(int*)(param_1+0x2c));
 pfVar6=(float*)_func_0009C7A0(param_1,&D_001D73F8,0);
 if(pfVar6){if(*pfVar6<D_001D27EC){_func_0009C1F0(*(int*)(param_1+0x2c),-1);return;}uVar5=_func_0013E3F4();_func_0009C1F0(*(int*)(param_1+0x2c),uVar5);}
 }
}
